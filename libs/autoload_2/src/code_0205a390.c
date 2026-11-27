#include "code_0205a390.h"

// non-matching: push {r4, r5, lr}, pointer advanced by add r3, r3, #16 with ldr r1, [r3] and the index in r0, not push {r4, r5, r6, r7, lr}, offset advanced by
// add r1, r1, #16 with ldr r5, [r6, r1], add r7, r6, r1 and the index in r4 copied by moveq r0, r4; size 0x148 vs 0x154
s32 func_0205a390(Unk0205a390 *a, Unk0205a390K *b) {
    if (a->mUnk_01 < 16) {
        u32 i;
        u32 w0 = b->mUnk_00;
        u32 w1 = b->mUnk_04;
        u32 w2 = b->mUnk_08;
        u32 w3 = b->mUnk_0c;
        Unk0205a390E *e = (Unk0205a390E *)((u8 *)a + a->mUnk_06);
        Unk0205a390K *k = (Unk0205a390K *)((u8 *)e + e->mUnk_02);

        u32 o = 0;

        for (i = 0; i < a->mUnk_01; i++, o += 16) {
            Unk0205a390K *p = (Unk0205a390K *)((u8 *)k + o);

            if (p->mUnk_00 == w0 && p->mUnk_04 == w1 && p->mUnk_08 == w2 && p->mUnk_0c == w3) {
                return i;
            }
        }
    } else {
        Unk0205a390N *t = a->mUnk_08;
        Unk0205a390N *p;
        Unk0205a390N *q;

        if (t[0].mUnk_01 != 0) {
            p = t;
            q = &t[t[0].mUnk_01];
            while (p->mUnk_00 > q->mUnk_00) {
                u32 bit = ((u32 *)b)[q->mUnk_00 >> 5] >> (q->mUnk_00 & 31) & 1;
                p = q;
                q = &t[(&p->mUnk_01)[bit]];
            }
            {
                Unk0205a390E *e = (Unk0205a390E *)((u8 *)a + a->mUnk_06);
                Unk0205a390K *k = (Unk0205a390K *)((u8 *)e + e->mUnk_02);
                u32 i = q->mUnk_03;

                if (k[i].mUnk_00 == b->mUnk_00 && k[i].mUnk_04 == b->mUnk_04 && k[i].mUnk_08 == b->mUnk_08 && k[i].mUnk_0c == b->mUnk_0c) {
                    return i;
                }
            }
        }
    }
    return -1;
}

// non-matching: push {r4, r5, r6, lr}, pointer advanced by add ip, ip, #16 with ldr r0, [ip] and the index in r6,
// not push {r4, r5, r6, r7, lr} with sub sp, sp, #4, offset advanced by add r1, r1, #16 with ldr r5, [r6, r1] and the index in r4;
// ldrheq r1, [r3] and mlaeq r0, r1, r6, r0, not ldrh r1, [r0, r2] and mla r0, r1, r4, r0 after bne; size 0x14c vs 0x170
void *func_0205a4e4(Unk0205a390 *a, Unk0205a390K *b) {
    if (a->mUnk_01 < 16) {
        u32 i;
        u32 w0 = b->mUnk_00;
        u32 w1 = b->mUnk_04;
        u32 w2 = b->mUnk_08;
        u32 w3 = b->mUnk_0c;
        Unk0205a390E *e = (Unk0205a390E *)((u8 *)a + a->mUnk_06);
        Unk0205a390K *k = (Unk0205a390K *)((u8 *)e + e->mUnk_02);

        u32 o = 0;

        for (i = 0; i < a->mUnk_01; i++, o += 16) {
            Unk0205a390K *p = (Unk0205a390K *)((u8 *)k + o);

            if (p->mUnk_00 == w0 && p->mUnk_04 == w1 && p->mUnk_08 == w2 && p->mUnk_0c == w3) {
                e = (Unk0205a390E *)((u8 *)a + a->mUnk_06);
                return (u8 *)e + 4 + e->mUnk_00 * i;
            }
        }
    } else {
        Unk0205a390N *t = a->mUnk_08;
        Unk0205a390N *p;
        Unk0205a390N *q;

        if (t[0].mUnk_01 != 0) {
            p = t;
            q = &t[t[0].mUnk_01];
            while (p->mUnk_00 > q->mUnk_00) {
                u32 bit = ((u32 *)b)[q->mUnk_00 >> 5] >> (q->mUnk_00 & 31) & 1;
                p = q;
                q = &t[(&p->mUnk_01)[bit]];
            }
            {
                Unk0205a390E *e = (Unk0205a390E *)((u8 *)a + a->mUnk_06);
                Unk0205a390K *k = (Unk0205a390K *)((u8 *)e + e->mUnk_02);
                u32 i = q->mUnk_03;

                if (k[i].mUnk_00 == b->mUnk_00 && k[i].mUnk_04 == b->mUnk_04 && k[i].mUnk_08 == b->mUnk_08 && k[i].mUnk_0c == b->mUnk_0c) {
                    return (u8 *)e + 4 + e->mUnk_00 * i;
                }
            }
        }
    }
    return 0;
}
