#include "ov118/code_0218dd28_ov118.h"
#include "main/code_020119e8.h"
#include "registers.h"
#include "ov000/code_020986e0.h"
#include "ov010/code_020cc2e0_ov010.h"
#include "main/code_02005230.h"
#include "main/code_02009560.h"
#include "main/code_0200aed8.h"
#include "main/code_02013c00.h"
#include "main/code_0201da28.h"
#include "code_0204430c.h"
#include "code_01ffef50.h"
#include "autoload_2/code_0204c568.h"
#include "ov118/unk_types.h"
#include "ov010/code_02108bec.h"
#include "main/code_02006b64.h"
#include "code_01ff9010.h"
#include "code_02061d7c.h"
#include "ov011/code_0212b160.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

inline UnkStruct_020030e8::~UnkStruct_020030e8() {}

UnkStruct_0218ff00::~UnkStruct_0218ff00() {}

s32 UnkStruct_0218ff00::func_v0() {
    if (func_v13(0x40, data_0208b720) == 0) {
        return FALSE;
    }
    func_ov118_0218e150(func_ov118_0218e178);
    func_ov118_0218e25c(this);
    mUnk_4f4.mUnk_04 = 0;
    mUnk_4f4.mUnk_06 = 0;
    mUnk_4f4.mUnk_08 = -0x4000;
    mUnk_500.mUnk_04 = 0;
    mUnk_500.mUnk_06 = 0;
    mUnk_500.mUnk_08 = 0;
    mUnk_5c.z = 0xc0000;
    Unk0218ff00A v1 = *(Unk0218ff00A *) &mUnk_08;
    mUnk_5d4 = 1;
    func_ov118_0218e518(0);
    mUnk_5c.x = mUnk_5c.x + 0x8000;
    mUnk_2bd = (u8) v1.mUnk_14 & 1;
    mUnk_9c.mUnk_06 = data_ov118_0218fea8[mUnk_2bd];
    mUnk_9c.mUnk_08 = 0;
    mUnk_484.func_0201bd60(this, 0, 0x1000, 0, 0x8000, -0x8000, 0, 0, (UnkStruct_020030d8 *) &mUnk_ec);
    mUnk_484.func_0201c080();
    mUnk_3b4 = 1;
    mUnk_36c.mUnk_04 = 0x200;
    mUnk_36c.mUnk_08 = 0x200;
    mUnk_378.mUnk_04 = 0x200;
    mUnk_378.mUnk_08 = 0x200;
    return TRUE;
}

s32 UnkStruct_0218ff00::func_v9() {
    UnkStruct_02039208 v1 = mUnk_5c;
    UnkStruct_020391f8 v2 = mUnk_9c;
    func_ov000_020a04c0(&v1, &v2, 1);
    func_02044814(&data_0208b6e8, v1.x, v1.y, v1.z);
    func_020448e0(&data_0208b6e8, v2.mUnk_04, v2.mUnk_06, v2.mUnk_08);
    mUnk_3f4.mUnk_60 = data_0208b6e8;
    mUnk_3f4.func_v3((Vec3 *) &mUnk_ec.x);
    func_ov118_0218e108();
    return TRUE;
}

void UnkStruct_0218ff00::func_ov118_0218e108() {
    MtxFx43 v1;
    mUnk_3f4.func_0201972c(3, &v1);
    Vec3 v2 = data_ov118_0218fb00;
    MTX_MultVec43(&v2, &v1, (Vec3 *) &mUnk_50c.x);
}

void UnkStruct_0218ff00::func_ov118_0218e150(NNSG3dSbcCallBackFunc a) {
    mUnk_3f4.func_02019838(a, 0, 6, 2);
}

void func_ov118_0218e178(NNSG3dRS *a) {
    UnkStruct_0218ff00 *v1 = (UnkStruct_0218ff00 *) a->mRenderObj->mPtrUser;
    if (a->mC[1] == 2) {
        a->mJntAnmResult->mFlag = a->mJntAnmResult->mFlag & ~2;
        func_020446b4(&data_0208b6e8, v1->mUnk_4f4.mUnk_08);
        func_02044888(&data_0208b6e8, v1->mUnk_4f4.mUnk_06);
        func_020448b4(&data_0208b6e8, v1->mUnk_4f4.mUnk_04);
        func_0200b26c((s32 *) &data_0208b6e8, (s32 *) &a->mJntAnmResult->mRot);
    }
    if (a->mC[1] == 3) {
        a->mJntAnmResult->mFlag = a->mJntAnmResult->mFlag & ~2;
        func_020446b4(&data_0208b6e8, v1->mUnk_500.mUnk_08);
        func_02044888(&data_0208b6e8, v1->mUnk_500.mUnk_06);
        func_020448b4(&data_0208b6e8, v1->mUnk_500.mUnk_04);
        func_0200b26c((s32 *) &data_0208b6e8, (s32 *) &a->mJntAnmResult->mRot);
    }
}

void UnkStruct_0218ff00::func_ov118_0218e25c(void *a) {
    mUnk_3f4.mUnk_04.mPtrUser = a;
}

BOOL func_ov118_0218e264(void) {
    func_02009c64(0x608, 0);
    return TRUE;
}

static inline BOOL func_ov118_0218e288_inline(UnkStruct_021284e8 *a) {
    if (a->mUnk_11c == 1) {
        return FALSE;
    }
    return TRUE;
}

UnkStruct_021284e8 *UnkStruct_0218ff00::func_ov118_0218e288(s32 *a) {
    Unk0201b0e8B *v1 = mUnk_484.mUnk_10;
    while (v1 != 0) {
        UnkStruct_021284e8 *v2 = (UnkStruct_021284e8 *) v1->mUnk_04;
        if (func_ov118_0218e288_inline(v2) == 0) {
            if (mUnk_5db == 0) {
                if (a != 0) {
                    *a = v1->mUnk_28;
                }
            } else if (a != 0) {
                UnkStruct_020391e8 v3;
                UnkStruct_02039208 *v5 = &v2->mUnk_5c;
                UnkStruct_02039208 v4 = *v5;
                v3.mUnk_04 = v4.x - mUnk_5c.x;
                v3.mUnk_08 = v4.y - mUnk_5c.y;
                *a = func_02045e10((UnkStruct_020391e8 *) &v3);
            }
            return v2;
        }
        v1 = v1->mUnk_0c;
    }
    return 0;
}

s32 UnkStruct_0218ff00::func_ov118_0218e374(s32 a, s32 b) {
    s16 v1 = b - 0x4000;
    if (v1 >= -0x4000 && v1 <= 0x4000) {
        return (MUL_FIXED12_ROUNDED(a, data_02080304[(((u16) v1) >> 4) * 2 + 1]) >> 7) + 0x1000;
    }
    s16 v3 = b - 0x4000;
    s32 v2 = (MUL_FIXED12_ROUNDED(a, data_02080304[(((u16) v3) >> 4) * 2 + 1]) >> 8) + 0x1000;
    if (v2 < 0x800) {
        v2 = 0x800;
    }
    return v2;
}

void UnkStruct_0218ff00::func_ov118_0218e438() {
    if (mUnk_5c4 != 0) {
        (this->*data_ov118_021901bc[mUnk_5c0])();
        mUnk_5c4 = 0;
    }
    (this->*mUnk_5b8)();
    s32 v1 = mUnk_33d - 1;
    u64 v2 = (u64) 1 << v1;
    if ((data_0208af3c & v2) != 0) {
        data_0208af3c = data_0208af3c & ~v2;
    }
}

void UnkStruct_0218ff00::func_ov118_0218e518(s32 a) {
    mUnk_5c0 = a;
    mUnk_5b8 = data_ov118_0219019c[a];
    mUnk_5c4 = 1;
}

void UnkStruct_0218ff00::func_ov118_0218e544() {
    s32 v1;
    s32 v2;
    BOOL v3 = FALSE;
    if (mUnk_5d0 == 0) {
        UnkStruct_021284e8 *v4 = func_ov118_0218e288(&v1);
        func_ov118_0218e518(3);
        mUnk_484.func_0201c01c();
        if (v4 != 0) {
            if (mUnk_5d4 != 0) {
                mUnk_528 = v4;
                if (mUnk_5db == 0) {
                    if ((mUnk_2bd & 1) == 0) {
                        mUnk_5cc = v1;
                    } else {
                        mUnk_5cc = -(mUnk_484.mUnk_6c + v1);
                    }
                } else if (func_ov000_0209acd4(this, &mUnk_5c) != 0) {
                    mUnk_5cc = v1;
                } else {
                    mUnk_5cc = -v1;
                }
                UnkStruct_02039208 *v5 = &v4->mUnk_5c;
                UnkStruct_020391f8 *v6 = &((UnkStruct_020986e0 *) v4)->mUnk_9c;
                mUnk_52c.x = v5->x;
                mUnk_52c.y = v5->y;
                mUnk_52c.z = v5->z;
                mUnk_53c.mUnk_04 = v6->mUnk_04;
                mUnk_53c.mUnk_06 = v6->mUnk_06;
                mUnk_53c.mUnk_08 = v6->mUnk_08;
                mUnk_5da = 2;
            }
            v3 = TRUE;
        } else {
            mUnk_5da = -1;
        }
    } else if (func_ov118_0218e288(&v2) == 0) {
        mUnk_5d0 = v3;
    }
    if (v3 != 0) {
        mUnk_5d4 = 0;
    } else {
        mUnk_5d4 = 1;
    }
}

void UnkStruct_0218ff00::func_ov118_0218e698() {
    mUnk_5d0 = 0x5a;
}

void UnkStruct_0218ff00::func_ov118_0218e6a8() {
    BOOL v1 = 0;
    u16 v2 = mUnk_5d0;
    if (v2 == 0) {
        UnkStruct_021284e8 *v3 = mUnk_528;
        if (func_ov118_0218e288(0) == v3) {
            if (v3->func_v49() != 1) {
                return;
            }
            mUnk_5d0 = 1;
            mUnk_484.func_0201c01c();
            return;
        }
        if (mUnk_5da < 0) {
            return;
        }
        func_ov118_0218e518(0);
        return;
    }
    if (v2 == 1) {
        mUnk_52c.y = mUnk_50c.y;
        s16 *v4 = &mUnk_500.mUnk_08;
        mUnk_4f4.mUnk_08 = mUnk_4f4.mUnk_08 + 0x100;
        mUnk_500.mUnk_08 -= 0x100;
        if ((u16) mUnk_500.mUnk_08 != 0xfc00) {
            return;
        }
        mUnk_500.mUnk_08 += 0x100;
        mUnk_5d2 = 2;
        mUnk_5d0 = 2;
        return;
    }
    if (v2 == 2) {
        mUnk_52c.y = mUnk_50c.y;
        mUnk_5d2 = mUnk_5d2 - 1;
        if (mUnk_5d2 != 0) {
            return;
        }
        func_02012398(10, &mUnk_5c);
        mUnk_5d0 = 30;
        return;
    }
    if (v2 == 10) {
        mUnk_4f4.mUnk_08 = mUnk_4f4.mUnk_08 - 0x200;
        mUnk_500.mUnk_08 = mUnk_500.mUnk_08 + 0x200;
        if ((u16) mUnk_500.mUnk_08 != 0x100) {
            return;
        }
        mUnk_4f4.mUnk_08 = -0x4000;
        mUnk_500.mUnk_08 = 0;
        func_02012398(10, &mUnk_5c);
        mUnk_5d0 = 30;
        return;
    }
    if (mUnk_5da >= 0) {
        mUnk_53c.mUnk_06 = mUnk_53c.mUnk_06 + data_ov118_0218fafc[mUnk_2bd];
    }
    mUnk_9c.mUnk_06 = mUnk_9c.mUnk_06 + data_ov118_0218fafc[mUnk_2bd];
    mUnk_5d6 = mUnk_5d6 - 1;
    if (mUnk_5d6 == 0) {
        v1 = 1;
    }
    if (v1 != 0) {
        mUnk_2bd = mUnk_2bd ^ 1;
        mUnk_9c.mUnk_06 = data_ov118_0218fea8[mUnk_2bd];
        if (mUnk_5da >= 0) {
            mUnk_528->mUnk_2bd = mUnk_528->mUnk_2bd ^ 1;
            mUnk_528->func_v46();
        }
        if (mUnk_5da == 0) {
            data_ov000_020ca8d0 = data_ov000_020ca8d0 | 4;
            mUnk_11f = mUnk_11f | 4;
            func_ov118_0218e518(2);
        } else {
            func_ov118_0218e518(0);
            mUnk_484.func_0201c080();
        }
    }
    if (mUnk_5d0 == 0) {
        return;
    }
    if (mUnk_5da < 0) {
        return;
    }
    mUnk_52c.y = mUnk_50c.y;
    mUnk_52c.x = mUnk_50c.x;
    mUnk_52c.z = (s32) ((s64) mUnk_5cc * data_02080304[((u16) mUnk_9c.mUnk_06 >> 4) * 2 + 1] + 0x800 >> 12) + 0x100000;
    mUnk_528->func_v47(func_ov118_0218e374(0x20000, mUnk_9c.mUnk_06), &mUnk_53c, &mUnk_52c);
}

void UnkStruct_0218ff00::func_ov118_0218ea2c() {
    if (mUnk_5da >= 0) {
        mUnk_5d0 = 0;
    } else {
        mUnk_484.func_0201c01c();
        mUnk_5d0 = 10;
    }
    mUnk_5d6 = 0x40;
}

void UnkStruct_0218ff00::func_ov118_0218ea78() {
    s32 v1;
    BOOL v2 = FALSE;
    UnkStruct_021284e8 *v3 = func_ov118_0218e288(&v1);
    if (v3 != 0) {
        if (mUnk_5d4 != 0) {
            mUnk_528 = v3;
            data_ov000_020ca8d0 = data_ov000_020ca8d0 | 1;
            mUnk_11f = mUnk_11f & ~4;
            func_ov118_0218e518(1);
            if (mUnk_5db == 0) {
                if ((mUnk_2bd & 1) == 0) {
                    mUnk_5cc = v1;
                } else {
                    mUnk_5cc = -(mUnk_484.mUnk_6c + v1);
                }
            } else if (func_ov000_0209acd4(this, &mUnk_5c) != 0) {
                mUnk_5cc = -v1;
            } else {
                mUnk_5cc = v1;
            }
            UnkStruct_02039208 *v4 = &v3->mUnk_5c;
            UnkStruct_020391f8 *v5 = &((UnkStruct_020986e0 *) v3)->mUnk_9c;
            mUnk_52c.x = v4->x;
            mUnk_52c.y = v4->y;
            mUnk_52c.z = v4->z;
            mUnk_53c.mUnk_04 = v5->mUnk_04;
            mUnk_53c.mUnk_06 = v5->mUnk_06;
            mUnk_53c.mUnk_08 = v5->mUnk_08;
        }
        v2 = TRUE;
    }
    if (v2 != 0) {
        mUnk_5d4 = 0;
    } else {
        mUnk_5d4 = 1;
    }
}

void UnkStruct_0218ff00::func_ov118_0218eb98() {
    mUnk_5da = 0;
}

BOOL UnkStruct_0218ff00::func_v20() {
    func_ov118_0218e438();
    s32 v1 = mUnk_50c.x - mUnk_5c.x;
    s32 v2 = mUnk_50c.y - mUnk_5c.y;
    if (mUnk_5c0 != 3) {
        mUnk_484.func_0201bd60(this, v1, v2, -0x1000, 0x10000, -0x10000, 0, 0, 0);
        mUnk_484.func_0201c080();
        mUnk_484.func_v2();
    } else {
        mUnk_484.func_0201c01c();
    }
    func_ov000_0209adb0(0);
    return TRUE;
}

s32 UnkStruct_0218ff00::func_v3() {
    mUnk_484.func_0201c01c();
    return TRUE;
}

s32 UnkStruct_0218ff00::func_v15() {
    void *v1 = func_02009cb4(0x608);
    return mUnk_3f4.func_02019948((NNSG3dResFileHeader *) v1, 0, 0) != 0;
}

UnkStruct_0201325c *func_ov118_0218ecbc(void) {
    return new UnkStruct_0218ff00;
}

void func_ov118_0218ed5c(u16 *a, UnkStruct_02039208 *b, UnkStruct_020391e8 *c, UnkStruct_020391e8 *d,
                         UnkStruct_020391e8 *e) {
    UnkStruct_020391e8 *v1 =
        func_ov010_020f4800((UnkStruct_020391e8 *) c, (UnkStruct_020391e8 *) d, (UnkStruct_020391e8 *) e, 4, 0x400);
    s32 v2 = b->z;
    s32 v3 = b->y;
    s32 v4 = b->x;
    reg_G3_MTX_TRANS = v4;
    reg_G3_MTX_TRANS = v3;
    reg_G3_MTX_TRANS = v2;
    reg_G3_MTX_SCALE = 0x40000;
    reg_G3_MTX_SCALE = 0x40000;
    reg_G3_MTX_SCALE = 0x40000;
    reg_G3_DIF_AMB = 0x8000;
    reg_G3_SPE_EMI = 0;
    reg_G3_POLYGON_ATTR = 0x100080;
    reg_G3_TEXIMAGE_PARAM = 0;
    reg_G3_BEGIN_VTXS = 3;
    reg_G3_COLOR = 0x3ff;
    u16 v6 = (s16) ((e->mUnk_04) >> 6);
    u16 v7 = (s16) ((e->mUnk_08) >> 6);
    reg_G3_VTX_16 = v6 | (v7 << 16);
    reg_G3_VTX_16 = 0;
    reg_G3_COLOR = 0x210;
    reg_G3_VTX_XY = v6 | (*a << 16);
    e++;
    do {
        reg_G3_COLOR = 0x3ff;
        u16 v8 = (s16) ((e->mUnk_04) >> 6);
        u16 v9 = (s16) ((e->mUnk_08) >> 6);
        reg_G3_VTX_XY = v8 | (v9 << 16);
        reg_G3_COLOR = 0x210;
        e++;
        reg_G3_VTX_XY = v8 | (*a << 16);
    } while (e < (UnkStruct_020391e8 *) v1);
    reg_G3_END_VTXS = 0;
}

void func_ov118_0218eeec(u16 *a, s32 b) {
    *a = b >> 6;
}

UnkStruct_02190048::~UnkStruct_02190048() {}

s32 UnkStruct_02190048::func_v3() {
    if (mUnk_12e0 != 0) {
        func_ov118_0218f6a8();
    }
    return TRUE;
}

s32 UnkStruct_02190048::func_v9() {
    func_01ff9010();
    G3_LoadMtx43(&data_02085b20);
    func_ov118_0218ed5c(&mUnk_3f4, &mUnk_5c, mUnk_b38, mUnk_12dc, mUnk_cd0);
    return TRUE;
}

BOOL UnkStruct_02190048::func_v20() {
    if (func_ov000_0209adb0(0) != 0) {
        return TRUE;
    }
    func_ov118_0218f3b8();
    func_ov118_0218f57c();
    func_ov118_0218f258();
    func_ov118_0218f498();
    func_ov118_0218f6d8();
    func_ov118_0218f220();
    return TRUE;
}

static inline s32 func_ov118_0218f188_inline(s32 v3) {
    return v3 + 0x8000;
}

s32 UnkStruct_02190048::func_v0() {
    mUnk_12e0 = 0;
    mUnk_3b4 = 1;
    mUnk_5c.z = 0xc0000;
    u32 v1 = mUnk_08;
    s32 v2 = (v1 & 0xf) + 1;
    u32 v3 = -(((v1 & 0xf0) >> 4) + 1) << 16;
    mUnk_12ec = v2;
    mUnk_12e0 = &mUnk_3f8[v2];
    mUnk_12e8 = func_ov118_0218f188_inline(v3);
    func_ov118_0218eeec(&mUnk_3f4, v3);
    func_ov118_0218f708(v3);
    func_ov118_0218f404();
    func_ov118_0218f438();
    return 1;
}

void UnkStruct_02190048::func_ov118_0218f220() {
    UnkStruct_020391e8 *v2 = &mUnk_b38[1];
    Unk0218f098 *v4 = mUnk_12e0;
    Unk0218f098 *v1 = mUnk_3f8;
    do {
        s32 v3 = v1->mUnk_00.mUnk_3c.mUnk_08;
        v1++;
        v2[0].mUnk_08 = v3;
        v2[1].mUnk_08 = v3;
        v2 += 2;
    } while (v1 < v4);
}

void UnkStruct_02190048::func_ov118_0218f258() {
    u32 v8 = mUnk_12ec;
    s32 v7;
    s32 v6;
    Unk0218f098 *v5;
    Unk0218f0ac *v1 = mUnk_af8;
    Unk0218f0ac *v11 = v1 + 2;
    do {
        UnkStruct_020391e8 v2;
        if (v1->func_ov118_0218f894(&v2)) {
            s32 v14 = v2.mUnk_04;
            if (v1->mUnk_1d) {
                v7 = v14 - 0x18000;
            } else {
                v7 = v14 - 0x8000;
            }
            v7 = v7 - 0x800;
            v7 >>= 16;
            switch (v1->mUnk_1d) {
                default:
                    v6 = v7 + 3;
                    break;

                case 0:
                    v6 = v7 + 1;
                    break;
            }

            v5 = &mUnk_3f8[v7];
            do {
                if ((u32) v7 < v8) {
                    UnkStruct_020391e8 *v13 = &v5->mUnk_00.mUnk_3c;
                    UnkStruct_020391e8 v3 = *v13;
                    if (v3.mUnk_08 > v2.mUnk_08) {
                        v3.mUnk_08 = v2.mUnk_08;
                        UnkStruct_020391e8 *v12 = &v5->mUnk_00.mUnk_48;
                        UnkStruct_020391e8 v4 = *v12;
                        {
                            UnkStruct_020391e8 v9 = v3;
                            UnkStruct_020391e8 v10 = v4;
                            v5->mUnk_00.func_ov000_020ab560(&v9, &v10, 0);
                        }
                        v5->mUnk_6c = 0x200;
                        v5->mUnk_6e = 0x60;
                    }
                }
                v5++;
                v7++;
            } while (v7 < v6 + 1);
        }
        v1++;
    } while (v1 < v11);
}

void UnkStruct_02190048::func_ov118_0218f3b8() {
    Unk0218f0ac *v1 = mUnk_af8;
    Unk0218f0ac *v2 = v1 + 2;
    do {
        (v1->*(v1->mUnk_00))();
        v1++;
    } while (v1 < v2);
}

void UnkStruct_02190048::func_ov118_0218f404() {
    s32 v1 = mUnk_5c.y;
    Unk0218f0ac *v2 = mUnk_af8;
    Unk0218f0ac *v3 = v2 + 2;
    do {
        v2->func_ov118_0218f9d4(v1);
        v2++;
    } while (v2 < v3);
}

void UnkStruct_02190048::func_ov118_0218f438() {
    UnkStruct_020391e8 *v1 = mUnk_b38;
    s32 v2 = 0;
    UnkStruct_020391e8 *v3 = &mUnk_b38[mUnk_12ec * 2 + 2];
    mUnk_12dc = v3;
    do {
        v1[0].mUnk_04 = v2;
        v1[0].mUnk_08 = 0;
        v1[1].mUnk_04 = v2;
        v1[1].mUnk_08 = 0;
        v1 += 2;
        v2 += 0x10000;
    } while (v1 < v3);
}

void UnkStruct_02190048::func_ov118_0218f498() {
    Unk0218f098 *v6 = mUnk_12e0;
    Unk0218f098 *v1 = mUnk_3f8;
    do {
        for (UnkStruct_020a6c28 *v2 = v1->mUnk_00.mUnk_0c[0]; v2 != 0; v2 = v2->mUnk_28[0]) {
            Unk0218f498A *v3 = (Unk0218f498A *) v2->mUnk_04;
            if (v3 != 0 && v3->mUnk_11c == 1) {
                UnkStruct_020391e8 *v7 = &v3->mUnk_5c;
                v7->mUnk_08 = v1->mUnk_00.mUnk_3c.mUnk_08 + mUnk_5c.y;
                if (v3->mUnk_778 & 0x800000) {
                    s8 v5 = v3->mUnk_11e;
                    if ((u32) v5 < 2) {
                        UnkStruct_020391e8 v4;
                        v4.mUnk_04 = v7->mUnk_04;
                        v4.mUnk_04 = v4.mUnk_04 - mUnk_5c.x;
                        v4.mUnk_08 = v7->mUnk_08;
                        v4.mUnk_08 = v4.mUnk_08 - mUnk_5c.y;
                        mUnk_af8[v5].func_ov118_0218f8f4(&v4, v5, mUnk_12e8);
                    }
                }
            }
        }
        v1++;
    } while (v1 < v6);
}

void UnkStruct_02190048::func_ov118_0218f57c() {
    Unk0218f098 *v1 = mUnk_3f8;
    Unk0218f098 *v8 = mUnk_12e0;
    do {
        UnkStruct_020391e8 *v9 = &v1->mUnk_00.mUnk_3c;
        UnkStruct_020391e8 v2 = *v9;
        UnkStruct_020391e8 *v10 = &v1->mUnk_00.mUnk_48;
        UnkStruct_020391e8 v3 = *v10;
        if (v1->mUnk_6e != 0) {
            v2.mUnk_08 += 0x200;
            v1->mUnk_6e--;
        } else {
            s32 v4 = v1->mUnk_6c + 0x500;
            if (v4 > 0x2800) {
                v4 = 0x2800;
            }
            v1->mUnk_6c = v4;
            s32 v5 = (-v2.mUnk_08 >> 4) + 0x200;
            if (v5 > 0x2800) {
                v5 = 0x2800;
            }
            if (v4 <= v5) {
                v5 = v4;
            }
            v2.mUnk_08 += v5;
        }
        if (v2.mUnk_08 > 0) {
            v2.mUnk_08 = 0;
        }
        UnkStruct_020391e8 v6 = v2;
        UnkStruct_020391e8 v7 = v3;
        v1->mUnk_00.func_ov000_020ab560(&v6, &v7, 0);
        v1++;
    } while (v1 < v8);
}

void UnkStruct_02190048::func_ov118_0218f6a8() {
    Unk0218f098 *v1 = mUnk_3f8;
    Unk0218f098 *v2 = mUnk_12e0;
    do {
        v1->mUnk_00.func_ov000_020ab350();
        v1++;
    } while (v1 < v2);
}

void UnkStruct_02190048::func_ov118_0218f6d8() {
    Unk0218f098 *v1 = mUnk_3f8;
    Unk0218f098 *v2 = mUnk_12e0;
    do {
        v1->mUnk_00.func_ov000_020ab2cc();
        v1++;
    } while (v1 < v2);
}

void UnkStruct_02190048::func_ov118_0218f708(s32 a) {
    s32 v2 = 0;
    s32 v3 = 0;
    Unk0218f098 *v1 = mUnk_3f8;
    Unk0218f098 *v4 = mUnk_12e0;
    do {
        v3 += 0x10000;
        v1->mUnk_00.func_ov000_020ab81c(this, v2, 0, v3, a, 0, 0, 0, 0, 0, 0);
        v1->mUnk_00.func_ov000_020ab3b4();
        v1->mUnk_6c = 0x200;
        v1->mUnk_6e = 0;
        v1++;
        v2 += 0x10000;
    } while (v1 < v4);
}

UnkStruct_0201325c *func_ov118_0218f7a0(void) {
    return new UnkStruct_02190048;
}

Unk0218f0ac::Unk0218f0ac() {}

Unk0218f098::Unk0218f098() {}

BOOL Unk0218f0ac::func_ov118_0218f894(UnkStruct_020391e8 *a) {
    if (mUnk_00 == data_ov118_02190014) {
        return FALSE;
    }
    a->mUnk_04 = mUnk_08.mUnk_04;
    a->mUnk_08 = mUnk_08.mUnk_08;
    return TRUE;
}

void Unk0218f0ac::func_ov118_0218f8f4(UnkStruct_020391e8 *a, u32 b, s32 c) {
    if (mUnk_00 == data_ov118_02190024) {
        return;
    }
    if (b >= 2) {
        return;
    }
    UnkStruct_021284e8 *v1 = func_02020608(b);
    if (v1 == 0) {
        return;
    }
    BOOL v2 = v1->mUnk_7ac == 3;
    if (v2) {
        mUnk_1d = 1;
    } else {
        mUnk_1d = 0;
    }
    mUnk_08.mUnk_04 = a->mUnk_04;
    mUnk_08.mUnk_08 = a->mUnk_08;
    mUnk_1c = b;
    s32 v3 = a->mUnk_08 - 0x20000;
    if (v3 < c) {
        v3 = c;
    }
    mUnk_14 = v3;
    mUnk_00 = data_ov118_0219001c;
}

void Unk0218f0ac::func_ov118_0218f9d4(s32 a) {
    mUnk_00 = data_ov118_0219002c;
    mUnk_08.mUnk_04 = 0;
    mUnk_08.mUnk_08 = 0;
    mUnk_14 = 0;
    mUnk_18 = a;
    mUnk_1c = 0;
    mUnk_1d = 0;
}

void Unk0218f0ac::func_ov118_0218fa0c() {
    s32 v1 = mUnk_08.mUnk_08;
    s32 v2 = mUnk_14;
    s32 v3 = v2 - v1;
    if (v3 >= 0) {
        mUnk_1d = 0;
        mUnk_00 = data_ov118_0219000c;
        return;
    }
    s32 v4 = (v3 >> 3) - 0x200;
    if (v4 < -0x2000) {
        v4 = -0x2000;
    }
    v1 += v4;
    if (v1 < v2) {
        v1 = v2;
    }
    mUnk_08.mUnk_08 = v1;
}

void Unk0218f0ac::func_ov118_0218fa6c() {}

Unk0218ff00Fn data_ov118_021901bc[4] = {
    &UnkStruct_0218ff00::func_ov118_0218eb98, &UnkStruct_0218ff00::func_ov118_0218ea2c,
    &UnkStruct_0218ff00::func_ov118_0218e698, &UnkStruct_0218ff00::func_ov118_0218ea2c};

Unk0218ff00Fn data_ov118_0219019c[4] = {
    &UnkStruct_0218ff00::func_ov118_0218ea78, &UnkStruct_0218ff00::func_ov118_0218e6a8,
    &UnkStruct_0218ff00::func_ov118_0218e544, &UnkStruct_0218ff00::func_ov118_0218e6a8};

const s16 data_ov118_0218fafc[2] = {0x200, -0x200};
const Vec3 data_ov118_0218fb00 = {-0x10000, 0xa000, 0};
s16 data_ov118_0218fea8[2] = {0, -0x8000};
Unk0204c9a4W data_ov118_0218feec = {{func_ov118_0218ecbc, 0xd2, 0x100}, func_ov118_0218e264};
Unk0204c9a4W data_ov118_02190034 = {{func_ov118_0218f7a0, 0xc7, 0xf6}, 0};
