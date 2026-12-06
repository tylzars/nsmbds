#include "ov009/code_020d49dc.h"
#include "main/code_020119e8.h"
#include "ov009/unk_types.h"
#include "autoload_3/data_0208b6e8.h"
#include "autoload_3/data_02085b10.h"
#include "autoload_2/code_0204c568.h"
#include "main/code_02021d78.h"
#include "ov000/code_020b16a0.h"
#include "ov009/code_020cc2e0_ov009.h"
#include "ov009/code_020d48d8.h"
#include "registers.h"
#include "code_01ffbcac.h"
#include "code_02061d7c.h"
#include "code_0204430c.h"
#include "code_01ff9010.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

Unk0204c9a4W data_ov009_020dabb4 = {{func_ov009_020d52a8, 0x131, 0xb}, func_ov009_020d49dc};

const s32 data_ov009_020d98c8[3] = {0xc0000, 0xb1000, 0xcf000};

Unk020d5238Fn data_ov009_020dbf3c[4] = {
    &UnkStruct_020d5238::func_ov009_020d4fbc,
    &UnkStruct_020d5238::func_ov009_020d4f20,
    &UnkStruct_020d5238::func_ov009_020d4dd8,
    &UnkStruct_020d5238::func_ov009_020d4d08,
};

UnkStruct_0201325c *func_ov009_020d52a8(void) {
    return new UnkStruct_020d5238();
}

UnkStruct_020d5238::UnkStruct_020d5238() {
    mState = 0;
}

UnkStruct_020d5238::~UnkStruct_020d5238() {}

s32 UnkStruct_020d5238::TryInitOnCreate() {
    func_ov009_020d4bd8(this);
    return TRUE;
}

s32 UnkStruct_020d5238::Release() {
    return TRUE;
}

s32 UnkStruct_020d5238::DrawObject() {
    if (mCreator->mChildrenHidden != 0) {
        return TRUE;
    }
    if (mState == 2 && (mUnk_120 & 1) != 0) {
        MtxFx43 v1;
        NNS_G3dGeFlushBuffer();
        reg_G3_TEXIMAGE_PARAM = 0;
        reg_G3_TEXPLTT_BASE = 0;
        func_02044814(&data_0208b6e8, 0x80000, -0x60000, mUnk_5c.z - 0x2000);
        func_020449f8(&data_0208b6e8, 0x20000, 0x20000, 0x20000);
        MTX_Concat43(&data_0208b6e8, &data_02085b20, &v1);
        reg_G3_MTX_MODE = 1;
        G3_LoadMtx43(&v1);
        reg_G3_MTX_MODE = 3;
        reg_G3_MTX_IDENTITY = 0;
        reg_G3_MTX_MODE = 2;
        reg_G3_POLYGON_ATTR = 0x1000c0;
        reg_G3_BEGIN_VTXS = 3;
        reg_G3_NORMAL = 0x1ff00000;
        reg_G3_COLOR = 0x1ce7;
        reg_G3_VTX_16 = 0x3500bb00;
        reg_G3_VTX_16 = 0;
        reg_G3_VTX_16 = 0xcb00bb00;
        reg_G3_VTX_16 = 0;
        reg_G3_VTX_16 = 0x35004500;
        reg_G3_VTX_16 = 0;
        reg_G3_VTX_16 = 0xcb004500;
        reg_G3_VTX_16 = 0;
        reg_G3_END_VTXS = 0;
        reg_G3_MTX_POP = 1;
    }
    return TRUE;
}

s32 UnkStruct_020d5238::AdvanceOnExecute() {
    if (mCreator->mSkipUpdate != 0) {
        return TRUE;
    }
    if (data_ov009_020dbf3c[mState] != NULL) {
        (this->*data_ov009_020dbf3c[mState])();
    }
    return TRUE;
}

void UnkStruct_020d5238::func_ov009_020d4fbc() {
    if (mCreator->mState != 3) {
        return;
    }
    mState = 1;
    mStateFrames = 0;
    mUnk_12c = 0x7000;
    mUnk_122 = 0;
    func_02012398(0x105, &mUnk_5c);
}

void UnkStruct_020d5238::func_ov009_020d4f20() {
    func_ov009_020d4b54();
    func_020434d8(&mUnk_5c.y, -0x28000, 0xf6);
    func_ov009_020d4c60(0x222, 2);
    func_0204354c(&mUnk_124, 0x2000, 0x31);
    if (mCreator->mState == 5) {
        mState = 2;
        mUnk_120 = 1;
        mStateFrames = 0;
        mUnk_122 = 0;
        mUnk_12c = 0x16000;
        func_02012398(0x102, &mUnk_5c);
    } else {
        mStateFrames++;
    }
}

void UnkStruct_020d5238::func_ov009_020d4dd8() {
    if (mUnk_120 >= 0x10) {
        func_ov009_020d49e4();
    }
    func_ov009_020d4b54();
    func_ov009_020d4c60(0x1e1, 1);
    if (mUnk_120 == 0xf0) {
        SetLightLevel(0x1f);
    } else if ((mUnk_120 & 1) != 0) {
        SetLightLevel(10);
        func_ov009_020d4a54(mUnk_120 >> 4);
        mCreator->mUnk_0c4.func_ov009_020cc2f8();
        if (mStateFrames >= 8) {
            mStateFrames = 0;
            mUnk_120 = mUnk_120 + 16;
            mUnk_120 = mUnk_120 & 0xf0;
        }
    } else {
        SetLightLevel(0x1f);
        if ((mUnk_120 >> 4) == 3) {
            mUnk_120 = 0xf0;
        } else if (mStateFrames >= 0x28) {
            mStateFrames = 0;
            mUnk_120 = mUnk_120 | 1;
            func_02012398(0x102, &mUnk_5c);
        }
    }
    if (mCreator->mState != 6) {
        mStateFrames++;
        return;
    }
    mState = 3;
    mStateFrames = 0;
    mUnk_122 = 0x4500;
    mUnk_120 = 0xf0;
}

void UnkStruct_020d5238::func_ov009_020d4d08() {
    func_ov009_020d49e4();
    if (mUnk_5c.x < 0x120000) {
        func_ov009_020d4b54();
    }
    if (func_02043790(mUnk_122, 0x5000) >= 0x100) {
        mUnk_122 = mUnk_122 - 0x350;
    }
    mUnk_5c.x += mStateFrames * MUL_FIXED12_ROUNDED(data_02080304[((u16) mUnk_122 >> 4) * 2], 0x7b);
    mUnk_5c.y += 0x400;
    if (mCreator->mState != 9) {
        mStateFrames++;
        return;
    }
    func_ov009_020d4bd8(this);
}

void UnkStruct_020d5238::func_ov009_020d4c60(s32 a, s32 b) {
    if (func_02043790(mUnk_122, (s16) (a + 1)) > a) {
        mUnk_122 = mUnk_122 - a;
        s32 v1 = data_02080304[((u16) mUnk_122 >> 4) * 2];
        mUnk_5c.x = data_ov009_020d98c8[0] + MUL_FIXED12_ROUNDED(v1, mUnk_12c);
        return;
    }
    mUnk_12c = mUnk_12c >> b;
    mUnk_122 = 0;
}

void func_ov009_020d4bd8(UnkStruct_020d5238 *a) {
    a->mState = 0;
    a->mUnk_5c.x = data_ov009_020d98c8[0];
    a->mUnk_5c.y = -0x1e000;
    a->mUnk_5c.z = 0;
    a->mStateFrames = 0;
    a->mUnk_122 = 0;
    a->mUnk_120 = 0xf0;
    a->mUnk_124 = 0x99a;
    a->mUnk_134 = 0;
    a->mUnk_138 = 0;
    a->mUnk_13c = 0;
    a->mUnk_140 = 0;
    a->mUnk_144 = 0;
    a->mUnk_148 = 0;
    a->mUnk_14c = 0;
    a->mUnk_150 = 0;
    a->mUnk_154 = 0;
    a->mUnk_158 = 0;
    a->SetLightLevel(0x1f);
}

void UnkStruct_020d5238::SetLightLevel(s32 a) {
    NNS_G3dGlbLightColor(0, (u16) (a | a << 5 | a << 10));
}

void UnkStruct_020d5238::func_ov009_020d4b54() {
    mUnk_134 = func_02022890(mUnk_134, 1, mUnk_5c, NULL, NULL, &mUnk_124, NULL);
    mUnk_138 = func_02022890(mUnk_138, 2, mUnk_5c, NULL, NULL, &mUnk_124, NULL);
}

void UnkStruct_020d5238::func_ov009_020d4a54(s32 a) {
    UnkStruct_02039208 v1(data_ov009_020d98c8[a], -0x28000, mUnk_5c.z);
    mUnk_13c = func_02022890(mUnk_13c, 8, v1, NULL, NULL, NULL, NULL);
    mUnk_140 = func_02022890(mUnk_140, 9, v1, NULL, NULL, NULL, NULL);
    mUnk_144 = func_02022890(mUnk_144, 10, v1, NULL, NULL, NULL, NULL);
    mUnk_148 = func_02022890(mUnk_148, 11, v1, NULL, NULL, NULL, NULL);
    mUnk_14c = func_02022890(mUnk_14c, 12, v1, NULL, NULL, NULL, NULL);
}

void UnkStruct_020d5238::func_ov009_020d49e4() {
    UnkStruct_02039208 v1(data_ov009_020d98c8[0], -0x28000, mUnk_5c.z);
    mUnk_150 = func_02022890(mUnk_150, 0, v1, NULL, NULL, NULL, NULL);
}

BOOL func_ov009_020d49dc(void) {
    return TRUE;
}
