#include "ov054/surface.h"
#include "ov054/code_0216511c_ov054.h"
#include "ov054/unk_types.h"
#include "ov000/reactive_object.h"
#include "autoload_3/data_0208af3c.h"
#include "autoload_3/data_02085b10.h"
#include "autoload_3/data_02085a04.h"
#include "main/code_02025a44.h"
#include "autoload_2/process_create_delete.h"
#include "main/code_02009560.h"
#include "main/code_020119e8.h"
#include "main/code_02021d78.h"
#include "ov000/code_020a0500.h"
#include "ov000/code_020a25ac.h"
#include "ov000/tile_contact_find.h"
#include "registers.h"
#include "code_02061d7c.h"
#include "code_0205a340.h"
#include "code_02044cc8.h"
#include "main/code_02006b64.h"
#include "ov000/course_scene.h"
#include "ov000/tile_map_view_ov000.h"

ProcessKindRecord gLavaSurfaceRecord = {{CreateLavaSurface, 0x117, 0x136}, LoadLavaSurfaceFiles};
ProcessKindRecord gPoisonSurfaceRecord = {{CreatePoisonSurface, 0x119, 0x137}, LoadPoisonSurfaceFiles};
ProcessKindRecord gQuadSurfaceRecord = {{CreateQuadSurface, 0x118, 0x134}, LoadQuadSurfaceFiles};
ProcessKindRecord gWaterSurfaceRecord = {{CreateSurface, 0x116, 0x135}, LoadWaterSurfaceFiles};

extern "C" const WaveSegmentSigns gWaveSegmentSigns[6] = {{1, 1}, {-1, -1}, {1, -1}, {-1, 1}, {1, 1}, {-1, -1}};

inline Vector::Vector() {}

inline SurfaceFn Surface::DrawIfSetAndNotBelowBoundFromTryInitPoisonFunc() {
    return &Surface::DrawIfSetAndNotBelowBound;
}

inline SurfaceFn Surface::AdvanceMoveClampedToViewFunc() {
    return &Surface::AdvanceMoveClampedToView;
}

inline SurfaceFn Surface::RefreshHoldFrameCountsFunc() {
    return &Surface::RefreshHoldFrameCounts;
}

inline SurfaceFn Surface::DrawIfSetAndNotBelowBoundFromTryInitWaterFunc() {
    return &Surface::DrawIfSetAndNotBelowBound;
}

SurfaceStateEntry gStateEntries[3] = {{0, Surface::AdvanceMoveByFlagsFunc(), 0},
                                      {0, Surface::AdvanceMoveClampedToViewFunc(), 0},
                                      {Surface::RefreshHoldFrameCountsFunc(), Surface::AdvanceWaveFunc(), 0}};
SurfaceWaves gSurfaceWaves;

inline SurfaceFn Surface::DrawIfSetAndNotBelowBoundFromTryInitLavaFunc() {
    return &Surface::DrawIfSetAndNotBelowBound;
}

inline SurfaceFn Surface::AdvanceWaveFunc() {
    return &Surface::AdvanceWave;
}

inline SurfaceFn Surface::AdvanceMoveByFlagsFunc() {
    return &Surface::AdvanceMoveByFlags;
}

inline SurfaceFn Surface::DrawQuadIfInRangeFunc() {
    return &Surface::DrawQuadIfInRange;
}

static inline void func_ov054_02165cb8_inline2(s16 lowHalf, s16 highHalf) {
    reg_G3_TEXCOORD = (u16) lowHalf | highHalf << 16;
}

static inline void func_ov054_02165cb8_inline(s32 x, s32 y, s32 z) {
    reg_G3_MTX_TRANS = x;
    reg_G3_MTX_TRANS = y;
    reg_G3_MTX_TRANS = z;
}

inline Surface::~Surface() {}

Process *CreateSurface(void) {
    return new Surface;
}

Process *CreateLavaSurface(void) {
    return new Surface;
}

Process *CreateQuadSurface(void) {
    return new Surface;
}

Process *CreatePoisonSurface(void) {
    return new Surface;
}

BOOL Surface::SetDrawFunc(SurfaceFn drawFunc) {
    mDrawFunc = drawFunc;
    return TRUE;
}

void Surface::DrawByDrawFunc() {
    (this->*mDrawFunc)();
}

void Surface::DrawQuadIfInRange() {
    s32 scrolledPosition;
    s32 leftEdge;
    s16 texCoordFirst;
    s16 texCoordSecond;
    s32 slot = gCurrentSlot;
    const void *viewMatrix = &gViewMatrix;
    if (mAlpha == 0) {
        return;
    }
    s32 viewTop = -gViewTop[slot];
    s32 viewBottom = viewTop - gViewHeight[slot];
    if (mOffsetPosition.y < viewBottom) {
        return;
    }
    if (mOffsetPosition.y - 0x40000 > viewTop) {
        return;
    }
    leftEdge = mViewLeft - 0x1000;
    scrolledPosition = (leftEdge + mTextureScroll) & 0x1ff000;
    G3_LoadMtx43(viewMatrix);
    func_ov054_02165cb8_inline(leftEdge, mOffsetPosition.y, mOffsetPosition.z);
    reg_G3_MTX_SCALE = 0x80000;
    reg_G3_MTX_SCALE = 0x80000;
    reg_G3_MTX_SCALE = 0x1000;
    reg_G3_DIF_AMB = 0xffff;
    reg_G3_SPE_EMI = 0;
    reg_G3_POLYGON_ATTR = 0x1f0080;
    reg_G3_TEXIMAGE_PARAM = mTexImageParam;
    reg_G3_TEXPLTT_BASE = mTexPlttBase;
    texCoordFirst = scrolledPosition >> 8;
    texCoordSecond = (scrolledPosition + 0x181000) >> 8;
    reg_G3_BEGIN_VTXS = 1;
    func_ov054_02165cb8_inline2(texCoordFirst, 0);
    reg_G3_VTX_10 = 0;
    func_ov054_02165cb8_inline2(texCoordFirst, 0x400);
    reg_G3_VTX_XY = 0xf8000000;
    func_ov054_02165cb8_inline2(texCoordSecond, 0x400);
    reg_G3_VTX_XY = 0xf8003020;
    func_ov054_02165cb8_inline2(texCoordSecond, 0);
    reg_G3_VTX_XY = 0x3020;
    reg_G3_END_VTXS = 0;
}

void Surface::DrawIfSetAndNotBelowBound() {
    Vector drawPosition;
    const void *viewMatrix = &gViewMatrix;
    s32 slot = gCurrentSlot;
    if (mAlpha == 0) {
        return;
    }
    s32 surfaceZ = mOffsetPosition.z;
    s32 leftEdge = mViewLeft - 0x1000;
    s32 surfaceY = mOffsetPosition.y;
    drawPosition.y = surfaceY;
    drawPosition.x = leftEdge;
    drawPosition.z = surfaceZ;
    drawPosition.y += 0x2000;
    if (mOffsetPosition.y < -0x50000 - (gViewTop[slot] + gViewHeight[slot])) {
        return;
    }
    G3_LoadMtx43(viewMatrix);
    gSurfaceWaves.Draw(&drawPosition, mAlpha);
}

BOOL LoadWaterSurfaceFiles(void) {
    AcquireHeapFileInActiveSlots(FILE_POLYGON_UNIT_I_MIZU_NSBTX, 0);
    AcquireHeapFileInActiveSlots(FILE_ENEMY_SUIMEN_TEXANIM1_NSBTX, 0);
    return TRUE;
}

BOOL LoadLavaSurfaceFiles(void) {
    AcquireHeapFileInActiveSlots(FILE_POLYGON_UNIT_I_YOUGAN_NSBTX, 0);
    AcquireHeapFileInActiveSlots(FILE_ENEMY_YOGAN_TEXANIM1_NSBTX, 0);
    return TRUE;
}

BOOL LoadQuadSurfaceFiles(void) {
    AcquireHeapFileInActiveSlots(FILE_POLYGON_UNIT_W_JUNGLEKUSA_NSBTX, 0);
    AcquireHeapFileInActiveSlots(FILE_ENEMY_SUIMEN_TEXANIM1_NSBTX, 0);
    return TRUE;
}

BOOL LoadPoisonSurfaceFiles(void) {
    AcquireHeapFileInActiveSlots(FILE_POLYGON_UNIT_I_DOKUNUMA_NSBTX, 0);
    AcquireHeapFileInActiveSlots(FILE_ENEMY_DOKU_TEXANIM1_NSBTX, 0);
    return TRUE;
}

Surface::Surface() {
    mStateNumber = -1;
}

BOOL Surface::TryCreateModelsOrLocateTexture() {
    NNSG3dResFileHeader *slotFileData;
    switch (mKindNumber) {
        case PROCESS_KIND_WATER_SURFACE:
            slotFileData = FindSlotFileData(FILE_POLYGON_UNIT_I_MIZU_NSBTX);
            break;
        case PROCESS_KIND_LAVA_SURFACE:
            slotFileData = FindSlotFileData(FILE_POLYGON_UNIT_I_YOUGAN_NSBTX);
            break;
        case PROCESS_KIND_POISON_SURFACE:
            slotFileData = FindSlotFileData(FILE_POLYGON_UNIT_I_DOKUNUMA_NSBTX);
            break;
        case PROCESS_KIND_QUAD_SURFACE:
            slotFileData = FindSlotFileData(FILE_POLYGON_UNIT_W_JUNGLEKUSA_NSBTX);
            break;
        default:
            slotFileData = FindSlotFileData(FILE_POLYGON_UNIT_I_MIZU_NSBTX);
            break;
    }
    if (slotFileData == NULL) {
        return FALSE;
    }
    NNSG3dResTex *textureResource = NNS_G3dGetTex(slotFileData);
    if (textureResource == NULL) {
        return FALSE;
    }
    TryReadTextureImageParam(textureResource, 0, &mTexImageParam);
    TryReadTexturePaletteBase(textureResource, 0, &mTexPlttBase);
    mTexImageParam = mTexImageParam & ~0xf0000;
    mTexImageParam = mTexImageParam | 0x10000;
    switch (mKindNumber) {
        case PROCESS_KIND_LAVA_SURFACE:
            if (mTextureAnimation.LocateTexture(FindSlotFileData(FILE_ENEMY_YOGAN_TEXANIM1_NSBTX)) == 0) {
                return FALSE;
            }
            break;
        case PROCESS_KIND_POISON_SURFACE:
            if (mTextureAnimation.LocateTexture(FindSlotFileData(FILE_ENEMY_DOKU_TEXANIM1_NSBTX)) == 0) {
                return FALSE;
            }
            break;
        default:
            if (mTextureAnimation.LocateTexture(FindSlotFileData(FILE_ENEMY_SUIMEN_TEXANIM1_NSBTX)) == 0) {
                return FALSE;
            }
            break;
    }
    return TRUE;
}

s32 Surface::TryInitOnCreate() {
    if (CountByRegisteredId(this, mKindNumber) >= 2) {
        return 0;
    }
    mAlwaysInView = 1;
    mIsExecuteHoldSkipped = 1;
    switch (mKindNumber) {
        case PROCESS_KIND_WATER_SURFACE:
            return TryInitWater();
        case PROCESS_KIND_LAVA_SURFACE:
            return TryInitLava();
        case PROCESS_KIND_POISON_SURFACE:
            return TryInitPoison();
        case PROCESS_KIND_QUAD_SURFACE:
            return TryInitQuad();
    }
    return 1;
}

void Surface::InitSurface() {
    u32 parameter = mCreationParam;
    s8 slot = gCurrentSlot;
    mPos.x = gHorizontalScrolls[slot].mMainScroll;
    mOffsetPosition.y = mPos.y;
    mOffsetPosition.z = 0x280000;
    gSurfaceHeights[gCurrentSlot] = mOffsetPosition.y;
    gPrevSurfaceHeights[gCurrentSlot] = mOffsetPosition.y;
    mHasSurfaceLevel = 1;
    mFirstEmitterHandle = 0;
    mSecondEmitterHandle = 0;
    mSurfaceDrop = 0;
    mPrevReferenceX = 0;
    mViewLeft = gViewLeft[slot];
    mTextureScroll = 0;
    mUnk_47a = 0;
    mHoldTimer = 0;
    mUnk_480 = 0;
    mPrevViewLeft = gViewLeft[slot];
    if ((parameter & 0xff000000) != 0) {
        SetState(SURFACE_STATE_WAVE);
    } else if (gCreationFlagMask.mUnk_00 != 0) {
        SetState(SURFACE_STATE_MOVE_BY_FLAGS);
    } else {
        SetState(SURFACE_STATE_MOVE_CLAMPED_TO_VIEW);
    }
    mSpeedPerCall = (parameter & 0xff) << 8;
    if ((mSpeedPerCall & 0x8000) != 0) {
        mSpeedPerCall = mSpeedPerCall ^ 0x8000;
        mSpeedPerCall = -mSpeedPerCall;
    }
    mOffsetY = 0;
    mPendingReactions = 1;
    mScale.x = 0x1000;
    mScale.y = 0x1000;
    mScale.z = 0x1000;
    mOffsetLimit = (parameter & 0xff00) << 8;
    mRaisedFlagBits = 0;
    mFirstFlagBit = gCreationFlagMask.mUnk_00;
}

BOOL Surface::TryInitWater() {
    if (TryCreateFittedHeap(0x40, gProcessHeap) == 0) {
        return FALSE;
    }
    InitSurface();
    gSurfaceWaves.SetupRowOrHalt(&mTextureAnimation, 0);
    u32 parameter = mCreationParam;
    s8 currentSlot = gCurrentSlot;
    mStep = 0;
    mWaveCycleIndex = 0xbf;
    mWaveSpeed = (parameter & 0xff) << 8;
    if ((mWaveSpeed & 0x8000) != 0) {
        mWaveSpeed = mWaveSpeed ^ 0x8000;
        mWaveSpeed = -mWaveSpeed;
    }
    gSurfaceInitValueBySlot[currentSlot] = 1;
    BOOL hasLinkSession = gLinkSessionKind != 0;
    if (hasLinkSession == 0) {
        gTileMapView->ResetBgWaves(currentSlot);
    }
    mAlpha = (u16) ((parameter >> 16) & 0xff);
    gSurfaceAlpha = mAlpha;
    SetDrawFunc(Surface::DrawIfSetAndNotBelowBoundFromTryInitWaterFunc());
    AdvanceNormalState();
    UpdateHorizontalPos();
    RequestEndIfOutOfBounds(2);
    return TRUE;
}

BOOL Surface::TryInitLava() {
    if (TryCreateFittedHeap(0x40, gProcessHeap) == 0) {
        return FALSE;
    }
    InitSurface();
    gSurfaceWaves.SetupRowOrHalt(&mTextureAnimation, 1);
    if (gCreationFlagMask.mUnk_00 != 0) {
        SetState(SURFACE_STATE_MOVE_BY_FLAGS);
    } else {
        SetState(SURFACE_STATE_MOVE_CLAMPED_TO_VIEW);
    }
    mUnk_480 = (mCreationParam >> 28) & 0xf;
    mUnk_480 = mUnk_480 * 10;
    s32 currentSlot = gCurrentSlot;
    mSurfaceDrop = 0x3000;
    gSurfaceHeights[gCurrentSlot] = mPos.y - mSurfaceDrop;
    gPrevSurfaceHeights[gCurrentSlot] = mPos.y - mSurfaceDrop;
    gSurfaceInitValueBySlot[(s8) currentSlot] = 2;
    mAlpha = 0x1f;
    SetDrawFunc(Surface::DrawIfSetAndNotBelowBoundFromTryInitLavaFunc());
    AdvanceNormalState();
    UpdateHorizontalPos();
    RequestEndIfOutOfBounds(2);
    if (gIsRememberedGameStateSet != 0 && mSpeedPerCall != 0 && gCreationFlagMask.mUnk_00 == 0) {
        s32 viewSlot = gCurrentSlot;
        mOffsetY = -(gViewTop[viewSlot] + gViewHeight[viewSlot]);
        mOffsetY = mOffsetY - mPos.y;
    }
    return TRUE;
}

BOOL Surface::TryInitPoison() {
    if (TryCreateFittedHeap(0x40, gProcessHeap) == 0) {
        return FALSE;
    }
    InitSurface();
    gSurfaceWaves.SetupRowOrHalt(&mTextureAnimation, 2);
    s32 currentSlot = gCurrentSlot;
    mSurfaceDrop = 0x8000;
    gSurfaceHeights[gCurrentSlot] = mPos.y - mSurfaceDrop;
    gPrevSurfaceHeights[gCurrentSlot] = mPos.y - mSurfaceDrop;
    gSurfaceInitValueBySlot[(s8) currentSlot] = 4;
    mAlpha = 0x18;
    SetDrawFunc(Surface::DrawIfSetAndNotBelowBoundFromTryInitPoisonFunc());
    AdvanceNormalState();
    UpdateHorizontalPos();
    RequestEndIfOutOfBounds(2);
    return TRUE;
}

BOOL Surface::TryInitQuad() {
    if (TryCreateFittedHeap(0x40, gProcessHeap) == 0) {
        return FALSE;
    }
    InitSurface();
    gSurfaceWaves.SetupRowOrHalt(&mTextureAnimation, 0);
    s32 currentSlot = gCurrentSlot;
    gSurfaceHeights[currentSlot] = -0x1000000;
    gPrevSurfaceHeights[currentSlot] = -0x1000000;
    mHasSurfaceLevel = 0;
    gSurfaceInitValueBySlot[(s8) currentSlot] = 3;
    mAlpha = 0x1f;
    SetDrawFunc(Surface::DrawQuadIfInRangeFunc());
    AdvanceNormalState();
    UpdateHorizontalPos();
    RequestEndIfOutOfBounds(2);
    return TRUE;
}

void Surface::AdvanceMoveClampedToView() {
    mOffsetPosition.y = mPos.y + mOffsetY;
    if (mUnk_480 != 0) {
        mUnk_480 -= 1;
        return;
    }
    s32 slot = gCurrentSlot;
    if (gSurfaceInitValueBySlot[slot] == 2 && mSpeedPerCall != 0) {
        BOOL isTwoScreen = gLinkSessionKind != 0;
        s32 viewTop;
        if (isTwoScreen) {
            s32 secondSlotViewTop = gViewTop[1];
            s32 firstSlotViewTop = gViewTop[0];
            viewTop = firstSlotViewTop < secondSlotViewTop ? -secondSlotViewTop : -firstSlotViewTop;
        } else {
            viewTop = -gViewTop[slot];
        }
        s32 viewBottom = viewTop - gViewHeight[slot];
        if (gPathScrollNextPointIndex[slot] >= 2) {
            if (gPathScrollNextPointIndex[slot] != 0x7f) {
                if (viewBottom + 0x10000 < mOffsetPosition.y) {
                    mOffsetY = viewBottom + 0x10000 - mPos.y;
                }
            }
        } else {
            if ((u8) (data_ov000_020ca880 & COURSE_START_BANNER_ACTIVE) == 0) {
                if (viewBottom - 0x50000 > mOffsetPosition.y) {
                    mOffsetY = viewBottom - 0x50000 - mPos.y;
                }
            }
        }
    }
    if ((u8) (data_ov000_020ca880 & COURSE_START_BANNER_ACTIVE) == 0 && mHasSurfaceLevel != 0) {
        gPrevSurfaceHeights[slot] = gSurfaceHeights[slot];
        gSurfaceHeights[slot] = mOffsetPosition.y - mSurfaceDrop;
    }
    mOffsetY = mOffsetY + mSpeedPerCall;
}

void Surface::AdvanceMoveByFlags() {
    if (mUnk_47a == 0) {
        mFlagBitCursor = mFirstFlagBit;
        do {
            if ((mRaisedFlagBits & mFlagBitCursor) == 0) {
                if ((mFlagBitCursor & gFlags) != 0) {
                    mRaisedFlagBits |= mFlagBitCursor;
                    mFlagMask <<= 1;
                    mOffsetY = 0;
                    mUnk_47a = 1;
                    break;
                }
            } else {
                if ((mFlagBitCursor & gFlags) == 0) {
                    mRaisedFlagBits ^= mFlagBitCursor;
                    mFlagMask >>= 1;
                    mOffsetY = 0;
                    mUnk_47a = -1;
                    break;
                }
            }
            mFlagBitCursor <<= 1;
            if (mFlagBitCursor == 0) {
                break;
            }
        } while (mFlagBitCursor <= mFlagMask);
    } else if (mUnk_47a > 0) {
        mOffsetY += mSpeedPerCall;
        StartSoundIdUnlessRunning(SE_AMB_SUII_JYOSHO, NULL);
        s32 offsetMagnitude = mOffsetY & -0x1000;
        if (offsetMagnitude < 0) {
            offsetMagnitude = -offsetMagnitude;
        }
        if (offsetMagnitude >= mOffsetLimit) {
            mOffsetPosition.y = (mPos.y + mOffsetLimit) & -0x1000;
            mPos.y = mOffsetPosition.y;
            mOffsetY = 0;
            mUnk_47a = 0;
        }
    } else {
        mOffsetY -= mSpeedPerCall;
        StartSoundIdUnlessRunning(SE_AMB_SUII_KAKOU, NULL);
        s32 offsetMagnitude = mOffsetY & -0x1000;
        if (offsetMagnitude < 0) {
            offsetMagnitude = -offsetMagnitude;
        }
        if (offsetMagnitude >= mOffsetLimit) {
            mOffsetPosition.y = (mPos.y - mOffsetLimit) & -0x1000;
            mPos.y = mOffsetPosition.y;
            mOffsetY = 0;
            mUnk_47a = 0;
        }
    }
    if (mHasSurfaceLevel == 1) {
        mOffsetPosition.y = mPos.y + mOffsetY;
        gPrevSurfaceHeights[gCurrentSlot] = gSurfaceHeights[gCurrentSlot];
        gSurfaceHeights[gCurrentSlot] = mOffsetPosition.y;
    }
}

void Surface::RefreshHoldFrameCounts() {
    mUnk_480 = (mCreationParam >> 28) & 0xf;
    mUnk_480 = mUnk_480 * 60;
    mHomeHoldFrameCounts = (mCreationParam >> 24) & 0xf;
    mHomeHoldFrameCounts = mHomeHoldFrameCounts * 60;
}

void Surface::AdvanceWave() {
    if (mStep == 0) {
        s32 segment = mWaveCycleIndex >> 5;
        s32 speedPerCall = mSpeedPerCall >> 5;
        mWaveSpeed += speedPerCall * gWaveSegmentSigns[segment].mSpeedSign;
        s32 offsetDelta = mWaveSpeed * gWaveSegmentSigns[segment].mOffsetSign;
        if (mUnk_47a != 0) {
            offsetDelta = -offsetDelta;
        }
        if (segment != 0) {
            offsetDelta >>= 1;
        }
        mOffsetY += offsetDelta;
        mOffsetPosition.y = mPos.y + mOffsetY;
        gPrevSurfaceHeights[gCurrentSlot] = gSurfaceHeights[gCurrentSlot];
        gSurfaceHeights[gCurrentSlot] = mOffsetPosition.y;
        mWaveCycleIndex -= 1;
        if (mWaveCycleIndex == 0) {
            mStep = 1;
        }
    } else if (mStep == 1) {
        if (mUnk_47a != 0) {
            mOffsetY -= mSpeedPerCall;
            if (mOffsetY < 0) {
                mOffsetY = 0;
                mUnk_47a = 0;
                mHoldTimer = mHomeHoldFrameCounts;
                mAmplitude = 0x8000;
                mStep = 2;
            }
        } else {
            mOffsetY += mSpeedPerCall;
            if (mOffsetY >= mOffsetLimit) {
                mOffsetY = mOffsetLimit;
                mUnk_47a = mUnk_47a + 1;
                mHoldTimer = mUnk_480;
                mAmplitude = 0x8000;
                mStep = 2;
            }
        }
        mOffsetPosition.y = mPos.y + mOffsetY;
        gPrevSurfaceHeights[gCurrentSlot] = gSurfaceHeights[gCurrentSlot];
        gSurfaceHeights[gCurrentSlot] = mOffsetPosition.y;
    } else if (mStep == 2) {
        s32 angleIndex = ((u16) (mWaveCycleIndex << 9)) >> 4;
        s32 dampedOffset = MUL_FIXED12_ROUNDED(mAmplitude, data_02080304[angleIndex * 2]);
        mOffsetPosition.y = dampedOffset + (mPos.y + mOffsetY);
        gPrevSurfaceHeights[gCurrentSlot] = gSurfaceHeights[gCurrentSlot];
        gSurfaceHeights[gCurrentSlot] = mOffsetPosition.y;
        if (mOffsetY == 0) {
            mWaveCycleIndex -= 1;
            mWaveCycleIndex &= 0x7f;
        } else if (mOffsetY == mOffsetLimit) {
            mWaveCycleIndex += 1;
            mWaveCycleIndex &= 0x7f;
        }
        mAmplitude -= 0x80;
        if (mAmplitude <= 0x3000) {
            mStep = 3;
        }
    } else if (mStep == 3) {
        if (mHoldTimer != 0) {
            mHoldTimer -= 1;
        } else if ((mWaveCycleIndex & 0x7f) == 0) {
            mWaveSpeed = mSpeedPerCall;
            mWaveCycleIndex = 0x3f;
            mStep = 0;
            return;
        }
        s32 holdAngleIndex = ((u16) (mWaveCycleIndex << 9)) >> 4;
        s32 holdOffset = MUL_FIXED12_ROUNDED(data_02080304[holdAngleIndex * 2], 0x3000);
        mOffsetPosition.y = holdOffset + (mPos.y + mOffsetY);
        gPrevSurfaceHeights[gCurrentSlot] = gSurfaceHeights[gCurrentSlot];
        gSurfaceHeights[gCurrentSlot] = mOffsetPosition.y;
        if (mOffsetY == 0) {
            mWaveCycleIndex -= 1;
            mWaveCycleIndex &= 0x7f;
        } else if (mOffsetY == mOffsetLimit) {
            mWaveCycleIndex += 1;
            mWaveCycleIndex &= 0x7f;
        }
    }
}

BOOL Surface::SetState(s32 stateNumber) {
    if (mStateNumber == stateNumber) {
        return FALSE;
    }
    if (mStateEntry != NULL && mStateEntry->mExitFunc != 0) {
        (this->*mStateEntry->mExitFunc)();
    }
    mStateNumber = stateNumber;
    mStateEntry = &gStateEntries[mStateNumber];
    if (mStateEntry->mEnterFunc != 0) {
        (this->*mStateEntry->mEnterFunc)();
    }
    return TRUE;
}

void Surface::AdvanceState() {
    (this->*mStateEntry->mHandlerFunc)();
}

BOOL Surface::AdvanceNormalState() {
    s8 currentSlot = gCurrentSlot;
    AdvanceState();
    if (mKindNumber == PROCESS_KIND_POISON_SURFACE) {
        Vector emitterPosition;
        emitterPosition.x = gViewLeft[currentSlot];
        emitterPosition.x += gViewWidth[currentSlot] >> 1;
        emitterPosition.y = mOffsetPosition.y;
        emitterPosition.y -= 0x20000;
        emitterPosition.z = mOffsetPosition.z;
        mFirstEmitterHandle = KeepOrAddEmitterEntry(mFirstEmitterHandle, 0x74, emitterPosition, NULL, NULL, NULL, NULL);
        mSecondEmitterHandle =
            KeepOrAddEmitterEntry(mSecondEmitterHandle, 0x75, emitterPosition, NULL, NULL, NULL, NULL);
    }
    s32 verticalScroll = gVerticalScrolls[currentSlot].mMainScroll;
    if (mOffsetPosition.y + verticalScroll >= 0x70000) {
        mOffsetPosition.y = 0x70000 - verticalScroll;
    }
    s32 zoom = gZoom[currentSlot];
    mScale.x = zoom;
    mScale.y = zoom;
    mScale.z = zoom;
    s32 viewLeft = gViewLeft[currentSlot];
    if (gRegionMovePending[currentSlot] == 0) {
        mPrevViewLeft = viewLeft;
    } else {
        gSurfaceWaves.mHorizontalShift += mPrevViewLeft - viewLeft;
    }
    gSurfaceWaves.Advance();
    return TRUE;
}

void Surface::UpdateHorizontalPos() {
    s32 shift;
    s32 objectHorizontal;
    s32 maxMove;
    s8 slot;
    s32 reference;
    slot = gCurrentSlot;
    maxMove = 0x10000;
    if (mHasSurfaceLevel == 0) {
        maxMove = 0x100000;
    }
    Vector delta(mPos);
    reference = gHorizontalScrolls[slot].mMainScroll;
    objectHorizontal = mPos.x;
    delta.x = reference - objectHorizontal;
    if (gCourseEndFlags & 0x2000) {
        shift = reference - mPrevReferenceX;
        mPos.x -= shift;
        mTextureScroll += shift;
        delta.x = gHorizontalScrolls[slot].mMainScroll - mPos.x;
    } else {
        mViewLeft = gViewLeft[slot];
        mTextureScroll = 0;
    }
    mPrevReferenceX = gHorizontalScrolls[slot].mMainScroll;
    if (delta.x >= maxMove) {
        mPos.x += maxMove;
    } else if (delta.x <= -maxMove) {
        mPos.x -= maxMove;
    }
    if (mPos.x < gSlotRectLeftRightFixed[slot][0]) {
        mPos.x = gSlotRectLeftRightFixed[slot][0];
    }
    mOffsetPosition.x = mPos.x;
}

s32 Surface::DrawObject() {
    UpdateHorizontalPos();
    DrawByDrawFunc();
    return 1;
}

BOOL Surface::TryPassExecuteGate() {
    if (RequestEndIfOutOfBounds(2) == 1) {
        return FALSE;
    }
    return ReactiveObject::TryPassExecuteGate();
}

void AddSurfaceRipple(s32 ripplePosition, s32 amplitudeIndex) {
    gSurfaceWaves.AddRipple(ripplePosition, amplitudeIndex);
}
