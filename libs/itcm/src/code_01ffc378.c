#include "code_01ffc378.h"

// non-matching: order: a counted loop of ldr r2, [r0, #n] / str r2, [r1, #n] with mov r3, #0, cmp r3, #4 and add r0, r0, #16 / add r1, r1, #12,
// not four unrolled ldm r0!, {r2, r3, ip} each followed by add r0, r0, #4 and stmia r1!, {r2, r3, ip}; same size
void func_01ffc3a4(const MtxFx44 *a, MtxFx43 *b) {
    const s32 *s = (const s32 *) a;
    s32 *d = (s32 *) b;
    s32 i;
    for (i = 0; i < 4; i++) {
        d[0] = s[0];
        d[1] = s[1];
        d[2] = s[2];
        d += 3;
        s += 4;
    }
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
