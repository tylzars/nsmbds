#include "ov054/code_0216511c_ov054.h"
#include "ov054/unk_types.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

void UnkStruct_021702c8::func_ov054_0216511c() {
    mUnk_40c.mUnk_08 = mUnk_5c.mUnk_08 + mUnk_430;
    if (mUnk_480 != 0) {
        mUnk_480 -= 1;
        return;
    }
    s32 v1 = data_02085a7c;
    if (data_ov000_020cace0[v1] == 2 && mUnk_42c != 0) {
        BOOL v2 = data_02085a84 != 0;
        s32 v3;
        if (v2) {
            s32 v4 = data_ov000_020cad94[1];
            s32 v5 = data_ov000_020cad94[0];
            v3 = v5 < v4 ? -v4 : -v5;
        } else {
            v3 = -data_ov000_020cad94[v1];
        }
        s32 v7 = v3 - data_ov000_020cad8c[v1];
        if (data_ov000_020cacd4[v1] >= 2) {
            if (data_ov000_020cacd4[v1] != 0x7f) {
                if (v7 + 0x10000 < mUnk_40c.mUnk_08) {
                    mUnk_430 = v7 + 0x10000 - mUnk_5c.mUnk_08;
                }
            }
        } else {
            if ((u8) (data_ov000_020ca880 & 8) == 0) {
                if (v7 - 0x50000 > mUnk_40c.mUnk_08) {
                    mUnk_430 = v7 - 0x50000 - mUnk_5c.mUnk_08;
                }
            }
        }
    }
    if ((u8) (data_ov000_020ca880 & 8) == 0 && mUnk_479 != 0) {
        data_ov000_020cadac[v1] = data_ov000_020cae0c[v1];
        data_ov000_020cae0c[v1] = mUnk_40c.mUnk_08 - mUnk_43c;
    }
    mUnk_430 = mUnk_430 + mUnk_42c;
}

BOOL UnkStruct_021702c8::func_ov054_02165290() {
    if (func_v13(0x40, data_0208b720) == 0) {
        return 0;
    }
    func_ov054_02165768();
    data_ov054_0217199c.func_ov054_02166504(&mUnk_3f8, 0);
    s32 v1 = data_02085a7c;
    data_ov000_020cae0c[v1] = -0x1000000;
    data_ov000_020cadac[v1] = -0x1000000;
    mUnk_479 = 0;
    data_ov000_020cace0[(s8) v1] = 3;
    mUnk_434 = 0x1f;
    func_ov054_02165e9c(data_ov054_02170260);
    func_v20();
    func_ov054_02164744();
    func_ov000_0209adb0(2);
    return 1;
}

BOOL UnkStruct_021702c8::func_ov054_02165368() {
    if (func_v13(0x40, data_0208b720) == 0) {
        return 0;
    }
    func_ov054_02165768();
    data_ov054_0217199c.func_ov054_02166504(&mUnk_3f8, 2);
    s32 v1 = data_02085a7c;
    mUnk_43c = 0x8000;
    data_ov000_020cae0c[data_02085a7c] = mUnk_5c.mUnk_08 - mUnk_43c;
    data_ov000_020cadac[data_02085a7c] = mUnk_5c.mUnk_08 - mUnk_43c;
    data_ov000_020cace0[(s8) v1] = 4;
    mUnk_434 = 0x18;
    func_ov054_02165e9c(data_ov054_02170278);
    func_v20();
    func_ov054_02164744();
    func_ov000_0209adb0(2);
    return 1;
}

BOOL UnkStruct_021702c8::func_ov054_02165458() {
    if (func_v13(0x40, data_0208b720) == 0) {
        return 0;
    }
    func_ov054_02165768();
    data_ov054_0217199c.func_ov054_02166504(&mUnk_3f8, 1);
    if (data_ov000_020ca2cc.mUnk_00 != 0) {
        func_ov054_021649c8(0);
    } else {
        func_ov054_021649c8(1);
    }
    mUnk_480 = (mUnk_08 >> 28) & 0xf;
    mUnk_480 = mUnk_480 * 10;
    s32 v1 = data_02085a7c;
    mUnk_43c = 0x3000;
    data_ov000_020cae0c[data_02085a7c] = mUnk_5c.mUnk_08 - mUnk_43c;
    data_ov000_020cadac[data_02085a7c] = mUnk_5c.mUnk_08 - mUnk_43c;
    data_ov000_020cace0[(s8) v1] = 2;
    mUnk_434 = 0x1f;
    func_ov054_02165e9c(data_ov054_02170268);
    func_v20();
    func_ov054_02164744();
    func_ov000_0209adb0(2);
    if (data_02085a1c != 0 && mUnk_42c != 0 && data_ov000_020ca2cc.mUnk_00 == 0) {
        s32 v2 = data_02085a7c;
        mUnk_430 = -(data_ov000_020cad94[v2] + data_ov000_020cad8c[v2]);
        mUnk_430 = mUnk_430 - mUnk_5c.mUnk_08;
    }
    return 1;
}

BOOL UnkStruct_021702c8::func_ov054_0216561c() {
    if (func_v13(0x40, data_0208b720) == 0) {
        return 0;
    }
    func_ov054_02165768();
    data_ov054_0217199c.func_ov054_02166504(&mUnk_3f8, 0);
    u32 v1 = mUnk_08;
    s8 v2 = data_02085a7c;
    mUnk_448 = 0;
    mUnk_44c = 0xbf;
    mUnk_454 = (v1 & 0xff) << 8;
    if ((mUnk_454 & 0x8000) != 0) {
        mUnk_454 = mUnk_454 ^ 0x8000;
        mUnk_454 = -mUnk_454;
    }
    data_ov000_020cace0[v2] = 1;
    BOOL v3 = data_02085a84 != 0;
    if (v3 == 0) {
        ((UnkStruct_020b063c *) data_ov000_020cad40)->func_ov000_020b163c(v2);
    }
    mUnk_434 = (u16) ((v1 >> 16) & 0xff);
    data_ov000_020cacf0 = mUnk_434;
    func_ov054_02165e9c(data_ov054_02170250);
    func_v20();
    func_ov054_02164744();
    func_ov000_0209adb0(2);
    return 1;
}

void UnkStruct_021702c8::func_ov054_02165768() {
    u32 v1 = mUnk_08;
    s8 v2 = data_02085a7c;
    mUnk_5c.mUnk_04 = data_ov000_020caf20[v2].mUnk_00;
    mUnk_40c.mUnk_08 = mUnk_5c.mUnk_08;
    mUnk_40c.mUnk_0c = 0x280000;
    data_ov000_020cae0c[data_02085a7c] = mUnk_40c.mUnk_08;
    data_ov000_020cadac[data_02085a7c] = mUnk_40c.mUnk_08;
    mUnk_479 = 1;
    mUnk_424 = 0;
    mUnk_428 = 0;
    mUnk_43c = 0;
    mUnk_438 = 0;
    mUnk_440 = data_ov000_020cae1c[v2];
    mUnk_444 = 0;
    mUnk_47a = 0;
    mUnk_47e = 0;
    mUnk_480 = 0;
    mUnk_45c = data_ov000_020cae1c[v2];
    if ((v1 & 0xff000000) != 0) {
        func_ov054_021649c8(2);
    } else if (data_ov000_020ca2cc.mUnk_00 != 0) {
        func_ov054_021649c8(0);
    } else {
        func_ov054_021649c8(1);
    }
    mUnk_42c = (v1 & 0xff) << 8;
    if ((mUnk_42c & 0x8000) != 0) {
        mUnk_42c = mUnk_42c ^ 0x8000;
        mUnk_42c = -mUnk_42c;
    }
    mUnk_430 = 0;
    mUnk_3b4 = 1;
    mUnk_f0 = 0x1000;
    mUnk_f4 = 0x1000;
    mUnk_f8 = 0x1000;
    mUnk_458 = (v1 & 0xff00) << 8;
    mUnk_470 = 0;
    mUnk_460 = data_ov000_020ca2cc.mUnk_00;
}

s32 UnkStruct_021702c8::func_v0() {
    if (func_ov000_020a0bf8((s32) this, mUnk_0c) >= 2) {
        return 0;
    }
    mUnk_3e9 = 1;
    mUnk_3e6 = 1;
    switch (mUnk_0c) {
        case 0x116:
            return func_ov054_0216561c();
        case 0x117:
            return func_ov054_02165458();
        case 0x119:
            return func_ov054_02165368();
        case 0x118:
            return func_ov054_02165290();
    }
    return 1;
}

s32 UnkStruct_021702c8::func_v15() {
    void *v1;
    switch (mUnk_0c) {
        case 0x116:
            v1 = func_02009cb4(0x706);
            break;
        case 0x117:
            v1 = func_02009cb4(0x724);
            break;
        case 0x119:
            v1 = func_02009cb4(0x6fa);
            break;
        case 0x118:
            v1 = func_02009cb4(0x725);
            break;
        default:
            v1 = func_02009cb4(0x706);
            break;
    }
    if (v1 == 0) {
        return 0;
    }
    NNSG3dResTex *v2 = NNS_G3dGetTex((NNSG3dResFileHeader *) v1);
    if (v2 == 0) {
        return 0;
    }
    func_02019afc(v2, 0, &mUnk_41c);
    func_02019a88(v2, 0, &mUnk_420);
    mUnk_41c = mUnk_41c & ~0xf0000;
    mUnk_41c = mUnk_41c | 0x10000;
    switch (mUnk_0c) {
        case 0x117:
            if (mUnk_3f8.func_02018bc8((NNSG3dResFileHeader *) func_02009cb4(0x617)) == 0) {
                return 0;
            }
            break;
        case 0x119:
            if (mUnk_3f8.func_02018bc8((NNSG3dResFileHeader *) func_02009cb4(0x4ef)) == 0) {
                return 0;
            }
            break;
        default:
            if (mUnk_3f8.func_02018bc8((NNSG3dResFileHeader *) func_02009cb4(0x5d8)) == 0) {
                return 0;
            }
            break;
    }
    return 1;
}

UnkStruct_021702c8::UnkStruct_021702c8() {
    mUnk_478 = -1;
}

BOOL func_ov054_02165b20(void) {
    func_02009c64(0x6fa, 0);
    func_02009c64(0x4ef, 0);
    return 1;
}

BOOL func_ov054_02165b54(void) {
    func_02009c64(0x725, 0);
    func_02009c64(0x5d8, 0);
    return 1;
}

BOOL func_ov054_02165b88(void) {
    func_02009c64(0x724, 0);
    func_02009c64(0x617, 0);
    return 1;
}

BOOL func_ov054_02165bbc(void) {
    func_02009c64(0x706, 0);
    func_02009c64(0x5d8, 0);
    return 1;
}

void UnkStruct_021702c8::func_ov054_02165bf0() {
    UnkStruct_02039208 v1;
    const void *v6 = &data_02085b20;
    s32 v2 = data_02085a7c;
    if (mUnk_434 == 0) {
        return;
    }
    s32 v5 = mUnk_40c.mUnk_0c;
    s32 v3 = mUnk_440 - 0x1000;
    s32 v4 = mUnk_40c.mUnk_08;
    v1.mUnk_08 = v4;
    v1.mUnk_04 = v3;
    v1.mUnk_0c = v5;
    v1.mUnk_08 += 0x2000;
    if (mUnk_40c.mUnk_08 < -0x50000 - (data_ov000_020cad94[v2] + data_ov000_020cad8c[v2])) {
        return;
    }
    G3_LoadMtx43(v6);
    data_ov054_0217199c.func_ov054_02166264(&v1, mUnk_434);
}

// non-matching: regs, order: ldr ip, [pc, #248] and str r4, [ip] vs ldr r1, [pc, #240] and str r4, [r1]; mov r2, #524288 and str r2,
// [r0] twice in a row vs mov ip, #524288 with lsl r1, r5, #8 between the two str ip, [r0]; v6 in r2 vs r4 and v7 in r1
// vs r3; 49 words differ (first +0x6c)
void UnkStruct_021702c8::func_ov054_02165cb8() {
    s32 v1 = data_02085a7c;
    const void *v8 = &data_02085b20;
    if (mUnk_434 == 0) {
        return;
    }
    s32 v2 = -data_ov000_020cad94[v1];
    s32 v3 = v2 - data_ov000_020cad8c[v1];
    if (mUnk_40c.mUnk_08 < v3) {
        return;
    }
    if (mUnk_40c.mUnk_08 - 0x40000 > v2) {
        return;
    }
    s32 v5 = (mUnk_440 - 0x1000 + mUnk_444) & 0x1ff000;
    s32 v4 = mUnk_440 - 0x1000;
    G3_LoadMtx43(v8);
    reg_G3_MTX_TRANS = v4;
    reg_G3_MTX_TRANS = mUnk_40c.mUnk_08;
    reg_G3_MTX_TRANS = mUnk_40c.mUnk_0c;
    reg_G3_MTX_SCALE = 0x80000;
    reg_G3_MTX_SCALE = 0x80000;
    u16 v6 = v5 << 8 >> 16;
    u16 v7 = (v5 + 0x181000) << 8 >> 16;
    reg_G3_MTX_SCALE = 0x1000;
    reg_G3_DIF_AMB = 0xffff;
    reg_G3_SPE_EMI = 0;
    reg_G3_POLYGON_ATTR = 0x1f0080;
    reg_G3_TEXIMAGE_PARAM = mUnk_41c;
    reg_G3_TEXPLTT_BASE = mUnk_420;
    reg_G3_BEGIN_VTXS = 1;
    reg_G3_TEXCOORD = v6;
    reg_G3_VTX_10 = 0;
    reg_G3_TEXCOORD = v6 | 0x4000000;
    reg_G3_VTX_XY = 0xf8000000;
    reg_G3_TEXCOORD = v7 | 0x4000000;
    reg_G3_VTX_XY = 0xf8003020;
    reg_G3_TEXCOORD = v7;
    reg_G3_VTX_XY = 0x3020;
    reg_G3_END_VTXS = 0;
}

void UnkStruct_021702c8::func_ov054_02165e68() {
    (this->*mUnk_400)();
}

BOOL UnkStruct_021702c8::func_ov054_02165e9c(Unk021702c8Fn a) {
    mUnk_400 = a;
    return 1;
}

UnkStruct_021702c8 *func_ov054_02165ebc(void) {
    return new UnkStruct_021702c8;
}

UnkStruct_021702c8 *func_ov054_02165ee8(void) {
    return new UnkStruct_021702c8;
}

UnkStruct_021702c8 *func_ov054_02165f14(void) {
    return new UnkStruct_021702c8;
}

UnkStruct_021702c8 *func_ov054_02165f40(void) {
    return new UnkStruct_021702c8;
}
