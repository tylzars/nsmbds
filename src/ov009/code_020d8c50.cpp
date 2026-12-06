#include "ov009/code_020d8c50.h"
#include "ov009/unk_types.h"
#include "autoload_3/data_0208b6e8.h"
#include "autoload_2/code_0204c568.h"
#include "main/code_02009560.h"
#include "ov009/code_020cc2e0_ov009.h"
#include "ov009/code_020cd84c.h"
#include "ov009/code_020d88c8.h"
#include "code_0205a340.h"
#include "code_02044cc8.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

Unk0204c9a4W data_ov009_020db0b0 = {{func_ov009_020d8fb4, 0x138, 0x12f}, func_ov009_020d8cb0};

UnkStruct_0201325c *func_ov009_020d8fb4(void) {
    return new UnkStruct_020d8c50();
}

const s32 data_ov009_020d9928[2] = {0xb1d9c, 0x130d9c};

s32 UnkStruct_020d8c50::TryInitOnCreate() {
    return func_v13(0x80, data_0208b720);
}

void func_ov009_020d8f1c(UnkStruct_020d8c50 *a) {
    a->mUnk_5c.x = data_ov009_020d9928[a->mUnk_08];
    a->mUnk_5c.y = -0xa0000;
    a->mUnk_5c.z = -0xc8000;
    a->mScale.x = 0x1000;
    a->mScale.y = 0x1000;
    a->mScale.z = 0x1000;
    a->mUnk_120.func_02019440(0, 0, 0x1000, 0);
    a->mUnk_1cc = NULL;
}

s32 UnkStruct_020d8c50::TryCreateModelsOrLocateTex() {
    if (mUnk_08 == 0) {
        void *v1 = FindSlotFileData(0x5c7);
        void *v2 = FindSlotFileData(0x5c6);
        if (!mUnk_120.TryInitModelAndAnm((NNSG3dResFileHeader *) v1, v2, 0, 0, 0)) {
            return FALSE;
        }
    } else {
        void *v1 = FindSlotFileData(0x5c8);
        void *v2 = FindSlotFileData(0x5c6);
        if (!mUnk_120.TryInitModelAndAnm((NNSG3dResFileHeader *) v1, v2, 0, 0, 0)) {
            return FALSE;
        }
    }
    return TRUE;
}

s32 UnkStruct_020d8c50::Release() {
    return TRUE;
}

void UnkStruct_020d8c50::NotifyEndRequested() {}

s32 UnkStruct_020d8c50::DrawObject() {
    UnkStruct_02039208 v1(mUnk_5c);
    v1.x = v1.x - mCreator->mUnk_044;
    func_02044814(&data_0208b6e8, v1.x, v1.y, v1.z);
    mUnk_120.mUnk_60 = data_0208b6e8;
    mUnk_120.DrawWithScale(&mScale);
    return TRUE;
}

s32 UnkStruct_020d8c50::AdvanceOnExecute() {
    UnkStruct_020cc4ec v1 = mCreator->mUnk_0ec;
    if (v1.mUnk_00 == 0) {
        mUnk_5c.z = -0xc8000;
    } else {
        mUnk_5c.z = 0xc8000;
    }
    mUnk_120.mUnk_90.func_0201feb8();
    switch (mUnk_120.mUnk_a4) {
        case 1:
        case 2:
            if (mUnk_120.mUnk_90.func_0201fe34()) {
                mUnk_120.func_02019440(0, 0, 0x1000, 0);
                mUnk_1cc = NULL;
            }
            break;
    }
    return TRUE;
}

void func_ov009_020d8cf4(UnkStruct_020d8c50 *a, UnkStruct_020a0edc *b, s32 c) {
    if (b == a->mUnk_1cc && c == a->mUnk_120.mUnk_a4) {
        return;
    }
    a->mUnk_1cc = b;
    a->mUnk_120.func_02019440(c, 0x40000000, 0x1000, 0);
}

BOOL func_ov009_020d8cb0(void) {
    func_02009c64(0x5c7, 0);
    func_02009c64(0x5c8, 0);
    func_02009c64(0x5c6, 0);
    return TRUE;
}
