#include "ov127/code_02099c38_ov127.h"
#include "ov127/code_020986e0_ov127.h"

void func_ov127_02099c38(Unk0200bed4A *a, s32 b, s32 c, void *d) {
    do {
        func_ov127_02099c7c(a, b, c, d);
    } while ((a++)->mUnk_06 != 0xffff);
}

// non-matching: `ldr r4, [r7]` at +0xc and `str r4, [sp, #8]` at +0x14, not `ldr lr, [r7]` at +0x14 and
// `str lr, [sp, #8]` at +0x28; `ldr r0, [pc, #144]` after `mov r7, r0`, not `ldr r4, [pc, #152]` before it;
// 8 words differ (first +0x8)
void func_ov127_02099c7c(Unk0200bed4A *a, s32 b, s32 c, void *d) {
    Unk0200bed4B o;
    o = *(Unk0200bed4B *) a;
    if (data_ov127_020b6f50 != 0 && data_ov127_020b6f50->func_v27() == 2) {
        o.t = (((Unk0200bed4B *) a)->t - 0x200) & 0x3ff;
    }
    func_ov127_02099984(&o, b, c, 0, -1, d);
}

s32 func_ov127_02099d2c(Unk0200bed4A *a, Unk0200bed4A *b, s32 c) {
    s32 n = 1;
    s32 i;
    Unk0200bed4B *p = (Unk0200bed4B *) b;
    for (i = 0; i < 16; i++) {
        b[i].mUnk_00 = a->mUnk_00;
        b[i].mUnk_04 = a->mUnk_04;
        p->t = (((Unk0200bed4B *) a)->t + c) & 0x3ff;
        if (a->mUnk_06 == 0xffff) {
            break;
        }
        if (i == 15) {
            b[i].mUnk_06 = 0xffff;
            break;
        }
        a++;
        n++;
        p++;
    }
    return n;
}

void func_ov127_02099dc8(void *a, s32 b, s32 c, s32 d, s32 e) {
    if (data_ov127_020b6f50 == 0) {
        return;
    }
    func_ov130_021262dc(a, b, c, d, e);
}

void func_ov127_02099dfc(void *a, s32 b, s32 c, s32 d, s32 e, void *f) {
    if (data_ov127_020b6f50 == 0) {
        return;
    }
    func_ov130_02126780(1, a, b, c, d, e, f);
}

void func_ov127_02099e54(void *a, s32 b, s32 c, void *d) {
    if (data_ov127_020b6f50 == 0) {
        return;
    }
    func_ov130_02126780(1, a, b, c, -1, -1, d);
}

void func_ov127_02099ea8(void *a, s32 b, s32 c, s32 d, s32 e) {
    if (data_ov127_020b6f50 == 0) {
        return;
    }
    func_ov130_02125c28(0, a, b, c, d, e, 0x1000, 0x1000, 0, -1);
}

// non-matching: `ldr r1, [sp, #28]` at +0x30 before `str r2, [sp, #4]`, not after it; 2 words differ (first +0x30)
s32 func_ov127_02099f14(void *a, s32 b, s32 c, s32 d, s32 e, void *f, u16 g) {
    if (data_ov127_020b6f50 == 0) {
        return 0;
    }
    return func_ov130_0212632c(0, a, b, c, d, e, (s32) f, g);
}

void func_ov127_02099f78(void *a, s32 b, s32 c, s32 d, s32 e, void *f) {
    if (data_ov127_020b6f50 == 0) {
        return;
    }
    func_ov130_02126780(0, a, b, c, d, e, f);
}

void func_ov127_02099fd0(void *a, s32 b, s32 c, void *d) {
    if (data_ov127_020b6f50 == 0) {
        return;
    }
    func_ov130_02126780(0, a, b, c, -1, -1, d);
}

void func_ov127_0209a024(void *a, s32 b, s32 c, s32 d, s32 e) {
    if (data_ov127_020b6f50 == 0) {
        return;
    }
    func_ov130_02125c28(0, a, b, c + 0xc0 + data_ov127_020b6f54, d, e, 0x1000, 0x1000, 0, -1);
    func_ov130_021262dc(a, b, c, d, e);
}

s32 func_ov127_0209a0c0(void *a, s32 b, s32 c, s32 d, s32 e, void *f, u16 g) {
    if (data_ov127_020b6f50 == 0) {
        return 0;
    }
    if (c >= -0x100 - data_ov127_020b6f54 && c < -data_ov127_020b6f54) {
        return func_ov130_0212632c(0, a, b, c + 0xc0 + data_ov127_020b6f54, d, e, (s32) f, g);
    }
    if (c >= -0x40 && c < 0xc0) {
        return func_ov130_0212632c(1, a, b, c, d, e, (s32) f, g);
    }
    return 0;
}

void func_ov127_0209a1a8(void *a, s32 b, s32 c, s32 d, s32 e, void *f) {
    if (data_ov127_020b6f50 == 0) {
        return;
    }
    func_ov130_02126780(0, a, b, c + 0xc0 + data_ov127_020b6f54, d, e, f);
    func_ov130_02126780(1, a, b, c, d, e, f);
}

void func_ov127_0209a240(void *a, s32 b, s32 c, s32 d, void *e) {
    if (data_ov127_020b6f50 == 0) {
        return;
    }
    func_ov130_02126780(0, a, b, c + 0xc0 + data_ov127_020b6f54, d, -1, e);
    func_ov130_02126780(1, a, b, c, d, -1, e);
}

void func_ov127_0209a2d8(void *a, s32 b, s32 c, void *d) {
    if (data_ov127_020b6f50 == 0) {
        return;
    }
    func_ov130_02126780(0, a, b, c + 0xc0 + data_ov127_020b6f54, -1, -1, d);
    func_ov130_02126780(1, a, b, c, -1, -1, d);
}

void func_ov127_0209a368(void) {
    func_02023bbc(0, 0);
    func_02023ba8(0, 0);
    func_02023b94(0, 0);
    func_02023b80(0, 0);
    func_02023b6c(0, 0);
    func_02023b58(0, 0);
    func_02023b44(0, 0);
    func_02023b30(0, 0);
}

void func_ov127_0209a3d8(void) {
    func_02024ee0();
}

void func_ov127_0209a3e4(void) {
    s32 i;
    s32 j;
    for (i = 0; i < 6; i++) {
        if (data_ov127_020b7260[i].mUnk_20 != 0x2f && data_ov127_020b7260[i].mUnk_40 == 0) {
            data_ov127_020b7260[i].func_ov127_0209a6dc();
        }
    }
    for (j = 0; j < 6; j++) {
        if (data_ov127_020b7260[j].mUnk_20 != 0x2f && data_ov127_020b7260[j].mUnk_40 != 0) {
            data_ov127_020b7260[j].func_ov127_0209a6dc();
        }
    }
}

void func_ov127_0209a468(void) {
    s32 i;
    for (i = 0; i < 6; i++) {
        if (data_ov127_020b7260[i].mUnk_20 != 0x2f) {
            data_ov127_020b7260[i].func_ov127_0209a748();
        }
    }
}

// non-matching: `add sp, sp, #4` at +0x54 before `strb r2, [r1, r4]`, not after it; 2 words differ (first +0x54)
void func_ov127_0209a4a8(s32 a, s16 b) {
    if (data_ov127_020b6f50->func_v27() == 2) {
        data_ov127_020b6f74[b] = 0;
        return;
    }
    if (a == -1) {
        data_ov127_020b6f74[b] = 0;
        data_ov127_020b6f77[b] = 0;
        return;
    }
    if (a == 0) {
        data_ov127_020b6f77[b] = 0;
    } else {
        data_ov127_020b6f74[b] = 0;
    }
}

// non-matching: `add sp, sp, #4` at +0x54 before `strb r2, [r1, r4]`, not after it; 2 words differ (first +0x54)
void func_ov127_0209a53c(s32 a, s32 b) {
    if (data_ov127_020b6f50->func_v27() == 2) {
        data_ov127_020b6f74[b] = 1;
        return;
    }
    if (a == -1) {
        data_ov127_020b6f74[b] = 1;
        data_ov127_020b6f77[b] = 1;
        return;
    }
    if (a == 0) {
        data_ov127_020b6f77[b] = 1;
    } else {
        data_ov127_020b6f74[b] = 1;
    }
}

BOOL func_ov127_0209a5d0(s32 a, s32 b) {
    if (data_ov127_020b6f50->func_v27() == 2) {
        return data_ov127_020b6f74[b];
    }
    if (a == -1) {
        return data_ov127_020b6f74[b] != 0 || data_ov127_020b6f77[b] != 0;
    }
    if (a == 0) {
        return data_ov127_020b6f77[b];
    }
    return data_ov127_020b6f74[b];
}

void UnkStruct_020b7260::func_ov127_0209a66c() {
    if (mUnk_20 != 1 && mUnk_20 != 2) {
        if (mUnk_44 == 0 || mUnk_40 == 0) {
            func_ov127_0209a4a8(mUnk_1c, mUnk_40);
        } else {
            func_ov127_0209a4a8(mUnk_1c, mUnk_40);
            func_ov127_0209a4a8(mUnk_1c, mUnk_40 + 1);
        }
    }
    mUnk_20 = 0x2f;
}

void UnkStruct_020b7260::func_ov127_0209a6dc() {
    if (mUnk_20 == 0x2f) {
        return;
    }
    if (mUnk_42 == 0) {
        return;
    }
    if (mUnk_08 != 0) {
        (this->*mUnk_08)();
    } else {
        func_ov127_0209bf70();
    }
}

void UnkStruct_020b7260::func_ov127_0209a748() {
    if (mUnk_20 == 0x2f) {
        return;
    }
    if (mUnk_00 != 0) {
        (this->*mUnk_00)();
    }
}
