/* Convert register arguments at the SDK boundary, never guest structures. */
#include "native_sdk.h"
#include "memory.h"
#include <stdlib.h>
#include <string.h>
#include <stdio.h>

void psx_boot_noop(void) {}
void psx_exit(void) { exit(0); }
static uint32_t seed=1;
void psx_srand(uint32_t n) { seed=n; }
uint32_t psx_rand(void) { seed = seed*1103515245u + 12345; return (seed>>16)&32767; }
uint32_t psx_abs(uint32_t n) { return (int32_t)n < 0 ? 0u-n : n; }
int psx_bcmp(uint32_t a,uint32_t b,uint32_t n) { return memcmp(cb_ptr(a,n),cb_ptr(b,n),n); }
uint32_t psx_FntFlush(uint32_t id) { (void)id; fflush(stderr); return 0; }

uint32_t psx_ClearImage(uint32_t r,uint32_t red,uint32_t green,uint32_t blue)
{ return ClearImage(cb_ptr(r,sizeof(RECT)),red,green,blue); }
uint32_t psx_LoadImage(uint32_t r,uint32_t p)
{
    RECT *rect=cb_ptr(r,sizeof *rect);
    return LoadImage(rect,cb_ptr(p,2u*rect->w*rect->h));
}
uint32_t psx_StoreImage(uint32_t r,uint32_t p)
{
    RECT *rect=cb_ptr(r,sizeof *rect);
    return StoreImage(rect,cb_ptr(p,2u*rect->w*rect->h));
}
uint32_t psx_ClearOTag(uint32_t ot,uint32_t n) { return cb_addr(ClearOTag(cb_ptr(ot,4ull*n),n)); }
uint32_t psx_ClearOTagR(uint32_t ot,uint32_t n) { return cb_addr(ClearOTagR(cb_ptr(ot,4ull*n),n)); }
void psx_DrawOTag(uint32_t ot) { DrawOTag(cb_ptr(ot,4)); }
void psx_DrawPrim(uint32_t p) { DrawPrim(cb_ptr(p,4+4*cb_ot_words(cb_read32(p)))); }
uint32_t psx_GetTPage(int tp,int abr,int x,int y) { return GetTPage(tp,abr,x,y); }
uint32_t psx_GetClut(int x,int y) { return GetClut(x,y); }
void psx_SetSprt(uint32_t p) { SetSprt(cb_ptr(p,sizeof(SPRT))); }
void psx_SetDrawTPage(uint32_t p,int a,int b,int c) { SetDrawTPage(cb_ptr(p,sizeof(DR_TPAGE)),a,b,c); }

#include <stdarg.h>
static const char *guest_string(uint32_t address)
{
    size_t n=CB_RAM_SIZE-(address&(CB_RAM_SIZE-1));
    const char *s=cb_ptr(address,n);
    if (!memchr(s,0,n)) abort();
    return s;
}

int psx_sprintf(uint32_t dst,uint32_t format,...)
{
    va_list args;
    va_start(args,format);
    const char *p=guest_string(format);
    size_t used=0;
    while (*p) {
        if (*p!='%') {
            *(char *)cb_ptr(dst+used++,1)=*p++;
            continue;
        }
        ++p;
        int zero=*p=='0', width=0;
        while (*p>='0' && *p<='9') {
            width=width*10+*p++-'0';
            if (width>256) abort();
        }
        char digits[260];
        const char *s;
        if (*p=='d') {
            snprintf(digits,sizeof digits,zero ? "%0*d" : "%*d",width,va_arg(args,int));
            s=digits;
        } else if (*p=='s') s=guest_string((uint32_t)va_arg(args,uintptr_t));
        else if (*p=='%') s="%";
        else abort();
        p++;
        size_t n=strlen(s);
        memcpy(cb_ptr(dst+used,n),s,n);
        used+=n;
    }
    *(char *)cb_ptr(dst+used,1)=0;
    va_end(args);
    return (int)used;
}

uint32_t psx_strlen(uint32_t str) { return strlen(guest_string(str)); }

/* Ending diagnostics have one integer field each. Route them to stderr. */
int psx_FntPrint(uint32_t format, ...)
{
    va_list args;
    va_start(args, format);
    uint32_t buffer = cb_stack_push(512);
    int length = psx_sprintf(buffer, format, va_arg(args, int));
    va_end(args);
    fputs(guest_string(buffer), stderr);
    cb_stack_pop(buffer);
    return length;
}

uint32_t psx_memcpy(uint32_t dst,uint32_t src,uint32_t n)
{
    if (n) memmove(cb_ptr(dst,n),cb_ptr(src,n),n);
    return dst;
}
uint32_t psx_memset(uint32_t dst,uint32_t value,uint32_t n)
{
    if (n) memset(cb_ptr(dst,n),value,n);
    return dst;
}
uint32_t psx_memset_800449E8(uint32_t dst,uint32_t value,uint32_t n) { return psx_memset(dst,value,n); }
uint32_t psx_bzero(uint32_t dst,uint32_t n) { return psx_memset(dst,0,n); }
uint32_t psx_strcpy(uint32_t dst,uint32_t src) { return psx_memcpy(dst,src,strlen(guest_string(src))+1); }
uint32_t psx_strcat(uint32_t dst,uint32_t src)
{
    psx_strcpy(dst+strlen(guest_string(dst)),src);
    return dst;
}
#define PACKET_ADAPTER(name,type) void psx_##name(uint32_t p) { name(cb_ptr(p,sizeof(type))); }
PACKET_ADAPTER(SetPolyFT4,POLY_FT4)
PACKET_ADAPTER(SetPolyGT4,POLY_GT4)
PACKET_ADAPTER(SetPolyFT3,POLY_FT3)
PACKET_ADAPTER(SetPolyGT3,POLY_GT3)
PACKET_ADAPTER(SetPolyF3,POLY_F3)
PACKET_ADAPTER(SetPolyG3,POLY_G3)
PACKET_ADAPTER(SetTile,TILE)
