#include "ov127/code_020a2064_ov127.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

static inline s32 func_ov127_020a2064_inline(UnkStruct_02039208D *a) {
    return VEC_Mag(a);
}

static inline void func_ov127_020a2278_inline(UnkStruct_02039208D *a, Vec3 *b) {
    VEC_Add(a, b, a);
}

void UnkStruct_020a04a4::func_ov127_020a2064() {
    s32 a;
    s32 b;
    s32 c;
    mUnk_140.mUnk_06 = 0;
    mUnk_f4.mUnk_04 = mUnk_04;
    mUnk_f4.mUnk_08 = mUnk_08;
    mUnk_f4.mUnk_0c = mUnk_0c;
    mUnk_138 = func_ov127_020a2064_inline((UnkStruct_02039208D *) &mUnk_f4);
    UnkStruct_02039208 v1(mUnk_10, mUnk_1c, 0);
    UnkStruct_02039208 v2(mUnk_14, mUnk_1c, 0);
    UnkStruct_02039208 v3((mUnk_10 + mUnk_14) >> 1, mUnk_18, 0);
    {
        UnkStruct_02039208 t1 =
            ((UnkStruct_02039208(*)(UnkStruct_02039208 *, Vec3 *)) func_02045b90)(&v1, (Vec3 *) &mUnk_e4.mUnk_04);
        a = VEC_Mag((Vec3 *) ((u8 *) &t1 + 4));
    }
    {
        UnkStruct_02039208 t2 =
            ((UnkStruct_02039208(*)(UnkStruct_02039208 *, Vec3 *)) func_02045b90)(&v2, (Vec3 *) &mUnk_e4.mUnk_04);
        b = VEC_Mag((Vec3 *) ((u8 *) &t2 + 4));
    }
    {
        UnkStruct_02039208 t3 =
            ((UnkStruct_02039208(*)(UnkStruct_02039208 *, Vec3 *)) func_02045b90)(&v3, (Vec3 *) &mUnk_e4.mUnk_04);
        c = VEC_Mag((Vec3 *) ((u8 *) &t3 + 4));
    }
    if (c < b && c < a) {
        mUnk_104.mUnk_04 = v3.mUnk_04;
        mUnk_104.mUnk_08 = v3.mUnk_08;
        mUnk_104.mUnk_0c = v3.mUnk_0c;
    } else if (b < a) {
        mUnk_104.mUnk_04 = v2.mUnk_04;
        mUnk_104.mUnk_08 = v2.mUnk_08;
        mUnk_104.mUnk_0c = v2.mUnk_0c;
    } else {
        mUnk_104.mUnk_04 = v1.mUnk_04;
        mUnk_104.mUnk_08 = v1.mUnk_08;
        mUnk_104.mUnk_0c = v1.mUnk_0c;
    }
    {
        UnkStruct_02039208 t4 =
            ((UnkStruct_02039208(*)(UnkStruct_02039208 *, Vec3 *)) func_02045b90)(&mUnk_104, (Vec3 *) &mUnk_e4.mUnk_04);
        mUnk_f4.mUnk_04 = t4.mUnk_04;
        mUnk_f4.mUnk_08 = t4.mUnk_08;
        mUnk_f4.mUnk_0c = t4.mUnk_0c;
    }
    if (func_020458b0((Unk02039208 *) &mUnk_f4) == 0) {
        mUnk_f4.mUnk_04 = mUnk_04;
        mUnk_f4.mUnk_08 = mUnk_08;
        mUnk_f4.mUnk_0c = mUnk_0c;
    } else {
        func_02045abc((Unk02039208 *) &mUnk_f4, mUnk_138);
    }
    mUnk_30 = data_ov127_020b1bb4;
}

void UnkStruct_020a04a4::func_ov127_020a2278() {
    if (mUnk_e4.mUnk_08 < mUnk_24 && mUnk_f4.mUnk_08 < 0) {
        mUnk_f4.mUnk_08 = -mUnk_f4.mUnk_08;
        mUnk_14c = 0;
    } else if (mUnk_e4.mUnk_08 > mUnk_24 + 0x60000 && mUnk_f4.mUnk_08 > 0) {
        mUnk_f4.mUnk_08 = -mUnk_f4.mUnk_08;
        mUnk_14c = 0;
    }
    if (mUnk_e4.mUnk_04 < mUnk_20 - 0x60000 && mUnk_f4.mUnk_04 < 0) {
        mUnk_f4.mUnk_04 = -mUnk_f4.mUnk_04;
        mUnk_14c = 0;
    } else if (mUnk_e4.mUnk_04 > mUnk_20 + 0x60000 && mUnk_f4.mUnk_04 > 0) {
        mUnk_f4.mUnk_04 = -mUnk_f4.mUnk_04;
        mUnk_14c = 0;
    }
    func_ov127_020a2278_inline((UnkStruct_02039208D *) &mUnk_e4, (Vec3 *) &mUnk_f4.mUnk_04);
    if (mUnk_f4.mUnk_04 > 0) {
        func_020433f8(&mUnk_140.mUnk_06, 0x3000, 0x200);
    } else {
        func_020433f8(&mUnk_140.mUnk_06, -0x3000, 0x200);
    }
    func_ov127_020a07ec();
}

void UnkStruct_020a04a4::func_ov127_020a23a0() {
    mUnk_140.mUnk_06 = 0;
    mUnk_f4.mUnk_04 = mUnk_04;
    mUnk_f4.mUnk_08 = mUnk_08;
    mUnk_f4.mUnk_0c = mUnk_0c;
    mUnk_30 = data_ov127_020b1be4;
}

void UnkStruct_020a04a4::func_ov127_020a23e0() {
    if (mUnk_e4.mUnk_08 < mUnk_24 + mUnk_18 && mUnk_f4.mUnk_08 < 0) {
        mUnk_f4.mUnk_08 = -mUnk_f4.mUnk_08;
        mUnk_14c = 0;
    } else if (mUnk_e4.mUnk_08 > mUnk_24 + mUnk_1c && mUnk_f4.mUnk_08 > 0) {
        mUnk_f4.mUnk_08 = -mUnk_f4.mUnk_08;
        mUnk_14c = 0;
    }
    func_ov127_020a2278_inline((UnkStruct_02039208D *) &mUnk_e4, (Vec3 *) &mUnk_f4.mUnk_04);
    func_ov127_020a07ec();
}

void UnkStruct_020a04a4::func_ov127_020a2474() {
    mUnk_f4.mUnk_04 = 0;
    mUnk_f4.mUnk_08 = 0x800;
    mUnk_f4.mUnk_0c = 0;
    mUnk_30 = data_ov127_020b1bdc;
    mUnk_140.mUnk_06 = 0;
}

void UnkStruct_020a04a4::func_ov127_020a24ac() {
    mUnk_14c = mUnk_14c + 0x200;
    mUnk_f4.mUnk_08 = data_02080304[((u16) mUnk_14c >> 4) * 2] >> 3;
    func_ov127_020a2278_inline((UnkStruct_02039208D *) &mUnk_e4, (Vec3 *) &mUnk_f4.mUnk_04);
    if (mUnk_f4.mUnk_04 < 0 && mUnk_e4.mUnk_04 < -0x68000) {
        mUnk_f4.mUnk_04 = -mUnk_f4.mUnk_04;
    } else if (mUnk_f4.mUnk_04 > 0 && mUnk_e4.mUnk_04 > 0x68000) {
        mUnk_f4.mUnk_04 = -mUnk_f4.mUnk_04;
    }
    if (mUnk_f4.mUnk_04 > 0) {
        func_020433f8(&mUnk_140.mUnk_06, 0x3000, 0x200);
    } else {
        func_020433f8(&mUnk_140.mUnk_06, -0x3000, 0x200);
    }
    func_ov127_020a07ec();
}

void UnkStruct_020a04a4::func_ov127_020a2588() {
    mUnk_f4.mUnk_04 = 0x800;
    mUnk_f4.mUnk_08 = 0;
    mUnk_f4.mUnk_0c = 0;
    mUnk_30 = data_ov127_020b1bd4;
}

void UnkStruct_020a04a4::func_ov127_020a25b8() {
    mUnk_14c = mUnk_14c + 0x200;
    mUnk_f4.mUnk_04 = 0;
    mUnk_f4.mUnk_08 = data_02080304[((u16) mUnk_14c >> 4) * 2] >> 3;
    mUnk_e4.mUnk_08 = mUnk_e4.mUnk_08 + mUnk_f4.mUnk_08;
    func_ov127_020a07ec();
}

void UnkStruct_020a04a4::func_ov127_020a2614() {
    mUnk_140.mUnk_06 = 0;
    mUnk_30 = data_ov127_020b1bcc;
}

void UnkStruct_020a04a4::func_ov127_020a263c() {
    mUnk_14c = mUnk_14c + 0x200;
    {
        UnkStruct_02039208 t1 =
            ((UnkStruct_02039208(*)(UnkStruct_02039208 *, Vec3 *)) func_02045b90)(&mUnk_104, (Vec3 *) &mUnk_e4.mUnk_04);
        UnkStruct_02039208 t2 = ((UnkStruct_02039208(*)(UnkStruct_02039208 *, s32)) func_02045b24)(&t1, 0x100);
        mUnk_f4.mUnk_04 = t2.mUnk_04;
        mUnk_f4.mUnk_08 = t2.mUnk_08;
        mUnk_f4.mUnk_0c = t2.mUnk_0c;
    }
    func_ov127_020a2278_inline((UnkStruct_02039208D *) &mUnk_e4, (Vec3 *) &mUnk_f4.mUnk_04);
    if (mUnk_f4.mUnk_04 > 0) {
        func_020433f8(&mUnk_140.mUnk_06, 0x3000, 0x200);
    } else {
        func_020433f8(&mUnk_140.mUnk_06, -0x3000, 0x200);
    }
    if ((mUnk_f4.mUnk_04 < 0 ? -mUnk_f4.mUnk_04 : mUnk_f4.mUnk_04) < 32 &&
        (mUnk_f4.mUnk_08 < 0 ? -mUnk_f4.mUnk_08 : mUnk_f4.mUnk_08) < 32) {
        func_ov127_020a0bf4();
    }
}

// non-matching: the pool word at +0x1d8 holds the address of _ZN18UnkStruct_02039208D1Ev, not
// _ZN18UnkStruct_02003080D1Ev; 1 words differ (first +0x1d8)
void UnkStruct_020a04a4::func_ov127_020a2738() {
    if (mUnk_30 == data_ov127_020b1b94) {
        return;
    }
    if (mUnk_30 == data_ov127_020b1bec) {
        return;
    }
    static UnkStruct_02039208 v1(-0x100000, 0, 0);
    static UnkStruct_02039208 v2(0x100000, 0, 0);
    UnkStruct_02039208 t1;
    if (mUnk_e4.mUnk_04 > 0) {
        UnkStruct_02039208 t2 =
            ((UnkStruct_02039208(*)(UnkStruct_02039208 *, Vec3 *)) func_02045bdc)(&mUnk_e4, (Vec3 *) &v2.mUnk_04);
        mUnk_104.mUnk_04 = t2.mUnk_04;
        mUnk_104.mUnk_08 = t2.mUnk_08;
        mUnk_104.mUnk_0c = t2.mUnk_0c;
    } else {
        UnkStruct_02039208 t3 =
            ((UnkStruct_02039208(*)(UnkStruct_02039208 *, Vec3 *)) func_02045bdc)(&mUnk_e4, (Vec3 *) &v1.mUnk_04);
        mUnk_104.mUnk_04 = t3.mUnk_04;
        mUnk_104.mUnk_08 = t3.mUnk_08;
        mUnk_104.mUnk_0c = t3.mUnk_0c;
    }
    mUnk_124.mUnk_04 = 0x1400;
    mUnk_124.mUnk_08 = 0x1400;
    mUnk_124.mUnk_0c = 0x1400;
    mUnk_30 = data_ov127_020b1bbc;
}

void UnkStruct_020a04a4::func_ov127_020a2930() {
    mUnk_14c = mUnk_14c + 0x200;
    mUnk_f4.mUnk_04 = MUL_FIXED12_ROUNDED(mUnk_20 - mUnk_e4.mUnk_04, 0x100);
    mUnk_f4.mUnk_08 = MUL_FIXED12_ROUNDED(mUnk_24 - mUnk_e4.mUnk_08, 0x100);
    mUnk_f4.mUnk_0c = MUL_FIXED12_ROUNDED(mUnk_28 - mUnk_e4.mUnk_0c, 0x100);
    func_ov127_020a2278_inline((UnkStruct_02039208D *) &mUnk_e4, (Vec3 *) &mUnk_f4.mUnk_04);
    if ((mUnk_f4.mUnk_04 < 0 ? -mUnk_f4.mUnk_04 : mUnk_f4.mUnk_04) < 24 &&
        (mUnk_f4.mUnk_08 < 0 ? -mUnk_f4.mUnk_08 : mUnk_f4.mUnk_08) < 24) {
        mUnk_e4.mUnk_04 = mUnk_20;
        mUnk_e4.mUnk_08 = mUnk_24;
        mUnk_e4.mUnk_0c = mUnk_28;
        switch (mUnk_2c) {
            case 0:
                func_ov127_020a2614();
                break;
            case 1:
                func_ov127_020a2588();
                break;
            case 2:
                func_ov127_020a2474();
                break;
            case 3:
                func_ov127_020a23a0();
                break;
            case 4:
                func_ov127_020a2064();
                break;
            case 5:
                func_ov127_020a1e5c();
                break;
            case 6:
                func_ov127_020a1bbc();
                break;
            case 7:
                func_ov127_020a1878();
                break;
            case 8:
                func_ov127_020a1688();
                break;
            case 9:
                func_ov127_020a154c();
                break;
            case 10:
                func_ov127_020a13c4();
                break;
            default:
                func_ov127_020a2614();
                break;
        }
        func_ov130_02123270(0x151, mUnk_e4.mUnk_04 + 0x80000);
    }
    func_0204354c(&mUnk_14e, 0, 1);
    if (mUnk_14e == 1) {
        func_ov130_02123270(0x151, mUnk_e4.mUnk_04 + 0x80000);
    }
    if (func_ov127_020a2064_inline((UnkStruct_02039208D *) &mUnk_f4) < 0x1000) {
        func_ov127_020a07ec();
    } else {
        func_ov127_020a0560();
    }
}

// non-matching: no ldr r0, [r5, #32] after ble in either arm (str r0, [r5, #232] follows ble); `ldr r1, [pc, #160]`
// after adds r0, r5, #228, not before str r0, [r5, #240]; adds r2, r5, #228 after ldr r0, [r5, #36] in the first arm,
// not before str r0, [r5, #232]; size 0x1cc vs 0x1d4
void UnkStruct_020a04a4::func_ov127_020a2b74(Unk020a710c *a) {
    static UnkStruct_02039208 v1(-0x100000, 0, 0);
    static UnkStruct_02039208 v2(0x100000, 0, 0);
    *(Unk020a710c *) this = *a;
    if (mUnk_20 > 0) {
        mUnk_e4.mUnk_04 = mUnk_20;
        mUnk_e4.mUnk_08 = mUnk_24;
        mUnk_e4.mUnk_0c = mUnk_28;
        func_ov127_020a2278_inline((UnkStruct_02039208D *) &mUnk_e4, (Vec3 *) &v2.mUnk_04);
    } else {
        mUnk_e4.mUnk_04 = mUnk_20;
        mUnk_e4.mUnk_08 = mUnk_24;
        mUnk_e4.mUnk_0c = mUnk_28;
        func_ov127_020a2278_inline((UnkStruct_02039208D *) &mUnk_e4, (Vec3 *) &v1.mUnk_04);
    }
    mUnk_14e = 8;
    mUnk_124.mUnk_04 = 0x1400;
    mUnk_124.mUnk_08 = 0x1400;
    mUnk_124.mUnk_0c = 0x1400;
    mUnk_134 = mUnk_00;
    mUnk_140.mUnk_06 = 0;
    mUnk_13c = 0;
    mUnk_30 = data_ov127_020b1b64;
}

void UnkStruct_020a04a4::func_ov127_020a2d48() {
    mUnk_14c = mUnk_14c + 0x200;
    mUnk_f4.mUnk_04 = MUL_FIXED12_ROUNDED(mUnk_20 - mUnk_e4.mUnk_04, 0x100);
    mUnk_f4.mUnk_08 = MUL_FIXED12_ROUNDED(mUnk_24 - mUnk_e4.mUnk_08, 0x100);
    mUnk_f4.mUnk_0c = MUL_FIXED12_ROUNDED(mUnk_28 - mUnk_e4.mUnk_0c, 0x100);
    func_ov127_020a2278_inline((UnkStruct_02039208D *) &mUnk_e4, (Vec3 *) &mUnk_f4.mUnk_04);
    if ((mUnk_f4.mUnk_04 < 0 ? -mUnk_f4.mUnk_04 : mUnk_f4.mUnk_04) < 16 &&
        (mUnk_f4.mUnk_08 < 0 ? -mUnk_f4.mUnk_08 : mUnk_f4.mUnk_08) < 16) {
        mUnk_e4.mUnk_04 = mUnk_20;
        mUnk_e4.mUnk_08 = mUnk_24;
        mUnk_e4.mUnk_0c = mUnk_28;
        switch (mUnk_2c) {
            case 0:
                func_ov127_020a2614();
                break;
            case 1:
                func_ov127_020a2588();
                break;
            case 2:
                func_ov127_020a2474();
                break;
            case 3:
                func_ov127_020a23a0();
                break;
            case 4:
                func_ov127_020a2064();
                break;
            case 5:
                func_ov127_020a1e5c();
                break;
            case 6:
                func_ov127_020a1bbc();
                break;
            case 7:
                func_ov127_020a1878();
                break;
            case 8:
                func_ov127_020a1688();
                break;
            case 9:
                func_ov127_020a154c();
                break;
            case 10:
                func_ov127_020a13c4();
                break;
            default:
                func_ov127_020a2614();
                break;
        }
    }
    func_0204354c(&mUnk_14e, 0, 1);
    if (mUnk_14e == 1) {
        func_ov130_02123270(0x151, mUnk_e4.mUnk_04 + 0x80000);
    }
}

// non-matching: no ldr r0, [r5, #32] after ble in either arm (str r0, [r5, #232] follows ble); `ldr r1, [pc, #160]`
// after adds r0, r5, #228, not before str r0, [r5, #240]; adds r2, r5, #228 after ldr r0, [r5, #36] in the first arm,
// not before str r0, [r5, #232]; size 0x1cc vs 0x1d4
void UnkStruct_020a04a4::func_ov127_020a2f54(Unk020a710c *a) {
    static UnkStruct_02039208 v1(-0x100000, 0, 0);
    static UnkStruct_02039208 v2(0x100000, 0, 0);
    *(Unk020a710c *) this = *a;
    if (mUnk_20 > 0) {
        mUnk_e4.mUnk_04 = mUnk_20;
        mUnk_e4.mUnk_08 = mUnk_24;
        mUnk_e4.mUnk_0c = mUnk_28;
        func_ov127_020a2278_inline((UnkStruct_02039208D *) &mUnk_e4, (Vec3 *) &v2.mUnk_04);
    } else {
        mUnk_e4.mUnk_04 = mUnk_20;
        mUnk_e4.mUnk_08 = mUnk_24;
        mUnk_e4.mUnk_0c = mUnk_28;
        func_ov127_020a2278_inline((UnkStruct_02039208D *) &mUnk_e4, (Vec3 *) &v1.mUnk_04);
    }
    mUnk_124.mUnk_04 = 0x1400;
    mUnk_124.mUnk_08 = 0x1400;
    mUnk_124.mUnk_0c = 0x1400;
    mUnk_134 = mUnk_00;
    mUnk_140.mUnk_06 = 0;
    mUnk_14e = 8;
    mUnk_13c = 0;
    mUnk_30 = data_ov127_020b1b4c;
}

static inline BOOL func_ov127_020a3128_inline(u16 a, s32 b) {
    return a == b;
}

BOOL UnkStruct_020a04a4::func_ov127_020a3128() {
    u16 c;
    NNSG3dResFileHeader *a = func_ov130_02124a00(&data_ov127_020b8670);
    void *b = func_ov130_021249cc(&data_ov127_020b8668);
    if (!((UnkStruct_ov127_02125378D *) &mUnk_38)->func_ov130_021252a4(a, (Unk0205a70c *) b, 0, 0, 0)) {
        return 0;
    }
    ((UnkStruct_ov127_02125378D *) &mUnk_38)->func_ov130_021251b0((Unk0205a70c *) b, 0, 0, 0x800, 0);
    func_02059f90(mUnk_38.mUnk_58, 2);
    c = data_0208b61c->mUnk_0c;
    if (func_ov127_020a3128_inline(c, 0x15a) || func_ov127_020a3128_inline(c, 360)) {
        func_0205a010(mUnk_38.mUnk_58, 0x63ff);
        func_02059fd0(mUnk_38.mUnk_58, 0x6214);
    }
    func_ov127_020a0adc();
    func_ov127_020a0bf4();
    return 1;
}

UnkStruct_020a04a4::~UnkStruct_020a04a4() {
    func_0204430c(&data_ov127_020b8670);
    func_0204430c(&data_ov127_020b8668);
}

UnkStruct_020a04a4::UnkStruct_020a04a4() {}

void func_ov127_020a32c0(s32 a) {
    s32 b;
    if (a > 0x3000) {
        a = 0x3000;
    }
    b = FX_Sqrt(a);
    data_ov127_020b1c18 = MUL_FIXED12_ROUNDED(b, -0x2400);
    data_ov127_020b1c1c = MUL_FIXED12_ROUNDED(a, 0xe0);
    data_ov127_020b1c0c = MUL_FIXED12_ROUNDED(b, 0x4c00);
    data_ov127_020b1c20 = MUL_FIXED12_ROUNDED(b, 0x200);
    data_ov127_020b1c10 = MUL_FIXED12_ROUNDED(b, 0x180);
    data_ov127_020b1c14 = MUL_FIXED12_ROUNDED(b, 0x5000);
}

void func_ov127_020a3400() {
    s32 i;
    for (i = 0; i < data_ov127_020b8770; i++) {
        data_ov127_020b8778[i].func_ov127_020a39cc();
    }
    func_ov127_020a4bf4();
}

void func_ov127_020a3458() {
    s32 i;
    data_ov127_020b8758 = data_ov127_020b8758 + 0x800;
    for (i = 0; i < data_ov127_020b8770; i++) {
        data_ov127_020b8778[i].func_ov127_020a3b14();
    }
    func_ov127_020a4c24();
}
