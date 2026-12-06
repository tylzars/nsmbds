#include "ov090/code_02183af0_ov090.h"
#include "ov090/code_0217db60_ov090.h"
#include "registers.h"
#include "ov010/code_020d9fe4.h"
#include "ov010/code_020f3860.h"
#include "ov010/code_020f51f0.h"
#include "ov000/code_020ac7bc.h"
#include "main/code_02009560.h"
#include "ov000/code_020986e0.h"
#include "main/code_02005230.h"
#include "main/code_02006b64.h"
#include "code_01ff9010.h"
#include "code_01ffe660.h"
#include "code_02061d7c.h"
#include "ov010/code_02108bec.h"
#include "main/code_02003bf8.h"
#include "ov000/code_020a3e04.h"
#include "main/code_02021d78.h"
#include "main/code_020119e8.h"
#include "code_01ffc3d8.h"
#include "code_01ffc968.h"
#include "code_01ffef50.h"
#include "ov011/code_0212b160.h"
#include "main/code_0201fb30.h"
#include "code_02066e98.h"
#include "main/code_02021108.h"
#include "autoload_3/data_02085b10.h"
#include "autoload_2/code_0204c568.h"
#include "ov090/unk_types.h"
#include "code_0205a340.h"
#include "code_02044cc8.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

const Unk02184c00 data_ov090_02184c00 = {{3, 6, 0xc, 0x180}};

Unk0204c9a4W data_ov090_02185478 = {{func_ov090_02184b00, 0x69, 0xa5}, func_ov090_02184364};
u32 data_ov090_02185484[] = {0x6400000, 0x6400180, 0x5780000, 0x5780180, 0x4b00000, 0x4b00180,
                             0x3e80000, 0x3e80180, 0x3200000, 0x3200180, 0x2580000, 0x2580180,
                             0x1900000, 0x1900180, 0xc80000,  0xc80180,  0,         0x180};

UnkStruct_0201325c *func_ov090_02184b00(void) {
    return new UnkStruct_021854d4;
}

void UnkStruct_021847cc::func_ov090_02184ab8(s32 a) {
    u32 v1;
    mUnk_00.func_02018b98(&v1, 0);
    v1 = v1 & ~0xf0000;
    mTexImageParam = v1;
    u32 v2;
    mUnk_00.func_02018b68(&v2, 0);
    mTexPlttBase = v2;
}

void UnkStruct_021847cc::func_ov090_02184890(UnkStruct_02039208 *a, s32 b) {
    s32 v2;
    s32 v3;
    s16 v8;
    s32 v7;
    s32 v5;
    s32 v6;
    s32 v4;
    v2 = (s16) (b / 7);
    v3 = 2;
    v4 = 0x1000;
    mStripPoints[0][0] = -192;
    mStripPoints[0][1] = -800;
    mStripPoints[1][0] = 192;
    mStripPoints[1][1] = -800;
    v8 = 0;
    v5 = 0;
    v6 = -0x32000;
    v7 = 1;
    do {
        s32 v9 = data_02080304[((u16) (v8 + 0x4000) >> 4) * 2];
        s32 v10 = data_02080304[((u16) (v8 + 0x4000) >> 4) * 2 + 1];
        UnkStruct_020391e8 v13(MUL_FIXED12_ROUNDED(v10, 0xc800), MUL_FIXED12_ROUNDED(v9, 0xc800));
        v5 += v13.mUnk_04;
        v6 += v13.mUnk_08;
        if (v7 == 7) {
            *a = UnkStruct_02039208(v5, v6, v4);
        }
        s32 v11 = data_02080304[((u16) v8 >> 4) * 2];
        s32 v12 = data_02080304[((u16) v8 >> 4) * 2 + 1];
        UnkStruct_020391e8 v14(MUL_FIXED12_ROUNDED(v12, 0xc000), MUL_FIXED12_ROUNDED(v11, 0xc000));
        mStripPoints[v3][0] = (v5 - v14.mUnk_04) >> 8;
        mStripPoints[v3][1] = (v6 - v14.mUnk_08) >> 8;
        mStripPoints[v3 + 1][0] = (v5 + v14.mUnk_04) >> 8;
        mStripPoints[v3 + 1][1] = (v6 + v14.mUnk_08) >> 8;
        v7++;
        v8 = v8 + v2;
        v3 += 2;
    } while (v7 < 9);
}

void UnkStruct_021847cc::SetStripAndDrawTexturedStrip(UnkStruct_02039208 *a, u16 b) {
    UnkStruct_02039208 v1(0x100000, 0x100000, 0x100000);
    data_0208b494 = (u16 *) mStripPoints;
    data_0208b4a0 = 0x12;
    data_0208b498 = data_ov090_02185484;
    data_0208b4b4.y = (data_0208b4b4.x = 0x100000);
    data_0208b4b4.z = 0x100000;
    data_0208b49c = mTexImageParam;
    data_0208b4a4 = mTexPlttBase;
    UnkStruct_02039208 v2 = *a;
    DrawTexturedStrip((Unk02021338 *) (&v2));
}

void UnkStruct_02184390::func_ov090_02184788() {
    s32 v1 = (mUnk_10 + 2) << 16;
    mUnk_164[0].mUnk_04 = -v1;
    mUnk_164[0].mUnk_08 = 0xc800;
    mUnk_164[1].mUnk_04 = 0x8000 - v1;
    mUnk_164[1].mUnk_08 = 0x18800;
    mUnk_164[2].mUnk_04 = v1 - 0x8000;
    mUnk_164[2].mUnk_08 = 0x18800;
    mUnk_164[3].mUnk_04 = v1;
    mUnk_164[3].mUnk_08 = 0xc800;
}

static inline u32 func_v0_inline(u32 c) {
    return c - 0x32000;
}

void UnkStruct_02184390::func_ov090_02184628(UnkStruct_021854d4 *a) {
    if (a == 0) {
        return;
    }
    UnkStruct_02039208 *v4 = &a->mUnk_5c;
    UnkStruct_02039208 v1 = *v4;
    UnkStruct_020391e8 v2[4];
    func_ov090_021844a0(v2, a->mUnk_3fe);
    UnkStruct_02039208 *v5 = &a->mUnk_414;
    s32 v3;
    for (v3 = 0; v3 < 3; v3++) {
        s32 v9 = v5->x + mUnk_00.x;
        s32 v10 = v5->z + mUnk_00.z;
        s32 v11 = v5->y + mUnk_00.y;
        a->mUnk_5c.x = v9;
        a->mUnk_5c.y = v11;
        a->mUnk_5c.z = v10;
        {
            UnkStruct_020391e8 v6;
            v6.mUnk_04 = v2[v3].mUnk_04;
            v6.mUnk_08 = v2[v3].mUnk_08;
            UnkStruct_020391e8 v7;
            v7.mUnk_04 = v2[v3 + 1].mUnk_04;
            v7.mUnk_08 = v2[v3 + 1].mUnk_08;
            mUnk_14[v3].func_0201b964(a, &v6, &v7);
        }
        mUnk_14[v3].AddToList();
    }
    a->mUnk_5c.x = v1.x;
    a->mUnk_5c.y = v1.y;
    a->mUnk_5c.z = v1.z;
}

void UnkStruct_02184390::func_ov090_02184520(UnkStruct_021854d4 *a) {
    if (a == 0) {
        return;
    }
    UnkStruct_02039208 *v4 = &a->mUnk_5c;
    UnkStruct_02039208 v1 = *v4;
    UnkStruct_020391e8 v2[4];
    func_ov090_021844a0(v2, a->mUnk_3fe);
    UnkStruct_02039208 *v5 = &a->mUnk_414;
    s32 v3;
    for (v3 = 0; v3 < 3; v3++) {
        s32 v6 = v5->x + mUnk_00.x;
        s32 v7 = v5->z + mUnk_00.z;
        s32 v8 = v5->y + mUnk_00.y;
        a->mUnk_5c.x = v6;
        a->mUnk_5c.y = v8;
        a->mUnk_5c.z = v7;
        mUnk_14[v3].RefreshPointsFromOwner();
    }
    a->mUnk_5c.x = v1.x;
    a->mUnk_5c.y = v1.y;
    a->mUnk_5c.z = v1.z;
}

void UnkStruct_02184390::func_ov090_021844a0(UnkStruct_020391e8 *a, s32 b) {
    u32 v3;
    s32 v1 = data_02080304[((u16) b >> 4) * 2];
    s32 v2 = data_02080304[((u16) b >> 4) * 2 + 1];
    for (v3 = 0; v3 < 4; v3++) {
        a[v3].mUnk_04 = (v2 * mUnk_164[v3].mUnk_04 - v1 * mUnk_164[v3].mUnk_08) >> 12;
        a[v3].mUnk_08 = (v1 * mUnk_164[v3].mUnk_04 + v2 * mUnk_164[v3].mUnk_08) >> 12;
    }
}

s32 UnkStruct_02184390::func_ov090_02184430(s32 a) {
    s32 v1;
    for (v1 = 0; v1 < 3; v1++) {
        Unk0201b0e8B *v2 = mUnk_14[v1].mUnk_10;
        while (v2 != 0) {
            UnkStruct_020986e0 *v3 = v2->mUnk_04;
            if (v3->mUnk_11c == 1) {
                s32 v4 = v3->mUnk_5c.x - a;
                if (v4 > 0xc000) {
                    return 2;
                }
                if (v4 < -0xc000) {
                    return 1;
                }
            }
            v2 = v2->mUnk_0c;
        }
    }
    return 0;
}

void UnkStruct_02184390::FlushBufferAndDrawAtOffsetPosition(UnkStruct_02039208 *a, u16 b) {
    NNS_G3dGeFlushBuffer();
    G3_LoadMtx43(&data_02085b20);
    reg_G3_MTX_PUSH = 0;
    UnkStruct_02039208 v1;
    v1.x = a->x + mUnk_00.x;
    v1.y = a->y + mUnk_00.y;
    v1.z = a->z + mUnk_00.z;
    mUnk_194.func_ov090_0217db60(&v1, b);
    reg_G3_MTX_POP = 1;
}

BOOL func_ov090_02184364(void) {
    func_02009c64(0x53c, 0);
    func_ov090_0217ddf4(2);
    return TRUE;
}

s32 UnkStruct_021854d4::TryCreateModelsOrLocateTex() {
    void *v1 = FindSlotFileData(0x53c);
    BOOL v2 = mUnk_428.mUnk_00.LocateTex((NNSG3dResFileHeader *) v1) != 0;
    if (v2 == 0) {
        return FALSE;
    }
    return mUnk_480.mUnk_194.TryLocateTexByTableIndex(2);
}

BOOL UnkStruct_021854d4::SetCurrentFunc(Unk021854d4Fn newFunc, s32 b) {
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

BOOL UnkStruct_021854d4::func_ov090_0218412c(s32 a) {
    if (mCurrentFuncStep == 0) {
        mUnk_480.func_ov090_02184628(this);
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (mCurrentFuncStep != -1) {
        func_ov090_02183ed4(mUnk_480.func_ov090_02184430(mUnk_5c.x));
        BOOL v2 = mUnk_3fe != mUnk_400;
        if (v2 != 0) {
            UnkStruct_02039208 v1;
            mUnk_428.func_ov090_02184890(&v1, mUnk_3fe);
            mUnk_480.mUnk_00.x = v1.x;
            mUnk_480.mUnk_00.y = v1.y;
            mUnk_480.mUnk_00.z = v1.z;
            mUnk_480.func_ov090_02184628(this);
            mUnk_400 = mUnk_3fe;
        } else {
            mUnk_480.func_ov090_02184520(this);
        }
    }
    return TRUE;
}

void UnkStruct_021854d4::func_ov090_02183ed4(s32 a) {
    switch (a) {
        case 0:
            if (mUnk_402 != 0) {
                mUnk_426 = mUnk_424 >> 3;
                if (mUnk_426 < 0) {
                    mUnk_426 = -mUnk_426;
                }
                mUnk_424 = 0;
            }
            mUnk_424 = mUnk_424 + mUnk_426;
            if (mUnk_424 > 0x180) {
                mUnk_424 = 0x180;
            }
            s16 v1 = mUnk_3fe;
            if (v1 > 0) {
                mUnk_3fe = v1 - mUnk_424;
                if (mUnk_3fe < 0) {
                    mUnk_3fe = 0;
                }
            } else if (v1 < 0) {
                mUnk_3fe = v1 + mUnk_424;
                if (mUnk_3fe > 0) {
                    mUnk_3fe = 0;
                }
            } else {
                mUnk_424 = 0;
            }
            mUnk_402 = 0;
            break;
        case 1:
            if (mUnk_402 == 0) {
                Unk02184c00 v2 = data_ov090_02184c00;
                mUnk_426 = v2.mUnk_00[mUnk_08 & 3];
            }
            mUnk_424 = mUnk_424 + mUnk_426;
            if (mUnk_424 > 0x180) {
                mUnk_424 = 0x180;
            }
            mUnk_3fe = mUnk_3fe + mUnk_424;
            if (mUnk_3fe > 0x3000) {
                mUnk_3fe = 0x3000;
            }
            mUnk_402 = 1;
            break;
        case 2:
            if (mUnk_402 == 0) {
                Unk02184c00 v3 = data_ov090_02184c00;
                mUnk_426 = v3.mUnk_00[mUnk_08 & 3];
            }
            mUnk_424 = mUnk_424 + mUnk_426;
            if (mUnk_424 > 0x180) {
                mUnk_424 = 0x180;
            }
            mUnk_3fe = mUnk_3fe - mUnk_424;
            if (mUnk_3fe < -0x3000) {
                mUnk_3fe = -0x3000;
            }
            mUnk_402 = 2;
            break;
    }
}

BOOL UnkStruct_021854d4::AdvanceCurrentFunc(s32 a) {
    if (mCurrentFunc == 0) {
        return FALSE;
    }
    (this->*mCurrentFunc)(a);
}

s32 UnkStruct_021854d4::TryInitOnCreate() {
    s32 a;
    s32 b;
    u32 c;
    s32 d;
    if (func_v13(0x40, data_0208b720) == 0) {
        return FALSE;
    }
    mUnk_3fe = 0;
    mUnk_400 = 0x8001;
    mUnk_402 = 0;
    mUnk_424 = 0;
    Unk02184c00 v1 = data_ov090_02184c00;
    mUnk_426 = v1.mUnk_00[mUnk_08 & 3];
    a = mUnk_5c.z;
    d = mUnk_5c.x;
    b = d;
    c = mUnk_5c.y;
    c = func_v0_inline(c);
    mUnk_414.x = b;
    mUnk_414.y = c;
    mUnk_414.z = a;
    mUnk_428.func_ov090_02184ab8(mUnk_3fe);
    s32 v2 = mUnk_08 >> 4 & 3;
    mUnk_480.mUnk_10 = v2;
    mUnk_480.func_ov090_02184788();
    mUnk_480.mUnk_194.func_ov090_0217dd50(0xc800, v2);
    SetCurrentFunc(&UnkStruct_021854d4::func_ov090_0218412c, 0);
    return TRUE;
}

BOOL UnkStruct_021854d4::AdvanceNormalState() {
    AdvanceCurrentFunc(0);
    RequestEndIfOutOfBounds(0);
    return TRUE;
}

s32 UnkStruct_021854d4::DrawObject() {
    mUnk_480.FlushBufferAndDrawAtOffsetPosition(&mUnk_414, mUnk_3fe);
    mUnk_428.SetStripAndDrawTexturedStrip(&mUnk_414, mUnk_3fe);
    return TRUE;
}

void UnkStruct_021854d4::NotifyEndRequested() {}

s32 UnkStruct_021854d4::Release() {
    return TRUE;
}
