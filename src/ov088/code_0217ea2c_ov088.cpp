#include "ov088/code_0217ea2c_ov088.h"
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
#include "autoload_3/data_0208af3c.h"
#include "autoload_3/data_0208b6e8.h"
#include "autoload_3/data_02085b10.h"
#include "code_02044cc8.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

inline UnkStruct_020030e8::~UnkStruct_020030e8() {}

Unk0204c9a4W data_ov088_021821a0 = {{func_ov088_0217f384, 0xba, 0xe7}, LoadAJikuFilesAndResetNextZIndex};

UnkStruct_0201325c *func_ov088_0217f384(void) {
    return new AJiku();
}

BOOL LoadAJikuFilesAndResetNextZIndex(void) {
    func_02009c64(0x4a9, 0);
    LoadFileById(0x613);
    return ResetNextZIndex();
}

s32 AJiku::TryCreateModelsOrLocateTex() {
    if (mAJikuNsbmd.InitModelRenderObject(func_02009cb4(0x4a9), 0, 0) == 0) {
        return FALSE;
    }
    return mWheelLiftNsbtx.TryLocateTexById(0x613);
}

void AJiku::func_ov088_0217f300() {}

void AJiku::FlushBufferAndDrawWithModel() {
    NNS_G3dGeFlushBuffer();
    DrawAtFourOffsets();
    {
        UnkStruct_02039208 v1 = mUnk_5c;
        v1.z = v1.z - 0x400;
        func_02044814(&data_0208b6e8, v1.x, v1.y, v1.z);
    }
    func_0204485c(&data_0208b6e8, mUnk_9c.mUnk_08);
    mAJikuNsbmd.mUnk_60 = data_0208b6e8;
    mAJikuNsbmd.DrawWithScale(&mScale);
}

BOOL AJiku::SetCurrentFunc(Unk021821b4FnA newFunc, s32 b) {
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

void AJiku::AdvanceCurrentFunc(s32 a) {
    (this->*mCurrentFunc)(a);
}

void AJiku::func_ov088_0217f0e4() {
    UnkStruct_020030e8 *v1 = mUnk_4c8;
    UnkStruct_020030e8 *v2 = v1 + 4;
    do {
        v1->SetupFromArgs(this, 0, 0, 0x8000, 0x34000, -0x34000, 0, 0, 0);
        v1++;
    } while (v1 < v2);
}

void AJiku::func_ov088_0217f0b0() {
    UnkStruct_020030e8 *v1 = mUnk_4c8;
    UnkStruct_020030e8 *v2 = v1 + 4;
    do {
        v1->RemoveFromList();
        v1++;
    } while (v1 < v2);
}

void AJiku::func_ov088_0217f074() {
    UnkStruct_020030e8 *v1 = mUnk_4c8;
    UnkStruct_020030e8 *v2 = v1 + 4;
    do {
        v1->RefreshPointsFromOwner();
        v1++;
    } while (v1 < v2);
}

void AJiku::DrawAtFourOffsets() {
    UnkStruct_020030e8 *record = mUnk_4c8;
    UnkStruct_020030e8 *recordsEnd = record + 4;
    do {
        UnkStruct_02039208 position = mUnk_5c;
        position.x = position.x + record->mUnk_58.mUnk_04;
        position.y = position.y + record->mUnk_58.mUnk_08;
        position.x = position.x & -0x1000;
        position.y = position.y & -0x1000;
        G3_LoadMtx43(&data_02085b20);
        static UnkStruct_02039208 v3(-0x30000, 0x8000, 0);
        mWheelLiftNsbtx.DrawQuadsOfLength(&position, &v3, 0x60000, 0);
        record++;
    } while (record < recordsEnd);
}

void AJiku::func_ov088_0217eee8() {
    s32 v1 = mUnk_9c.mUnk_08;
    UnkStruct_020030e8 *v2 = mUnk_4c8;
    UnkStruct_020030e8 *v3 = v2 + 4;
    do {
        s32 v4 = (u16) v1 >> 4;
        s32 v5;
        v5 = data_02080304[v4 * 2 + 1];
        v5 = v5 * 0x60U;
        v2->mUnk_58 = UnkStruct_020391e8(v5, data_02080304[v4 * 2] * 0x60);
        v1 += 0x4000;
        v2++;
    } while (v2 < v3);
}

void AJiku::func_ov088_0217eeb4() {
    UnkStruct_020030e8 *v1 = mUnk_4c8;
    UnkStruct_020030e8 *v2 = v1 + 4;
    do {
        v1->RemoveFromList();
        v1++;
    } while (v1 < v2);
}

void AJiku::func_ov088_0217ee80() {
    UnkStruct_020030e8 *v1 = mUnk_4c8;
    UnkStruct_020030e8 *v2 = v1 + 4;
    do {
        v1->AddToList();
        v1++;
    } while (v1 < v2);
}

BOOL AJiku::func_ov088_0217ede8(s32 a) {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
        mUnk_4b8 = &AJiku::func_ov088_0217f300;
        func_ov088_0217eeb4();
    } else if (v1 != -1) {
        if ((data_0208af3c & mUnk_334) != 0) {
            SetCurrentFunc(&AJiku::func_ov088_0217ed20, 0);
        }
    }
    return TRUE;
}

BOOL AJiku::func_ov088_0217ed20(s32 a) {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
        mUnk_9c.mUnk_08 = 0;
        func_ov088_0217ee80();
        mUnk_4b8 = &AJiku::FlushBufferAndDrawWithModel;
    } else if (v1 != -1) {
        if (mUnk_688 != 0 && (data_0208af3c & mUnk_334) == 0) {
            SetCurrentFunc(&AJiku::func_ov088_0217ede8, 0);
        } else {
            mUnk_9c.mUnk_08 = mUnk_9c.mUnk_08 + mUnk_68c;
            func_ov088_0217eee8();
        }
    }
    return TRUE;
}

const s16 data_ov088_02181cb4[] = {0x80, -0x80};

s32 AJiku::TryInitOnCreate() {
    if (func_v13(0x40, data_0208b720) == 0) {
        return FALSE;
    }
    if (UnkStruct_021256bc::TryInitOnCreate() == 0) {
        return FALSE;
    }
    mWheelLiftNsbtx.SetupWithFlipBits(0);
    mScale.x = 0x2000;
    mScale.y = 0x2000;
    mScale.z = 0x2000;
    mUnk_9c.mUnk_08 = 0;
    func_ov088_0217f0e4();
    func_ov088_0217eee8();
    u32 v1 = mUnk_08;
    mUnk_68c = data_ov088_02181cb4[(v1 & 0x10000) >> 16];
    mCurrentFunc = 0;
    u32 v2 = v1 & 0x10000000;
    mUnk_688 = v2;
    if (v2 != 0) {
        SetCurrentFunc(&AJiku::func_ov088_0217ede8, 0);
    } else {
        SetCurrentFunc(&AJiku::func_ov088_0217ed20, 0);
    }
    return TRUE;
}

BOOL AJiku::AdvanceNormalState() {
    if (RequestEndIfOutOfBounds(0) != 0) {
        return TRUE;
    }
    AdvanceCurrentFunc(0);
    func_ov088_0217f074();
    return TRUE;
}

s32 AJiku::DrawObject() {
    (this->*mUnk_4b8)();
    return TRUE;
}

s32 AJiku::Release() {
    func_ov088_0217f0b0();
    return TRUE;
}
