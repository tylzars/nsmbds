#include "ov090/code_021833b4_ov090.h"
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
#include "main/code_020204d0.h"
#include "ov090/unk_types.h"
#include "code_02044cc8.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}
inline UnkStruct_020030e8::~UnkStruct_020030e8() {}
Unk0204c9a4W data_ov090_02185350 = {{func_ov090_02183a18, 0xc2, 0xf0}, func_ov090_02183a00};

UnkStruct_0201325c *func_ov090_02183a18(void) {
    return new UnkStruct_02185364;
}

BOOL func_ov090_02183a00(void) {
    func_ov090_0217e4d8();
    return ResetNextZIndex();
}

s32 UnkStruct_02185364::TryCreateModelsOrLocateTex() {
    return mUnk_464.func_ov090_0217e4b4();
}

void UnkStruct_02185364::func_ov090_021839a4() {
    mUnk_5f4 = MUL_FIXED12_ROUNDED(mUnk_5f8, -data_02080304[(mUnk_5fc >> 4) * 2]);
}

void UnkStruct_02185364::func_ov090_021838b8() {
    Unk0201b0e8B *v1 = mUnk_3f4.mUnk_10;
    if (v1 == 0) {
        return;
    }
    s32 v2 = 5;
    s32 v3 = 16;
    do {
        UnkStruct_021284e8 *v4 = (UnkStruct_021284e8 *) v1->mUnk_04;
        if (v4->mUnk_11c == 1) {
            s8 v5 = v4->mUnk_11e;
            if ((u32) v5 < 2) {
                u8 *v6 = mUnk_5e0[v5];
                if (v4->mUnk_778 & 0x80000000) {
                    v6[0] = 0;
                    StartSoundId(0x15e, &mUnk_5c);
                } else {
                    v6[0] = v2;
                    if ((v4)->func_ov011_0212c4ec() != 0) {
                        v6[1] = 1;
                    } else {
                        v6[1] = 0;
                    }
                    StartSoundId(0x15d, &mUnk_5c);
                }
                v4->func_ov011_0212beb8(0x4000, v3, 0, 1, 0);
                mUnk_5f8 = 0x4000;
                mUnk_5fc = 0;
            }
        }
        v1 = v1->mUnk_0c;
    } while (v1 != 0);
}

s32 UnkStruct_02185364::TryInitOnCreate() {
    u32 v7;
    u32 v2;
    u32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    u32 v1;

    if (func_v13(0x40, data_0208b720) == 0) {
        return FALSE;
    }
    if (UnkStruct_021256bc::TryInitOnCreate() == 0) {
        return FALSE;
    }
    v1 = mUnk_08;
    v3 = (v1 & 7) + 1;
    v2 = (v1 & 0x30) >> 4;
    if (v2 != 1) {
        if (v2 == 2) {
            mUnk_5c.x = mUnk_5c.x + 0x8000;
        }
    } else {
        mUnk_5c.x = mUnk_5c.x - 0x8000;
    }
    v4 = (v3 << 16) + 0x4000;
    mUnk_5c.y = mUnk_5c.y - v4;
    mUnk_5e4.x = mUnk_5c.x;
    mUnk_5e4.y = mUnk_5c.y;
    mUnk_5e4.z = mUnk_5c.z;
    mUnk_5e4.y = mUnk_5e4.y + (v4 >> 1);
    v5 = 0x34000;
    v6 = -0x34000;
    v7 = 2;
    if (v1 & 0x100) {
        v7 = v7 | 0x80;
        v5 = v5 - 0x4000;
    }
    if (v1 & 0x1000) {
        v6 = v6 + 0x4000;
        v7 = v7 | 0x100;
    }
    mUnk_3f4.SetupFromArgs(this, 0, v4 >> 1, (v4 >> 1) + 0xc000, v5, v6, 0, 0, 0);
    mUnk_3f4.mUnk_4e = v7;
    mUnk_3f4.AddToList();
    mUnk_464.func_ov090_0217e478(v4);
    MIi_CpuClear32(0, mUnk_5e0, 4);
    mUnk_5f8 = 0;
    mUnk_5fc = 0;
    func_ov090_021839a4();
    func_ov090_021838b8();
    mUnk_3f4.RefreshPointsFromOwner();
    return TRUE;
}

BOOL UnkStruct_02185364::AdvanceNormalState() {
    if (RequestEndIfOutOfBounds(0) != 0) {
        return TRUE;
    }
    mUnk_5fc = mUnk_5fc + 0x2000;
    mUnk_5f8 = mUnk_5f8 - 0x100;
    if (mUnk_5f8 < 0) {
        mUnk_5f8 = 0;
    }
    func_ov090_021839a4();
    func_ov090_021838b8();
    mUnk_3f4.RefreshPointsFromOwner();
    s32 v1;
    UnkStruct_021284e8 *v2;
    u8 *v3 = mUnk_5e0[0];
    for (v1 = 0; v1 < 2; v1++, v3 += 2) {
        if (v3[0] != 0) {
            v2 = GetObjectBySlot(v1);
            if (v2 != 0) {
                if (v2->func_ov011_0212c63c() != 0) {
                    v3[1] = 1;
                }
                v3[0] = v3[0] - 1;
                if (v3[0] == 0) {
                    if (v3[1] != 0) {
                        (v2)->func_ov011_0212beb8(0x4c00, 16, 0, 1, 0);
                        StartSoundId(0x15e, &mUnk_5c);
                    }
                }
            }
        }
    }
    return TRUE;
}

s32 UnkStruct_02185364::DrawObject() {
    NNS_G3dGeFlushBuffer();
    G3_LoadMtx43(&data_02085b20);
    mUnk_464.func_ov090_0217e3f8(&mUnk_5e4, mUnk_5f4);
    return TRUE;
}

s32 UnkStruct_02185364::Release() {
    mUnk_3f4.RemoveFromList();
    return TRUE;
}
