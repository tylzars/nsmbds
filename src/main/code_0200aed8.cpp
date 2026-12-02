#include "main/code_0200aed8.h"

UnkStruct_020391e8 func_0200b2ac(s32 b, s32 c, s16 d) {
    UnkStruct_020391e8 a;
    s32 i = (u16) d >> 4;
    s32 s = data_02080304[i * 2];
    s32 t = data_02080304[i * 2 + 1];

    a.mUnk_04 = (s32) (((s64) b * t + 0x800) >> 12) - (s32) (((s64) c * s + 0x800) >> 12);
    a.mUnk_08 = (s32) (((s64) b * s + 0x800) >> 12) + (s32) (((s64) c * t + 0x800) >> 12);
    return a;
}

UnkStruct_020391e8 func_0200b288(Unk0200ace4 *b, s16 c) {
    return func_0200b2ac(b->mUnk_04, b->mUnk_08, c);
}

void func_0200b26c(s32 *a, s32 *b) {
    s32 i;

    for (i = 0; i < 9; i++) {
        b[i] = a[i];
    }
}

// non-matching: push {r4, r5, r6, r7, lr} and sub sp, sp, #4 at entry, add sp, sp, #4 before each return,
// and the compares loaded with `ldr r1, [r6, #8]` in other registers,
// not push {r4, r5, r6, r7, r8, r9, lr} and sub sp, sp, #36 with add sp, sp, #36 before each return; size 0x174 vs 0x168
BOOL func_0200b104(Unk0200ace4 *a, Unk0200ace4 *b, s8 c, s32 d) {
    u8 k = 0;
    if (!(data_ov000_020ca8d0 & 0x1000) && func_0200b0f0(d) != 0x27) {
        UnkStruct_02039208 o(b->mUnk_08 + 0x50000, 0, 0);
        u32 m = data_02085aa4;
        s32 l = data_ov000_020cae1c[c];
        UnkStruct_02039208 u((a->mUnk_04 + b->mUnk_00 - o.x) & m, 0, 0);
        u32 e = m + 1;
        u.x -= e;
        s32 h = data_ov000_020cada4[c] + o.x * 2;
        if ((u32) (((u32) o.x << 1) + (u.x - l)) <= (u32) h) {
            k++;
        }
        u.x &= m;
        if ((u32) (((u32) o.x << 1) + (u.x - l)) <= (u32) h) {
            k++;
        }
        if ((u32) (u.x - (l + e) + ((u32) o.x << 1)) <= (u32) h) {
            k++;
        }
        if ((u32) (u.x - (l - e) + ((u32) o.x << 1)) <= (u32) h) {
            k++;
        }
        if (k == 0) {
            return 1;
        }
    }
    s32 r;
    if ((u8) (data_0208b168[0]->mUnk_02 & 8)) {
        r = b->mUnk_0c + 0xc0000;
    } else {
        r = b->mUnk_0c + 0x100000;
    }
    s32 q = a->mUnk_08 + b->mUnk_04;
    UnkStruct_02039208 o2(0, r, 0);
    UnkStruct_02039208 v(0, -(q + o2.y + data_ov000_020cad94[c]), 0);
    return (u32) (v.y + o2.y * 2) > (u32) (data_ov000_020cad8c[c] + o2.y * 2);
}

u16 func_0200b0f0(s32 a) {
    return data_ov000_020cae98[a];
}

// non-matching: same size, frame (sub sp, sp, #36) and push; 28 words differ from +0xc to +0x7c: data_ov000_020ca8d0 is
// loaded at +0x2c into r2, not at +0x40 into ip; the data_ov000_020cad94 pool word at +0x20 into ip, not at +0x4c into r5;
// no add r6, r5 of 0x50000 right after ldr r5, [r1, #8]; the sums before the first compare use other registers
BOOL func_0200b000(Unk0200ace4 *a, Unk0200ace4 *b, s8 c, s32 d) {
    s32 r;
    u32 f = data_ov000_020ca8d0;
    if ((u8) (data_0208b168[0]->mUnk_02 & 8)) {
        r = b->mUnk_0c + 0xc0000;
    } else {
        r = b->mUnk_0c + 0x100000;
    }
    UnkStruct_02039208 o((b->mUnk_08 + 0x50000), r, 0);
    UnkStruct_02039208 u(a->mUnk_04 + b->mUnk_00 - o.x - data_ov000_020cae1c[c], -(a->mUnk_08 + b->mUnk_04 + o.y + data_ov000_020cad94[c]), 0);
    if (!(f & 0x1000) && func_0200b0f0(d) != 0x27) {
        if ((u32) (u.x + o.x * 2) > (u32) (data_ov000_020cada4[c] + o.x * 2)) {
            return 1;
        }
    }
    return (u32) (u.y + o.y * 2) > (u32) (data_ov000_020cad8c[c] + o.y * 2);
}

BOOL func_0200aed8(Unk0200ace4 *a, Unk0200ace4 *b, s32 c) {
    BOOL r;
    BOOL s;

    if (func_020202a0() < 2) {
        if ((u8) (data_0208b168[0]->mUnk_02 & 0x20)) {
            return func_0200b104(a, b, data_02085a7c, c);
        }
        return func_0200b000(a, b, data_02085a7c, c);
    }
    if ((u8) (data_0208b168[0]->mUnk_02 & 0x20)) {
        r = func_0200b104(a, b, 0, c);
        s = func_0200b104(a, b, 1, c);
    } else {
        r = func_0200b000(a, b, 0, c);
        s = func_0200b000(a, b, 1, c);
    }
    if (r != 0 && s != 0) {
        return 1;
    }
    return 0;
}
