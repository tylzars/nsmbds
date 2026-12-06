#include "ov090/code_021804c0_ov090.h"
#include "ov090/code_0217e190_ov090.h"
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
#include "code_02044cc8.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}
inline UnkStruct_020030e8::~UnkStruct_020030e8() {}

Unk0204c9a4W data_ov090_02184ed8 = {{func_ov090_02180f24, 0xbe, 0xec}, func_ov090_02180f0c};

UnkStruct_0201325c *func_ov090_02180f24(void) {
    return new UnkStruct_02184eec;
}

BOOL func_ov090_02180f0c(void) {
    func_ov090_0217e9e4();
    return ResetNextZIndex();
}

s32 UnkStruct_02184eec::TryCreateModelsOrLocateTex() {
    return mUnk_544.func_ov090_0217e9c0();
}

void UnkStruct_02184eec::func_ov090_02180bf4(u16 a) {
    UnkStruct_020391e8 *v11 = &mUnk_6d4;
    s16 v2 = a;
    UnkStruct_020030e8 *v1 = mUnk_3f4;
    v1[0].mAngle = v2;
    s32 v3 = 0;
    if (v2 >= -0x2000 && v2 <= 0x2000) {
        v1[0].mUnk_50 = 0;
    } else {
        v1[0].mUnk_50 = 1;
    }
    if (mTimer == 0) {
        if (v2 >= -0x2c00 && v2 <= 0x2c00) {
            v1[0].mUnk_55 = 0;
            v3 = 2;
        } else {
            mTimer = 0;
            v3 = 1;
            if (v2 < -0x2c00) {
                mUnk_6e6 = -0x2c00;
            } else if (v2 > 0x2c00) {
                mUnk_6e6 = 0x2c00;
            }
        }
    }
    s32 v4 = (a >> 4) * 2;
    s32 v6 = data_02080304[v4 + 1];
    s32 v5 = data_02080304[v4];
    s32 v7 = mUnk_6e0;
    s32 v8 = 0x3e000;
    UnkStruct_020391e8 v12;
    v12.mUnk_04 = MUL_FIXED12_ROUNDED(v7, v6);
    s32 v14 = MUL_FIXED12_ROUNDED(v5, v8);
    v12.mUnk_04 -= v14;
    v12.mUnk_08 = MUL_FIXED12_ROUNDED(v7, v5);
    s32 v15 = MUL_FIXED12_ROUNDED(v6, v8);
    v12.mUnk_08 += v15;
    v12.mUnk_04 += v11->mUnk_04;
    v12.mUnk_08 += v11->mUnk_08;
    v1[1].mUnk_58.mUnk_04 = v12.mUnk_04;
    v1[1].mUnk_58.mUnk_08 = v12.mUnk_08;
    s16 v9;
    if (v2 < -0x1800) {
        v9 = v2;
    } else {
        v9 = a - 0x12e4;
    }
    v1[1].mUnk_50 = 0;
    if (v9 >= -0x2000 && v9 <= 0x2000) {
        v1[1].mUnk_50 = 0;
    } else {
        v1[1].mUnk_50 = 1;
    }
    v1[1].mAngle = v9;
    if (v3 != 1) {
        if (v3 == 2) {
            v1[1].mUnk_55 = 0;
        }
    }
    UnkStruct_020391e8 v13;
    v13.mUnk_04 = MUL_FIXED12_ROUNDED(-v7, v6);
    v13.mUnk_04 -= v14;
    v13.mUnk_08 = MUL_FIXED12_ROUNDED(-v7, v5);
    v13.mUnk_08 += v15;
    v13.mUnk_04 += v11->mUnk_04;
    v13.mUnk_08 += v11->mUnk_08;
    v1[2].mUnk_58.mUnk_04 = v13.mUnk_04;
    v1[2].mUnk_58.mUnk_08 = v13.mUnk_08;
    s16 v10 = v2;
    if (v2 <= 0x1800) {
        v10 = a + 0x12e4;
    }
    v1[2].mUnk_50 = 0;
    if (v10 >= -0x2000 && v10 <= 0x2000) {
        v1[2].mUnk_50 = 0;
    } else {
        v1[2].mUnk_50 = 1;
    }
    v1[2].mAngle = v10;
    if (v3 == 1) {
        return;
    }
    if (v3 == 2) {
        v1[2].mUnk_55 = 0;
    }
}

s32 UnkStruct_02184eec::func_ov090_02180bd4() {
    u32 first;
    s32 second;
    second = mUnk_6e6;
    first = mUnk_6e4;
    first = (s16) first;
    second = -second;
    return (second << 16 >> 18) - first;
}

s32 UnkStruct_02184eec::func_ov090_02180b0c() {
    s32 v1 = 0;
    UnkStruct_020030e8 *v2 = mUnk_3f4;
    UnkStruct_020030e8 *v3 = v2 + 3;
    do {
        Unk0201b0e8B *v4 = v2->mUnk_10;
        while (v4 != 0) {
            UnkStruct_021284e8 *v5 = (UnkStruct_021284e8 *) v4->mUnk_04;
            if (v5->mUnk_11c == 1) {
                if (v5->mUnk_788 & 0xc00) {
                    mTimer = 4;
                    return 0;
                }
                s32 v6 = v5->mUnk_5c.x;
                v6 = v6 - mUnk_5c.x;
                if (v6 < 0) {
                    v6 = v6 + 0x4000;
                    if (v6 >= 0) {
                        v6 = 0;
                    }
                } else {
                    v6 = v6 - 0x4000;
                    if (v6 < 0) {
                        v6 = 0;
                    }
                }
                v1 = v1 - (MUL_FIXED12_ROUNDED(v6, 0x1000) >> 12);
            }
            v4 = v4->mUnk_0c;
        }
        v2++;
    } while (v2 < v3);
    return v1;
}

s32 UnkStruct_02184eec::TryInitOnCreate() {
    if (func_v13(0x40, data_0208b720) == 0) {
        return FALSE;
    }
    if (UnkStruct_021256bc::TryInitOnCreate() == 0) {
        return FALSE;
    }
    s32 v1 = (mUnk_08 & 0x30) >> 4;
    mUnk_544.func_ov090_0217e984(v1);
    mUnk_5c.y = mUnk_5c.y - 0x64000;
    UnkStruct_020030e8 *v3 = mUnk_3f4;
    mUnk_6c4.x = mUnk_5c.x;
    mUnk_6c4.y = mUnk_5c.y;
    mUnk_6c4.z = mUnk_5c.z;
    mUnk_6c4.y = mUnk_6c4.y + 0x32000;
    s32 v2 = (v1 << 16) + 0xe000;
    mUnk_6e0 = v2;
    v3[0].SetupFromArgs(this, 0, 0x32000, 0x3e000, v2, -v2, 0, 0, 0);
    v3[0].mUnk_4e = 0x180;
    v3[0].mUnk_50 = 1;
    v3[0].mUnk_4e = v3[0].mUnk_4e | 0xc00;
    v3[1].SetupFromArgs(this, 0, 0, 0, 0x14330, 0, 0, 0, 0);
    v3[1].mUnk_4e = 0x100;
    v3[1].mUnk_50 = 1;
    v3[1].mUnk_4e = v3[1].mUnk_4e | 0x800;
    v3[2].SetupFromArgs(this, 0, 0, 0, 0, -0x14330, 0, 0, 0);
    v3[2].mUnk_4e = 0x80;
    v3[2].mUnk_50 = 1;
    v3[2].mUnk_4e = v3[2].mUnk_4e | 0x400;
    mUnk_6d4.mUnk_04 = 0;
    mUnk_6d4.mUnk_08 = 0x32000;
    func_ov090_02180bf4(0);
    mUnk_3f4[0].AddToList();
    v3[1].AddToList();
    v3[2].AddToList();
    mUnk_6e4 = 0;
    mUnk_6e6 = 0;
    mTimer = 0;
    return TRUE;
}

BOOL UnkStruct_02184eec::AdvanceNormalState() {
    if (RequestEndIfOutOfBounds(0) != 0) {
        return TRUE;
    }
    s32 v1 = func_ov090_02180b0c();
    s32 v2 = func_ov090_02180bd4();
    if (v1 != 0) {
        if ((v1 ^ v2) >= 0) {
            v1 = v1 + v2;
        }
    } else {
        v1 = v2;
    }
    if (v1 < -192) {
        v1 = -192;
    } else if (v1 > 192) {
        v1 = 192;
    }
    mUnk_6e4 = mUnk_6e4 + v1;
    if (mUnk_6e6 > -1 && mUnk_6e6 < 1 && mUnk_6e4 > -1 && mUnk_6e4 < 1) {
        mUnk_6e4 = 0;
        mUnk_6e6 = 0;
    }
    if (mTimer != 0) {
        mUnk_6e4 = 0;
        mTimer = mTimer - 1;
    }
    if (mUnk_6e4 > 384) {
        mUnk_6e4 = 384;
    } else if (mUnk_6e4 < -384) {
        mUnk_6e4 = -384;
    }
    mUnk_6e6 = mUnk_6e6 + mUnk_6e4;
    if (mUnk_6e6 < -0x3000) {
        mUnk_6e6 = -0x3000;
    } else if (mUnk_6e6 > 0x3000) {
        mUnk_6e6 = 0x3000;
    }
    func_ov090_02180bf4(mUnk_6e6);
    UnkStruct_020030e8 *v3 = mUnk_3f4;
    v3[0].RefreshPointsFromOwner();
    v3[1].RefreshPointsFromOwner();
    v3[2].RefreshPointsFromOwner();
    if ((mUnk_6e6 < -256 && mUnk_6e4 < 0) || (mUnk_6e6 > 256 && mUnk_6e4 > 0)) {
        StartSoundIdUnlessRunning(0x12f, &mUnk_5c);
    }
    return TRUE;
}

s32 UnkStruct_02184eec::DrawObject() {
    NNS_G3dGeFlushBuffer();
    G3_LoadMtx43(&data_02085b20);
    mUnk_544.func_ov090_0217e900(&mUnk_6c4, mUnk_6e6);
    return TRUE;
}

s32 UnkStruct_02184eec::Release() {
    UnkStruct_020030e8 *v1 = mUnk_3f4;
    v1[0].RemoveFromList();
    v1[1].RemoveFromList();
    v1[2].RemoveFromList();
    return TRUE;
}
