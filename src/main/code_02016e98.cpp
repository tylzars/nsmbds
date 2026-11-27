#include "main/code_02016e98.h"

void UnkStruct_02017768::func_02017a80() {
    mUnk_a8 = -1;
    mUnk_ac = -1;
}

// non-matching: the data_0203c2c4 pointer is in r5 and the copy of param a into r4 comes before the second word load, where the original keeps the pointer in r4 and copies a after both loads
void UnkStruct_02017768::func_020179a0(s32 *a, u32 b, u32 c) {
    Unk0201596c *p;
    u32 n;

    mUnk_08 = data_0203c2c4;
    func_02017768();
    p = func_0201596c(func_02014a9c(), (b << 5) + 0x6400000, 0x1b, 0xc, mUnk_04, a);
    if (p == NULL) {
        return;
    }
    func_020161d8(p, data_02026734, 0xc);
    n = func_020161b0(p);
    p->mUnk_152 = func_02017740(0x60, n, 3);
    p->mUnk_151 = 3;
    p->mUnk_148 = 1;
    p->pad_14d[0] = 0xb;
    p->pad_14d[1] = 0xb;
    func_020148b4(data_02026734, 0xc, (Unk020148b4B *) mUnk_10, (u16) b, (u16) c, 0);
}

void UnkStruct_02017768::func_0201795c() {
    func_020177c0();
    func_0200d87c(&mUnk_10[0], 0x14, 0x30, 0, 0, 0, NULL, 0, NULL, 0);
}

// non-matching: the original returns early when the first func_0200c600 call returns 0 (the shared declaration is void), and keeps this+0x30 in a register across the call
void UnkStruct_02017768::func_020178c8() {
    func_0200c600(&mUnk_10[0], mUnk_98 + 0x10, mUnk_9c + 0x34, 0x10, 0, 0, NULL, 0, NULL, 0);
    func_0200c600(&mUnk_10[4], mUnk_a0 + 0x10, mUnk_a4 + 0x6c, 0x10, 0, 0, NULL, 0, NULL, 0);
}

// non-matching: the original returns early when the first func_0200d87c call returns 0 (the shared declaration is void), and keeps this+0x38 in a register across the call
void UnkStruct_02017768::func_0201784c() {
    func_0200d87c(&mUnk_10[0], mUnk_98, mUnk_9c, 0, 0, 0, NULL, 0, NULL, 0);
    func_0200d87c(&mUnk_10[5], mUnk_a0, mUnk_a4, 0, 0, 0, NULL, 0, NULL, 0);
}

void UnkStruct_02017768::func_0201780c() {
    func_0200c600(&mUnk_10[0], mUnk_98, mUnk_9c, 0x10, 0, 0, NULL, 0, NULL, 0);
}

void UnkStruct_02017768::func_020177c0() {
    if (mUnk_a8 < 0) {
        return;
    }
    func_0200d87c(&mUnk_90, 0xd8, 0x83, 0, 0, 0, NULL, 0, NULL, 0);
}

void UnkStruct_02017768::func_02017768() {
    Unk02026684 *v1 = (Unk02026684 *) &mUnk_90;
    Unk02026684 *p = (Unk02026684 *) mUnk_10;

    if (p >= v1) {
        return;
    }
    u16 a = data_02026684.mUnk_00;
    u16 b = data_02026684.mUnk_02;
    u16 c = data_02026684.mUnk_04;
    u16 d = data_02026684.mUnk_06;
    do {
        p->mUnk_00 = a;
        p->mUnk_02 = b;
        p->mUnk_04 = c;
        p->mUnk_06 = d;
        p++;
    } while (p < v1);
}

u8 func_02017740(s32 a, s32 b, s32 c) {
    u8 r;
    s32 v = (a - (b << 4) - c * (b - 1)) / 2;
    r = 0;
    if (v > 0) {
        r = v;
    }
    return r;
}

// non-matching: the loop counter and the stored index swap registers (original keeps the counter in lr and the index copy in r6, the e and f arguments in r6 and r4)
void UnkStruct_02017768::func_020175c0(Unk020148b4C *a, s32 b, Unk020148b4B *c, u16 d, u16 e, u16 f) {
    s32 i;
    s32 j;
    Unk020148b4B *p = c;
    for (i = 0; i < b;) {
        j = i;
        i++;
        p->mUnk_00_0 = a->mUnk_02 << 3;
        p->mUnk_00_8 = 0;
        p->mUnk_00_a = 0;
        p->mUnk_00_c = 0;
        p->mUnk_00_d = 0;
        p->mUnk_00_e = (u16)(((s32)a->mUnk_08 >> 14) & 3);
        p->mUnk_02_0 = (u16)(a->mUnk_00 << 3);
        p->mUnk_02_9 = 0;
        p->mUnk_02_e = (u16)(((s32)a->mUnk_08 >> 30) & 3);
        p->mUnk_04_0 = (u16)(d + a->mUnk_04);
        p->mUnk_04_a = f;
        p->mUnk_04_c = e;
        p->mUnk_06 = j;
        a++;
        p++;
    }
    c[b - 1].mUnk_06 = 0xffff;
}

void func_02017560(void) {
    Unk02018114 v;

    func_02018114(&v);
    data_0208adbc = &v;
    func_0201739c();
    func_020051ec();
    func_02012398(0xee, NULL);
    func_02017314();
    data_02039824 = func_02017274;
    func_02005198();
    func_02018104(&v);
}

void func_02017510(void) {
    Unk02018114 v;

    func_02018114(&v);
    data_0208adbc = &v;
    func_0201739c();
    func_02017314();
    data_02039824 = func_02017274;
    func_02005198();
    func_02018104(&v);
}

static inline BOOL func_02017274_inline(void) {
    return SYSTEM_WORK->mWmBootBuf.mBootType == 2;
}

void func_0201739c(void) {
    s32 v;

    reg_GX_DISPCNT &= ~0x1f00;
    reg_GXS_DB_DISPCNT &= ~0x1f00;
    func_0201325c();
    func_02061958(1);
    func_02060d78(1, 0, 0);
    GXS_SetGraphicsMode(0);
    reg_GX_DISPCNT = (reg_GX_DISPCNT & 0xffcfffef) | 0x200010;
    reg_GX_POWCNT |= 0x8000;
    reg_G2_BLDCNT = 0;
    reg_G2S_DB_BLDCNT = 0;
    reg_GX_DISPCNT &= ~0xe000;
    reg_GXS_DB_DISPCNT &= ~0xe000;
    MIi_CpuClear16(0x3def, (void *) (HW_OBJ_PLTT + 0x1c), 2);
    MIi_CpuClear16(0x7fff, (void *) (HW_OBJ_PLTT + 0x1e), 2);
    MIi_CpuClear16(0, (void *) HW_BG_PLTT, 2);
    MIi_CpuClear16(0, (void *) HW_DB_BG_PLTT, 2);
    func_020180c0(data_0208adbc, 2);
    v = func_02017274_inline() ? 0x13 : 0x12;
    func_02017bb0(data_0208adbc, &v);
    func_02014a44();
    func_02011e3c(0);
}

void func_02017314(void) {
    func_0200a594();
    func_02006fac();
    func_02018060(data_0208adbc);
    data_0208b668++;
    func_02005910();
    func_02010094();
    func_020123d8();
    func_02014a30();
    func_02006f6c();
    reg_GX_DISPCNT = (reg_GX_DISPCNT & ~0x1f00) | 0x1000;
    func_0200a594();
    func_02006fac();
    func_02018060(data_0208adbc);
    data_0208b668++;
}

s32 func_02017274(void) {
    func_02010094();
    func_020123d8();
    func_02014a30();
    func_02006f6c();
    func_0200a594();
    func_02006fac();
    func_02018060(data_0208adbc);
    if (!func_02017274_inline()) {
        if (data_02087650[data_02087634].mUnk_00 & 1) {
            func_0200514c(0x10100);
        }
    }
    data_0208b668++;
    return 1;
}

UnkStruct_02017254 *UnkStruct_02017254::func_02017254() {
    func_02015624((UnkStruct_020148b4 *) mUnk_70);
    mUnk_18.UnkStruct_020170ac::~UnkStruct_020170ac();
    return this;
}

void UnkStruct_020171a0::func_02017224() {
    while (!func_020171c4()) {
        func_02017204();
    }
}

void UnkStruct_020171a0::func_02017204() {
    if (mUnk_0c != 0) {
        mUnk_0c--;
        mUnk_00[mUnk_0c] = 0;
    }
}

u32 *UnkStruct_020171a0::func_020171f4() {
    return &mUnk_00[mUnk_0c - 1];
}

void UnkStruct_020171a0::func_020171d8(u32 *a) {
    u32 n = mUnk_0c;
    if (n < 3) {
        mUnk_0c = n + 1;
        mUnk_00[n] = *a;
    }
}

BOOL UnkStruct_020171a0::func_020171c4() {
    return mUnk_0c == 0;
}

void UnkStruct_020171a0::func_020171c0() {
}

void UnkStruct_020171a0::func_020171a0() {
    u32 i;

    mUnk_0c = 0;
    for (i = 0; i < 3; i++) {
        mUnk_00[i] = 0;
    }
}

u32 func_02017190(u32 a) {
    return data_0202665c[a];
}

void func_02017184(void *a, u32 b) {
    func_02017164(a, b);
}

void func_02017164(void *a, u32 b) {
    func_0205731c(a, func_020087f0(b));
}

u32 func_02017134(void *a) {
    u8 b[8];
    u8 *s = (u8 *) a + 4;
    u8 *d = b;

    while (s != a) {
        *d++ = *--s;
    }
    return *(u32 *) b;
}

u32 func_0201712c(void *a) {
    return *(u32 *) a;
}

u16 func_02017124(void *a) {
    return *(u16 *) a;
}

u8 func_0201711c(void *a) {
    return *(u8 *) a;
}

UnkStruct_020170ac::UnkStruct_020170ac() {
    mUnk_04 = -1;
    mUnk_0c = 0;
    mUnk_10 = 0;
    mUnk_54 = 0;
    MI_CpuFill8(&mUnk_08, 0, 4);
    MI_CpuFill8(&mUnk_14, 0, 0x20);
    MI_CpuFill8(mUnk_34, 0, 0x14);
    MI_CpuFill8(mUnk_48, 0, 0xc);
}

UnkStruct_020170ac::~UnkStruct_020170ac() {
}

bool UnkStruct_020170ac::func_02016fd4(void *a, void *b, u32 *c) {
    bool r;

    func_02016f68(b, c);
    r = func_02016e98() & 1;
    if (r) {
        r = r & func_02016dc8();
    }
    if (r) {
        r = r & func_02016d70();
    }
    if (r) {
        r = r & func_02016cd0();
    }
    if (r) {
        r = r & func_02016ca4(a);
    }
    return r;
}

void UnkStruct_020170ac::func_02016f68(void *a, u32 *b) {
    mUnk_04 = *b;
    MI_CpuFill8(&mUnk_08, 0, 4);
    mUnk_0c = 0;
    mUnk_10 = 0;
    MI_CpuFill8(&mUnk_14, 0, 0x20);
    MI_CpuFill8(mUnk_34, 0, 0x14);
    MI_CpuFill8(mUnk_48, 0, 0xc);
    mUnk_54 = a;
}

bool UnkStruct_020170ac::func_02016e98() {
    BOOL a, b, c;

    MI_CpuCopy8(mUnk_54, &mUnk_14, 0x20);
    mUnk_14 = func_02017134(&mUnk_14);
    mUnk_18 = func_02017134(&mUnk_18);
    mUnk_1c = func_0201712c(&mUnk_1c);
    mUnk_20 = func_0201712c(&mUnk_20);
    mUnk_24 = func_0201711c(&mUnk_24);
    mUnk_30 = func_0201712c(&mUnk_30);
    a = mUnk_18 == 0x626d6731;
    b = mUnk_1c != 0;
    c = mUnk_20 == 2;
    if (mUnk_14 == 0x4d455347 && a && b && c) {
        return true;
    }
    return false;
}
