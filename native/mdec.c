/* Software implementation of the STR video path, from the resident SDK
 * tables of the currently loaded image. The output callback is pumped
 * iteratively so a new request from the callback cannot overwrite a slice
 * still being consumed. */
#include "memory.h"
#include "events.h"
#include <math.h>
#include <stdlib.h>
#include <string.h>
#include <stdio.h>

static void (*callback)(void);
static uint32_t dest, words, seed;
static int pumping;
static const uint16_t *run, *end;
static float basis[8][8];
static const uint8_t zigzag[64] = {
    0,1,8,16,9,2,3,10,17,24,32,25,18,11,4,5,
    12,19,26,33,40,48,41,34,27,20,13,6,7,14,21,28,
    35,42,49,56,57,50,43,36,29,22,15,23,30,37,44,51,
    58,59,52,45,38,31,39,46,53,60,61,54,47,55,62,63
};

void cb_mdec_seed(uint32_t addr) { seed=addr; }
static _Noreturn void invalid_at(int line)
{
    fprintf(stderr,"Unsupported MDEC stream or malformed packet at decoder line %d\n",line);
    exit(1);
}

void psx_DecDCTReset(uint32_t mode)
{
    if (mode>1) invalid_at(__LINE__);
    dest=words=pumping=0;
    callback = NULL;
    for (int x=0;x<8;x++)
        for (int u=0;u<8;u++)
            basis[x][u]=u ? 0.5f*cosf((2*x+1)*u*0.19634954085f) : 0.35355339f;
}

int psx_DecDCToutCallback(void (*address)(void))
{
    void (*old)(void) = callback;
    callback=address;
    return (int)(uintptr_t)old;
}

void psx_DecDCTvlcBuild(uint32_t address)
{
    const uint8_t *input=cb_ptr(seed,3600);
    unsigned size=34816*2, count=0, distance=0;
    uint8_t *p=cb_ptr(address,size);
    for (unsigned i=0;i<3600;) {
        unsigned code=input[i++];
        if (code==240) distance=0;
        else if (code>240) {
            if (i>=3600) invalid_at(__LINE__);
            distance=(code<<8|input[i++])-0xf0ff;
            if (distance==0xf00) break;
        } else {
            if (count+code+1>size || distance>count || (!distance && i+code+1>3600)) invalid_at(__LINE__);
            for (unsigned j=0;j<=code;j++) {
                p[count]=distance ? p[count-distance] : input[i++];
                count++;
            }
        }
    }
    if (count!=size) invalid_at(__LINE__);
    for (unsigned i=8;i<size;i++) p[i]^=p[i-8];
}

typedef struct { const uint16_t *p; unsigned bit,limit; } Bits;
static unsigned peek(Bits *s,unsigned n)
{
    if (s->bit>s->limit) invalid_at(__LINE__);
    unsigned i=s->bit/16;
    return ((((unsigned)s->p[i]<<16)|s->p[i+1])<<(s->bit%16))>>(32-n);
}
static unsigned take(Bits *s,unsigned n)
{
    unsigned value=peek(s,n);
    s->bit+=n;
    return value;
}

int psx_DecDCTvlc2(uint32_t bs,uint32_t out,uint32_t table)
{
    unsigned bytes=cb_read32(bs-20);
    if (bytes<10 || bytes>0x17fe0) invalid_at(__LINE__);
    const uint16_t *src=cb_ptr(bs,bytes+4);
    const uint32_t *vlc=cb_ptr(table,69632);
    unsigned count=src[0]*2u;
    if (count>32766 || src[3]!=2) invalid_at(__LINE__);
    uint16_t *p=cb_ptr(out,4+count*2);
    *p++=src[0]; *p++=src[1];
    Bits bits={src+4,0,(bytes-8)*8};
    unsigned n=0;
    while (n<count) {
        unsigned dc=take(&bits,10);
        if (dc==511) break;
        p[n++]=(src[2]<<10)|dc;
        while (n<count) {
            unsigned index=512+2*peek(&bits,13);
            uint32_t code=vlc[index], extra=vlc[index+1];
            if (!code) {
                bits.bit+=8;
                code=vlc[16896+peek(&bits,9)];
                extra=0;
            }
            if (!(code&255)) invalid_at(__LINE__);
            bits.bit+=code&255;
            uint16_t values[3]={code>>16,extra&65535,extra>>16};
            unsigned v=0;
            for (unsigned k=0;k<3 && (!k || values[k]);++k) {
                v=values[k];
                if (v==0x7c1f) v=take(&bits,16);
                if (n>=count) invalid_at(__LINE__);
                p[n++]=v;
                if (v==0xfe00) break;
            }
            if (v==0xfe00) break;
        }
    }
    while (n<count) p[n++]=0xfe00;
    return 0;
}

void psx_DecDCTin(uint32_t data,uint32_t mode)
{
    if (mode!=3) invalid_at(__LINE__);
    unsigned count=(cb_read32(data)&65535)*2;
    run=cb_ptr(data+4,2*count);
    end=run+count;
}

static int signed10(unsigned v) { return (int)(v&511)-(int)(v&512); }
static void block(float *out,const uint8_t *q)
{
    if (run>=end) invalid_at(__LINE__);
    unsigned value=*run++, scale=value>>10;
    float coeff[64]={0},tmp[64];
    coeff[0]=signed10(value)*q[0];
    for (unsigned index=0;;) {
        if (run>=end) invalid_at(__LINE__);
        value=*run++;
        if (value==0xfe00) break;
        index+=1+(value>>10);
        if (index>63) invalid_at(__LINE__);
        coeff[zigzag[index]]=signed10(value)*q[index]*(int)scale*0.125f;
    }
    for (int pass=0;pass<2;pass++) {
        const float *from=pass ? tmp : coeff;
        float *to=pass ? out : tmp;
        for (int y=0;y<8;y++)
            for (int x=0;x<8;x++) {
                float t=0;
                for (int j=0;j<8;j++) t+=basis[x][j]*from[8*y+j];
                to[8*x+y]=t;
            }
    }
}
static uint8_t clamp(float x) { return x<0 ? 0 : x>255 ? 255 : (uint8_t)x; }
static void slice(uint8_t *dst,unsigned bytes)
{
    if (bytes%(16*16*3)) invalid_at(__LINE__);
    const uint8_t *q=cb_ptr(seed-320,128);
    for (unsigned pos=0;pos<bytes;pos+=768) {
        float b[6][64];
        for (int i=0;i<6;i++) block(b[i],q+(i<2 ? 64 : 0));
        for (int y=0;y<16;y++) for (int x=0;x<16;x++) {
            int uv=(y/2)*8+x/2;
            float cr=b[0][uv], cb=b[1][uv], l=128+b[2+y/8*2+x/8][y%8*8+x%8];
            *dst++=clamp(l+1.402f*cr);
            *dst++=clamp(l-0.344f*cb-0.714f*cr);
            *dst++=clamp(l+1.772f*cb);
        }
    }
}
void psx_DecDCTout(uint32_t p,uint32_t count)
{
    dest=p;
    words=count;
    if (pumping) return;
    pumping=1;
    while (dest) {
        slice(cb_ptr(dest,4ull*words),4*words);
        dest=0;
        if (callback) callback();
    }
    pumping=0;
}
