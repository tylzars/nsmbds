#include "ov020/code_0213288c_ov020.h"

inline UnkStruct_020986e0::~UnkStruct_020986e0() {}

inline UnkStruct_02039208::UnkStruct_02039208() {}

inline UnkStruct_021256bc::~UnkStruct_021256bc() {}

inline UnkStruct_021257d0::~UnkStruct_021257d0() {}

inline UnkStruct_020030e8::~UnkStruct_020030e8() {}

inline UnkStruct_020030d8::~UnkStruct_020030d8() {}

// non-matching: data_ov020_02132f34 in r6 and p in r1 stored at +0x38, not data_ov020_02132f34 in r1 and p in r8; ldr
// r3, [r6, r7, lsl #3] at +0x4c and orr r8, r3, r2, lsl #28 at +0x64 come before the ldrb at +0x74, not ldr r0, [r1,
// r7, lsl #3] and orr sl, r0, r2, lsl #28 after the ldrb at +0x6c; 37 words differ (first +0x18)
BOOL UnkStruct_02133308::func_ov020_0213288c() {
    s32 g = 0;
    mUnk_11d = 0;
    mUnk_3b4 = 1;
    u32 a = mUnk_08;
    u32 b = (a & 0x10000000) >> 28;
    u32 c = (a & 0x30000) >> 16;
    mUnk_3fa = b;
    const Unk02132f34 *p = &data_ov020_02132f34[c];
    mUnk_3f4 = p;
    mUnk_3f8 = 0x80;
    UnkStruct_02039208 v1;
    v1.mUnk_04 = mUnk_5c.mUnk_04;
    v1.mUnk_08 = mUnk_5c.mUnk_08;
    v1.mUnk_0c = mUnk_5c.mUnk_0c;
    const Unk02132f54 *d = &data_ov020_02132f54[p->mUnk_04];
    s32 e = d->mUnk_08 << 7;
    s32 f = d->mUnk_0c << 7;
    for (; g < 4; g++) {
        func_ov000_020a0b64(0xb2, data_ov020_02132f34[c].mUnk_00 | (b << 28), &v1, 0, 0, 0);
        v1.mUnk_04 = v1.mUnk_04 + e;
        v1.mUnk_08 = v1.mUnk_08 + f;
    }
    return TRUE;
}

UnkStruct_02133308 *func_ov020_02132984() {
    return new UnkStruct_02133308;
}

// non-matching: D1 has ldr r1, [pc, #116] at +0x14 and ldr r0, [pc, #80] at +0x4c reading two pool words, not one; D0
// has ldr r1, [pc, #124] and ldr r0, [pc, #88] at the same offsets; size 0xa8 vs 0xa4 (D1) and 0xb0 vs 0xac (D0)
UnkStruct_02133428::~UnkStruct_02133428() {}

BOOL UnkStruct_02133428::func_v3() {
    mUnk_430.func_0201c01c();
    return TRUE;
}

// non-matching: the pool word at +0xec is _ZN18UnkStruct_02039208D1Ev, not _ZN18UnkStruct_02003080D1Ev; 1 word differs
BOOL UnkStruct_02133428::func_v9() {
    static UnkStruct_02039208 v1(0, 0, 0);
    func_01ff9010();
    UnkStruct_02039208 v2;
    v2.mUnk_04 = mUnk_5c.mUnk_04;
    v2.mUnk_08 = mUnk_5c.mUnk_08;
    v2.mUnk_0c = mUnk_5c.mUnk_0c;
    func_ov000_020a04c0(&v2, 0, 1);
    v2.mUnk_04 = v2.mUnk_04 & -0x1000;
    v2.mUnk_08 = v2.mUnk_08 & -0x1000;
    G3_LoadMtx43(&data_02085b20);
    mUnk_3f4.func_ov010_020daf10(&v2, &v1, 0x40000, 0);
    return TRUE;
}

BOOL UnkStruct_02133428::func_v20() {
    if (mUnk_4a0 == 0) {
        if (func_ov000_0209adb0(0)) {
            return TRUE;
        }
    }
    func_ov000_020a08a4();
    func_ov000_020a0a70();
    mUnk_430.func_v2();
    if (mUnk_d4 > 0) {
        s32 a = 0x7fffffff;
        u32 b = func_02020280();
        for (s32 c = 0; c < 2; c++) {
            if (b & 1) {
                s32 d = data_ov000_020cad74[c];
                if (d < a) {
                    a = d;
                }
            }
            b = b >> 1;
        }
        a = -a;
        if (mUnk_5c.mUnk_08 >= a + 0x20000) {
            func_0204d08c((Unk0204ccec *) this);
            return TRUE;
        }
    }
    Unk0200ace4 v1;
    v1.mUnk_00 = mUnk_384.mUnk_04 << 12;
    v1.mUnk_04 = mUnk_384.mUnk_08 << 12;
    v1.mUnk_08 = 0x20000;
    v1.mUnk_0c = 0x8000;
    if (func_ov000_0209ae88(&mUnk_5c, &v1, mUnk_2be)) {
        func_0204d08c((Unk0204ccec *) this);
    }
    return TRUE;
}

BOOL UnkStruct_02133428::func_ov020_02132d24() {
    if (func_ov010_020db45c(this) == 0) {
        return FALSE;
    }
    u32 a = mUnk_08;
    mUnk_4a0 = (a & 0x10000000) >> 28;
    const Unk02132f54 *b = &data_ov020_02132f54[a & 3];
    mUnk_5c.mUnk_04 = mUnk_5c.mUnk_04 + b->mUnk_00;
    mUnk_5c.mUnk_08 = mUnk_5c.mUnk_08 + b->mUnk_04;
    mUnk_3f4.func_ov010_020db118(0);
    mUnk_36c.mUnk_04 = 0x40;
    mUnk_36c.mUnk_08 = 0x180;
    mUnk_384.mUnk_04 = 0x20;
    mUnk_384.mUnk_08 = -8;
    mUnk_378.mUnk_04 = 0x40;
    mUnk_378.mUnk_08 = 0x10;
    mUnk_430.func_0201bd60((Unk0201a834A *) this, 0, 0, 0, 0x44000, -0x4000, 0, 0, 0);
    mUnk_430.func_0201c080();
    s32 c = b->mUnk_0c;
    s32 d = b->mUnk_08;
    mUnk_d0 = d;
    mUnk_d4 = c;
    mUnk_d8 = 0;
    c = b->mUnk_0c;
    d = b->mUnk_08;
    mUnk_e0 = d;
    mUnk_e4 = c;
    mUnk_e8 = 0;
    mUnk_bc = 0;
    return TRUE;
}

UnkStruct_02133428 *func_ov020_02132e38() {
    return new UnkStruct_02133428;
}

Unk021331e8Fn data_ov020_02133550 = &UnkStruct_021331e8::func_ov020_0213203c;
Unk021331e8Fn data_ov020_02133548 = &UnkStruct_021331e8::func_ov020_02131f7c;
Unk021331e8Fn data_ov020_02133540 = &UnkStruct_021331e8::func_ov020_02131c54;
