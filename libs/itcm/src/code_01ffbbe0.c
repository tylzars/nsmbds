#include "code_01ffbbe0.h"

// non-matching: size: a counted loop of ldr r3, [r0, #n] / str r3, [r1, #n] with str r2, [r1, #12], a pointer compare and a trailing str r0, [r1, #-4],
// not four ldm r0!, {r2, r3, r4} with stmia r1!, {r2, r3, r4, ip} between stmfd sp!, {r4} and ldmfd sp!, {r4}; size 0x40 vs 0x34
void func_01ffbc08(const MtxFx43 *a, MtxFx44 *b) {
    const s32 *s = (const s32 *) a;
    s32 *d = (s32 *) b;
    s32 *e = d + 16;
    s32 w = 0;
    do {
        d[0] = s[0];
        d[1] = s[1];
        d[2] = s[2];
        d[3] = w;
        d += 4;
        s += 3;
    } while (d < e);
    d[-1] = 0x1000;
}

// non-matching: str r0, [r0, #8] and str r1, [r0] through str r1, [r0, #44] after mov r1, #0, not mov r2, #4096 @ 0x1000, mov r3, #0 and six stmia r0!, {r2, r3} / {r1, r3} pairs; size 0x38 vs 0x28
void func_01ffbbe0(MtxFx43 *a) {
    u32 b;
    u8 c;
    c = (s16) 0x1000;
    a->mRows[0].z = b;
    a->mRows[0].x = c;
    a->mRows[0].y = 0;
    b = (u32) 0;
    a->mRows[1].x = 0;
    a->mRows[1].y = (s8) 0x1000;
    a->mRows[1].z = 0;
    a->mRows[2].x = 0;
    a->mRows[2].y = 0;
    a->mRows[2].z = (u8) ((u16) 0x1000);
    a->mRows[3].x = 0;
    a->mRows[3].y = 0;
    a->mRows[3].z = 0;
}
