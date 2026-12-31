/* LIBGS recursive textured triangle subdivision, using the shared COP2
 * register file and the guest ordering table supplied by the caller. */
#include "memory.h"
#include "cop2.h"
#include <stdlib.h>
#include <string.h>

typedef struct {
    int16_t xyz[4];
    uint8_t uv[4], rgb[4];
    int16_t xy[2];
    uint32_t z;
} Corner;

typedef struct {
    uint32_t levels, width, height;
    uint16_t clut, page;
    uint32_t color, tag;
    Corner original[3], midpoint[3];
    uint32_t corners[3];
} Division;
_Static_assert(sizeof(Corner)==24 && offsetof(Division,corners)==168,"DIVPOLYGON3");

static uint32_t emit(uint32_t address,const Division *d,const Corner *a,
                     const Corner *b,const Corner *c,int gouraud)
{
    const Corner *v[]={a,b,c};
    unsigned count=gouraud?9:7;
    uint32_t *packet=cb_ptr(address,4*(count+1));
    packet[0]=cb_ot_tag(0,count);
    unsigned at=1;
    if (!gouraud) packet[at++]=d->color;
    for (int j=0;j<3;++j) {
        if (gouraud) {
            memcpy(packet+at,v[j]->rgb,4);
            if (!j) packet[at]=(packet[at]&0xffffff)|(d->color&0xff000000);
            ++at;
        }
        memcpy(packet+at++,v[j]->xy,4);
        uint32_t hi=j==0?d->clut:j==1?d->page:0;
        packet[at++]=v[j]->uv[0]|(v[j]->uv[1]<<8)|(hi<<16);
    }
    cb_ot_link(d->tag,address);
    return address+4*(count+1);
}

static uint32_t divide(uint32_t packet,const Division *d,const Corner *a,
                       const Corner *b,const Corner *c,unsigned levels,int gouraud)
{
    if (!levels) return emit(packet,d,a,b,c,gouraud);
    unsigned near=(psx_cb2_cop2_cfc2(26)&65535)/2;
    if (a->z<near && b->z<near && c->z<near) return packet;
    for (unsigned k=0;k<2;k++) {
        int center=(int32_t)psx_cb2_cop2_cfc2(24+k)>>16;
        int radius=(k ? d->height:d->width)/2;
        int x=a->xy[k]-center, y=b->xy[k]-center, z=c->xy[k]-center;
        if ((x>radius && y>radius && z>radius) || (x< -radius && y< -radius && z< -radius))
            return packet;
    }
    Corner mid[3]={0};
    const Corner *v[]={a,b,c,a};
    for (int i=0;i<3;++i) {
        for (int k=0;k<3;++k) {
            mid[i].xyz[k]=(v[i]->xyz[k]+v[i+1]->xyz[k])>>1;
            mid[i].rgb[k]=(v[i]->rgb[k]+v[i+1]->rgb[k])>>1;
        }
        for (int k=0;k<2;++k) mid[i].uv[k]=(v[i]->uv[k]+v[i+1]->uv[k])>>1;
        uint32_t xy;
        memcpy(&xy,mid[i].xyz,4);
        psx_cb2_cop2_mtc2(i*2,xy);
        psx_cb2_cop2_mtc2(i*2+1,(uint16_t)mid[i].xyz[2]);
    }
    psx_cb2_cop2_command(0x280030);
    for (int i=0;i<3;++i) {
        uint32_t xy=psx_cb2_cop2_mfc2(12+i);
        memcpy(mid[i].xy,&xy,4);
        mid[i].z=psx_cb2_cop2_mfc2(17+i);
    }
    --levels;
    packet=divide(packet,d,b,mid+1,mid,levels,gouraud);
    packet=divide(packet,d,mid,mid+1,mid+2,levels,gouraud);
    packet=divide(packet,d,a,mid,mid+2,levels,gouraud);
    return divide(packet,d,c,mid+2,mid+1,levels,gouraud);
}

static uint32_t submit(uint32_t packet,uint32_t address,int gouraud)
{
    const Division *d=cb_ptr(address,sizeof *d);
    if (d->levels>7) abort();
    return divide(packet,d,cb_ptr(d->corners[0],24),cb_ptr(d->corners[1],24),
                  cb_ptr(d->corners[2],24),d->levels,gouraud);
}
uint32_t psx_RCpolyFT3(uint32_t p,uint32_t d) { return submit(p,d,0); }
uint32_t psx_RCpolyGT3(uint32_t p,uint32_t d) { return submit(p,d,1); }
