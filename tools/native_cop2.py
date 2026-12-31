"""Lower the recovered overlays' COP2 inline templates in generated C only.

The ILP32 frontend still handles the C lvalues and register-width casts.
Keep the GCC operand numbering, including omitted register-allocation
outputs and tied operands on templates containing only a pipeline nop.
"""
import re


PREAMBLE = """
extern unsigned cb2_cop2_lwc2(unsigned, unsigned);
extern unsigned cb2_cop2_swc2(unsigned, unsigned);
extern unsigned cb2_cop2_mtc2(unsigned, unsigned);
extern unsigned cb2_cop2_ctc2(unsigned, unsigned);
extern unsigned cb2_cop2_mfc2(unsigned);
extern unsigned cb2_cop2_cfc2(unsigned);
extern unsigned cb2_cop2_command(unsigned);
extern unsigned cb2_cop2_outer(unsigned, unsigned, unsigned);
"""

# Accept only encodings exercised by the matching source. In particular, the
# shift and limit-mode bits are part of the platform operation's contract.
COMMANDS = {0x180001, 0x280030, 0x1400006, 0x158002D, 0x108041B,
            0x118043F, 0x170000C, 0xA00428, 0x198003D, 0x1A8003E}
ASM = re.compile(r'__asm__\s+volatile\s*\((.*?)\);', re.S)
OUTER = re.compile(r'\bSBC_OUTER_PRODUCT\(([^,()]+),\s*([^,()]+),\s*([^,()]+)\);')


class Unsupported(ValueError):
    pass


def operands(section):
    if not section.strip():
        return []
    items = []
    for operand in section.split(','):
        m = re.fullmatch(r'\s*"(=?&?r|m|\d+)"\s*\((.+)\)\s*', operand, re.S)
        if not m:
            raise Unsupported(operand)
        items.append(m.groups())
    return items


def register(op, number):
    # Data registers 28..31 (packed colors and bit counting) need special
    # transfer semantics and have no users among the recovered templates.
    if int(number) >= (32 if op in ('ctc2', 'cfc2') else 28):
        raise Unsupported(number)
    return int(number)


def lower(match):
    sections = match[1].split(':')
    template, outputs, inputs, _ = (sections + [''] * 3)[:4]
    if len(sections) > 4 or not re.fullmatch(r'(?:\s*"[^"]*"\s*)+', template):
        raise Unsupported(template)
    instructions = ''.join(re.findall(r'"([^"]*)"', template))
    instructions = instructions.replace(r'\t', ' ').replace(r'\n', '\n')
    out = operands(outputs)
    ins = operands(inputs)
    if any(not c.startswith('=') for c, _ in out) or any(c.startswith('=') for c, _ in ins):
        raise Unsupported(template)
    # A register tied to an output is available under both operand numbers.
    # Outputs used solely for register pressure have no value to synthesize.
    tied = {int(c): n for n, (c, _) in enumerate(ins, len(out)) if c.isdigit()}
    declarations = {}
    operations = []
    results = {}

    def source(index):
        n = tied.get(index, index)
        if n < len(out) or n >= len(out) + len(ins):
            raise Unsupported(index)
        constraint, expr = ins[n - len(out)]
        if constraint == 'm':
            raise Unsupported(expr)
        name = f'cb2_input{n}'
        declarations[n] = f'unsigned {name} = (unsigned)({expr});'
        return name

    for line in instructions.splitlines():
        line = line.strip()
        if not line or line == 'nop':
            continue
        # The recovered templates read results only at the end. Don't defer
        # those reads past another command or register write in a new form.
        if results and not line.startswith(('mfc2', 'cfc2')):
            raise Unsupported(line)
        m = re.fullmatch(r'cop2\s+(0x[0-9a-fA-F]+)', line)
        if m and int(m[1], 16) in COMMANDS:
            operations.append(f'cb2_cop2_command({m[1]});')
            continue
        m = re.fullmatch(r'(lwc2|swc2)\s+\$(\d+),\s*(\d+)\(%(\d+)\)', line)
        if m:
            addr = source(int(m[4]))
            reg = register(m[1], m[2])
            operations.append(f'cb2_cop2_{m[1]}({reg}, {addr} + {m[3]});')
            continue
        m = re.fullmatch(r'(mtc2|ctc2)\s+%(\d+),\s*\$(\d+)', line)
        if m:
            reg = register(m[1], m[3])
            operations.append(f'cb2_cop2_{m[1]}({reg}, {source(int(m[2]))});')
            continue
        m = re.fullmatch(r'(mfc2|cfc2)\s+%L?(\d+),\s*\$(\d+)', line)
        if not m or int(m[2]) >= len(out):
            raise Unsupported(line)
        # %L denotes the low word of a register pair. Its only consumer in
        # these templates is an explicit conversion to the low 32 bits.
        results[int(m[2])] = f'cb2_cop2_{m[1]}({register(m[1], m[3])})'

    for index, n in tied.items():
        if index >= len(out):
            raise Unsupported(index)
        if index not in results and out[index][1] != ins[n - len(out)][1]:
            results[index] = source(n)
    for index, value in results.items():
        target = out[index][1]
        operations.append(f'{target} = (__typeof__({target})){value};')
    return 'do { ' + ' '.join([*declarations.values(), *operations]) + ' } while (0);'


def adapt(body: str) -> str | None:
    """Return None for any block that cannot be lowered in its entirety."""
    def outer(m):
        args = ', '.join(f'(unsigned)({arg})' for arg in m.groups())
        return f'cb2_cop2_outer({args});'

    try:
        body = ASM.sub(lower, OUTER.sub(outer, body))
    except Unsupported:
        return None
    if '__asm__' in body or 'SBC_OUTER_PRODUCT' in body:
        return None
    return body
