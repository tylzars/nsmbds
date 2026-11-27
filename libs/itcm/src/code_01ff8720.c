#include "code_01ff8720.h"
#include "code_01ffc3d8.h"
#include "code_01ffc808.h"

// non-matching: pop {r4-fp, lr} then bx lr, not pop {r4-fp, pc}; ldrsh r0, [r9, #34], ldr r5, [r9, #24] and smull r2, r1, r5, r0 with lsr r7, r2, #12,
// not ldrsh r5, [r9, #34], ldr r3, [r9, #24], smull r2, r1, r3, r5 and lsr r6, r2, #12;
// add r2, r6, r7 and mul r0, r6, r0, not add r2, r7, r6 and mul r0, r7, r0; size 0x118 vs 0x114
void func_01ff8acc(Unk01ff8720 *a, Unk01ff8768 *b) {
    s32 c;
    s32 d;
    s32 e;
    s32 f;
    s32 g;
    s32 h;
    s32 i;
    s32 j;
    s32 k;
    s32 l;

    g = b->mUnk_2c << 12;
    h = b->mUnk_2e << 12;
    FX_DivAsync(h, g);
    i = b->mUnk_22;
    j = b->mUnk_18;
    k = b->mUnk_20;
    l = b->mUnk_1c;
    c = (s32) (((s64) j * i) >> 12);
    d = (s32) (((s64) j * k) >> 12);
    e = (s32) (((s64) l * k) >> 12);
    f = (s32) (((s64) l * i) >> 12);
    a->mUnk_0 = c;
    a->mUnk_14 = f;
    a->mUnk_4 = (-e * FX_GetDivResult()) >> 12;
    FX_DivAsync(g, h);
    a->mUnk_30 = (b->mUnk_2c * (b->mUnk_18 - (d + c)) << 3) - b->mUnk_2c * (s32) (((s64) b->mUnk_18 * b->mUnk_24) >> 8);
    a->mUnk_34 = b->mUnk_2e * (e - f - b->mUnk_1c + 0x2000) * 8 + b->mUnk_2e * (s32) (((s64) b->mUnk_1c * b->mUnk_28) >> 8);
    a->mUnk_10 = (d * FX_GetDivResult()) >> 12;
}

// non-matching: pop {r4-fp, lr} then bx lr, not pop {r4-fp, pc}; ldrsh r0, [r9, #34], ldr r5, [r9, #24] and smull r2, r1, r5, r0 with lsr r7, r2, #12,
// not ldrsh r5, [r9, #34], ldr r3, [r9, #24], smull r2, r1, r3, r5 and lsr r6, r2, #12;
// add r0, r6, r7 and mul r0, r6, r0, not add r0, r7, r6 and mul r0, r7, r0; size 0xec vs 0xe8
void func_01ff89e4(Unk01ff8720 *a, Unk01ff8768 *b) {
    s32 c;
    s32 d;
    s32 e;
    s32 f;
    s32 g;
    s32 h;
    s32 i;
    s32 j;
    s32 k;
    s32 l;

    g = b->mUnk_2c << 12;
    h = b->mUnk_2e << 12;
    FX_DivAsync(h, g);
    i = b->mUnk_22;
    j = b->mUnk_18;
    k = b->mUnk_20;
    l = b->mUnk_1c;
    c = (s32) (((s64) j * i) >> 12);
    d = (s32) (((s64) j * k) >> 12);
    e = (s32) (((s64) l * k) >> 12);
    f = (s32) (((s64) l * i) >> 12);
    a->mUnk_0 = c;
    a->mUnk_14 = f;
    a->mUnk_4 = (-e * FX_GetDivResult()) >> 12;
    FX_DivAsync(g, h);
    a->mUnk_30 = b->mUnk_2c * (b->mUnk_18 - (d + c)) << 3;
    a->mUnk_34 = b->mUnk_2e * (e - f - b->mUnk_1c + 0x2000) << 3;
    a->mUnk_10 = (d * FX_GetDivResult()) >> 12;
}

// non-matching: pop {r4-r7, lr} then bx lr, not pop {r4-r7, pc}; rsb r0, r0, #4096, not rsb r0, r0, #0 then add r0, r0, #4096; 19 words differ
void func_01ff8924(Unk01ff8720 *a, Unk01ff8768 *b) {
    s32 c;
    s32 d;
    s32 e;
    s32 f;
    s32 g;

    f = b->mUnk_2c << 12;
    g = b->mUnk_2e << 12;
    FX_DivAsync(g, f);
    a->mUnk_0 = b->mUnk_22;
    a->mUnk_14 = b->mUnk_22;
    a->mUnk_4 = (-b->mUnk_20 * FX_GetDivResult()) >> 12;
    FX_DivAsync(f, g);
    a->mUnk_30 = b->mUnk_2c * (0x1000 - (b->mUnk_20 + b->mUnk_22)) << 3;
    a->mUnk_34 = b->mUnk_2e * (b->mUnk_20 - b->mUnk_22 + 0x1000) << 3;
    a->mUnk_10 = (b->mUnk_20 * FX_GetDivResult()) >> 12;
}

// non-matching: 0x2000 minus a doubled value is rsb 0 then add, not one rsb with the constant (one instruction less)
void func_01ff88e0(Unk01ff8720 *a, Unk01ff8768 *b) {
    s32 c;

    a->mUnk_0 = b->mUnk_18;
    a->mUnk_14 = b->mUnk_1c;
    a->mUnk_4 = 0;
    a->mUnk_30 = 0;
    c = -(b->mUnk_1c * 2);
    a->mUnk_34 = b->mUnk_2e * (c + 0x2000) << 3;
    a->mUnk_10 = 0;
}

void func_01ff88bc(Unk01ff8720 *a) {
    a->mUnk_0 = 0x1000;
    a->mUnk_4 = 0;
    a->mUnk_10 = 0;
    a->mUnk_14 = 0x1000;
    a->mUnk_30 = 0;
    a->mUnk_34 = 0;
}

// non-matching: pop {r4-r7, lr} then bx lr, not pop {r4-r7, pc}; rsb r1, r1, #4096, not rsb r1, r1, #0 then add r1, r1, #4096; 24 words differ
void func_01ff87e4(Unk01ff8720 *a, Unk01ff8768 *b) {
    s32 c;
    s32 d;

    c = b->mUnk_2c << 12;
    d = b->mUnk_2e << 12;
    FX_DivAsync(d, c);
    a->mUnk_0 = b->mUnk_22;
    a->mUnk_14 = b->mUnk_22;
    a->mUnk_4 = (-b->mUnk_20 * FX_GetDivResult()) >> 12;
    FX_DivAsync(c, d);
    a->mUnk_30 = (b->mUnk_2c * (0x1000 - (b->mUnk_20 + b->mUnk_22)) << 3) - (b->mUnk_24 * b->mUnk_2c << 4);
    a->mUnk_34 = (b->mUnk_2e * (b->mUnk_20 - b->mUnk_22 + 0x1000) << 3) + (b->mUnk_28 * b->mUnk_2e << 4);
    a->mUnk_10 = (b->mUnk_20 * FX_GetDivResult()) >> 12;
}

// non-matching: pop {r4, lr} then bx lr, not pop {r4, pc}; ldr r3, [r1, #40], lsl lr, r4, #1, smull ip, r3, r4, r3 and rsb r1, lr, #8192,
// not ldr ip, [r1, #40], lsl r3, r4, #1, smull lr, ip, r4, ip, rsb r4, r3, #0 and add r1, r4, #8192; 14 words differ
void func_01ff8768(Unk01ff8720 *a, Unk01ff8768 *b) {
    s32 c;

    a->mUnk_0 = b->mUnk_18;
    a->mUnk_14 = b->mUnk_1c;
    a->mUnk_4 = 0;
    c = (s32) (((s64) b->mUnk_18 * b->mUnk_24) >> 8);
    a->mUnk_30 = b->mUnk_2c * -c;
    a->mUnk_34 = b->mUnk_2e * (s32) (((s64) b->mUnk_1c * b->mUnk_28) >> 8) + (b->mUnk_2e * (-(b->mUnk_1c * 2) + 0x2000) << 3);
    a->mUnk_10 = 0;
}

void func_01ff8720(Unk01ff8720 *a, Unk01ff8768 *b) {
    a->mUnk_0 = 0x1000;
    a->mUnk_14 = 0x1000;
    a->mUnk_4 = 0;
    a->mUnk_30 = -(b->mUnk_24 * b->mUnk_2c) << 4;
    a->mUnk_34 = b->mUnk_28 * b->mUnk_2e << 4;
    a->mUnk_10 = 0;
}
