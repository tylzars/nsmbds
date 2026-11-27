#include "code_01ffc378.h"

// non-matching: twelve ldr r2, [r0, #n] / str r2, [r1, #n] pairs, not four ldm r0!, {r2, r3, ip} with add r0, r0, #4 and stmia r1!, {r2, r3, ip}; size 0x64 vs 0x34
void func_01ffc3a4(const MtxFx44 *a, MtxFx43 *b) {
    b->mRows[0].x = a->mRows[0].x;
    b->mRows[0].y = a->mRows[0].y;
    b->mRows[0].z = a->mRows[0].z;
    b->mRows[1].x = a->mRows[1].x;
    b->mRows[1].y = a->mRows[1].y;
    b->mRows[1].z = a->mRows[1].z;
    b->mRows[2].x = a->mRows[2].x;
    b->mRows[2].y = a->mRows[2].y;
    b->mRows[2].z = a->mRows[2].z;
    b->mRows[3].x = a->mRows[3].x;
    b->mRows[3].y = a->mRows[3].y;
    b->mRows[3].z = a->mRows[3].z;
}

// non-matching: sixteen str r1, [r0, #n] and str r2, [r0, #n] stores, not seven stmia r0! stores with mov r3, #0 (first stmia r0!, {r2, r3}); size 0x4c vs 0x2c
void func_01ffc378(MtxFx44 *a) {
    a->mRows[0].x = 0x1000;
    a->mRows[0].y = 0;
    a->mRows[0].z = 0;
    a->mRows[0].wComponent = 0;
    a->mRows[1].x = 0;
    a->mRows[1].y = 0x1000;
    a->mRows[1].z = 0;
    a->mRows[1].wComponent = 0;
    a->mRows[2].x = 0;
    a->mRows[2].y = 0;
    a->mRows[2].z = 0x1000;
    a->mRows[2].wComponent = 0;
    a->mRows[3].x = 0;
    a->mRows[3].y = 0;
    a->mRows[3].z = 0;
    a->mRows[3].wComponent = 0x1000;
}
