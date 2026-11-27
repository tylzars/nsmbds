#include "code_01ffb720.h"

// non-matching: push {r4, lr} with two ldm r4!, {r0, r1, r2, r3} / stmia ip!, {r0, r1, r2, r3} copies, ldr r1, [r4] with str r1, [ip]
// and str r0, [lr, #36] to [lr, #44], not three ldm r0!, {r2, r3, ip} / stmia r1!, {r2, r3, ip} pairs and mov r2, #0 with str r2, [r1] to [r1, #8];
// size 0x40 vs 0x2c
void func_01ffb720(const MtxFx33 *a, MtxFx43 *b) {
    b->mAxes = *a;
    b->mRows[3].x = 0;
    b->mRows[3].y = 0;
    b->mRows[3].z = 0;
}
