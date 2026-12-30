#ifndef CB2_TM_EFFECT_SPRITE_H
#define CB2_TM_EFFECT_SPRITE_H

static __inline__ PACKET *tm_append_effect_sprite(GsOT_TAG *tag, SPRT_8 *sprite,
        int x, int y, int u, int v, DVECTOR *velocity, int frame)
{
    PACKET *next = (PACKET *)(sprite + 1);
    ((unsigned char *)sprite)[3] = 3;
    sprite->code = 0x74;
    sprite->x0 = x;
    sprite->y0 = y;
    sprite->x0 = x + velocity->vx * frame;
    sprite->y0 = y + (velocity->vy * frame + frame * frame / 2);
    sprite->u0 = u;
    sprite->sdk_unnamed_2 = v;
    sprite->clut = 0x733f;
    sprite->r0 = sprite->g0 = sprite->b0 = 128;
    ((PrimitiveTag *)sprite)->address = ((PrimitiveTag *)tag)->address;
    ((PrimitiveTag *)tag)->address = (unsigned long)sprite;
    return next;
}

#endif
