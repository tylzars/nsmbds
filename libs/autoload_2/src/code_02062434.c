#include "code_02062434.h"

typedef struct Unk02062434 {
    /* 00 */ u32 mUnk_00;
    /* 04 */ u32 mUnk_04;
    /* 08 */ u32 mUnk_08;
    /* 0c */ u32 mUnk_0c;
} Unk02062434;

// non-matching: sub sp, sp, #16 with repeated str r1, [sp] / str r1, [sp, #4] / str r1, [sp, #8] / str r1, [sp, #12] stores, not mov r2, #0, mov r3, #0, mov ip, #0 and stm r0, {r1, r2, r3, ip} repeated; size 0x90 vs 0x94
void GXi_NopClearFifo128_(void *a) {
    Unk02062434 z = {0};
    Unk02062434 *p = (Unk02062434 *) a;
    u32 *b;
    enum { K0 } c;
    z.mUnk_00 = 0;
    z.mUnk_04 = 0;
    z.mUnk_08 = 0;
    z.mUnk_0c = 0;
    z.mUnk_00 = 0;
    z.mUnk_04 = 0;
    z.mUnk_08 = 0;
    z.mUnk_0c = 0;
    z.mUnk_00 = 0;
    z.mUnk_04 = 0;
    z.mUnk_08 = 0;
    z.mUnk_0c = 0;
    z.mUnk_00 = 0;
    z.mUnk_04 = 0;
    z.mUnk_08 = 0;
    z.mUnk_0c = 0;
    b = (u32 *) (&z);
    b[0] = 0;
    b[1] = 0;
    b[2] = 0;
    b[3] = 0;
    z.mUnk_00 = 0;
    p = &z;
    p->mUnk_04 = 0;
    z.mUnk_08 = 0;
    c = (s8) 0;
    c = (u8) c;
    z.mUnk_0c = (s16) c;
    *p = z;
    *p = z;
    *p = z;
    *p = z;
    *p = z;
    *p = z;
    *p = z;
    *p = z;
    *p = z;
    *p = z;
    *p = z;
    *p = z;
    *p = z;
    *p = z;
    *p = z;
    *p = z;
    *p = z;
    *p = z;
    *p = z;
    *p = z;
    *p = z;
    *p = z;
    *p = z;
    *p = z;
    *p = z;
    *p = z;
    *p = z;
    *p = z;
    *p = z;
    *p = z;
    *p = z;
    *p = z;
}
