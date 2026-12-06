#include "code_02062f5c.h"
#include "code_02060f04.h"

#include "autoload_3/data_02094248.h"
#include "autoload_3/data_02094264.h"
#include "code_02062530.h"
#include "code_0205803c.h"

extern s32 FX_Div(s32 a, s32 b);
extern s32 FX_GetDivResult(void);
extern s64 FX_GetDivResultFx64c(void);
extern void MI_WaitDma(u32 a);

void GXS_EndLoadBGExtPltt(void) {
    if (data_02085714 != -1) {
        MI_WaitDma(data_02085714);
    }
    GX_SetBankForSubBGExtPltt(sSubBGExtPltt);
    sSubBGExtPltt = 0;
}

void func_02062f5c(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, MtxFx44 *h) {
    vu32 *o;
    s64 n;
    s64 m;
    s32 l;
    s32 k;
    s32 j;
    s32 i;
    i = FX_Div(b, a);
    if (f != 0x1000) {
        i = i * f / 0x1000;
    }
    *((vu64 *) 0x04000290) = (u64) ((u32) i) << 32;
    *((vu64 *) 0x04000298) = (u32) c;
    if (g != 0) {
        *((vu32 *) 0x04000440) = 0;
        o = &(*((vu32 *) 0x04000458));
    }
    if (h != 0) {
        h->mRows[0].y = 0;
        h->mRows[0].z = 0;
        h->mRows[0].wComponent = 0;
        h->mRows[1].x = 0;
        h->mRows[1].z = 0;
        h->mRows[1].wComponent = 0;
        h->mRows[2].x = 0;
        h->mRows[2].y = 0;
        h->mRows[2].wComponent = -f;
        h->mRows[3].x = 0;
        h->mRows[3].y = 0;
        h->mRows[3].wComponent = 0;
    }
    j = FX_GetDivResult();
    *((vu64 *) 0x04000290) = 0x100000000000ULL;
    *((vu64 *) 0x04000298) = (u32) (d - e);
    if (g != 0) {
        *o = j;
        *o = 0;
        *o = 0;
        *o = 0;
        *o = 0;
        *o = i;
        *o = 0;
        *o = 0;
        *o = 0;
        *o = 0;
    }
    if (h != 0) {
        h->mRows[0].x = j;
        h->mRows[1].y = i;
    }
    m = FX_GetDivResultFx64c();
    if (f != 0x1000) {
        m = m * f / 0x1000;
    }
    n = (s64) (d << 1) * e + 0x800 >> 12;
    k = m * (e + d) + 0x80000000 >> 32;
    l = m * (s32) n + 0x80000000 >> 32;
    if (g != 0) {
        *o = k;
        *o = -f;
        *o = 0;
        *o = 0;
        *o = l;
        *o = 0;
    }
    if (h != 0) {
        h->mRows[2].z = k;
        h->mRows[3].z = l;
    }
}
