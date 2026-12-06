#include "ov088/code_0217f418_ov088.h"
#include "registers.h"
#include "ov000/code_020986e0.h"
#include "ov000/code_020a3e04.h"
#include "ov000/code_020ac7bc.h"
#include "ov010/code_020d9fe4.h"
#include "main/code_02003bf8.h"
#include "main/code_02005230.h"
#include "main/code_02006b64.h"
#include "main/code_02009560.h"
#include "main/code_0201a834.h"
#include "code_01ff9010.h"
#include "code_02061d7c.h"
#include "code_0204430c.h"
#include "ov088/unk_types.h"
#include "autoload_2/code_0204c568.h"
#include "ov010/code_02108bec.h"
#include "main/code_020119e8.h"
#include "ov010/code_020f51f0.h"
#include "main/code_02005eb0.h"
#include "main/code_0201da28.h"
#include "ov012/code_02130e10.h"
#include "ov000/code_020adc74.h"
#include "main/code_0200aed8.h"
#include "autoload_3/data_02085b10.h"
#include "autoload_3/data_02085a04.h"
#include "main/code_02025a44.h"
#include "main/code_020204d0.h"
#include "code_02044cc8.h"

inline UnkStruct_020030e8::~UnkStruct_020030e8() {}

inline UnkStruct_02039208::UnkStruct_02039208() {}

const s16 data_ov088_02181cb8[] = {0, 0x55, 0x88, 0};
const s32 data_ov088_02181cc8[] = {0x400, -0x400};
const s32 data_ov088_02181cc0[] = {7, 1};

static inline void func_ov088_0217f418_inline1(s16 s, s16 t) {
    reg_G3_TEXCOORD = s | (t << 16);
}

static inline void func_ov088_0217f418_inline2(s16 x, s16 y, s16 z) {
    reg_G3_VTX_16 = (u16) x | ((u16) y << 16);
    reg_G3_VTX_16 = z;
}

static inline void func_ov088_0217f418_inline3(s16 x, s16 y) {
    reg_G3_VTX_XY = (u16) x | ((u16) y << 16);
}

UnkStruct_0201325c *func_ov088_021803e0(void) {
    return new UnkStruct_021822f4();
}

BOOL func_ov088_021803c8(void) {
    func_ov088_0217f5fc();
    return TRUE;
}

s32 UnkStruct_021822f4::func_v15() {
    return mUnk_3f4.mUnk_00.func_ov088_0217f5cc();
}

BOOL UnkStruct_021822f4::SetCurrentFunc(Unk021822f4FnA newFunc, s32 b) {
    if (mCurrentFunc != newFunc) {
        if (mCurrentFunc != 0) {
            mCurrentFuncStep = -1;
            (this->*mCurrentFunc)(b);
        }
        mCurrentFunc = newFunc;
        mCurrentFuncStep = 0;
        (this->*mCurrentFunc)(b);
    }
    return TRUE;
}

void UnkStruct_021822f4::AdvanceCurrentFunc(s32 a) {
    (this->*mCurrentFunc)(a);
}

s32 UnkStruct_021822f4::func_ov088_02180168(s32 *a, s32 *b, s32 *c) {
    s32 v1 = 0;
    *b = 0;
    *a = 0;
    *c = 0;
    u8 v3 = mUnk_4d0;
    Unk0201b0e8B *v2 = mUnk_44c.mUnk_10;
    if (v2 != 0) {
        do {
            UnkStruct_020986e0 *v4 = v2->mUnk_04;
            if (v4->mUnk_11c == 1) {
                *a = *a + (v2->mUnk_28 - 0x3c000);
                v1++;
                if (mUnk_4d4 == 0) {
                    if ((((UnkStruct_021284e8 *) v4)->mUnk_788 & 2) != 0) {
                        v3 = 30;
                        *c = *c | 1;
                    }
                }
                if ((((UnkStruct_021284e8 *) v4)->mUnk_788 & 0xc00) != 0) {
                    *c = *c | 2;
                }
                if (v3 == 0) {
                    if ((((UnkStruct_021284e8 *) v4)->mUnk_778 & 0x800000) != 0) {
                        v3 = 30;
                        *b = 1;
                    }
                }
            } else if (v4->mUnk_11c == 2) {
                if (v4->mUnk_1d0.func_ov000_020aa990(0) != 0) {
                    v4->mUnk_3ee = ((v2->mUnk_28 - 0x3c000) >> 31) & 1;
                    v4->func_ov088_0217f734();
                }
            }
            v2 = v2->mUnk_0c;
        } while (v2 != 0);
    }
    if (v3 != 0) {
        mUnk_4d0 = v3 - 1;
    }
    return v1;
}

void UnkStruct_021822f4::func_ov088_0218010c(s16 a) {
    s16 v1 = mUnk_9c.mUnk_08;
    s16 v2;
    if ((s16) (a - v1) < 0) {
        s16 v3 = v1 - 0x100;
        v2 = v3;
        if ((s16) (a - v3) > 0) {
            v2 = a;
        }
    } else {
        s16 v3 = v1 + 0x100;
        v2 = v3;
        if ((s16) (a - v3) < 0) {
            v2 = a;
        }
    }
    mUnk_9c.mUnk_08 = v2;
}

BOOL UnkStruct_021822f4::func_ov088_02180038(s32 a) {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
        mUnk_3f4.mUnk_50[0] = 4;
        switch (mUnk_4cc) {
            case 0:
                mUnk_3f4.mUnk_50[3] = 8;
                break;
            case 1:
                mUnk_3f4.mUnk_50[3] = 2;
                break;
            case 2:
                mUnk_3f4.mUnk_50[3] = (mUnk_4d4 << 1) + 8;
                break;
        }
        mUnk_3f4.mUnk_50[6] = 6;
    } else if (v1 != -1) {
        s32 v2;
        s32 v3;
        s32 v4;
        if (func_ov088_02180168(&v2, &v3, &v4) >= mUnk_4cd) {
            SetCurrentFunc(&UnkStruct_021822f4::func_ov088_0217fd2c, 0);
        }
    }
    return TRUE;
}

BOOL UnkStruct_021822f4::func_ov088_0217fd2c(s32 a) {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
        mUnk_3f4.mUnk_50[0] = 3;
        switch (mUnk_4cc) {
            case 0:
                mUnk_3f4.mUnk_50[3] = 7;
                break;
            case 1:
                mUnk_3f4.mUnk_50[3] = 1;
                break;
            case 2:
                mUnk_3f4.mUnk_50[3] = (mUnk_4d4 << 1) + 7;
                break;
        }
        mUnk_3f4.mUnk_50[6] = 5;
    } else if (v1 != -1) {
        s32 v2;
        s32 v3;
        s32 v4;
        s32 v5 = func_ov088_02180168(&v2, &v3, &v4);
        if (v2 < 0) {
            mUnk_3f4.mUnk_50[0] = 3;
            mUnk_3f4.mUnk_50[6] = 6;
        } else if (v2 > 0) {
            mUnk_3f4.mUnk_50[0] = 4;
            mUnk_3f4.mUnk_50[6] = 5;
        } else {
            mUnk_3f4.mUnk_50[0] = 4;
            mUnk_3f4.mUnk_50[6] = 6;
        }
        switch (mUnk_4ce) {
            case 1:
                mUnk_4ca = mUnk_4ca - 1;
                break;
            case 2:
            case 3:
                if (v5 < mUnk_4cf) {
                    mUnk_4ca = mUnk_4ca - 1;
                } else {
                    mUnk_4ca = mUnk_4c8;
                }
                break;
        }
        s32 v6;
        if ((v4 & 2) != 0) {
            v6 = 0;
        } else {
            v6 = MUL_FIXED12_ROUNDED(v2, data_ov088_02181cb8[v5]);
            if (v6 < -0x4000) {
                v6 = -0x4000;
            } else if (v6 > 0x4000) {
                v6 = 0x4000;
            }
        }
        mUnk_5c.x = mUnk_5c.x + v6;
        switch (mUnk_4cc) {
            case 0:
                mUnk_5c.y = mUnk_5c.y + 0x400;
                break;
            case 1:
                mUnk_5c.y = mUnk_5c.y - 0x400;
                break;
            case 2:
                if ((v4 & 1) != 0) {
                    mUnk_4d4 = 1;
                    mUnk_4d2 = 0x78;
                } else if (v3 != 0) {
                    if (mUnk_4d4 != 0) {
                        mUnk_4d4 = 0;
                        mUnk_4d2 = 0;
                    }
                }
                if (mUnk_4d2 != 0) {
                    mUnk_4d2 = mUnk_4d2 - 1;
                    if (mUnk_4d2 == 0) {
                        mUnk_4d4 = 0;
                    }
                }
                mUnk_3f4.mUnk_50[3] = data_ov088_02181cc0[mUnk_4d4 & 1];
                mUnk_5c.y = mUnk_5c.y + data_ov088_02181cc8[mUnk_4d4];
                break;
        }
        if ((v4 & 2) == 0) {
            func_ov088_0218010c(-v6 >> 2);
        }
        Unk0201f184 *v7 = func_0201f184(mUnk_2be, 0);
        s32 v8 = -(v7->mUnk_02 << 12);
        v8 = v8 - 0x80000;
        if (mUnk_5c.y >= v8) {
            mUnk_5c.y = v8;
            SetCurrentFunc(&UnkStruct_021822f4::func_ov088_0217fc88, 0);
        }
    }
    return TRUE;
}

BOOL UnkStruct_021822f4::func_ov088_0217fc88(s32 a) {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
        mUnk_3f4.mUnk_50[0] = 4;
        switch (mUnk_4cc) {
            case 0:
                mUnk_3f4.mUnk_50[3] = 8;
                break;
            case 1:
                mUnk_3f4.mUnk_50[3] = 2;
                break;
            case 2:
                mUnk_3f4.mUnk_50[3] = (mUnk_4d4 << 1) + 8;
                break;
        }
        mUnk_3f4.mUnk_50[6] = 6;
    } else if (v1 != -1) {
        func_ov088_0218010c(0);
    }
    return TRUE;
}

Unk0204c9a4W data_ov088_021822e0 = {{func_ov088_021803e0, 0xc6, 0xf5}, func_ov088_021803c8};

s32 UnkStruct_021822f4::func_v0() {
    mUnk_4c4 = 0;
    mUnk_44c.func_0201bd60(this, 0, 0, 0x8000, 0x3c000, -0x3c000, 0, 0, 0);
    u32 v2;
    u32 v1 = mUnk_08;
    if ((v1 & 0x100000) != 0 && data_02085a1c == 0) {
        return FALSE;
    }
    if (func_v13(0x40, data_0208b720) == 0) {
        return FALSE;
    }
    mUnk_3b4 = 1;
    mUnk_384.mUnk_04 = 0;
    mUnk_384.mUnk_08 = 0;
    mUnk_36c.mUnk_04 = 0x70;
    mUnk_36c.mUnk_08 = 0x10;
    mUnk_378.mUnk_04 = 0x70;
    mUnk_378.mUnk_08 = 0x10;
    mUnk_9c.mUnk_08 = 0;
    mUnk_3f4.func_ov088_0217f590();
    mUnk_44c.func_0201c080();
    mUnk_4cc = v1 & 3;
    mUnk_4d4 = 0;
    v2 = (v1 & 0x30) >> 4;
    switch (v2) {
        case 0:
            mUnk_4cd = 1;
            break;
        case 1:
            mUnk_4cd = func_020202a0();
            break;
    }
    mUnk_4c4 = v1 & 0x100;
    mUnk_4d1 = 0;
    u32 v3 = (v1 & 0x3000) >> 12;
    mUnk_4ce = v3;
    switch (v3) {
        case 2:
            mUnk_4cf = 1;
            break;
        case 3:
            mUnk_4cf = func_020202a0();
            break;
    }
    u32 v4 = (v1 & 0xf0000) >> 16;
    if (v4 == 0) {
        v4 = 5;
    }
    mUnk_4c8 = (v4 << 6);
    mUnk_4ca = (v4 << 6);
    mUnk_4d0 = 0;
    mUnk_4d2 = 0;
    mCurrentFunc = 0;
    if (v2 == 2) {
        SetCurrentFunc(&UnkStruct_021822f4::func_ov088_0217fd2c, 0);
    } else {
        SetCurrentFunc(&UnkStruct_021822f4::func_ov088_02180038, 0);
    }
    return TRUE;
}

BOOL UnkStruct_021822f4::func_v20() {
    if (func_ov000_0209adb0(0) != 0) {
        return TRUE;
    }
    if (mUnk_4ce != 0 && mUnk_4ca <= 0) {
        func_0204d08c();
        if (mUnk_3d8 != 0) {
            *mUnk_3d8 = 0;
        }
        return TRUE;
    }
    AdvanceCurrentFunc(0);
    mUnk_44c.mAngle = mUnk_9c.mUnk_08;
    mUnk_44c.func_v2();
    return TRUE;
}

s32 UnkStruct_021822f4::func_v9() {
    if (mUnk_4ce != 0 && mUnk_4ca < 0x80 && ((mUnk_4ca >> 2) & 1) != 0) {
        return TRUE;
    }
    UnkStruct_02039208 v1 = mUnk_5c;
    UnkStruct_020391f8 v2 = mUnk_9c;
    func_ov000_020a04c0(&v1, &v2, 1);
    NNS_G3dGeFlushBuffer();
    G3_LoadMtx43(&data_02085b20);
    {
        UnkStruct_02039208 v3(v1.x & -0x1000, v1.y & -0x1000, v1.z);
        mUnk_3f4.func_ov088_0217f418(&v3, v2.mUnk_08);
    }
    if (data_02085a98 == 1) {
        if ((v1.x >> 19) != 0) {
            v1.x = v1.x - 0x100000;
        } else {
            v1.x = v1.x + 0x100000;
        }
        G3_LoadMtx43(&data_02085b20);
        UnkStruct_02039208 v4(v1.x & -0x1000, v1.y & -0x1000, v1.z);
        mUnk_3f4.func_ov088_0217f418(&v4, v2.mUnk_08);
    }
    return TRUE;
}

s32 UnkStruct_021822f4::func_v3() {
    if (mUnk_4c4 != 0) {
        mUnk_4d1 = 1;
        return FALSE;
    }
    mUnk_44c.func_0201c01c();
    return TRUE;
}

void UnkStruct_020986e0::func_ov088_0217f734() {
    UnkStruct_02039208 *v4 = &mUnk_5c;
    UnkStruct_02039208 v1 = *v4;
    UnkStruct_02039208 *v5 = &mUnk_8c;
    UnkStruct_02039208 v2 = *v5;
    mUnk_3e4 = 1;
    for (s32 i = 0; i < func_020202a0(); i++) {
        UnkStruct_021284e8 *v3 = func_02020608(i);
        if (v3 != 0 && v3->mUnk_688 == this) {
            func_ov011_0212bde0(v3, this);
        }
    }
    v1.func_ov000_020a0aac_inline(v2);
    func_02022220(v1);
    func_02012398(0x70, &v1);
    func_ov000_02099884(1);
    func_ov000_0209ab90(1, 0, 0x18000, data_02085a7c);
}

void func_ov088_0217f5fc(void) {
    func_02009c64(0x4ac, 0);
}

BOOL UnkStruct_02018b68::func_ov088_0217f5cc() {
    return func_02018bc8(func_02009cb4(0x4ac)) != 0;
}

void UnkStruct_0217f418::func_ov088_0217f590() {
    u8 *v1 = mUnk_50;
    u8 *v2 = v1 + 7;
    do {
        *v1 = 0;
        v1++;
    } while (v1 < v2);
    mUnk_00.WriteTexParamsForRange(mUnk_08, 0, 0, 9);
}

void UnkStruct_0217f418::func_ov088_0217f418(UnkStruct_02039208 *a, u16 b) {
    a->SetTranslateScaleRotZAndAttr(&gDrawScale, b);
    u8 *v2 = mUnk_50;
    u8 *v3 = v2 + 7;
    s16 v1 = -0xe00;
    SetTexImageParamAndPlttBase(&mUnk_08[*v2]);
    reg_G3_BEGIN_VTXS = 1;
    func_ov088_0217f418_inline1(0, 0);
    func_ov088_0217f418_inline2(v1, 0x200, 0);
    func_ov088_0217f418_inline1(0, 0x100);
    func_ov088_0217f418_inline3(v1, -0x200);
    v1 += 0x400;
    func_ov088_0217f418_inline1(0x100, 0x100);
    func_ov088_0217f418_inline3(v1, -0x200);
    func_ov088_0217f418_inline1(0x100, 0);
    func_ov088_0217f418_inline3(v1, 0x200);
    reg_G3_END_VTXS = 0;
    v2++;
    do {
        SetTexImageParamAndPlttBase(&mUnk_08[*v2]);
        reg_G3_BEGIN_VTXS = 1;
        func_ov088_0217f418_inline1(0, 0);
        func_ov088_0217f418_inline3(v1, 0x200);
        func_ov088_0217f418_inline1(0, 0x100);
        func_ov088_0217f418_inline3(v1, -0x200);
        v1 += 0x400;
        func_ov088_0217f418_inline1(0x100, 0x100);
        func_ov088_0217f418_inline3(v1, -0x200);
        func_ov088_0217f418_inline1(0x100, 0);
        func_ov088_0217f418_inline3(v1, 0x200);
        reg_G3_END_VTXS = 0;
        v2++;
    } while (v2 < v3);
}
