#include "ending.h"

extern void func_80015948(unsigned char *first_data, int first_bank,
                          unsigned char *second_data, int second_bank);
extern int func_8001F378(void *allocation);
extern int func_8001C130(FileLoadState *state, short mode);
extern void func_8005B158(void *work);
extern void *func_8005C7BC(void *data);
extern void func_8005CCA8(void *work, void *data);
extern void func_8005B550(void *data);
extern void func_8005B644(void);
extern void func_8005B780(void *work, void *model, void *objects);
extern void func_80061958(int mode);
extern void func_8005CECC(void *work);
/* Overlapping resident save-data view; accepted scalar symbols retain their types. */
extern EndingSaveView ending_save_view;
extern volatile unsigned short card_extra_setting_3;
extern volatile int card_extra_selected_record;
extern int D_8005711C;
extern int D_80057120;

extern void func_8005B398(void);
extern void func_8002F750(PACKET *work_base);
extern PACKET *D_80064088[2];
extern short D_80064090;
extern short D_80064094;
extern unsigned int D_800640A8;
extern unsigned short D_800751EA;
extern unsigned short D_800751F2;
extern char D_80062EB0[14];
extern char D_80062EC0[18];
extern char D_80062ED4[13];

extern void func_80012770(int width, int height);
extern void func_8002EE40(long projection);
extern void *func_8001F1A0(unsigned int size);
extern void func_8005B49C(GsF_LIGHT *lights, short ambient_divisor);
extern GsCOORDINATE2 D_80075198;
extern GsOT_TAG *D_80064080[2];
extern GsF_LIGHT D_800640AC[3];
extern int D_8006409C;
extern int D_800640A4;
extern short D_800751E8;
extern short D_800751EC;
extern short D_800751EE;
extern short D_800751F0;

extern unsigned int func_8001B320(int port, unsigned char *state);
extern short D_80064098;
extern int D_800640A0;

extern short D_80075190;
extern void func_8001FF7C(MATRIX *matrix, VECTOR *translation);

extern GsF_LIGHT D_800640E0[3];
extern void func_8005F7E0(GsF_LIGHT *lights, short ambient_divisor);
extern PACKET *func_8005D4C4(GsOT *ot, short index, EndingModelPart *parts);
extern void func_80060360(GsOT *ot, unsigned long *scratch, int projection);

extern PACKET *D_80058ACC;

extern void *func_800612AC(int frame, void *cursor, void *objects,
                              unsigned long *mapping, unsigned long *model, int mode);
extern MATRIX D_80058E20;
extern unsigned long D_800630EC[16];

extern EndingValueWeights D_80062FD0;
extern EndingSelectionView ending_selection_view;
extern short card_extra_mode;
extern PACKET *func_8005DDA8(GsOT *ot, PACKET *cursor, short x, short y,
                              short row, short value);
extern PACKET *func_8005EA38(GsOT *ot, PACKET *cursor, short x, short y, short total);
extern PACKET *func_8005F0F4(GsOT *ot, PACKET *cursor, short x, short y);
extern PACKET *func_8005F234(GsOT *ot, PACKET *cursor, short x, short y);

// FUNCTION: ENDING.BIN:0x8005AB6C
int func_8005AB6C(FileLoadState *state)
{
    unsigned char work[40];
    unsigned char objects[3][0x11A0];
    int *first[4];
    int *second[4];
    void *model;
    int *data;
    short i, j, k;
    short *settings;

    func_80015948((unsigned char *)state->file_18, 0x29,
                  (unsigned char *)state->unknown_20[0], 0x2A);
    i = 0;
    func_8001F378(state->file_18);
    func_8001F378((void *)state->unknown_20[0]);
    func_8005B158(work);
    model = func_8005C7BC(state->file_5c);
    do {
        func_8005CCA8(objects[i], ((void **)state)[i + 4]);
        i++;
    } while (i < 3);
    data = (int *)state->file_13;
    first[0] = data + data[1];
    first[1] = data + data[3];
    first[2] = data + data[5];
    second[0] = data + data[2];
    second[1] = data + data[4];
    second[2] = data + data[6];
    settings = ending_save_view.selection;
    func_8005B550(first[settings[0]]);
    func_8005B550(second[*(short *)&card_extra_setting_3]);
    func_8005B644();
    if (D_80057120 < 3) {
        func_8005B780(work, model, objects);
    }
    func_80061958(2);
    if (D_80057120 < 3) {
        func_8005CECC(work);
    }
    i = 0;
    card_extra_selected_record = 0;
    D_8005711C = 0;
    D_80057120 = 0;
    do {
        ending_save_view.records[i].value = 0;
        ending_save_view.records[i].flag = -1;
        j = 0;
        do {
            k = 0;
            do {
                ending_save_view.records[i].data[j / 2][(short)(j % 2)][k] = 0;
                k++;
            } while (k < 0x22);
            j++;
        } while (j < 4);
        ending_save_view.records[i].state = 0;
        ending_save_view.records[i].word_90 = 0;
        j = 0;
        do {
            ending_save_view.records[i].values[j] = -1;
            j++;
        } while (j < 10);
        i++;
    } while (i < 8);
    func_8001C130(state, 1);
    return 3;
}

// FUNCTION: ENDING.BIN:0x8005AEDC
void func_8005AEDC(GsOT *ot, short white)
{
    short buffer;
    unsigned int hsync;

    buffer = GsGetActiveBuff();
    func_8005B398();
    if (D_80064094 != 0) {
        FntFlush(-1);
    }
    DrawSync(0);
    hsync = VSync(D_80064090);
    GsSwapDispBuff();
    if (white != 0) {
        GsSortClear(255, 255, 255, &ot[buffer]);
    } else {
        GsSortClear(0, 0, 0, &ot[buffer]);
    }
    GsDrawOt(&ot[buffer]);
    buffer = GsGetActiveBuff();
    GsClearOt(0, 0, &ot[buffer]);
    func_8002F750(D_80064088[buffer]);
    if (D_800751F2 & 0x100) {
        D_80064094 = (D_80064094 + 1) % 2;
    }
    if (D_800751F2 & 0x800) {
        D_800640A8 = 0;
    }
    if (D_800751EA & 4) {
        if (D_800751F2 & 0x1000) {
            D_80064090++;
            if (D_80064090 > 30) {
                D_80064090 = 30;
            }
        }
        if (D_800751F2 & 0x4000) {
            D_80064090--;
            if (D_80064090 < 0) {
                D_80064090 = 0;
            }
        }
    }
    if (D_800640A8 < hsync) {
        D_800640A8 = hsync;
    }
    FntPrint(D_80062EB0, hsync);
    FntPrint(D_80062EC0, D_800640A8);
    FntPrint(D_80062ED4, D_80064090);
}

// FUNCTION: ENDING.BIN:0x8005B158
void func_8005B158(void *work)
{
    GsOT *ot = work;
    short i;
    short buffer;

    func_80012770(320, 240);
    func_8002EE40(512);
    GsInitCoordinate2(0, &D_80075198);
    i = 0;
    do {
        D_80064080[i] = func_8001F1A0(0x4180);
        ot[i].length = 12;
        ot[i].point = 0;
        ot[i].offset = 0;
        ot[i].org = D_80064080[i];
        ot[i].tag = D_80064080[i] + 0xFFF;
        i++;
    } while (i < 2);
    buffer = GsGetActiveBuff();
    GsClearOt(0, 0, &ot[buffer]);
    D_80064088[0] = func_8001F1A0(120000);
    D_80064088[1] = func_8001F1A0(120000);
    func_8002F750(D_80064088[buffer]);
    D_80064090 = 3;
    D_80064094 = 0;
    GsSetLightMode(0);
    D_800640AC[0].vx = 0;
    D_800640AC[0].vy = 1;
    D_800640AC[0].vz = -1;
    D_800640AC[0].r = 64;
    D_800640AC[0].g = 64;
    D_800640AC[0].b = 64;
    D_800640AC[1].vx = 1;
    D_800640AC[1].vy = 1;
    D_800640AC[1].vz = 1;
    D_800640AC[1].r = 64;
    D_800640AC[1].g = 64;
    D_800640AC[1].b = 64;
    D_800640AC[2].vx = -1;
    D_800640AC[2].vy = 1;
    D_800640AC[2].vz = 0;
    D_800640AC[2].r = 64;
    D_800640AC[2].g = 64;
    D_800640AC[2].b = 64;
    func_8005B49C(D_800640AC, 4);
    D_8006409C = 0;
    D_800640A4 = 0;
    D_800640A8 = 0;
    D_800751F0 = 0;
    D_800751E8 = 0;
    D_800751F2 = 0;
    D_800751EA = 0;
    D_800751EC = 0;
    D_800751EE = 0;
}

// FUNCTION: ENDING.BIN:0x8005B398
void func_8005B398(void)
{
    unsigned int buttons;

    buttons = func_8001B320(0, 0);
    buttons += func_8001B320(1, 0) << 16;
    D_8006409C = (buttons ^ D_800640A4) & buttons;
    D_800640A0 = D_8006409C;
    if (D_80064098 > 8) {
        D_800640A0 = buttons;
    } else {
        D_80064098++;
    }
    if (D_800640A4 != buttons) {
        D_80064098 = 0;
    }
    D_800640A4 = buttons;
    D_800751E8 = buttons;
    D_800751EA = buttons >> 16;
    D_800751F0 = D_8006409C;
    D_800751F2 = (unsigned int)D_8006409C >> 16;
    D_800751EC = D_800640A0;
    D_800751EE = (unsigned int)D_800640A0 >> 16;
}

// FUNCTION: ENDING.BIN:0x8005B49C
void func_8005B49C(GsF_LIGHT *lights, short ambient_divisor)
{
    short i;
    int ambient;

    i = 0;
    do {
        GsSetFlatLight(i, &lights[i]);
        i++;
    } while (i < 3);
    ambient = 0x1000 / ambient_divisor;
    GsSetAmbient(ambient, ambient, ambient);
}

// FUNCTION: ENDING.BIN:0x8005C7BC
void *func_8005C7BC(void *data)
{
    unsigned long *file = data;
    unsigned long *part_data;
    unsigned long *model;
    EndingModelPart *parts;
    GsCOORDINATE2 *coordinates;
    GsDOBJ2 *primary;
    GsDOBJ2 *secondary;
    GsDOBJ2 *detail;
    GsDOBJ2 *extra;
    GsDOBJ2 *alternate;
    GsDOBJ2 *alternate_extra;
    short i;
    VECTOR translation;
    SVECTOR rotation;

    part_data = file + file[2];
    model = file + file[1];
    part_data++;
    model++;
    D_80075190 = *part_data++;
    parts = (EndingModelPart *)part_data;
    GsMapModelingData(model);
    coordinates = func_8001F1A0(D_80075190 * sizeof(GsCOORDINATE2));
    primary = func_8001F1A0(D_80075190 * sizeof(GsDOBJ2));
    secondary = func_8001F1A0(D_80075190 * sizeof(GsDOBJ2));
    detail = func_8001F1A0(D_80075190 * sizeof(GsDOBJ2));
    i = 0;
    extra = func_8001F1A0(D_80075190 * sizeof(GsDOBJ2));
    model++;
    alternate = func_8001F1A0(D_80075190 * sizeof(GsDOBJ2));
    model++;
    alternate_extra = func_8001F1A0(D_80075190 * sizeof(GsDOBJ2));
    for (; i < D_80075190; i++) {
        GsInitCoordinate2(&D_80075198, &coordinates[i]);
        GsLinkObject4((unsigned long)model, &primary[i], parts[i].primary.index - 1);
        primary[i].coord2 = &coordinates[i];
        if (i == 1) primary[1].attribute = 0x400;
        else primary[i].attribute = 0;
        parts[i].primary.object = &primary[i];
        if (parts[i].secondary.index != 0) {
            GsLinkObject4((unsigned long)model, &secondary[i], parts[i].secondary.index - 1);
            secondary[i].coord2 = &coordinates[i];
            if (i == 1) secondary[1].attribute = 0x200;
            else secondary[i].attribute = 0;
            parts[i].secondary.object = &secondary[i];
        } else {
            parts[i].secondary.object = 0;
        }
        if (parts[i].detail.index != 0) {
            GsLinkObject4((unsigned long)model, &detail[i], parts[i].detail.index - 1);
            detail[i].coord2 = &coordinates[i];
            detail[i].attribute = 0;
            parts[i].detail.object = &detail[i];
        } else {
            parts[i].detail.object = 0;
        }
        if (parts[i].extra.index != 0) {
            GsLinkObject4((unsigned long)model, &extra[i], parts[i].extra.index - 1);
            extra[i].coord2 = &coordinates[i];
            extra[i].attribute = 0;
            parts[i].extra.object = &extra[i];
        } else {
            parts[i].extra.object = 0;
        }
        if (parts[i].alternate.index != 0) {
            GsLinkObject4((unsigned long)model, &alternate[i], parts[i].alternate.index - 1);
            alternate[i].coord2 = &coordinates[i];
            if (i == 1) alternate[1].attribute = 0x400;
            else alternate[i].attribute = 0;
            parts[i].alternate.object = &alternate[i];
        } else {
            parts[i].alternate.object = 0;
        }
        if (parts[i].alternate_extra.index != 0) {
            GsLinkObject4((unsigned long)model, &alternate_extra[i], parts[i].alternate_extra.index - 1);
            alternate_extra[i].coord2 = &coordinates[i];
            if (i == 1) alternate_extra[1].attribute = 0x400;
            else alternate_extra[i].attribute = 0;
            parts[i].alternate_extra.object = &alternate_extra[i];
        } else {
            parts[i].alternate_extra.object = 0;
        }
        translation.vx = parts[i].translation.vx;
        translation.vy = parts[i].translation.vy;
        translation.vz = parts[i].translation.vz;
        func_8001FF7C(&coordinates[i].coord, &translation);
        rotation.vx = 0;
        rotation.vy = 0;
        rotation.vz = 0;
        RotMatrix(&rotation, &coordinates[i].coord);
        coordinates[i].flg = 0;
    }
    return parts;
}

// FUNCTION: ENDING.BIN:0x8005D390
void func_8005D390(GsOT *ot, EndingModelPart *parts)
{
    int buffer;
    short i;

    buffer = GsGetActiveBuff();
    i = 0;
    do {
        D_800640E0[i].r = 0x30;
        D_800640E0[i].g = 0x30;
        D_800640E0[i].b = 0x30;
        i++;
    } while (i < 3);
    func_8005F7E0(D_800640E0, 4);
    for (i = 0; i < D_80075190; i++) {
        func_8005D4C4(&ot[(short)buffer], i, parts);
    }
    func_80060360(&ot[(short)buffer], (unsigned long *)0x1F800000, 0xC0);
}

// FUNCTION: ENDING.BIN:0x8005D4C4
PACKET *func_8005D4C4(GsOT *ot, short index, EndingModelPart *parts)
{
    MATRIX world;
    MATRIX screen;
    EndingModelPart *part;

    part = (EndingModelPart *)(index * sizeof(EndingModelPart) + (unsigned long)parts);
    GsGetLws(part->primary.object->coord2, &world, &screen);
    GsSetLsMatrix(&screen);
    GsSetLightMatrix(&world);
    ot->org += 0x60;
    GsSortObject4(part->primary.object, ot, 2, (unsigned long *)0x1F800000);
    if (part->secondary.object != 0) {
        GsSortObject4(part->secondary.object, ot, 2, (unsigned long *)0x1F800000);
    }
    ot->org -= 0x40;
    if (part->detail.object != 0) {
        GsSortObject4(part->detail.object, ot, 2, (unsigned long *)0x1F800000);
    }
    ot->org -= 0x1C;
    if (part->extra.object != 0) {
        GsSortObject4(part->extra.object, ot, 2, (unsigned long *)0x1F800000);
    }
    ot->org += 0x5C;
    if (part->alternate.object != 0) {
        GsSortObject4(part->alternate.object, ot, 2, (unsigned long *)0x1F800000);
    }
    ot->org -= 0x40;
    if (part->alternate_extra.object != 0) {
        GsSortObject4(part->alternate_extra.object, ot, 2, (unsigned long *)0x1F800000);
    }
    ot->org -= 0x20;
    return D_80058ACC;
}

// FUNCTION: ENDING.BIN:0x8005D63C
int func_8005D63C(GsOT *ot, EndingAnimatedModel *model, short advance)
{
    MATRIX world;
    MATRIX screen;
    short i;

    if (advance != 0) {
        model->animation_cursor = func_800612AC(model->frame, model->animation_cursor,
            model->object_table, D_800630EC, model->model, 2);
    }
    screen = D_80058E20;
    RotMatrix(&model->rotation, &screen);
    func_8001FF7C(&screen, &model->translation);
    model->coordinate.coord = screen;
    model->coordinate.flg = 0;
    for (i = 0; i < 32; i++) {
        model->objects[i].coord2->flg = 0;
        if (model->objects[i].id != -1 && model->objects[i].tmd != 0) {
            GsGetLws(model->objects[i].coord2, &world, &screen);
            GsSetLsMatrix(&screen);
            GsSetLightMatrix(&world);
            GsSortObject4(&model->objects[i], ot, 2, (unsigned long *)0x1F800000);
        }
    }
    if (advance != 0) {
        model->frame++;
        if (model->frame == model->starts[model->phase] + model->durations[model->phase]) {
            model->phase++;
            if (model->phase > 3) {
                model->phase = 3;
            }
            model->frame = model->starts[model->phase];
            model->animation_cursor = model->animations[model->phase];
        }
    }
    if (D_800751F2 & 0x800) {
        model->phase = 1;
        model->frame = model->starts[1];
        model->animation_cursor = model->animations[model->phase];
    }
    return model->phase;
}

// FUNCTION: ENDING.BIN:0x8005D8D4
PACKET *func_8005D8D4(GsOT *ot, PACKET *cursor)
{
    short texture_x[4];
    short texture_y[4];
    short clut_x[4];
    short clut_y[4];
    short u[4];
    short v[4];
    short x[4];
    short y[4];
    short width[4];
    short height[4];
    POLY_FT4 *poly;
    short i;

    i = 0;
    texture_x[0] = 0x140;
    texture_y[0] = 0x100;
    clut_x[0] = 0x390;
    clut_y[0] = 0x1CC;
    u[0] = 0;
    v[0] = 0x60;
    x[0] = -0x34;
    y[0] = -0x68;
    width[0] = 0x68;
    height[0] = 0x18;
    texture_x[1] = 0x140;
    texture_y[1] = 0x100;
    clut_x[1] = 0x300;
    clut_y[1] = 0x1CC;
    u[1] = 0;
    v[1] = 0x18;
    x[1] = -0x40;
    y[1] = -0x40;
    width[1] = 0xB0;
    height[1] = 0x10;
    do {
        poly = (POLY_FT4 *)cursor;
        cursor += sizeof(POLY_FT4);
        ((unsigned char *)poly)[3] = 9;
        poly->code = 0x2C;
        poly->tpage = GetTPage(0, 0, texture_x[i], texture_y[i]);
        poly->clut = GetClut(clut_x[i], clut_y[i]);
        poly->r0 = 0x80;
        poly->g0 = 0x80;
        poly->b0 = 0x80;
        poly->u0 = u[i];
        poly->v0 = v[i];
        poly->u1 = u[i] + width[i];
        poly->v1 = v[i];
        poly->u2 = u[i];
        poly->v2 = v[i] + height[i];
        poly->u3 = u[i] + width[i];
        poly->v3 = v[i] + height[i];
        poly->x0 = x[i];
        poly->y0 = y[i];
        poly->x1 = x[i] + width[i];
        poly->y1 = y[i];
        poly->x2 = x[i];
        poly->y2 = y[i] + height[i];
        poly->x3 = x[i] + width[i];
        poly->y3 = y[i] + height[i];
        i++;
        ((PrimitiveTag *)poly)->address = ot->org[4].p;
        ot->org[4].p = (unsigned long)poly;
    } while (i < 2);
    return cursor;
}

// FUNCTION: ENDING.BIN:0x8005DB70
PACKET *func_8005DB70(GsOT *ot, PACKET *cursor, short x, short y)
{
    EndingValueWeights weights;
    short values[10];
    int total;
    short i;

    weights = D_80062FD0;
    total = 0;
    i = 0;
    do {
        values[i] = ending_selection_view.save.records[ending_selection_view.selection].values[i];
        total += weights.values[values[i] + 1];
        i++;
    } while (i < 10);
    i = 0;
    while (i < card_extra_mode) {
        int row_y = y + i * 48;
        if (row_y > 240) {
            break;
        }
        if (row_y > 55) {
            cursor = func_8005DDA8(ot, cursor, x, y, i, values[i]);
        }
        i++;
    }
    cursor = func_8005EA38(ot, cursor, x, y, total);
    if (y + 456 < 240) {
        cursor = func_8005F0F4(ot, cursor, x, y);
    }
    if (y + 608 < 240) {
        cursor = func_8005F234(ot, cursor, x, y);
    }
    return cursor;
}
