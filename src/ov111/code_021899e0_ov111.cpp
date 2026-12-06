#include "ov111/code_021899e0_ov111.h"
#include "main/code_020119e8.h"
#include "ov111/unk_types.h"
#include "autoload_2/code_0204c568.h"
#include "main/code_0200ce10.h"
#include "main/unk_types.h"
#include "ov000/code_020b2408.h"
#include "ov010/code_020ced44.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

inline BOOL UnkStruct_0218a52c::func_ov111_0218a1b4_inline(Unk0218a52cFn *a) {
    return mCurrentFuncEntry == a;
}

Unk0218a52cFn data_ov111_0218a760 = &UnkStruct_0218a52c::func_ov111_0218a124;
Unk0218a52cFn gDefaultFuncEntryOv111 = &UnkStruct_0218a52c::func_ov111_02189e98;
Unk0218a52cFn data_ov111_0218a768 = &UnkStruct_0218a52c::func_ov111_02189df8;

UnkStruct_0201325c *func_ov111_0218a354(void) {
    return new UnkStruct_0218a52c;
}

BOOL UnkStruct_0218a52c::SetCurrentFunc(Unk0218a52cFn *newFuncEntry) {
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

void UnkStruct_0218a52c::AdvanceCurrentFuncOrDefault() {
    if (mCurrentFuncEntry == 0) {
        SetCurrentFunc(&gDefaultFuncEntryOv111);
    }
    (this->*(*mCurrentFuncEntry))();
}

BOOL UnkStruct_0218a52c::func_ov111_0218a1b4() {
    if (mUnk_412 != 0) {
        mUnk_4d7 = 0;
        s8 v1 = mUnk_407;
        if (v1 != -1) {
            mUnk_4d7 = v1;
        }
        v1 = mUnk_408;
        if (v1 != -1) {
            mUnk_4d7 = v1;
        }
        if (func_ov111_0218a1b4_inline(&data_ov111_0218a768) || func_ov111_0218a1b4_inline(&data_ov111_0218a760)) {
            if (mTimer == 0) {
                mUnk_4c0 = mScale.y & -0x1000;
            }
            SetCurrentFunc(&gDefaultFuncEntryOv111);
        }
        StartSoundId(0x16b, &mUnk_5c);
    }
    ((UnkStruct_020cee6c *) this)->func_ov010_020cefd0();
    return FALSE;
}

void UnkStruct_0218a52c::func_ov111_0218a160() {
    mUnk_488.mUnk_04 = mHeight + 0x10000;
    mUnk_41c.func_ov000_020ab7b8(this, &mUnk_488, 0, 0, &mUnk_4a4);
}

BOOL UnkStruct_0218a52c::func_ov111_0218a124() {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
    } else if (v1 != -1) {
        func_ov111_0218a1b4();
    }
    return TRUE;
}

BOOL UnkStruct_0218a52c::func_ov111_02189e98() {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mUnk_cc.y = 0x2800;
        mTimer = 0x100;
        mCurrentFuncStep = mCurrentFuncStep + 1;
        mHeightLevel = mHeight >> 16;
        mUnk_4d2 = mHeightLevel;
        s32 v2 = (u8) mHeightLevel;
        if (mHeightLevel >= 3) {
            v2 = 2;
        }
        StartSoundIdWithVolume(0x132, &mUnk_5c, v2);
        mHeightLevel = mHeightLevel + 1;
        if (mHeightLevel >= 3) {
            mHeightLevel = 3;
        }
        mUnk_4d6 = 1;
    } else if (v1 != -1) {
        mUnk_cc.y = mUnk_cc.y - 0x400;
        if (mUnk_cc.y <= -0x2000) {
            mUnk_cc.y = -0x2000;
        }
        if (mUnk_4d2 != mHeightLevel) {
            if (mUnk_cc.y > 0) {
                mUnk_3f4.mUnk_04 = mUnk_3f4.mUnk_04 + 0xe0;
                if (mUnk_3f4.mUnk_04 >= 0x1480) {
                    mUnk_3f4.mUnk_04 = 0x1480;
                }
            } else {
                mUnk_412 = 0;
                mUnk_3f4.mUnk_04 = mUnk_3f4.mUnk_04 - 0xe0;
                if (mUnk_3f4.mUnk_04 <= 0x1000) {
                    mUnk_3f4.mUnk_04 = 0x1000;
                }
            }
            mUnk_3f4.mUnk_08 = mUnk_3f4.mUnk_04;
        }
        func_ov000_020a0a70();
        func_ov111_0218a1b4();
        mHeight = mHeight + 0x2000;
        if (mHeight >= gHeightLimits[mHeightLevel]) {
            mHeight = gHeightLimits[mHeightLevel];
        }
        if (mHomeY >= mUnk_5c.y) {
            mUnk_3f4.mUnk_04 = 0x1000;
            mUnk_3f4.mUnk_08 = 0x1000;
            mUnk_4d6 = 0;
            if (mUnk_4c8 == 0) {
                mUnk_5c.y = mHomeY;
                SetCurrentFunc(&data_ov111_0218a768);
            } else if (mHeightLevel == 3) {
                mUnk_5c.y = mHomeY;
                RequestEnd();
                UnkStruct_020391e8 v3;
                v3.mUnk_04 = mUnk_5c.x - 0x8000;
                v3.mUnk_08 = mUnk_5c.y + 0x10000;
                for (s32 v4 = 0; v4 < 4; v4++) {
                    data_ov000_020cad40->WriteTileValueFromTable(v3.mUnk_04 >> 12, -(v3.mUnk_08 >> 12), 1, 0);
                    v3.mUnk_08 = v3.mUnk_08 + 0x10000;
                }
            } else {
                mUnk_5c.y = mHomeY;
                SetCurrentFunc(&data_ov111_0218a768);
            }
        }
        func_ov111_0218a160();
    }
    return TRUE;
}

BOOL UnkStruct_0218a52c::func_ov111_02189df8() {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
    } else if (v1 != -1) {
        if (mUnk_4c8 == 0) {
            if (mTimer != 0) {
                mTimer = mTimer - 1;
                func_ov111_0218a1b4();
            } else {
                mHeight = mHeight - 0x2000;
                if (mHeight <= 0) {
                    mHeight = 0;
                    SetCurrentFunc(&data_ov111_0218a760);
                } else {
                    func_ov111_0218a1b4();
                }
            }
        } else {
            func_ov111_0218a1b4();
        }
        func_ov111_0218a160();
    }
    return TRUE;
}

s32 UnkStruct_0218a52c::TryInitOnCreate() {
    mUnk_4c8 = mUnk_08 & 0xf;
    mHomeY = mUnk_5c.y;
    mUnk_4c0 = 0x1000;
    mScale.x = 0x1000;
    mScale.y = 0x1000;
    mScale.z = 0x1000;
    mUnk_4d6 = 0;
    mHeightLevel = 0;
    mHeight = 0;
    mUnk_4a4.x = mScale.x;
    mUnk_4a4.y = mScale.y;
    mUnk_4a4.z = mScale.z;
    mUnk_488.mUnk_10 = (void *) func_ov010_020cf384;
    mUnk_488.mUnk_14 = (Unk020abcfcFn) func_ov010_020cf210;
    mUnk_488.mUnk_18 = 0;
    mUnk_488.mUnk_00 = -0x8000;
    mUnk_488.mUnk_04 = 0x10000;
    mUnk_488.mUnk_08 = 0x8000;
    mUnk_488.mUnk_0c = 0;
    mUnk_41c.func_ov000_020ab7b8(this, &mUnk_488, 0, 0, &mUnk_4a4);
    mUnk_41c.func_ov000_020ab3b4();
    ((UnkStruct_020cee6c *) this)->func_ov010_020cee6c();
    mUnk_36c.mUnk_04 = 0x20;
    mUnk_36c.mUnk_08 = 0x80;
    mUnk_384.mUnk_04 = 0;
    mUnk_384.mUnk_08 = 0x40;
    mUnk_4c4 = 0x8000;
    mUnk_3f4.mUnk_04 = 0x1000;
    mUnk_3f4.mUnk_08 = 0x1000;
    SetCurrentFunc(&data_ov111_0218a760);
    return 1;
}

BOOL UnkStruct_0218a52c::AdvanceNormalState() {
    AdvanceCurrentFuncOrDefault();
    mUnk_41c.func_ov000_020ab2cc();
    mUnk_412 = 0;
    mUnk_405 = -1;
    mUnk_406 = -1;
    mUnk_407 = -1;
    mUnk_408 = -1;
    if (func_ov111_0218a1b4_inline(&data_ov111_0218a760)) {
        RequestEndIfOutOfBounds(0);
    }
    return TRUE;
}

s32 UnkStruct_0218a52c::DrawObject() {
    UnkStruct_02039208 v1;
    UnkStruct_020391f8 v2(mUnk_9c);
    v1.x = mUnk_5c.x;
    v1.y = mUnk_5c.y;
    func_ov000_020a04c0(&v1, &v2, 1);
    AddMainOamEntriesScrolled(data_ov011_0212f180[mUnk_4d6 + 19], v1.x, v1.y + 0x8000, 0x20, 0, 0, &mUnk_3f4, 0, 0, 0);
    for (s32 v3 = mHeight; v3 > 0; v3 -= 0x10000) {
        v1.x = mUnk_5c.x;
        v1.y = mUnk_5c.y + v3;
        func_ov000_020a04c0(&v1, &v2, 1);
        AddMainOamEntriesScrolled(data_ov011_0212f180[19], v1.x, v1.y + 0x8000, 0x20, 0, 0, 0, 0, 0, 0);
    }
    return 1;
}

s32 UnkStruct_0218a52c::Release() {
    mUnk_41c.func_ov000_020ab350();
    return 1;
}

Unk0204c9a4W data_ov111_0218a518 = {{func_ov111_0218a354, 0x52, 0x68}, 0};
const s32 gHeightLimits[4] = {0, 0x10000, 0x20000, 0x30000};
