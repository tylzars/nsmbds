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

Unk0204c9a4W data_ov088_021821a0 = {{func_ov088_0217f384, 0xba, 0xe7}, func_ov088_0217f354};

UnkStruct_0201325c *func_ov088_0217f384(void) {
    return new UnkStruct_021821b4();
}

BOOL func_ov088_0217f354(void) {
    func_02009c64(0x4a9, 0);
    LoadFileById(0x613);
    return ResetNextZIndex();
}

s32 UnkStruct_021821b4::TryCreateModelsOrLocateTex() {
    if (mUnk_3f4.func_02019948(func_02009cb4(0x4a9), 0, 0) == 0) {
        return FALSE;
    }
    return mUnk_484.TryLocateTexById(0x613);
}

void UnkStruct_021821b4::func_ov088_0217f300() {}

void UnkStruct_021821b4::func_ov088_0217f258() {
    NNS_G3dGeFlushBuffer();
    func_ov088_0217ef5c();
    {
        UnkStruct_02039208 v1 = mUnk_5c;
        v1.z = v1.z - 0x400;
        func_02044814(&data_0208b6e8, v1.x, v1.y, v1.z);
    }
    func_0204485c(&data_0208b6e8, mUnk_9c.mUnk_08);
    mUnk_3f4.mUnk_60 = data_0208b6e8;
    mUnk_3f4.DrawWithScale(&mScale);
}

BOOL UnkStruct_021821b4::SetCurrentFunc(Unk021821b4FnA newFunc, s32 b) {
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

void UnkStruct_021821b4::AdvanceCurrentFunc(s32 a) {
    (this->*mCurrentFunc)(a);
}

void UnkStruct_021821b4::func_ov088_0217f0e4() {
    UnkStruct_020030e8 *v1 = mUnk_4c8;
    UnkStruct_020030e8 *v2 = v1 + 4;
    do {
        v1->func_0201bd60(this, 0, 0, 0x8000, 0x34000, -0x34000, 0, 0, 0);
        v1++;
    } while (v1 < v2);
}

void UnkStruct_021821b4::func_ov088_0217f0b0() {
    UnkStruct_020030e8 *v1 = mUnk_4c8;
    UnkStruct_020030e8 *v2 = v1 + 4;
    do {
        v1->func_0201c01c();
        v1++;
    } while (v1 < v2);
}

void UnkStruct_021821b4::func_ov088_0217f074() {
    UnkStruct_020030e8 *v1 = mUnk_4c8;
    UnkStruct_020030e8 *v2 = v1 + 4;
    do {
        v1->RefreshPointsFromOwner();
        v1++;
    } while (v1 < v2);
}

void UnkStruct_021821b4::func_ov088_0217ef5c() {
    UnkStruct_020030e8 *v1 = mUnk_4c8;
    UnkStruct_020030e8 *v4 = v1 + 4;
    do {
        UnkStruct_02039208 v2 = mUnk_5c;
        v2.x = v2.x + v1->mUnk_58.mUnk_04;
        v2.y = v2.y + v1->mUnk_58.mUnk_08;
        v2.x = v2.x & -0x1000;
        v2.y = v2.y & -0x1000;
        G3_LoadMtx43(&data_02085b20);
        static UnkStruct_02039208 v3(-0x30000, 0x8000, 0);
        mUnk_484.DrawQuadsOfLength(&v2, &v3, 0x60000, 0);
        v1++;
    } while (v1 < v4);
}

void UnkStruct_021821b4::func_ov088_0217eee8() {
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

void UnkStruct_021821b4::func_ov088_0217eeb4() {
    UnkStruct_020030e8 *v1 = mUnk_4c8;
    UnkStruct_020030e8 *v2 = v1 + 4;
    do {
        v1->func_0201c01c();
        v1++;
    } while (v1 < v2);
}

void UnkStruct_021821b4::func_ov088_0217ee80() {
    UnkStruct_020030e8 *v1 = mUnk_4c8;
    UnkStruct_020030e8 *v2 = v1 + 4;
    do {
        v1->func_0201c080();
        v1++;
    } while (v1 < v2);
}

BOOL UnkStruct_021821b4::func_ov088_0217ede8(s32 a) {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
        mUnk_4b8 = &UnkStruct_021821b4::func_ov088_0217f300;
        func_ov088_0217eeb4();
    } else if (v1 != -1) {
        if ((data_0208af3c & mUnk_334) != 0) {
            SetCurrentFunc(&UnkStruct_021821b4::func_ov088_0217ed20, 0);
        }
    }
    return TRUE;
}

BOOL UnkStruct_021821b4::func_ov088_0217ed20(s32 a) {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
        mUnk_9c.mUnk_08 = 0;
        func_ov088_0217ee80();
        mUnk_4b8 = &UnkStruct_021821b4::func_ov088_0217f258;
    } else if (v1 != -1) {
        if (mUnk_688 != 0 && (data_0208af3c & mUnk_334) == 0) {
            SetCurrentFunc(&UnkStruct_021821b4::func_ov088_0217ede8, 0);
        } else {
            mUnk_9c.mUnk_08 = mUnk_9c.mUnk_08 + mUnk_68c;
            func_ov088_0217eee8();
        }
    }
    return TRUE;
}

const s16 data_ov088_02181cb4[] = {0x80, -0x80};

s32 UnkStruct_021821b4::TryInitOnCreate() {
    if (func_v13(0x40, data_0208b720) == 0) {
        return FALSE;
    }
    if (UnkStruct_021256bc::TryInitOnCreate() == 0) {
        return FALSE;
    }
    mUnk_484.SetupWithFlipBits(0);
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
        SetCurrentFunc(&UnkStruct_021821b4::func_ov088_0217ede8, 0);
    } else {
        SetCurrentFunc(&UnkStruct_021821b4::func_ov088_0217ed20, 0);
    }
    return TRUE;
}

BOOL UnkStruct_021821b4::AdvanceNormalState() {
    if (func_ov000_0209adb0(0) != 0) {
        return TRUE;
    }
    AdvanceCurrentFunc(0);
    func_ov088_0217f074();
    return TRUE;
}

s32 UnkStruct_021821b4::DrawObject() {
    (this->*mUnk_4b8)();
    return TRUE;
}

s32 UnkStruct_021821b4::Release() {
    func_ov088_0217f0b0();
    return TRUE;
}
