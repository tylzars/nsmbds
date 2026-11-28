#include "code_01ffbbe0.h"

// non-matching: single ldr r3, [r0, #4] / str r3, [r1, #4] pairs with str ip, [r1, #12] and str r2, [r1, #60],
// not four ldm r0!, {r2, r3, r4} with stmia r1!, {r2, r3, r4, ip} between stmfd sp!, {r4} and ldmfd sp!, {r4}; size 0x7c vs 0x34
void func_01ffbc08(const MtxFx43 *a, MtxFx44 *b) {
    b->mRows[0].x = a->mRows[0].x;
    b->mRows[0].y = a->mRows[0].y;
    b->mRows[0].z = a->mRows[0].z;
    b->mRows[0].wComponent = 0;
    b->mRows[1].x = a->mRows[1].x;
    b->mRows[1].y = a->mRows[1].y;
    b->mRows[1].z = a->mRows[1].z;
    b->mRows[1].wComponent = 0;
    b->mRows[2].x = a->mRows[2].x;
    b->mRows[2].y = a->mRows[2].y;
    b->mRows[2].z = a->mRows[2].z;
    b->mRows[2].wComponent = 0;
    b->mRows[3].x = a->mRows[3].x;
    b->mRows[3].y = a->mRows[3].y;
    b->mRows[3].z = a->mRows[3].z;
    b->mRows[3].wComponent = 0x1000;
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
