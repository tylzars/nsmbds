#include "code_02062f5c.h"

extern u32 data_02085714;
extern u32 data_02094264;

extern s32 func_01ffc9c0(s32 a, s32 b);
extern s32 FX_GetDivResult(void);
extern s64 FX_GetDivResultFx64c(void);
extern void MI_WaitDma(u32 a);
extern void func_020612c0(u32 a);

void func_0206314c(void) {
    if (data_02085714 != -1) {
        MI_WaitDma(data_02085714);
    }
    func_020612c0(data_02094264);
    data_02094264 = 0;
}

// non-matching: smull r9, r7, r3, r2 with add r2, r3, r8 after it and umull r8, r7, r0, lr, not add ip, r3, r8 and umull r7, lr, r0, ip before
// smull r3, r2, sl, r3; str r3, [r4] and str r0, [r4] with zero in r1, not str r7, [r4] and str r2, [r4] with zero in r0; 33 words differ
void func_02062f5c(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, MtxFx44 *h) {
    vu32 *o;
    s64 n;
    s64 m;
    s32 l;
    s32 k;
    s32 j;
    s32 i;

    i = func_01ffc9c0(b, a);
    if (f != 0x1000) {
        i = i * f / 0x1000;
    }
    reg_CP_DIV_NUMER = (u64) (u32) i << 32;
    reg_CP_DIV_DENOM = (u32) c;
    if (g != 0) {
        reg_G3_MTX_MODE = 0;
        o = &reg_G3_MTX_LOAD_4x4;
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
    reg_CP_DIV_NUMER = 0x100000000000ULL;
    reg_CP_DIV_DENOM = (u32) (d - e);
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
    n = ((s64) (d * 2) * e + 0x800) >> 12;
    l = (m * (s32) n + 0x80000000) >> 32;
    k = (m * (e + d) + 0x80000000) >> 32;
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
