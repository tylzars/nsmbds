#include "ov024/code_0213bf00_ov024.h"
#include "main/code_020119e8.h"
#include "ov010/code_02108bec.h"
#include "ov024/code_0213d9e0_ov024.h"
#include "ov024/code_0213e58c_ov024.h"
#include "autoload_2/code_0204c568.h"
#include "autoload_3/data_0208b6e8.h"
#include "main/code_02009560.h"
#include "ov000/code_020ac7bc.h"
#include "ov000/code_020b063c.h"
#include "code_0205a340.h"
#include "code_02044cc8.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

UnkStruct_0201325c *func_ov024_0213f030(void) {
    return new UnkStruct_0213f93c;
}

BOOL func_ov024_0213effc(void) {
    func_02009c64(0x503, 0);
    func_02009c64(0x504, 0);
    return TRUE;
}

BOOL UnkStruct_0213f93c::SetCurrentFunc(Unk0213f93cFn *newFuncEntry) {
    if (mCurrentFuncEntry != newFuncEntry) {
        if (mCurrentFuncEntry != 0) {
            mCurrentFuncStep = -1;
            (this->*(*mCurrentFuncEntry))();
        }
        mCurrentFuncEntry = newFuncEntry;
        mCurrentFuncStep = 0;
        (this->*(*mCurrentFuncEntry))();
    }
    return TRUE;
}

void UnkStruct_0213f93c::AdvanceCurrentFuncOrDefault() {
    if (mCurrentFuncEntry == 0) {
        SetCurrentFunc(&data_ov024_0213fac0);
    }
    (this->*(*mCurrentFuncEntry))();
}

void UnkStruct_0213f93c::ResolveContactWithPlayer(UnkStruct_020a4820 *a, UnkStruct_020986e0 *b) {
    if (func_ov011_0212bba4(b) == 1) {
        return;
    }
    b->func_v25(this, 0, 0x4000, 0);
}

void UnkStruct_0213f93c::ReactToPlayerSlide() {}

BOOL UnkStruct_0213f93c::func_ov024_0213ecc0() {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
        mUnk_484.func_02018c74(0, 0, 0x1000, 0);
    } else if (v1 != -1) {
        s32 v2;
        if (mUnk_1cbe == 0) {
            v2 = 0xc0;
        } else {
            v2 = 0x100;
        }
        if (mUnk_1cc0 == 0) {
            mUnk_1cb8 = (s16) mUnk_1cb8 + v2;
        } else {
            mUnk_1cb8 = (s16) mUnk_1cb8 - v2;
        }
        u8 i = 0;
        s32 v3 = 12;
        for (; i < mUnk_1cba; i++) {
            mUnk_4b4[i].mUnk_a0 = 0;
            s32 v5 = (mUnk_1cb8 >> 4) * 2;
            mUnk_1ab4[i].x = v3 * data_02080304[v5 + 1];
            mUnk_1ab4[i].y = v3 * data_02080304[v5];
            s32 x = mUnk_1ab4[i].x;
            s32 y = mUnk_1ab4[i].y + 0x8000;
            mUnk_4b4[i].mUnk_14.mUnk_00 = x;
            mUnk_4b4[i].mUnk_14.mUnk_04 = y;
            if (mUnk_1cbc == 1) {
                mUnk_4b4[i + mUnk_1cba].mUnk_a0 = 0;
                s32 v7 = (u16) (s16) ((s16) mUnk_1cb8 + 0x8000) >> 4;
                v7 = v7 * 2;
                mUnk_1ab4[i + mUnk_1cba].x = v3 * data_02080304[v7 + 1];
                mUnk_1ab4[i + mUnk_1cba].y = v3 * data_02080304[v7];
                s32 k = i + mUnk_1cba;
                s32 x = mUnk_1ab4[k].x;
                s32 y = mUnk_1ab4[k].y + 0x8000;
                UnkStruct_020a4820 *q = &mUnk_4b4[k];
                q->mUnk_14.mUnk_00 = x;
                q->mUnk_14.mUnk_04 = y;
            }
            v3 += 12;
        }
        mUnk_484.func_02018c54();
        mUnk_9c.mUnk_08 = mUnk_9c.mUnk_08 + 0xa3d;
    }
    return TRUE;
}

s32 UnkStruct_0213f93c::TryCreateModelsOrLocateTex() {
    void *v1 = func_02009cb4(0x503);
    if (mUnk_3f4.func_02019948((NNSG3dResFileHeader *) v1, 0, 0) == 0) {
        return FALSE;
    }
    void *v2 = func_02009cb4(0x504);
    if (mUnk_484.func_02018cf4(&mUnk_3f4.mUnk_04, v2, 0, mUnk_3f4.mUnk_5c) != 0) {
        return TRUE;
    }
    return FALSE;
}

s32 UnkStruct_0213f93c::TryInitOnCreate() {
    if (func_v13(0x60, data_0208b720) == 0) {
        return 0;
    }
    mUnk_5c.z = 0x80000;
    u32 v1 = mUnk_08;
    mUnk_1cb8 = 0;
    mUnk_1cbc = v1 >> 4 & 0xf;
    mUnk_1cbe = v1 >> 8 & 0xf;
    mUnk_1cc0 = v1 >> 12 & 1;
    mUnk_1cba = v1 & 0xf;
    mScale.x = 0x1000;
    mScale.y = 0x1000;
    mScale.z = 0x1000;
    u16 v2 = mUnk_1cba;
    if (mUnk_1cbc == 1) {
        v2 = v2 << 1;
        v2 = (u16) v2;
    }
    mUnk_120.func_ov000_020a47a0(this, &data_ov024_0213f230, 0);
    mUnk_120.mUnk_14.mUnk_00 = 0;
    mUnk_120.mUnk_14.mUnk_04 = 0x8000;
    mUnk_120.mUnk_14.mUnk_08 = 0x8000;
    mUnk_120.mUnk_14.mUnk_0c = 0x8000;
    mUnk_120.func_ov000_020a46bc();
    for (u8 i = 0; i < v2; i++) {
        ((&mUnk_4b4[i]))->func_ov000_020a47a0(this, &data_ov024_0213f230, 0);
        ((&mUnk_4b4[i]))->func_ov000_020a46bc();
    }

    s32 v3 = 12;
    for (u8 i = 0; i < mUnk_1cba; i++) {
        s32 v4 = (mUnk_1cb8 >> 4) * 2;
        mUnk_1ab4[i].x = v3 * data_02080304[v4 + 1];
        mUnk_1ab4[i].y = v3 * data_02080304[v4];
        if (mUnk_1cbc == 1) {
            s32 v5 = (u16) ((s16) ((s16) mUnk_1cb8 + 0x8000)) >> 4;
            v5 = v5 * 2;
            mUnk_1ab4[i + mUnk_1cba].x = v3 * data_02080304[v5 + 1];
            mUnk_1ab4[i + mUnk_1cba].y = v3 * data_02080304[v5];
        }
        v3 += 12;
    }

    SetCurrentFunc(&data_ov024_0213fac0);
    return 1;
}

s32 UnkStruct_0213f93c::AdvanceOnExecute() {
    if (data_ov000_020cacd8[0] != 0 && mUnk_5c.x == 0x878000 && data_ov000_020cacc4[0] >= 2) {
        func_ov000_02099884(0);
        return TRUE;
    }
    AdvanceCurrentFuncOrDefault();
    func_ov000_0209adb0(0);
    return TRUE;
}

s32 UnkStruct_0213f93c::DrawObject() {
    UnkStruct_02039208 a;
    a.x = mScale.x;
    a.y = mScale.y;
    a.z = mScale.z;
    a.x = 0x900;
    a.y = 0x900;
    a.z = 0x900;
    UnkStruct_02039208 b;
    b.x = 0;
    b.y = 0;
    b.z = 0;
    b.x = mUnk_5c.x;
    b.y = mUnk_5c.y;
    b.z = mUnk_5c.z;
    b.y = b.y + 0x8000;
    func_02044814(&data_0208b6e8, b.x, b.y, b.z);
    func_020448e0(&data_0208b6e8, mUnk_9c.mUnk_04, mUnk_9c.mUnk_06, mUnk_9c.mUnk_08);
    mUnk_3f4.mUnk_60 = data_0208b6e8;
    mUnk_3f4.DrawWithScale(&a);
    for (u8 i = 0; i < mUnk_1cba; i++) {
        b.x = mUnk_5c.x;
        b.y = mUnk_5c.y;
        b.z = mUnk_5c.z;
        b.x = b.x + mUnk_1ab4[i].x;
        b.y = b.y + 0x8000 + mUnk_1ab4[i].y;
        func_02044814(&data_0208b6e8, b.x, b.y, b.z);
        func_020448e0(&data_0208b6e8, mUnk_9c.mUnk_04, mUnk_9c.mUnk_06, mUnk_9c.mUnk_08);
        mUnk_3f4.mUnk_60 = data_0208b6e8;
        mUnk_3f4.DrawWithScale(&mScale);
        if (mUnk_1cbc == 1) {
            b.x = mUnk_5c.x;
            b.y = mUnk_5c.y;
            b.z = mUnk_5c.z;
            b.x = b.x + mUnk_1ab4[i + mUnk_1cba].x;
            b.y = b.y + 0x8000 + mUnk_1ab4[i + mUnk_1cba].y;
            func_02044814(&data_0208b6e8, b.x, b.y, b.z);
            func_020448e0(&data_0208b6e8, mUnk_9c.mUnk_04, mUnk_9c.mUnk_06, mUnk_9c.mUnk_08);
            mUnk_3f4.mUnk_60 = data_0208b6e8;
            mUnk_3f4.DrawWithScale(&mScale);
        }
    }
    return TRUE;
}

void UnkStruct_0213f93c::NotifyEndRequested() {}

s32 UnkStruct_0213f93c::Release() {
    for (u8 i = 0; i < 32; i++) {
        mUnk_4b4[i].func_ov000_020a4658();
    }
    return TRUE;
}

Unk0213f93cFn data_ov024_0213fac0 = &UnkStruct_0213f93c::func_ov024_0213ecc0;

const Unk020a47a0 data_ov024_0213f230 = {0, 0x8000, 0x4000, 0x4000, 4, 0, 0x83, 4, 0, func_ov000_02098c78};
Unk0204c9a4W data_ov024_0213f928 = {{func_ov024_0213f030, 0x41, 0x4f}, func_ov024_0213effc};
