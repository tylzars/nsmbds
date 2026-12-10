#include "ov106/code_021899e0_ov106.h"
#include "autoload_2/code_0204c568.h"
#include "registers.h"
#include "ov000/code_020986e0.h"
#include "ov000/code_020a3e04.h"
#include "main/code_02003bf8.h"
#include "main/code_02005230.h"
#include "main/code_02006b64.h"
#include "main/code_02009560.h"
#include "main/code_02013c00.h"
#include "main/code_0201da28.h"
#include "code_01ff9010.h"
#include "code_01ffc9dc.h"
#include "code_02061d7c.h"
#include "code_0204430c.h"
#include "autoload_3/data_0208af3c.h"
#include "autoload_3/data_0208b6e8.h"
#include "autoload_3/data_02085b10.h"
#include "main/code_020119e8.h"
#include "ov010/code_020d9fe4.h"
#include "ov010/code_020f3860.h"
#include "ov010/code_020f51f0.h"
#include "ov106/unk_types.h"
#include "code_02044cc8.h"
#include "ov106/code_02189b28_ov106.h"

inline UnkStruct_021256bc::~UnkStruct_021256bc() {}

inline Vector::Vector() {}

static const s32 data_ov106_unused[2] = {0, 0};

ProcessKindRecord gSPulleyRecord = {{CreateSPulley, 0xac, 0xd3}, LoadSPulleyFilesAndResetNextZIndex};

Process *CreateSPulley(void) {
    return new SPulley();
}

BOOL LoadSPulleyFilesAndResetNextZIndex(void) {
    AcquireHeapFileInActiveSlots(FILE_ENEMY_S_PULLEY_NSBMD, 0);
    LoadNLiftLineNsbtx();
    func_ov010_020e9a54();
    return ResetNextZIndex();
}

s32 SPulley::TryCreateModelsOrLocateTexture() {
    if (mSPulleyNsbmd.InitModelRenderObject(FindSlotFileData(FILE_ENEMY_S_PULLEY_NSBMD), 0, 0) == 0) {
        return FALSE;
    }
    return mUnk_484.TryLocateNLiftLineTexture();
}

void SPulley::DrawModelAtTwoPositions() {
    Vector v1(mPos);
    ModelRender *v2 = &mSPulleyNsbmd;
    v1.y = v1.y + 0x4000;
    v1.z = v1.z - 0x400;
    v1.x = mPos.x + 0x4000;
    WriteTranslationMatrix(&gScratchMatrix, v1.x, v1.y, v1.z);
    ConcatRotationMatrixZ(&gScratchMatrix, mAngle);
    v2->mDrawMatrix = gScratchMatrix;
    v2->DrawWithScale(&mScale);
    v1.x = mPos.x + mPlatformSpacing - 0x4000;
    WriteTranslationMatrix(&gScratchMatrix, v1.x, v1.y, v1.z);
    ConcatRotationMatrixZ(&gScratchMatrix, mAngle);
    v2->mDrawMatrix = gScratchMatrix;
    v2->DrawWithScale(&mScale);
}

void SPulley::NopDraw() {}

void SPulley::DrawModelThenFlushAndDrawQuads() {
    DrawModelAtTwoPositions();
    NNS_G3dGeFlushBuffer();
    G3_LoadMtx43(&gViewMatrix);
    s32 v8;
    s32 v6;
    s32 v3;
    s32 v1 = mPos.x;
    s32 v2 = mPos.y;
    v3 = mOffsetY + (mPos.y - mOffsetYLimit);
    v8 = v1 + 0x4000;
    s32 v4 = -(mOffsetY + 0x4000);
    v6 = v1 + mPlatformSpacing;
    s32 v5 = mPos.z;
    reg_G3_MTX_PUSH = 0;
    {
        Vector v7;
        func_ov010_02105640_inline(v7, v1, v2 + 0x4000, v5 - 0x800);
        v7.x &= -0x1000;
        v7.y &= -0x1000;
        mUnk_484.DrawQuadAtPosition(&v7, v4 & -0x1000, 0);
    }
    reg_G3_MTX_POP = 1;
    reg_G3_MTX_PUSH = 0;
    {
        Vector v9;
        s32 v10 = v2 + 0x4000;
        v9.z = v5 - 0x800;
        s32 v11 = v3 - v10;
        v9.y = v10;
        v9.y = v9.y & -0x1000;
        v9.x = v6;
        v9.x = v9.x & -0x1000;
        mUnk_484.DrawQuadAtPosition(&v9, v11 & -0x1000, 0);
    }
    reg_G3_MTX_POP = 1;
    reg_G3_MTX_PUSH = 0;
    {
        Vector v12;
        v12.z = v5 - 0x800;
        v12.x = v8;
        v12.x = v12.x & -0x1000;
        v12.y = v2 + 0x8000;
        v12.y = v12.y & -0x1000;
        mUnk_484.DrawQuadAtPosition(&v12, ((v6 - 0x4000) - v8) & -0x1000, 0xc000);
    }
    reg_G3_MTX_POP = 1;
}

BOOL SPulley::SetCurrentFunc(Unk0218ad74Fn newFunc, s32 b) {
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

void SPulley::AdvanceCurrentFunc(s32 a) {
    (this->*mCurrentFunc)(a);
}

void SPulley::ClearPlatforms() {
    PlatformRef *platform = mPlatforms;
    PlatformRef *v2 = platform + 2;
    for (; platform < v2; platform++) {
        platform->SetPlatform(0);
    }
}

void SPulley::CreatePlatforms() {
    Vector v1(mPos);
    PlatformRef *v2 = mPlatforms;
    v1.y = mPos.y;
    v1.y = v1.y - mOffsetY;
    v1.y = v1.y - 0x8000;
    v2[0].SetPlatform((WavePlatform *) CreateWithStartValues(PROCESS_KIND_WAVE_PLATFORM, 3, &v1, 0, 0, 0));
    v1.x = v1.x + mPlatformSpacing;
    v1.y = mOffsetY + (mPos.y - mOffsetYLimit);
    v1.y = v1.y - 0x8000;
    v2[1].SetPlatform((WavePlatform *) CreateWithStartValues(PROCESS_KIND_WAVE_PLATFORM, 3, &v1, 0, 0, 0));
}

void SPulley::RequestEndAndClearPlatforms() {
    PlatformRef *platform = mPlatforms;
    PlatformRef *v2 = platform + 2;
    for (; platform < v2; platform++) {
        platform->RequestEndAndClearPlatform();
    }
}

void SPulley::UpdatePlatformY() {
    mPlatforms[0].SetPlatformY(mPos.y - mOffsetY - 0x8000);
    mPlatforms[1].SetPlatformY(mOffsetY + (mPos.y - mOffsetYLimit) - 0x8000);
}

void SPulley::StartPlatformWaves() {
    PlatformRef *platform = mPlatforms;
    PlatformRef *v2 = platform + 2;
    for (; platform < v2; platform++) {
        platform->StartWave();
    }
}

void SPulley::StartFallAndClearPlatforms() {
    PlatformRef *platform = mPlatforms;
    PlatformRef *v2 = platform + 2;
    for (; platform < v2; platform++) {
        platform->StartFallAndClearPlatform();
    }
}

u32 SPulley::GetPlatformRiderBits() {
    PlatformRef *platform = mPlatforms;
    PlatformRef *v3 = platform + 2;
    u32 bits = 0;
    for (; platform < v3; platform++) {
        bits <<= 1;
        bits |= platform->IsAnyRiderOn();
    }
    return bits;
}

BOOL SPulley::AdvanceHiddenState(s32 a) {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep++;
        mDrawFunc = &SPulley::NopDraw;
    } else if (mCurrentFuncStep != -1) {
        if ((gFlags & mFlagMask) != 0) {
            mOffsetY = mStartOffsetY;
            CreatePlatforms();
            UpdatePlatformY();
            SetCurrentFunc(&SPulley::AdvanceUntilRiderOn, 0);
        }
    }
    return TRUE;
}

BOOL SPulley::AdvanceUntilRiderOn(s32 a) {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep++;
        mOffsetYPerCall = 0;
        mDrawFunc = &SPulley::DrawModelThenFlushAndDrawQuads;
    } else if (mCurrentFuncStep != -1) {
        if (mFlagGated != 0 && (gFlags & mFlagMask) == 0) {
            RequestEndAndClearPlatforms();
            SetCurrentFunc(&SPulley::AdvanceHiddenState, 0);
        } else {
            UpdatePlatformY();
            u32 v1 = GetPlatformRiderBits();
            if (v1 != 0) {
                PlatformRef *v2 = mPlatforms + 2;
                PlatformRef *v3 = mPlatforms;
                do {
                    v2--;
                    if ((v1 & 1) != 0) {
                        v2->StartWave();
                    }
                    v1 >>= 1;
                } while (v2 > v3);
                SetCurrentFunc(&SPulley::AdvanceRiderOnTimer, 0);
            }
        }
    }
    return TRUE;
}

BOOL SPulley::AdvanceRiderOnTimer(s32 a) {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep++;
        mTimer = 4;
    } else if (mCurrentFuncStep != -1) {
        if (mFlagGated != 0 && (gFlags & mFlagMask) == 0) {
            RequestEndAndClearPlatforms();
            SetCurrentFunc(&SPulley::AdvanceHiddenState, 0);
        } else {
            UpdatePlatformY();
            if (GetPlatformRiderBits() != 0) {
                mTimer--;
                if (mTimer == 0) {
                    SetCurrentFunc(&SPulley::AdvanceMoveByRiders, 0);
                }
            } else {
                SetCurrentFunc(&SPulley::AdvanceUntilRiderOn, 0);
            }
        }
    }
    return TRUE;
}

BOOL SPulley::AdvanceMoveByRiders(s32 a) {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep++;
    } else if (mCurrentFuncStep != -1) {
        if (mFlagGated != 0 && (gFlags & mFlagMask) == 0) {
            RequestEndAndClearPlatforms();
            SetCurrentFunc(&SPulley::AdvanceHiddenState, 0);
        } else {
            u32 v1 = GetPlatformRiderBits();
            s32 v2 = mOffsetYPerCall;
            s32 v3 = 0;
            s32 v4;
            switch (v1) {
                case 1:
                    v4 = v2 - 85;
                    break;
                case 2:
                    v4 = v2 + 85;
                    break;
                default:
                    if (v2 < 0) {
                        v4 = v2 + 320;
                        if (v4 > 0) {
                            v4 = v3;
                        }
                    } else {
                        v4 = v2 - 320;
                        if (v4 < 0) {
                            v4 = v3;
                        }
                    }
                    break;
            }
            if (v4 < -0x1800) {
                v4 = -0x1800;
            } else if (v4 > 0x1800) {
                v4 = 0x1800;
            }
            if ((v4 > 0 && v2 < 0) || (v4 < 0 && v2 > 0)) {
                v4 = 0;
            }
            mOffsetY = mOffsetY + v4;
            if (mOffsetY > mOffsetYLimit) {
                mOffsetY = mOffsetYLimit;
                v3 = v1 & 2;
                v4 = 0;
            } else if (mOffsetY < 0) {
                v4 = 0;
                mOffsetY = v4;
                v3 = v1 & 1;
            }
            if (v4 != 0) {
                Vector v5(mPos);
                v5.x = v5.x + (mPlatformSpacing >> 1);
                StartSoundIdUnlessRunning(SE_OBJ_LIFT_TENBIN, &v5);
            }
            mOffsetYPerCall = v4;
            UpdatePlatformY();
            if (v3 != 0) {
                mScorePos.x = 0;
                mScorePos.y = 0;
                mScorePos.z = 0;
                mRiderSlot = -1;
                PlatformRef *v7 = mPlatforms;
                PlatformRef *v10 = v7 + 2;
                do {
                    for (u32 v8 = 0; v8 < 2; v8++) {
                        if (v7->IsRiderOn(v8) != 0) {
                            Vector *v9 = v7->GetPlatformPos();
                            if (v9 != 0) {
                                mScorePos.x = v9->x;
                                mScorePos.y = v9->y;
                                mScorePos.z = v9->z;
                                func_ov128_020c0abc_inline(mScorePos, mPos);
                            }
                            mRiderSlot = v8;
                            break;
                        }
                    }
                    if (mRiderSlot >= 0) {
                        break;
                    }
                    v7++;
                } while (v7 < v10);
                SetCurrentFunc(&SPulley::AdvanceWaveAndScoreState, 0);
            } else if (mOffsetYPerCall == 0 && v1 == 0) {
                SetCurrentFunc(&SPulley::AdvanceUntilRiderOn, 0);
            }
        }
    }
    return TRUE;
}

BOOL SPulley::AdvanceWaveAndScoreState(s32 a) {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep++;
        mTimer = 16;
        StartPlatformWaves();
    } else if (mCurrentFuncStep == -1) {
        s32 v1 = mRiderSlot;
        if (v1 >= 0) {
            AddScoreAtOffsetUnlessTwoSlots(4, mScorePos.x, mScorePos.y, v1);
        }
    } else {
        if (mFlagGated != 0 && (gFlags & mFlagMask) == 0) {
            RequestEndAndClearPlatforms();
            SetCurrentFunc(&SPulley::AdvanceHiddenState, 0);
        }
        mTimer--;
        if (mTimer == 0) {
            SetCurrentFunc(&SPulley::AdvanceFallState, 0);
        }
    }
    return TRUE;
}

BOOL SPulley::AdvanceFallState(s32 a) {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep++;
        StartFallAndClearPlatforms();
    } else if (mCurrentFuncStep != -1) {
        if (mFlagGated != 0 && (gFlags & mFlagMask) == 0) {
            SetCurrentFunc(&SPulley::AdvanceHiddenState, 0);
        }
    }
    return TRUE;
}

s32 SPulley::TryInitOnCreate() {
    ClearPlatforms();
    if (TryCreateFittedHeap(0x40, gProcessHeap) == 0) {
        return FALSE;
    }
    if (UnkStruct_021256bc::TryInitOnCreate() == 0) {
        return FALSE;
    }
    mScale.x = 0x1000;
    mScale.y = 0x1000;
    mScale.z = 0x1000;
    WriteTextureParams(&mUnk_484.mUnk_00, &mUnk_484.mUnk_08, 0, 0, 0);
    u32 v1 = mUnk_08;
    s32 v2 = (v1 & 0xf00) >> 8;
    mPlatformSpacing = (v1 & 0xf) << 16;
    s32 v3 = (v2 * 16 - 8) << 12;
    mStartOffsetY = v3;
    mOffsetYLimit = v3 + (((v1 & 0xf0) - 8) << 12);
    mCurrentFunc = 0;
    s32 v4 = v1 & 0x10000000;
    mFlagGated = v4;
    if (v4 != 0) {
        SetCurrentFunc(&SPulley::AdvanceHiddenState, 0);
    } else {
        mOffsetY = mStartOffsetY;
        CreatePlatforms();
        UpdatePlatformY();
        SetCurrentFunc(&SPulley::AdvanceUntilRiderOn, 0);
    }
    return TRUE;
}

BOOL SPulley::AdvanceNormalState() {
    if (RequestEndIfOutOfBounds(0) != 0) {
        return TRUE;
    }
    AdvanceCurrentFunc(0);
    s32 v1 = ((s64) mOffsetYPerCall * 0x0a2f98c7 + 0x80000000) >> 32;
    mAngle += (v1 << 20) >> 16;
    return TRUE;
}

s32 SPulley::DrawObject() {
    (this->*mDrawFunc)();
    return TRUE;
}

s32 SPulley::Release() {
    RequestEndAndClearPlatforms();
    return TRUE;
}
