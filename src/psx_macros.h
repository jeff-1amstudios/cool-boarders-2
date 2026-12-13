#ifndef CB2_PSX_MACROS_H
#define CB2_PSX_MACROS_H

/* COP0 register 12 is Status. Keep the read/modify/write logic in C. */
#define READ_COP0_STATUS(value) \
    __asm__ volatile ("mfc0 %0, $12" : "=r"(value))
#define WRITE_COP0_STATUS(value) \
    __asm__ volatile ("mtc0 %0, $12\n\tnop" : : "r"(value) : "memory")

/* This SDK entry preserves the caller's ra in a global instead of a frame.
 * ra is restored before leaving the template; all call-clobbered registers
 * and memory are exposed to the compiler. The callee takes no arguments.
 * The pinned maspsx recipe inserts the jal delay-slot nop. */
#define CALL_WITH_GLOBAL_RA(function, slot) \
    __asm__ volatile ( \
        "sw $31, %0\n\t" \
        "jal %1\n\t" \
        "lw $31, %0\n\t" \
        "nop" \
        : "=m"(slot) : "i"(function) \
        : "$1", "$2", "$3", "$4", "$5", "$6", "$7", \
          "$8", "$9", "$10", "$11", "$12", "$13", "$14", "$15", \
          "$24", "$25", "hi", "lo", "memory")

/* GTE initialization uses t0 for successive control-register values. */
#define GTE_CONTROL_TEMP(name) register long name __asm__("$8")

#endif
