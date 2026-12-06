#include "ov086/code_0217e3c4_ov086.h"
#include "ov000/code_020a3e04.h"
#include "ov000/code_020b063c.h"
#include "main/code_02005230.h"
#include "main/code_02009560.h"
#include "main/code_02013c00.h"
#include "main/code_02018fb8.h"
#include "code_0204430c.h"
#include "autoload_2/code_02043380.h"
#include "code_0205a094.h"
#include "ov086/unk_types.h"
#include "ov011/code_0212b160.h"
#include "ov010/code_02108bec.h"
#include "autoload_2/code_0204c568.h"
#include "autoload_3/data_0208b6e8.h"
#include "main/code_020119e8.h"
#include "code_0205a340.h"
#include "code_02044cc8.h"

static inline BOOL func_ov086_0217e8fc_inline(s32 a, s32 b) {
    return a == b;
}

inline UnkStruct_02039208::UnkStruct_02039208() {}

UnkStruct_0201325c *func_ov086_0217eae8(void) {
    return new SandTornado;
}

BOOL LoadSandTornadoFiles(void) {
    func_02009c64(0x5ce, 0);
    func_02009c64(0x5cd, 0);
    func_02009c64(0x5cf, 0);
    return TRUE;
}

void func_ov086_0217e8fc(UnkStruct_020a4820 *a, UnkStruct_020a4820 *b) {
    UnkStruct_021284e8 *v1 = (UnkStruct_021284e8 *) b->mUnk_04;
    UnkStruct_020986e0 *v2 = (UnkStruct_020986e0 *) a->mUnk_04;
    if (!func_ov086_0217e8fc_inline(v1->mUnk_11c, 1)) {
        return;
    }
    if (func_ov086_0217e8fc_inline(v1->mPower, 3)) {
        return;
    }
    if (v1->func_v64() == 0) {
        if (!func_ov086_0217e8fc_inline(v1->mUnk_7a9, 6)) {
            return;
        }
    }
    UnkStruct_020e91dc *v3 = &v1->mUnk_6d0;
    v3->mUnk_21 = 1;
    UnkStruct_02039208 *v4 = &v2->mUnk_5c;
    UnkStruct_02039208 *v5 = &v1->mUnk_5c;
    if (func_ov086_0217e8fc_inline(v3->mUnk_20, 0)) {
        s32 v6 = v5->x - v4->x;
        v3->mUnk_20 = 1;
        v3->mUnk_18 = v6;
        v3->mUnk_1c = 0;
        v3->mUnk_1e = 10;
        v3->mUnk_04.x = v4->x;
        v3->mUnk_04.y = v4->y;
        v3->mUnk_04.z = v4->z;
        if (v6 < 0) {
            v3->mUnk_22 = 1;
        } else {
            v3->mUnk_22 = 0;
        }
        v1->TryEnterGuidedByObjectState();
    } else {
        v3->mUnk_1c = v3->mUnk_1c + 0x800;
        ApproachTargetValueByFraction(&v3->mUnk_18, 0, 0x800, 0x100, 0x2000);
    }
    s32 v7 = v3->mUnk_18;
    s32 v8 = data_02080304[((u16) v3->mUnk_1c >> 4) * 2 + 1];
    s32 v9 = v4->x;
    s32 v10 = v5->x;
    v5->x = v9 + MUL_FIXED12_ROUNDED(v7, v8);
    if (v5->x - v10 < 0) {
        v3->mUnk_14 = -0x800;
    } else {
        v3->mUnk_14 = 0x800;
    }
    if (func_02043398((u16 *) &v3->mUnk_1e) == 0) {
        v1->mUnk_cc.y = 0x1000;
    }
}

SandTornado::SandTornado() {}

SandTornado::~SandTornado() {}

s32 SandTornado::TryCreateModelsOrLocateTex() {
    NNSG3dResFileHeader *v1 = FindSlotFileData(0x5ce);
    void *v2 = FindSlotFileData(0x5cd);
    if (mSandTornadoNsbmdAndNsbca.TryInitModelAndAnm(v1, v2, 0, 0, 0) == 0) {
        return FALSE;
    }
    void *v3 = FindSlotFileData(0x5cf);
    return mSandTornadoNsbta.func_02018cf4(&mSandTornadoNsbmdAndNsbca.mUnk_04, v3, 0,
                                           mSandTornadoNsbmdAndNsbca.mUnk_5c) != 0;
}

s32 SandTornado::TryInitOnCreate() {
    if (func_v13(0x80, data_0208b720) == 0) {
        return FALSE;
    }
    mScale.x = 0x1200;
    mScale.y = 0x1200;
    mScale.z = 0x1200;
    mUnk_5c.z = 0x100000;
    mUnk_4d8 = 0;
    mUnk_4dc = 0;
    NNS_G3dMdlSetMdlPolygonID(mSandTornadoNsbmdAndNsbca.mUnk_58, 0, 5);
    NNS_G3dMdlSetMdlPolygonID(mSandTornadoNsbmdAndNsbca.mUnk_58, 1, 6);
    mSandTornadoNsbmdAndNsbca.func_02019440(0, 0, 0x800, 0);
    mSandTornadoNsbta.func_02018c74(0, 0, 0x800, 0);
    mUnk_120.func_ov000_020a47a0(this, &data_ov086_0217eb40, 0);
    mUnk_120.func_ov000_020a46bc();
    return TRUE;
}

s32 SandTornado::DrawObject() {
    func_02044814(&data_0208b6e8, mUnk_5c.x, mUnk_5c.y, mUnk_5c.z);
    func_02044888(&data_0208b6e8, mUnk_9c.mUnk_06);
    func_020448b4(&data_0208b6e8, mUnk_9c.mUnk_04 + 0x800);
    func_0204485c(&data_0208b6e8, mUnk_9c.mUnk_08);
    mSandTornadoNsbmdAndNsbca.mUnk_60 = data_0208b6e8;
    mSandTornadoNsbmdAndNsbca.DrawWithScale(&mScale);
    return TRUE;
}

BOOL SandTornado::AdvanceNormalState() {
    AdvanceCurrentFuncOrDefault(0);
    mSandTornadoNsbmdAndNsbca.mUnk_90.func_0201feb8();
    mSandTornadoNsbta.func_02018c54();
    RequestEndIfOutOfBounds(0);
    UnkStruct_02039208 v1;
    s32 v3 = mUnk_5c.z;
    s32 v2 = mUnk_5c.y + 0x60000;
    s32 v4 = mUnk_5c.x;
    v1.x = v4;
    v1.y = v2;
    v1.z = v3;
    StartSoundIdUnlessRunning(0x67, &v1);
    return TRUE;
}

BOOL SandTornado::SetCurrentFunc(Unk0217ec9cFn newFunc, s32 b) {
    if (mCurrentFunc != newFunc) {
        if (mCurrentFunc != 0) {
            mCurrentFuncStep = -1;
            (this->*mCurrentFunc)(b);
        }
        mPrevFunc = mCurrentFunc;
        mCurrentFunc = newFunc;
        mCurrentFuncStep = 0;
        (this->*mCurrentFunc)(b);
    }
    return TRUE;
}

void SandTornado::AdvanceCurrentFuncOrDefault(s32 a) {
    if (mCurrentFunc == 0) {
        SetCurrentFunc(&SandTornado::func_ov086_0217e3c4, 0);
    }
    (this->*mCurrentFunc)(a);
}

BOOL SandTornado::func_ov086_0217e3c4(s32 a) {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep = mCurrentFuncStep + 1;
    }
    return TRUE;
}

Unk0204c9a4W data_ov086_0217ec88 = {{func_ov086_0217eae8, 0xe1, 0xbc}, LoadSandTornadoFiles};
const Unk020a47a0 data_ov086_0217eb40 = {0, 0x38000, 0x40000, 0x38000, 4, 0, 1, 0, 0, func_ov086_0217e8fc};
