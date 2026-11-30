#include "ov106/code_021899e0_ov106.h"
#include "registers.h"
#include "ov000/code_02099b6c.h"
#include "ov000/code_020a3e04.h"
#include "ov000/code_0209dab8.h"
#include "main/code_02003bf8.h"
#include "main/code_02005230.h"
#include "main/code_02006b64.h"
#include "main/code_02009560.h"
#include "main/code_02013c00.h"
#include "main/code_0201da28.h"
#include "code_01ff9010.h"
#include "code_01ffc9dc.h"
#include "code_02061d7c.h"
#include "code_0204430c.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

inline UnkStruct_020391e8::~UnkStruct_020391e8() {}

inline UnkStruct_020986e0::~UnkStruct_020986e0() {}

inline UnkStruct_021256bc::~UnkStruct_021256bc() {}

void UnkStruct_021899e0::func_ov106_021899e0(UnkStruct_02039208 *a, s32 b, s32 c) {
    s32 v1 = a->mUnk_0c;
    s32 v2 = a->mUnk_08;
    s32 v3 = a->mUnk_04;
    reg_G3_MTX_TRANS = v3;
    reg_G3_MTX_TRANS = v2;
    reg_G3_MTX_TRANS = v1;
    func_ov010_020f5f08(c);
    reg_G3_MTX_SCALE = 0x40000;
    reg_G3_MTX_SCALE = b << 6;
    reg_G3_MTX_SCALE = 0x40000;
    func_ov010_020f5ee0();
    reg_G3_POLYGON_ATTR = 0x1f00c0;
    func_ov010_020f5eb4();
    func_ov010_020f5d4c(&mUnk_08);
    reg_G3_BEGIN_VTXS = 1;
    reg_G3_TEXCOORD = 0;
    reg_G3_VTX_16 = 0xffc0;
    reg_G3_VTX_16 = 0;
    reg_G3_TEXCOORD = 0x100000;
    reg_G3_VTX_XY = 0x40ffc0;
    reg_G3_TEXCOORD = 0x100020;
    reg_G3_VTX_XY = 0x400040;
    reg_G3_TEXCOORD = 0x20;
    reg_G3_VTX_XY = 0x40;
    reg_G3_END_VTXS = 0;
}

BOOL UnkStruct_021899e0::func_ov106_02189ae0() {
    return mUnk_00.func_02018bc8((NNSG3dResFileHeader *) func_02009cb4(0x597)) != 0;
}

void func_ov106_02189b10(void) {
    func_02009c64(0x597, 0);
}

UnkStruct_0218ad74::~UnkStruct_0218ad74() {}

BOOL UnkStruct_0218ad74::func_v3() {
    func_ov106_0218a6a8();
    return TRUE;
}

BOOL UnkStruct_0218ad74::func_v9() {
    (this->*mUnk_494)();
    return TRUE;
}

BOOL UnkStruct_0218ad74::func_v20() {
    if (func_ov000_0209adb0(0) != 0) {
        return TRUE;
    }
    func_ov106_0218a80c(0);
    s32 v1 = (s32) (((s64) mUnk_4cc * 0x0a2f98c7 + 0x80000000) >> 32);
    mUnk_4d4 += (v1 << 20) >> 16;
    return TRUE;
}

BOOL UnkStruct_0218ad74::func_ov010_020dae94() {
    func_ov106_0218a7d0();
    if (func_v13(0x40, data_0208b720) == 0) {
        return FALSE;
    }
    if (UnkStruct_021256bc::func_ov010_020dae94() == 0) {
        return FALSE;
    }
    mUnk_f0 = 0x1000;
    mUnk_f4 = 0x1000;
    mUnk_f8 = 0x1000;
    func_ov010_020f5f90(&mUnk_484, &mUnk_484.mUnk_08, 0, 0, 0);
    u32 v1 = mUnk_08;
    s32 v2 = (v1 & 0xf00) >> 8;
    mUnk_4c0 = (v1 & 0xf) << 16;
    s32 v3 = (v2 * 16 - 8) << 12;
    mUnk_4bc = v3;
    mUnk_4c4 = v3 + (((v1 & 0xf0) - 8) << 12);
    mUnk_49c = *(Unk0218ad74Fn *) &data_020848dc;
    s32 v4 = v1 & 0x10000000;
    mUnk_4d0 = v4;
    if (v4 != 0) {
        func_ov106_0218a848(data_ov106_0218ace0, 0);
    } else {
        mUnk_4c8 = mUnk_4bc;
        func_ov106_0218a6e8();
        func_ov106_0218a654();
        func_ov106_0218a848(data_ov106_0218ace8, 0);
    }
    return TRUE;
}

BOOL UnkStruct_0218ad74::func_ov106_02189e60(s32 a) {
    if (mUnk_4d6 == 0) {
        mUnk_4d6++;
        func_ov106_0218a5d4();
    } else if (mUnk_4d6 != -1) {
        if (mUnk_4d0 != 0 && (data_0208af3c & mUnk_334) == 0) {
            func_ov106_0218a848(data_ov106_0218ad10, 0);
        }
    }
    return TRUE;
}

BOOL UnkStruct_0218ad74::func_ov106_02189eec(s32 a) {
    if (mUnk_4d6 == 0) {
        mUnk_4d6++;
        mUnk_4d7 = 16;
        func_ov106_0218a614();
    } else if (mUnk_4d6 == -1) {
        s32 v1 = mUnk_4d8;
        if (v1 >= 0) {
            func_ov000_0209ab90(4, mUnk_4ac.mUnk_04, mUnk_4ac.mUnk_08, v1);
        }
    } else {
        if (mUnk_4d0 != 0 && (data_0208af3c & mUnk_334) == 0) {
            func_ov106_0218a6a8();
            func_ov106_0218a848(data_ov106_0218acf8, 0);
        }
        mUnk_4d7--;
        if (mUnk_4d7 == 0) {
            func_ov106_0218a848(data_ov106_0218acf0, 0);
        }
    }
    return TRUE;
}

// non-matching: regs, order: v1 in r5 vs r6, v6 in r7 vs r5, v8 in r6 vs r7 (add r7, sl, r1 vs add r5, sl, r1; mov r6,
// r5 vs mov r7, r6); add r4, r7, #4 vs add fp, r5, #4; add fp, sl, #1024 vs add r4, sl, #1024; add r0, sl, #96 and str
// r0, [sp] after add r4, r7, #4 vs before add r5, sl, r1; 26 words differ (first +0x1b0)
BOOL UnkStruct_0218ad74::func_ov106_02189fe4(s32 a) {
    if (mUnk_4d6 == 0) {
        mUnk_4d6++;
    } else if (mUnk_4d6 != -1) {
        if (mUnk_4d0 != 0 && (data_0208af3c & mUnk_334) == 0) {
            func_ov106_0218a6a8();
            func_ov106_0218a848(data_ov106_0218ad58, 0);
        } else {
            u32 v1 = func_ov106_0218a590();
            s32 v2 = mUnk_4cc;
            s32 v3 = 0;
            s32 v4;
            switch (v1) {
                case 1:
                    v4 = v2 - 85;
                    break;
                case 2:
                    v4 = v2 + 85;
                    break;
                default:
                    if (v2 < 0) {
                        v4 = v2 + 320;
                        if (v4 > 0) {
                            v4 = v3;
                        }
                    } else {
                        v4 = v2 - 320;
                        if (v4 < 0) {
                            v4 = v3;
                        }
                    }
                    break;
            }
            if (v4 < -0x1800) {
                v4 = -0x1800;
            } else if (v4 > 0x1800) {
                v4 = 0x1800;
            }
            if ((v4 > 0 && v2 < 0) || (v4 < 0 && v2 > 0)) {
                v4 = 0;
            }
            mUnk_4c8 = mUnk_4c8 + v4;
            if (mUnk_4c8 > mUnk_4c4) {
                mUnk_4c8 = mUnk_4c4;
                v3 = v1 & 2;
                v4 = 0;
            } else if (mUnk_4c8 < 0) {
                v4 = 0;
                mUnk_4c8 = v4;
                v3 = v1 & 1;
            }
            if (v4 != 0) {
                UnkStruct_02039208 v5;
                v5.mUnk_04 = mUnk_5c.mUnk_04;
                v5.mUnk_08 = mUnk_5c.mUnk_08;
                v5.mUnk_0c = mUnk_5c.mUnk_0c;
                v5.mUnk_04 = v5.mUnk_04 + (mUnk_4c0 >> 1);
                func_02012314(9, &v5);
            }
            mUnk_4cc = v4;
            func_ov106_0218a654();
            if (v3 != 0) {
                v1 = 0;
                mUnk_4ac.mUnk_04 = v1;
                mUnk_4ac.mUnk_08 = v1;
                mUnk_4ac.mUnk_0c = v1;
                mUnk_4d8 = -1;
                UnkStruct_020e9f24 *v7 = mUnk_4a4;
                UnkStruct_020e9f24 *v10 = v7 + 2;
                UnkStruct_02039208 *v6 = &mUnk_4ac;
                do {
                    for (u32 v8 = v1; v8 < 2; v8++) {
                        if (v7->func_ov010_020e9f38(v8) != 0) {
                            UnkStruct_02039208 *v9 = v7->func_ov010_020e9f24();
                            if (v9 != 0) {
                                mUnk_4ac.mUnk_04 = v9->mUnk_04;
                                mUnk_4ac.mUnk_08 = v9->mUnk_08;
                                mUnk_4ac.mUnk_0c = v9->mUnk_0c;
                                VEC_Subtract((Vec3 *) (Unk02039208A *) v6, (Vec3 *) &mUnk_5c.mUnk_04,
                                             (Vec3 *) (Unk02039208A *) v6);
                            }
                            mUnk_4d8 = v8;
                            break;
                        }
                    }
                    if (mUnk_4d8 >= 0) {
                        break;
                    }
                    v7++;
                } while (v7 < v10);
                func_ov106_0218a848(data_ov106_0218ad08, 0);
            } else if (mUnk_4cc == 0 && v1 == 0) {
                func_ov106_0218a848(data_ov106_0218ad00, 0);
            }
        }
    }
    return TRUE;
}

BOOL UnkStruct_0218ad74::func_ov106_0218a2c4(s32 a) {
    if (mUnk_4d6 == 0) {
        mUnk_4d6++;
        mUnk_4d7 = 4;
    } else if (mUnk_4d6 != -1) {
        if (mUnk_4d0 != 0 && (data_0208af3c & mUnk_334) == 0) {
            func_ov106_0218a6a8();
            func_ov106_0218a848(data_ov106_0218ad28, 0);
        } else {
            func_ov106_0218a654();
            if (func_ov106_0218a590() != 0) {
                mUnk_4d7--;
                if (mUnk_4d7 == 0) {
                    func_ov106_0218a848(data_ov106_0218ad20, 0);
                }
            } else {
                func_ov106_0218a848(data_ov106_0218ad18, 0);
            }
        }
    }
    return TRUE;
}

BOOL UnkStruct_0218ad74::func_ov106_0218a3c0(s32 a) {
    if (mUnk_4d6 == 0) {
        mUnk_4d6++;
        mUnk_4cc = 0;
        mUnk_494 = data_ov106_0218ad40;
    } else if (mUnk_4d6 != -1) {
        if (mUnk_4d0 != 0 && (data_0208af3c & mUnk_334) == 0) {
            func_ov106_0218a6a8();
            func_ov106_0218a848(data_ov106_0218ad38, 0);
        } else {
            func_ov106_0218a654();
            u32 v1 = func_ov106_0218a590();
            if (v1 != 0) {
                UnkStruct_020e9f24 *v2 = mUnk_4a4 + 2;
                UnkStruct_020e9f24 *v3 = mUnk_4a4;
                do {
                    v2--;
                    if ((v1 & 1) != 0) {
                        v2->func_ov010_020e9fb0();
                    }
                    v1 >>= 1;
                } while (v2 > v3);
                func_ov106_0218a848(data_ov106_0218ad30, 0);
            }
        }
    }
    return TRUE;
}

BOOL UnkStruct_0218ad74::func_ov106_0218a4e4(s32 a) {
    if (mUnk_4d6 == 0) {
        mUnk_4d6++;
        mUnk_494 = data_ov106_0218ad50;
    } else if (mUnk_4d6 != -1) {
        if ((data_0208af3c & mUnk_334) != 0) {
            mUnk_4c8 = mUnk_4bc;
            func_ov106_0218a6e8();
            func_ov106_0218a654();
            func_ov106_0218a848(data_ov106_0218ad48, 0);
        }
    }
    return TRUE;
}

u32 UnkStruct_0218ad74::func_ov106_0218a590() {
    UnkStruct_020e9f24 *v2 = mUnk_4a4;
    UnkStruct_020e9f24 *v3 = v2 + 2;
    u32 v1 = 0;
    for (; v2 < v3; v2++) {
        v1 <<= 1;
        v1 |= v2->func_ov010_020e9f50();
    }
    return v1;
}

void UnkStruct_0218ad74::func_ov106_0218a5d4() {
    UnkStruct_020e9f24 *v1 = mUnk_4a4;
    UnkStruct_020e9f24 *v2 = v1 + 2;
    for (; v1 < v2; v1++) {
        v1->func_ov010_020e9f7c();
    }
}

void UnkStruct_0218ad74::func_ov106_0218a614() {
    UnkStruct_020e9f24 *v1 = mUnk_4a4;
    UnkStruct_020e9f24 *v2 = v1 + 2;
    for (; v1 < v2; v1++) {
        v1->func_ov010_020e9fb0();
    }
}

void UnkStruct_0218ad74::func_ov106_0218a654() {
    mUnk_4a4[0].func_ov010_020e9fd4(mUnk_5c.mUnk_08 - mUnk_4c8 - 0x8000);
    mUnk_4a4[1].func_ov010_020e9fd4(mUnk_4c8 + (mUnk_5c.mUnk_08 - mUnk_4c4) - 0x8000);
}

void UnkStruct_0218ad74::func_ov106_0218a6a8() {
    UnkStruct_020e9f24 *v1 = mUnk_4a4;
    UnkStruct_020e9f24 *v2 = v1 + 2;
    for (; v1 < v2; v1++) {
        v1->func_ov010_020e9fe4();
    }
}

void UnkStruct_0218ad74::func_ov106_0218a6e8() {
    UnkStruct_02039208 v1;
    v1.mUnk_04 = mUnk_5c.mUnk_04;
    v1.mUnk_08 = mUnk_5c.mUnk_08;
    v1.mUnk_0c = mUnk_5c.mUnk_0c;
    UnkStruct_020e9f24 *v2 = mUnk_4a4;
    v1.mUnk_08 = mUnk_5c.mUnk_08;
    v1.mUnk_08 = v1.mUnk_08 - mUnk_4c8;
    v1.mUnk_08 = v1.mUnk_08 - 0x8000;
    v2[0].func_ov010_020ea008((UnkStruct_02126e40 *) func_ov000_020a0b64(0xb0, 3, &v1, 0, 0, 0));
    v1.mUnk_04 = v1.mUnk_04 + mUnk_4c0;
    v1.mUnk_08 = mUnk_4c8 + (mUnk_5c.mUnk_08 - mUnk_4c4);
    v1.mUnk_08 = v1.mUnk_08 - 0x8000;
    v2[1].func_ov010_020ea008((UnkStruct_02126e40 *) func_ov000_020a0b64(0xb0, 3, &v1, 0, 0, 0));
}

void UnkStruct_0218ad74::func_ov106_0218a7d0() {
    UnkStruct_020e9f24 *v1 = mUnk_4a4;
    UnkStruct_020e9f24 *v2 = v1 + 2;
    for (; v1 < v2; v1++) {
        v1->func_ov010_020ea008(0);
    }
}

void UnkStruct_0218ad74::func_ov106_0218a80c(s32 a) {
    (this->*mUnk_49c)(a);
}

BOOL UnkStruct_0218ad74::func_ov106_0218a848(Unk0218ad74Fn a, s32 b) {
    if (mUnk_49c != a) {
        if (mUnk_49c != 0) {
            mUnk_4d6 = -1;
            (this->*mUnk_49c)(b);
        }
        mUnk_49c = a;
        mUnk_4d6 = 0;
        (this->*mUnk_49c)(b);
    }
    return TRUE;
}

// non-matching: regs, order: v1 in r0 vs r1 (ldr r1, [r9, #1216] before ldr r4, [r9, #100] vs after the ldr r2, [r9,
// #1224]); str r3, [ip] vs str r3, [r2]; mov r1, #4096 vs mov r2, #4096 with and ip, ip, r1 vs and r0, r0, r2; add r8,
// r0, #16384 vs add r8, r1, #16384; 31 words differ (first +0x1c)
void UnkStruct_0218ad74::func_ov106_0218a92c() {
    func_ov106_0218aad8();
    func_01ff9010();
    G3_LoadMtx43(&data_02085b20);
    s32 v1 = mUnk_5c.mUnk_04;
    s32 v8 = v1 + 0x4000;
    s32 v6 = v1 + mUnk_4c0;
    s32 v3 = mUnk_4c8 + (mUnk_5c.mUnk_08 - mUnk_4c4);
    s32 v5 = mUnk_5c.mUnk_0c;
    s32 v2 = mUnk_5c.mUnk_08;
    s32 v4 = -(mUnk_4c8 + 0x4000);
    reg_G3_MTX_PUSH = 0;
    {
        UnkStruct_02039208 v7;
        v7.mUnk_0c = v5 - 0x800;
        v7.mUnk_08 = v2 + 0x4000;
        v7.mUnk_08 = v7.mUnk_08 & -0x1000;
        v7.mUnk_04 = v1;
        v7.mUnk_04 = v7.mUnk_04 & -0x1000;
        mUnk_484.func_ov106_021899e0(&v7, v4 & -0x1000, 0);
    }
    reg_G3_MTX_POP = 1;
    reg_G3_MTX_PUSH = 0;
    {
        UnkStruct_02039208 v9;
        s32 v10 = v2 + 0x4000;
        v9.mUnk_0c = v5 - 0x800;
        s32 v11 = v3 - v10;
        v9.mUnk_08 = v10;
        v9.mUnk_08 = v9.mUnk_08 & -0x1000;
        v9.mUnk_04 = v6;
        v9.mUnk_04 = v9.mUnk_04 & -0x1000;
        mUnk_484.func_ov106_021899e0(&v9, v11 & -0x1000, 0);
    }
    reg_G3_MTX_POP = 1;
    reg_G3_MTX_PUSH = 0;
    {
        UnkStruct_02039208 v12;
        v12.mUnk_0c = v5 - 0x800;
        v12.mUnk_04 = v8;
        v12.mUnk_04 = v12.mUnk_04 & -0x1000;
        v12.mUnk_08 = v2 + 0x8000;
        v12.mUnk_08 = v12.mUnk_08 & -0x1000;
        mUnk_484.func_ov106_021899e0(&v12, ((v6 - 0x4000) - v8) & -0x1000, 0xc000);
    }
    reg_G3_MTX_POP = 1;
}

void UnkStruct_0218ad74::func_ov106_0218aad4() {}

void UnkStruct_0218ad74::func_ov106_0218aad8() {
    UnkStruct_02039208 v1;
    v1.mUnk_04 = mUnk_5c.mUnk_04;
    v1.mUnk_08 = mUnk_5c.mUnk_08;
    v1.mUnk_0c = mUnk_5c.mUnk_0c;
    UnkStruct_02019948 *v2 = &mUnk_3f4;
    v1.mUnk_08 = v1.mUnk_08 + 0x4000;
    v1.mUnk_0c = v1.mUnk_0c - 0x400;
    v1.mUnk_04 = mUnk_5c.mUnk_04 + 0x4000;
    func_02044814(&data_0208b6e8, v1.mUnk_04, v1.mUnk_08, v1.mUnk_0c);
    func_0204485c(&data_0208b6e8, mUnk_4d4);
    v2->mUnk_60 = data_0208b6e8;
    v2->func_v3((Vec3 *) &mUnk_f0);
    v1.mUnk_04 = mUnk_5c.mUnk_04 + mUnk_4c0 - 0x4000;
    func_02044814(&data_0208b6e8, v1.mUnk_04, v1.mUnk_08, v1.mUnk_0c);
    func_0204485c(&data_0208b6e8, mUnk_4d4);
    v2->mUnk_60 = data_0208b6e8;
    v2->func_v3((Vec3 *) &mUnk_f0);
}

BOOL UnkStruct_0218ad74::func_v15() {
    if (mUnk_3f4.func_02019948((NNSG3dResFileHeader *) func_02009cb4(0x5ca), 0, 0) == 0) {
        return FALSE;
    }
    return mUnk_484.func_ov106_02189ae0();
}

BOOL func_ov106_0218ac38(void) {
    func_02009c64(0x5ca, 0);
    func_ov106_02189b10();
    func_ov010_020e9a54();
    return func_ov010_020daecc();
}

UnkStruct_0218ad74 *func_ov106_0218ac64(void) {
    return new UnkStruct_0218ad74();
}
