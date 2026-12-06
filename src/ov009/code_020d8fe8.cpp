#include "ov009/code_020d8fe8.h"
#include "ov009/unk_types.h"
#include "autoload_3/data_0208b6e8.h"
#include "autoload_2/code_0204c568.h"
#include "main/code_02009560.h"
#include "main/code_0200da60.h"
#include "ov000/code_020b16a0.h"
#include "ov009/code_020cd84c.h"
#include "ov009/code_020d88c8.h"
#include "code_0205a340.h"
#include "code_02044cc8.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

UnkStruct_020d950c *data_ov009_020dc1a0;

const Unk020d9930 data_ov009_020d9930[2] = {{0x28, -30, 0x6500}, {0x32, -40, -0x6000}};

Unk0204c9a4W data_ov009_020db134 = {{func_ov009_020d95f8, 0x139, 0x130}, func_ov009_020d929c};

Unk020d8fe8Fn data_ov009_020dc1a4[4] = {
    &UnkStruct_020d8fe8::func_ov009_020d91ac,
    &UnkStruct_020d8fe8::func_ov009_020d914c,
    &UnkStruct_020d8fe8::func_ov009_020d90c8,
    &UnkStruct_020d8fe8::func_ov009_020d9060,
};

UnkStruct_0201325c *func_ov009_020d95f8(void) {
    return new UnkStruct_020d950c();
}

UnkStruct_020d950c::UnkStruct_020d950c() {
    mCreator = NULL;
}

UnkStruct_020d950c::~UnkStruct_020d950c() {}

UnkStruct_020d8fe8::UnkStruct_020d8fe8() {
    mState = 0;
}

UnkStruct_020d8fe8::~UnkStruct_020d8fe8() {}

s32 UnkStruct_020d950c::TryInitOnCreate() {
    if (!func_v13(0x60, data_0208b720)) {
        return FALSE;
    }
    data_ov009_020dc1a0 = this;
    func_ov009_020d92d0(this);
    return TRUE;
}

s32 UnkStruct_020d950c::TryCreateModelsOrLocateTex() {
    void *v1 = func_02009cb4(0x5ef);
    void *v2 = func_02009cb4(0x5ee);
    return mUnk_120.func_02019530((NNSG3dResFileHeader *) v1, v2, 0, 0, 0) != 0;
}

s32 UnkStruct_020d950c::Release() {
    data_ov009_020dc1a0 = NULL;
    return TRUE;
}

s32 UnkStruct_020d950c::DrawObject() {
    if (mCreator->mChildrenHidden != 0) {
        return TRUE;
    }
    for (s32 v1 = 0; v1 < 2; v1++) {
        if (mEntries[v1].mState != 0) {
            UnkStruct_02039208 v2(mEntries[v1].mScale, mEntries[v1].mScale, mEntries[v1].mScale);
            func_02044814(&data_0208b6e8, mEntries[v1].mPos.x, mEntries[v1].mPos.y, mEntries[v1].mPos.z);
            func_02044888(&data_0208b6e8, mEntries[v1].mAngleX);
            mUnk_120.DrawWithMatrixAndScale(&data_0208b6e8, &v2);
        }
    }
    return TRUE;
}

s32 UnkStruct_020d950c::AdvanceOnExecute() {
    if (mCreator->mSkipUpdate != 0) {
        return TRUE;
    }
    for (s32 v1 = 0; v1 < 2; v1++) {
        mEntries[v1].AdvanceState();
    }
    mUnk_120.mUnk_90.func_0201feb8();
    return TRUE;
}

void func_ov009_020d92d0(UnkStruct_020d950c *a) {
    a->mUnk_120.func_02019440(0, 0, 0x400, 0);
    for (s32 v2 = 0; v2 < 2; v2++) {
        a->mEntries[v2].InitFromTable(v2);
    }
}

BOOL func_ov009_020d929c(void) {
    func_02009c64(0x5ef, 0);
    func_02009c64(0x5ee, 0);
    return TRUE;
}

void UnkStruct_020d8fe8::AdvanceState() {
    if (data_ov009_020dc1a4[mState] != NULL) {
        (this->*data_ov009_020dc1a4[mState])();
    }
    if (mState == 0) {
        return;
    }
    s32 v1 = data_02080304[((u16) mAngleY >> 4) * 2];
    mPos.y = mPos.y + MUL_FIXED12_ROUNDED(v1, mAmplitudeY);
    s32 v2 = data_02080304[((u16) mAngleX >> 4) * 2];
    mPos.x = mPos.x + MUL_FIXED12_ROUNDED(v2, mAmplitudeX);
}

void UnkStruct_020d8fe8::func_ov009_020d91ac() {
    if (data_ov009_020dc1a0->mCreator->mState == 1) {
        mState = 1;
    }
}

void UnkStruct_020d8fe8::func_ov009_020d914c() {
    if (data_ov009_020dc1a0->mCreator->mState == 3) {
        mState = 2;
        data_ov009_020dc1a0->mUnk_120.mUnk_90.mUnk_08 = 0x800;
        return;
    }
    mAngleY = mAngleY + (((func_0200e6f4() >> 16) & 0x7ff) + 0x100);
}

void UnkStruct_020d8fe8::func_ov009_020d90c8() {
    UnkStruct_020d950c *v1 = data_ov009_020dc1a0;
    if (v1->mCreator->mState == 5) {
        v1->mUnk_120.mUnk_90.mUnk_08 = 0x800;
        mState = 3;
        mAmplitudeX = 0x14cd;
        mAngleY = 0x4000;
        return;
    }
    func_02043464(&mAmplitudeX, 0x333, 4);
    mAngleY = mAngleY + (((func_0200e6f4() >> 16) & 0x7ff) + 0x100);
}

void UnkStruct_020d8fe8::func_ov009_020d9060() {
    const Unk020d9930 *v1 = &data_ov009_020d9930[mTableIndex];
    func_020433f8(&mAngleX, v1->mTargetAngleX, 0x550);
    func_02043464(&mScale, 0, 10);
    if (mPos.x > 0x120000 || mPos.x < -0x20000) {
        mState = 0;
        mAmplitudeX = 0;
        mAmplitudeY = 0;
    }
}

void UnkStruct_020d8fe8::InitFromTable(s32 a) {
    s8 c;
    u32 d;
    s32 b;
    mState = 0;
    c = ((const Unk020d9930 *) (&data_ov009_020d9930[a]))->mStartY;
    d = ((const Unk020d9930 *) (&data_ov009_020d9930[a]))->mStartOffsetX;
    b = c << 1 << 11;
    mPos.x = -0x20000 - (d << 12);
    mPos.y = b;
    mPos.z = 0;
    mTableIndex = a;
    mAmplitudeX = 0x733;
    mAmplitudeY = 0x400;
    mAngleX = 0x4000;
    mAngleY = a << 14;
    mScale = 0xc00;
}
