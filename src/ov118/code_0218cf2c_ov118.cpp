#include "ov118/code_0218cf2c_ov118.h"
#include "main/code_020119e8.h"
#include "ov000/code_020986e0.h"
#include "main/code_02005230.h"
#include "main/code_02009560.h"
#include "main/code_02003bf8.h"
#include "main/code_02013c00.h"
#include "main/code_0201da28.h"
#include "code_0204430c.h"
#include "code_01ffef50.h"
#include "autoload_2/code_0204c568.h"
#include "ov118/unk_types.h"
#include "autoload_3/data_0208b6e8.h"
#include "main/code_0201a834.h"
#include "main/code_020204d0.h"
#include "code_0205a340.h"
#include "code_02044cc8.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

inline UnkStruct_020030e8::~UnkStruct_020030e8() {}

UnkStruct_0201325c *func_ov118_0218dce0(void) {
    return new UnkStruct_0218fd9c;
}

void UnkStruct_0218fd9c::AdvanceSequence() {
    static Unk0218fd9cFn kindHandlers[7] = {&UnkStruct_0218fd9c::func_ov118_0218d3b0,
                                            &UnkStruct_0218fd9c::func_ov118_0218d9f8,
                                            &UnkStruct_0218fd9c::AdvanceVelocityUntilDistance,
                                            &UnkStruct_0218fd9c::func_ov118_0218d470,
                                            &UnkStruct_0218fd9c::func_ov118_0218d70c,
                                            &UnkStruct_0218fd9c::func_ov118_0218d950,
                                            &UnkStruct_0218fd9c::AdvanceWaitTimer};
    mSequenceTableIndex = mSequenceTableIndex + 1;
    SetCurrentFunc(kindHandlers[gSequenceTable[mSequenceTableIndex].mKind],
                   gSequenceTable[mSequenceTableIndex].mFuncArgument);
}

void UnkStruct_0218fd9c::SetCurrentFunc(Unk0218fd9cFn newFunc, s32 argument) {
    if (mCurrentFunc != newFunc) {
        if (mCurrentFunc != 0) {
            mCurrentFuncStep = -1;
            (this->*mCurrentFunc)(argument);
        }
        mCurrentFunc = newFunc;
        if (mCurrentFunc != 0) {
            mCurrentFuncStep = 0;
            (this->*mCurrentFunc)(argument);
        }
    }
}

BOOL UnkStruct_0218fd9c::func_ov118_0218da5c() {
    Unk0201b0e8B *v1 = mUnk_484.mUnk_10;
    while (v1 != 0) {
        UnkStruct_020986e0 *v2 = v1->mUnk_04;
        if (v2->mUnk_11c == 1) {
            func_02020608(mUnk_120.mUnk_a7);
            return TRUE;
        }
        v1 = v1->mUnk_0c;
    }
    return FALSE;
}

BOOL UnkStruct_0218fd9c::func_ov118_0218d9f8(s32 a) {
    s16 step = mCurrentFuncStep;
    if (step == 0) {
        mUnk_cc.y = 0;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (step != -1) {
        if (func_ov118_0218da5c() != 0) {
            func_02012398(0x5f, &mUnk_5c);
            AdvanceSequence();
        }
    }
    return TRUE;
}

BOOL UnkStruct_0218fd9c::func_ov118_0218d950(s32 a) {
    s16 step = mCurrentFuncStep;
    if (step == 0) {
        mUnk_cc.y = -0x800;
        mVelocityYPerFrame = -(mUnk_cc.y >> 4);
        mHomeY = mUnk_5c.y;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (step != -1) {
        s32 prevVelocityY = mUnk_cc.y;
        mUnk_cc.y = prevVelocityY + mVelocityYPerFrame;
        if (((mUnk_cc.y ^ prevVelocityY) & 0x80000000) != 0) {
            mUnk_cc.y = 0;
            mVelocityYPerFrame = -mVelocityYPerFrame;
        }
        if (mUnk_5c.y >= mHomeY) {
            AdvanceSequence();
        }
    }
    return TRUE;
}

BOOL UnkStruct_0218fd9c::func_ov118_0218d70c(s32 a) {
    s16 step = mCurrentFuncStep;
    if (step == 0) {
        mHomeY = mUnk_5c.y;
        mVelocityYPerFrame = -(mUnk_cc.y / 10);
        mSineAngle = 0;
        if (mUnk_cc.y > 0) {
            mSineAnglePerFrame = 0x200;
        } else {
            mSineAnglePerFrame = -0x200;
        }
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (step != -1) {
        if (step == 1) {
            s32 prevVelocityY = mUnk_cc.y;
            mUnk_cc.y = prevVelocityY + mVelocityYPerFrame;
            if (((mUnk_cc.y ^ prevVelocityY) & 0x80000000) != 0) {
                mUnk_cc.y = 0;
                mAmplitude = mUnk_5c.y - mHomeY;
                if (mAmplitude < 0) {
                    mAmplitude = -mAmplitude;
                }
                mAmplitude = mAmplitude >> 2;
                if (mAmplitude < 0x3000) {
                    mAmplitude = 0x2f00;
                }
                mAmplitudePerFrame = mAmplitude >> 7;
                mHomeY = mUnk_5c.y;
                mCurrentFuncStep = mCurrentFuncStep + 1;
            }
        } else if (step == 2) {
            mUnk_5c.y = mHomeY + MUL_FIXED12_ROUNDED(mAmplitude, data_02080304[(mSineAngle >> 4) * 2]);
            mSineAngle = (mSineAngle + mSineAnglePerFrame) & 0xffff;
            mAmplitude = mAmplitude - mAmplitudePerFrame;
            if ((mAmplitude >> 12) < 2) {
                mWaitTimer = 0x40;
                mCurrentFuncStep = mCurrentFuncStep + 1;
            }
        } else if (step == 3) {
            mUnk_5c.y = mHomeY + MUL_FIXED12_ROUNDED(mAmplitude, data_02080304[(mSineAngle >> 4) * 2]);
            mSineAngle = (mSineAngle + mSineAnglePerFrame) & 0xffff;
            mWaitTimer = mWaitTimer - 1;
            if (mWaitTimer < 0) {
                AdvanceSequence();
            }
        }
    }
    return TRUE;
}

BOOL UnkStruct_0218fd9c::AdvanceVelocityUntilDistance(s32 argument) {
    s16 step = mCurrentFuncStep;
    if (step == 0) {
        mUnk_cc.y = (((argument >> 16) & 0xff) << 8) & ~0xff;
        if ((argument & 0xf0000000) != 0) {
            mUnk_cc.y = -mUnk_cc.y;
            func_ov118_0218d158(0x40);
        }
        mHomeY = mUnk_5c.y;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (step == -1) {
        func_ov118_0218d140(0x40);
    } else {
        if (mUnk_cc.y > 0x2000) {
            func_02012314(0xac, &mUnk_5c);
        } else if (mUnk_cc.y < -0x2000) {
            func_02012314(0xab, &mUnk_5c);
        }
        s32 distanceLimit = (argument & 0xff) << 16;
        s32 travelled = mUnk_5c.y - mHomeY;
        if (travelled < 0) {
            travelled = -travelled;
        }
        if (travelled >= distanceLimit) {
            AdvanceSequence();
        }
    }
    return TRUE;
}

BOOL UnkStruct_0218fd9c::func_ov118_0218d470(s32 argument) {
    s16 step = mCurrentFuncStep;
    if (step == 0) {
        mUnk_cc.y = 0;
        mHomeY = mUnk_5c.y;
        mSineAngle = 0;
        mUnk_508 = argument;
        if ((argument & 0x100) != 0) {
            mUnk_510 = 0x100;
        } else {
            mUnk_510 = -0x100;
        }
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (step == -1) {
        mUnk_5c.y = mHomeY;
    } else {
        s32 sineValue = data_02080304[(mSineAngle >> 4) * 2];
        if (sineValue >= 0) {
            sineValue = -sineValue;
        }
        mUnk_5c.y = mHomeY + MUL_FIXED12_ROUNDED(sineValue, 0xa000);
        mSineAngle = (mSineAngle + 0x800) & 0xffff;
        func_02012314(0xaa, &mUnk_5c);
        mUnk_9c.mUnk_08 = mUnk_9c.mUnk_08 + mUnk_510;
        if (mUnk_9c.mUnk_08 <= -0x2000) {
            mUnk_9c.mUnk_08 = -0x2000;
            mUnk_510 = -mUnk_510;
            mUnk_508 = mUnk_508 - 1;
        } else if (mUnk_9c.mUnk_08 >= 0x2000) {
            mUnk_9c.mUnk_08 = 0x2000;
            mUnk_510 = -mUnk_510;
            mUnk_508 = mUnk_508 - 1;
        } else if (mUnk_9c.mUnk_08 == 0) {
            if ((argument & 0x10000) != 0) {
                mUnk_510 = -mUnk_510;
            }
            mUnk_508 = mUnk_508 - 1;
        }
        func_ov118_0218d16c(mUnk_9c.mUnk_08);
        if (mUnk_508 == 0) {
            AdvanceSequence();
        }
    }
    return TRUE;
}

BOOL UnkStruct_0218fd9c::AdvanceWaitTimer(s32 waitFrames) {
    s16 step = mCurrentFuncStep;
    if (step == 0) {
        mUnk_cc.y = 0;
        mWaitTimer = waitFrames;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (step != -1) {
        mWaitTimer = mWaitTimer - 1;
        if (mWaitTimer < 0) {
            AdvanceSequence();
        }
    }
    return TRUE;
}

BOOL UnkStruct_0218fd9c::func_ov118_0218d3b0(s32 a) {
    s16 step = mCurrentFuncStep;
    if (step == 0) {
        mUnk_cc.y = 0;
        func_ov118_0218da5c();
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (step != -1) {
        func_ov118_0218da5c();
    }
    return TRUE;
}

BOOL UnkStruct_0218fd9c::AdvanceNormalState() {
    AdvanceCurrentFuncWithArgument();
    func_ov000_0209c85c();
    mUnk_484.RefreshPointsFromOwner();
    func_ov000_0209adb0(0);
    return TRUE;
}

void UnkStruct_0218fd9c::AdvanceCurrentFuncWithArgument() {
    if (mCurrentFunc != 0) {
        s32 v1 = gSequenceTable[mSequenceTableIndex].mFuncArgument;
        (this->*mCurrentFunc)(v1);
    }
}

BOOL func_ov118_0218d2ec(void) {
    func_02009c64(0x5d3, 0);
    return TRUE;
}

s32 UnkStruct_0218fd9c::TryCreateModelsOrLocateTex() {
    void *v1 = func_02009cb4(0x5d3);
    return mUnk_3f4.func_02019948((NNSG3dResFileHeader *) v1, 0, 0) != 0;
}

s32 UnkStruct_0218fd9c::TryInitOnCreate() {
    if (func_v13(0x40, data_0208b720) == 0) {
        return FALSE;
    }
    mUnk_3b4 = 1;
    mUnk_5c.y = mUnk_5c.y - ((mUnk_08 & 0xf) << 12);
    mHomeY = mUnk_5c.y;
    mScale.x = 0x1000;
    mScale.y = 0x1000;
    mScale.z = 0x1000;
    func_ov118_0218d178();
    mUnk_36c.mUnk_04 = 0x100;
    mUnk_36c.mUnk_08 = 0xc0;
    mUnk_384.mUnk_04 = 0;
    mUnk_384.mUnk_08 = 0;
    mUnk_378.mUnk_04 = 0x100;
    mUnk_378.mUnk_08 = 0xc0;
    mSequenceTableIndex = -1;
    AdvanceSequence();
    return TRUE;
}

void UnkStruct_0218fd9c::func_ov118_0218d178() {
    mUnk_484.func_0201bd60(this, 0, 0x8000, 0, 0x40000, -0x40000, 0, 0, &mScale);
    mUnk_484.mUnk_51 = 1;
    mUnk_484.mUnk_4e = mUnk_484.mUnk_4e & ~0x40;
    mUnk_484.mUnk_4e = mUnk_484.mUnk_4e | 4;
    mUnk_484.mUnk_4e = mUnk_484.mUnk_4e | 0x2000;
    mUnk_484.func_0201c080();
}

void UnkStruct_0218fd9c::func_ov118_0218d16c(s32 a) {
    mUnk_484.mAngle = a;
}

void UnkStruct_0218fd9c::func_ov118_0218d158(s32 a) {
    mUnk_484.mUnk_4e = mUnk_484.mUnk_4e | a;
}

void UnkStruct_0218fd9c::func_ov118_0218d140(s32 a) {
    mUnk_484.mUnk_4e = mUnk_484.mUnk_4e & ~a;
}

Unk0204c9a4W data_ov118_0218fd88 = {{func_ov118_0218dce0, 0xd7, 0x107}, func_ov118_0218d2ec};
const Unk0218fa8c gSequenceTable[14] = {{1, 0},          {5, 0},        {2, 0x80008},  {4, 0}, {2, 0x80008},
                                        {3, 8},          {6, 8},        {2, 0x100010}, {4, 0}, {2, 0x10480018},
                                        {4, 0x10000000}, {2, 0x400040}, {4, 0},        {0, 0}};

s32 UnkStruct_0218fd9c::DrawObject() {
    UnkStruct_02039208 v1 = mUnk_5c;
    UnkStruct_020391f8 v2 = mUnk_9c;
    func_02044814(&data_0208b6e8, v1.x, v1.y, v1.z);
    func_02044888(&data_0208b6e8, v2.mUnk_06);
    func_0204485c(&data_0208b6e8, v2.mUnk_08);
    mUnk_3f4.mUnk_60 = data_0208b6e8;
    mUnk_3f4.DrawWithScale(&mScale);
    return TRUE;
}

s32 UnkStruct_0218fd9c::Release() {
    mUnk_484.func_0201c01c();
    return TRUE;
}
