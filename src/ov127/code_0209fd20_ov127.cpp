#include "main/file_ids.h"
#include "ov127/code_020a2064_ov127.h"
#include "ov127/code_020a0c10_ov127.h"
#include "ov127/code_0209fd4c_ov127.h"
#include "ov127/code_0209fd20_ov127.h"
#include "ov127/unk_types.h"
#include "autoload_3/data_0208b6e8.h"
#include "main/code_02010094.h"
#include "main/code_02025f50.h"
#include "autoload_2/code_02045760.h"
#include "main/code_02019c88.h"
#include "main/code_02022a50.h"
#include "main/unk_types.h"
#include "ov127/code_020986e0_ov127.h"
#include "ov127/code_0209b898_ov127.h"
#include "ov127/code_0209ce28_ov127.h"
#include "ov127/code_020a34c4_ov127.h"
#include "ov127/code_020a4bf4_ov127.h"
#include "code_01ffc918.h"
#include "code_0205a340.h"
#include "code_02059220.h"
#include "code_0205a70c.h"

static inline const FloaterFn &func_ov127_020a2d48_inline();
static inline const FloaterFn &func_ov127_020a0de4_inline();
static inline const FloaterFn &func_ov127_020a263c_inline();
static inline const FloaterFn &func_ov127_020a24ac_inline();
static inline const FloaterFn &func_ov127_020a23e0_inline();
static inline const FloaterFn &func_ov127_020a2278_inline2();
static inline const FloaterFn &func_ov127_020a1e90_inline();
static inline const FloaterFn &func_ov127_020a1a0c_inline();
static inline const FloaterFn &func_ov127_020a16c8_inline();
static inline const FloaterFn &func_ov127_020a0de4_inline2();
static inline const FloaterFn &func_ov127_020a0f94_inline3();
static inline const FloaterFn &func_ov127_020a0bf0_inline4();

static inline BOOL func_ov127_020a3128_inline(u16 kindNumber, s32 comparedKind) {
    return kindNumber == comparedKind;
}

inline Vector::Vector() {}

static inline s32 func_ov127_020a2064_inline(Vector *velocity) {
    return VEC_Mag(velocity);
}

static inline void func_ov127_020a2278_inline(Vector *position, Vec3 *delta) {
    VEC_Add(position, delta, position);
}

void AdvanceCharactersAndFallMarkers() {
    s32 i;
    gIndicatorAngle = gIndicatorAngle + 0x800;
    for (i = 0; i < gCharacterTotal; i++) {
        gCharacterArray[i].AdvanceHandlerAndMove();
    }
    AdvanceFallMarkers();
}

void DrawCharactersAndFallMarkers() {
    s32 i;
    for (i = 0; i < gCharacterTotal; i++) {
        gCharacterArray[i].DrawModelAndIndicator();
    }
    DrawFallMarkers();
}

void RefreshCharacterSpeedsFromSquared(s32 squared) {
    s32 root;
    if (squared > 0x3000) {
        squared = 0x3000;
    }
    root = FX_Sqrt(squared);
    gMaxFallVelocityY = MUL_FIXED12_ROUNDED(root, -0x2400);
    gFallGravity = MUL_FIXED12_ROUNDED(squared, 0xe0);
    gLaunchVelocityY = MUL_FIXED12_ROUNDED(root, 0x4c00);
    gLaunchVelocityXPerPixel = MUL_FIXED12_ROUNDED(root, 0x200);
    gStartVelocityXFactor = MUL_FIXED12_ROUNDED(root, 0x180);
    gRequestLaunchVelocityY = MUL_FIXED12_ROUNDED(root, 0x5000);
}

Floater::Floater() {}

Floater::~Floater() {
    ReleaseFileReference(&gFloaterModelFile);
    ReleaseFileReference(&gFloaterAnimationFile);
}

BOOL Floater::TryInitModelAndAnimation() {
    u16 kindNumber;
    NNSG3dResFileHeader *modelResource = AcquireFileHeaderWithResSetup(&gFloaterModelFile);
    NNSG3dResFileHeader *animation = AcquireFileHeader(&gFloaterAnimationFile);
    if (!mModel.TryInitModelAndAnm(modelResource, animation, 0, 0, 0)) {
        return FALSE;
    }
    mModel.StartAnm(animation, 0, 0, 0x800, 0);
    NNS_G3dMdlSetMdlLightEnableFlagAll(mModel.mModelResource, 2);
    kindNumber = data_0208b61c->mKindNumber;
    if (func_ov127_020a3128_inline(kindNumber, 0x15a) || func_ov127_020a3128_inline(kindNumber, 360)) {
        NNS_G3dMdlSetMdlDiffAll(mModel.mModelResource, 0x63ff);
        NNS_G3dMdlSetMdlAmbAll(mModel.mModelResource, 0x6214);
    }
    RefreshModelMatrix();
    EnterParkedState();
    return TRUE;
}
static inline const FloaterFn &func_ov127_020a158c_inline() {
    return &Floater::AdvanceEdgesClockwise;
}

ModelFile gFloaterModelFile(FILE_P_HEYHO_P_HEYHO_MINI_NSBMD);
static inline const FloaterFn &func_ov127_020a0bf0_inline() {
    return &Floater::NopHandler;
}

void Floater::StartFromSideAtGameStart(const FloaterParams *params) {
    static Vector leftOffset(-0x100000, 0, 0);
    static Vector rightOffset(0x100000, 0, 0);
    *(FloaterParams *) this = *params;
    if (((const Floater *) this)->mHomePosX > 0) {
        mPos.x = mHomePosX;
        mPos.y = mHomePosY;
        mPos.z = mHomePosZ;
        func_ov127_020a2278_inline(&mPos, &rightOffset);
    } else {
        mPos.x = mHomePosX;
        mPos.y = mHomePosY;
        mPos.z = mHomePosZ;
        func_ov127_020a2278_inline(&mPos, &leftOffset);
    }
    mScaleFactors.x = 0x1400;
    mScaleFactors.y = 0x1400;
    mScaleFactors.z = 0x1400;
    mScale = mStartScale;
    mRotation.mAngleY = 0;
    mTimer = 8;
    mIsBumped = 0;
    mHandlerFunc = func_ov127_020a2d48_inline();
}

void Floater::AdvanceApproachAtGameStart() {
    mSineAngle = mSineAngle + 0x200;
    mVelocity.x = MUL_FIXED12_ROUNDED(mHomePosX - mPos.x, 0x100);
    mVelocity.y = MUL_FIXED12_ROUNDED(mHomePosY - mPos.y, 0x100);
    mVelocity.z = MUL_FIXED12_ROUNDED(mHomePosZ - mPos.z, 0x100);
    func_ov127_020a2278_inline(&mPos, &mVelocity);
    if ((mVelocity.x < 0 ? -mVelocity.x : mVelocity.x) < 16 && (mVelocity.y < 0 ? -mVelocity.y : mVelocity.y) < 16) {
        mPos.x = mHomePosX;
        mPos.y = mHomePosY;
        mPos.z = mHomePosZ;
        switch (mPatternKind) {
            case 0:
                StartWaveInPlace();
                break;
            case 1:
                StartWaveAcross();
                break;
            case FLOATER_PATTERN_KIND_REFLECT_VERTICALLY:
                StartReflectVertically();
                break;
            case FLOATER_PATTERN_KIND_REFLECT_IN_FIXED_BOX:
                StartReflectInFixedBox();
                break;
            case FLOATER_PATTERN_KIND_V_SHAPE_SHUTTLE:
                StartVShapeShuttle();
                break;
            case FLOATER_PATTERN_KIND_REFLECT_IN_BOUNDS:
                StartReflectInBounds();
                break;
            case FLOATER_PATTERN_KIND_DIAGONAL_SHUTTLE_FALLING:
                StartDiagonalShuttleFalling();
                break;
            case FLOATER_PATTERN_KIND_DIAGONAL_SHUTTLE_RISING:
                StartDiagonalShuttleRising();
                break;
            case FLOATER_PATTERN_KIND_EDGES_CLOCKWISE:
                StartEdgesClockwise();
                break;
            case FLOATER_PATTERN_KIND_EDGES_COUNTERCLOCKWISE:
                StartEdgesCounterclockwise();
                break;
            case FLOATER_PATTERN_KIND_DODGE:
                StartDodge();
                break;
            default:
                StartWaveInPlace();
                break;
        }
    }
    ApproachTargetValueHalfword(&mTimer, 0, 1);
    if (mTimer == 1) {
        StartSoundWithPanFromFixedX(NCS_SE_MGS_HEIHOFLY, mPos.x + 0x80000);
    }
}
static inline const FloaterFn &func_ov127_020a2930_inline() {
    return &Floater::AdvanceApproachDuringPlay;
}

static inline const FloaterFn &func_ov127_020a0f94_inline2() {
    return &Floater::AdvanceDodge;
}
const FloaterParams gStartLayouts[15][3] = {
    {{0x1998, {0, 0, 0}, {-0xc0000, 0xc0000, -0xc0000, 0xc0000}, {-0x40000, -0xcb000, 0}, 0},
     {0x1998, {0, 0, 0}, {-0xc0000, 0xc0000, -0xc0000, 0xc0000}, {0, -0xcb000, 0}, 0},
     {0x1998, {0, 0, 0}, {-0xc0000, 0xc0000, -0xc0000, 0xc0000}, {0x40000, -0xcb000, 0}, 0}},
    {{0x1998, {0, 0, 0}, {-0xc0000, 0xc0000, -0xc0000, 0xc0000}, {-0x60000, -0xcb000, 0}, 0},
     {0x1998, {0, 0, 0}, {-0xc0000, 0xc0000, -0xc0000, 0xc0000}, {-0x40000, -0xcb000, 0}, 0},
     {0x1998, {0, 0, 0}, {-0xc0000, 0xc0000, -0xc0000, 0xc0000}, {0x60000, -0xcb000, 0}, 0}},
    {{0x1998, {0, 0, 0}, {-0xc0000, 0xc0000, -0xc0000, 0xc0000}, {-0x40000, -0xcb000, 0}, 0},
     {0x1998, {0x1000, 0, 0}, {-0xc0000, 0xc0000, -0xc0000, 0xc0000}, {0, -0x90000, 0}, 1},
     {0x1998, {0, 0, 0}, {-0xc0000, 0xc0000, -0xc0000, 0xc0000}, {0x40000, -0xcb000, 0}, 0}},
    {{0x1998, {0x1000, 0, 0}, {-0xc0000, 0xc0000, -0xc0000, 0xc0000}, {-0x40000, -0xcb000, 0}, 1},
     {0x1998, {0x1000, 0, 0}, {-0xc0000, 0xc0000, -0xc0000, 0xc0000}, {-0x20000, -0x9b000, 0}, 1},
     {0x1998, {0x1000, 0, 0}, {-0xc0000, 0xc0000, -0xc0000, 0xc0000}, {0, -0x6b000, 0}, 1}},
    {{0x1998, {0, 0x1000, 0}, {-0xc0000, 0xc0000, -0x60000, 0x60000}, {-0x60000, -0x70000, 0}, 2},
     {0x1998, {0x1000, 0, 0}, {-0xc0000, 0xc0000, -0xc0000, 0xc0000}, {0, -0xcb000, 0}, 1},
     {0x1998, {0, 0x1000, 0}, {-0xc0000, 0xc0000, -0x60000, 0x60000}, {0x60000, -0x70000, 0}, 2}},
    {{0x1000, {0, 0, 0}, {-0xc0000, 0xc0000, -0xc0000, 0xc0000}, {-0x40000, -0xcb000, 0}, 0},
     {0x1000, {0, 0, 0}, {-0xc0000, 0xc0000, -0xc0000, 0xc0000}, {0, -0xcb000, 0}, 0},
     {0x1000, {0, 0, 0}, {-0xc0000, 0xc0000, -0xc0000, 0xc0000}, {0x40000, -0xcb000, 0}, 0}},
    {{0x1000, {0, 0, 0}, {-0xc0000, 0xc0000, -0xc0000, 0xc0000}, {-0x60000, -0xcb000, 0}, 0},
     {0x1000, {0, 0, 0}, {-0xc0000, 0xc0000, -0xc0000, 0xc0000}, {-0x40000, -0xcb000, 0}, 0},
     {0x1000, {0, 0, 0}, {-0xc0000, 0xc0000, -0xc0000, 0xc0000}, {0x60000, -0xcb000, 0}, 0}},
    {{0x1000, {0, 0, 0}, {-0xc0000, 0xc0000, -0xc0000, 0xc0000}, {-0x40000, -0xcb000, 0}, 0},
     {0x1000, {0x1000, 0, 0}, {-0xc0000, 0xc0000, -0xc0000, 0xc0000}, {0, -0x90000, 0}, 1},
     {0x1000, {0, 0, 0}, {-0xc0000, 0xc0000, -0xc0000, 0xc0000}, {0x40000, -0xcb000, 0}, 0}},
    {{0x1000, {0x1000, 0, 0}, {-0xc0000, 0xc0000, -0xc0000, 0xc0000}, {-0x40000, -0xcb000, 0}, 1},
     {0x1000, {0x1000, 0, 0}, {-0xc0000, 0xc0000, -0xc0000, 0xc0000}, {-0x20000, -0x9b000, 0}, 1},
     {0x1000, {0x1000, 0, 0}, {-0xc0000, 0xc0000, -0xc0000, 0xc0000}, {0, -0x6b000, 0}, 1}},
    {{0x1000, {0, 0x1000, 0}, {-0xc0000, 0xc0000, -0x60000, 0x60000}, {-0x60000, -0x70000, 0}, 2},
     {0x1000, {0x1000, 0, 0}, {-0xc0000, 0xc0000, -0xc0000, 0xc0000}, {0, -0xcb000, 0}, 1},
     {0x1000, {0, 0x1000, 0}, {-0xc0000, 0xc0000, -0x60000, 0x60000}, {0x60000, -0x70000, 0}, 2}},
    {{0x1998, {0, 0, 0}, {-0xc0000, 0xc0000, -0xc0000, 0xc0000}, {-0x60000, 0x68000, 0}, 0},
     {0x1000, {0x800, 0x400, 0}, {-0x20000, 0x20000, 0, 0x80000}, {0, -0xcb000, 0}, 5},
     {0x1998, {0, 0, 0}, {-0xc0000, 0xc0000, -0xc0000, 0xc0000}, {0x60000, 0x68000, 0}, 0}},
    {{0x1998, {0, 0, 0}, {-0xc0000, 0xc0000, -0xc0000, 0xc0000}, {-0x60000, -0xd0000, 0}, 0},
     {0x1000, {0x1000, 0x1000, 0}, {-0xc0000, 0xc0000, -0xc0000, 0xc0000}, {0, -0x20000, 0}, 3},
     {0x1998, {0, 0, 0}, {-0xc0000, 0xc0000, -0xc0000, 0xc0000}, {0x60000, -0xd0000, 0}, 0}},
    {{0x1000, {0x1000, -0x1000, 0}, {-0x60000, 0x60000, -0xc0000, -0x18000}, {-0x60000, -0x18000, 0}, 6},
     {0x1000, {0, 0x1000, 0}, {0xc0000, 0xc0000, -0x60000, 0x60000}, {0x60000, 0x68000, 0}, 2},
     {0x1000, {-0x1000, -0x1000, 0}, {-0x60000, 0x60000, -0xc0000, -0x18000}, {0x60000, -0x18000, 0}, 7}},
    {{0x1000, {0x1000, 0x800, 0}, {-0x20000, 0x20000, 0, 0x100000}, {-0x40000, -0xcb000, 0}, 5},
     {0x1000, {0x1000, 0x800, 0}, {-0x20000, 0x20000, 0, 0x100000}, {0, -0xcb000, 0}, 5},
     {0x1000, {0x1000, 0x800, 0}, {-0x20000, 0x20000, 0, 0x100000}, {0x40000, -0xcb000, 0}, 5}},
    {{0x1000, {0, 0x1400, 0}, {-0xc0000, 0xc0000, -0xc0000, 0xc0000}, {-0x68000, 0x78000, 0}, 8},
     {0x1000, {0, -0x1400, 0}, {-0xc0000, 0xc0000, -0xc0000, 0xc0000}, {-0x68000, -0x68000, 0}, 9},
     {0x1000, {0, 0x1400, 0}, {-0xc0000, 0xc0000, -0xc0000, 0xc0000}, {0x68000, -0x68000, 0}, 9}}};
const FloaterParams gEarlyAppearRecords[9][2] = {
    {{0x1998, {0x1000, 0, 0}, {-0xc0000, 0xc0000, -0xc0000, 0xc0000}, {0x68000, 0x78000, 0}, 1},
     {0x1998, {0, 0x1000, 0}, {-0xc0000, 0xc0000, -0x60000, 0x60000}, {0x68000, 0x78000, 0}, 2}},
    {{0x1998, {0x1000, 0, 0}, {-0xc0000, 0xc0000, -0xc0000, 0xc0000}, {-0x68000, 0x78000, 0}, 1},
     {0x1998, {0, 0x1000, 0}, {-0xc0000, 0xc0000, -0x60000, 0x60000}, {-0x68000, 0x78000, 0}, 2}},
    {{0x1998, {0x1000, 0, 0}, {-0xc0000, 0xc0000, -0xc0000, 0xc0000}, {0x68000, 0x18000, 0}, 1},
     {0x1998, {0, 0x1000, 0}, {-0xc0000, 0xc0000, -0x60000, 0x60000}, {0x68000, 0x18000, 0}, 2}},
    {{0x1998, {0x1000, 0, 0}, {-0xc0000, 0xc0000, -0xc0000, 0xc0000}, {-0x68000, 0x18000, 0}, 1},
     {0x1998, {0, 0x1000, 0}, {-0xc0000, 0xc0000, -0x60000, 0x60000}, {-0x68000, 0x18000, 0}, 2}},
    {{0x1998, {0x1000, 0, 0}, {-0xc0000, 0xc0000, -0xc0000, 0xc0000}, {0x68000, -0x18000, 0}, 1},
     {0x1998, {0, 0x1000, 0}, {-0xc0000, 0xc0000, -0x60000, 0x60000}, {0x68000, -0x18000, 0}, 2}},
    {{0x1998, {0x1000, 0, 0}, {-0xc0000, 0xc0000, -0xc0000, 0xc0000}, {-0x68000, -0x18000, 0}, 1},
     {0x1998, {0, 0x1000, 0}, {-0xc0000, 0xc0000, -0x60000, 0x60000}, {-0x68000, -0x18000, 0}, 2}},
    {{0x1998, {0x1000, 0, 0}, {-0xc0000, 0xc0000, -0xc0000, 0xc0000}, {0x68000, -0xc0000, 0}, 1},
     {0x1998, {0, 0x1000, 0}, {-0xc0000, 0xc0000, -0x8000, 0x60000}, {0x68000, -0xc0000, 0}, 2}},
    {{0x1998, {0x1000, 0, 0}, {-0xc0000, 0xc0000, -0xc0000, 0xc0000}, {-0x68000, -0xc0000, 0}, 1},
     {0x1998, {0x1000, 0x1000, 0}, {-0xc0000, 0xc0000, -0x8000, 0x60000}, {-0x68000, -0xc0000, 0}, 2}},
    {{0x1998, {0x1000, 0, 0}, {-0xc0000, 0xc0000, -0xc0000, 0xc0000}, {0, -0xc0000, 0}, 1},
     {0x1998, {0x1000, 0, 0}, {-0xc0000, 0xc0000, -0xc0000, 0xc0000}, {0, -0x90000, 0}, 1}}};

void Floater::StartFromSideDuringPlay(const FloaterParams *params) {
    static Vector leftOffset(-0x100000, 0, 0);
    static Vector rightOffset(0x100000, 0, 0);
    *(FloaterParams *) this = *params;
    if (((const Floater *) this)->mHomePosX > 0) {
        mPos.x = mHomePosX;
        mPos.y = mHomePosY;
        mPos.z = mHomePosZ;
        func_ov127_020a2278_inline(&mPos, &rightOffset);
    } else {
        mPos.x = mHomePosX;
        mPos.y = mHomePosY;
        mPos.z = mHomePosZ;
        func_ov127_020a2278_inline(&mPos, &leftOffset);
    }
    mTimer = 8;
    mScaleFactors.x = 0x1400;
    mScaleFactors.y = 0x1400;
    mScaleFactors.z = 0x1400;
    mScale = mStartScale;
    mRotation.mAngleY = 0;
    mIsBumped = 0;
    mHandlerFunc = func_ov127_020a2930_inline();
}

void Floater::AdvanceApproachDuringPlay() {
    mSineAngle = mSineAngle + 0x200;
    mVelocity.x = MUL_FIXED12_ROUNDED(mHomePosX - mPos.x, 0x100);
    mVelocity.y = MUL_FIXED12_ROUNDED(mHomePosY - mPos.y, 0x100);
    mVelocity.z = MUL_FIXED12_ROUNDED(mHomePosZ - mPos.z, 0x100);
    func_ov127_020a2278_inline(&mPos, &mVelocity);
    if ((mVelocity.x < 0 ? -mVelocity.x : mVelocity.x) < 24 && (mVelocity.y < 0 ? -mVelocity.y : mVelocity.y) < 24) {
        mPos.x = mHomePosX;
        mPos.y = mHomePosY;
        mPos.z = mHomePosZ;
        switch (mPatternKind) {
            case 0:
                StartWaveInPlace();
                break;
            case 1:
                StartWaveAcross();
                break;
            case FLOATER_PATTERN_KIND_REFLECT_VERTICALLY:
                StartReflectVertically();
                break;
            case FLOATER_PATTERN_KIND_REFLECT_IN_FIXED_BOX:
                StartReflectInFixedBox();
                break;
            case FLOATER_PATTERN_KIND_V_SHAPE_SHUTTLE:
                StartVShapeShuttle();
                break;
            case FLOATER_PATTERN_KIND_REFLECT_IN_BOUNDS:
                StartReflectInBounds();
                break;
            case FLOATER_PATTERN_KIND_DIAGONAL_SHUTTLE_FALLING:
                StartDiagonalShuttleFalling();
                break;
            case FLOATER_PATTERN_KIND_DIAGONAL_SHUTTLE_RISING:
                StartDiagonalShuttleRising();
                break;
            case FLOATER_PATTERN_KIND_EDGES_CLOCKWISE:
                StartEdgesClockwise();
                break;
            case FLOATER_PATTERN_KIND_EDGES_COUNTERCLOCKWISE:
                StartEdgesCounterclockwise();
                break;
            case FLOATER_PATTERN_KIND_DODGE:
                StartDodge();
                break;
            default:
                StartWaveInPlace();
                break;
        }
        StartSoundWithPanFromFixedX(NCS_SE_MGS_HEIHOFLY, mPos.x + 0x80000);
    }
    ApproachTargetValueHalfword(&mTimer, 0, 1);
    if (mTimer == 1) {
        StartSoundWithPanFromFixedX(NCS_SE_MGS_HEIHOFLY, mPos.x + 0x80000);
    }
    if (func_ov127_020a2064_inline(&mVelocity) < 0x1000) {
        StartSquashOrPushOnContact();
    } else {
        StartSquashOnLandingFromAbove();
    }
}

void Floater::StartFlyAway() {
    if (mHandlerFunc == func_ov127_020a0bf0_inline()) {
        return;
    }
    if (mHandlerFunc == func_ov127_020a0de4_inline()) {
        return;
    }
    static Vector leftOffset(-0x100000, 0, 0);
    static Vector rightOffset(0x100000, 0, 0);
    Vector t1;
    if (mPos.x > 0) {
        Vector rightTarget = ComputeVectorSum(mPos, rightOffset);
        mTargetPos.x = rightTarget.x;
        mTargetPos.y = rightTarget.y;
        mTargetPos.z = rightTarget.z;
    } else {
        Vector leftTarget = ComputeVectorSum(mPos, leftOffset);
        mTargetPos.x = leftTarget.x;
        mTargetPos.y = leftTarget.y;
        mTargetPos.z = leftTarget.z;
    }
    mScaleFactors.x = 0x1400;
    mScaleFactors.y = 0x1400;
    mScaleFactors.z = 0x1400;
    mHandlerFunc = func_ov127_020a263c_inline();
}

void Floater::AdvanceFlyAwayThenPark() {
    mSineAngle = mSineAngle + 0x200;
    {
        Vector toTarget = ComputeVectorDifference(mTargetPos, mPos);
        mVelocity = toTarget.ComputeMultiplied(0x100);
    }
    func_ov127_020a2278_inline(&mPos, &mVelocity);
    if (mVelocity.x > 0) {
        ApproachTargetAngle(&mRotation.mAngleY, 0x3000, 0x200);
    } else {
        ApproachTargetAngle(&mRotation.mAngleY, -0x3000, 0x200);
    }
    if ((mVelocity.x < 0 ? -mVelocity.x : mVelocity.x) < 32 && (mVelocity.y < 0 ? -mVelocity.y : mVelocity.y) < 32) {
        EnterParkedState();
    }
}
static inline const FloaterFn &func_ov127_020a0bf0_inline6() {
    return &Floater::NopHandler;
}

static inline const FloaterFn &func_ov127_020a25b8_inline() {
    return &Floater::AdvanceWaveInPlace;
}

void Floater::StartWaveInPlace() {
    mRotation.mAngleY = 0;
    mHandlerFunc = func_ov127_020a25b8_inline();
}

void Floater::AdvanceWaveInPlace() {
    mSineAngle = mSineAngle + 0x200;
    mVelocity.x = 0;
    mVelocity.y = data_02080304[((u16) mSineAngle >> 4) * 2] >> 3;
    mPos.y = mPos.y + mVelocity.y;
    StartSquashOrPushOnContact();
}

void Floater::StartWaveAcross() {
    mVelocity.x = 0x800;
    mVelocity.y = 0;
    mVelocity.z = 0;
    mHandlerFunc = func_ov127_020a24ac_inline();
}

void Floater::AdvanceWaveAcross() {
    mSineAngle = mSineAngle + 0x200;
    mVelocity.y = data_02080304[((u16) mSineAngle >> 4) * 2] >> 3;
    func_ov127_020a2278_inline(&mPos, &mVelocity);
    if (mVelocity.x < 0 && mPos.x < -0x68000) {
        mVelocity.x = -mVelocity.x;
    } else if (mVelocity.x > 0 && mPos.x > 0x68000) {
        mVelocity.x = -mVelocity.x;
    }
    if (mVelocity.x > 0) {
        ApproachTargetAngle(&mRotation.mAngleY, 0x3000, 0x200);
    } else {
        ApproachTargetAngle(&mRotation.mAngleY, -0x3000, 0x200);
    }
    StartSquashOrPushOnContact();
}

void Floater::StartReflectVertically() {
    mVelocity.x = 0;
    mVelocity.y = 0x800;
    mVelocity.z = 0;
    mHandlerFunc = func_ov127_020a23e0_inline();
    mRotation.mAngleY = 0;
}

void Floater::AdvanceReflectVertically() {
    if (mPos.y < mHomePosY + mBoundsMinY && mVelocity.y < 0) {
        mVelocity.y = -mVelocity.y;
        mSineAngle = 0;
    } else if (mPos.y > mHomePosY + mBoundsMaxY && mVelocity.y > 0) {
        mVelocity.y = -mVelocity.y;
        mSineAngle = 0;
    }
    func_ov127_020a2278_inline(&mPos, &mVelocity);
    StartSquashOrPushOnContact();
}
s32 gScore;

void Floater::StartReflectInFixedBox() {
    mRotation.mAngleY = 0;
    mVelocity.x = mStartVelocityX;
    mVelocity.y = mStartVelocityY;
    mVelocity.z = mStartVelocityZ;
    mHandlerFunc = func_ov127_020a2278_inline2();
}

void Floater::AdvanceReflectInFixedBox() {
    if (mPos.y < mHomePosY && mVelocity.y < 0) {
        mVelocity.y = -mVelocity.y;
        mSineAngle = 0;
    } else if (mPos.y > mHomePosY + 0x60000 && mVelocity.y > 0) {
        mVelocity.y = -mVelocity.y;
        mSineAngle = 0;
    }
    if (mPos.x < mHomePosX - 0x60000 && mVelocity.x < 0) {
        mVelocity.x = -mVelocity.x;
        mSineAngle = 0;
    } else if (mPos.x > mHomePosX + 0x60000 && mVelocity.x > 0) {
        mVelocity.x = -mVelocity.x;
        mSineAngle = 0;
    }
    func_ov127_020a2278_inline(&mPos, &mVelocity);
    if (mVelocity.x > 0) {
        ApproachTargetAngle(&mRotation.mAngleY, 0x3000, 0x200);
    } else {
        ApproachTargetAngle(&mRotation.mAngleY, -0x3000, 0x200);
    }
    StartSquashOrPushOnContact();
}
s32 gStartLayoutIndex;

void Floater::StartVShapeShuttle() {
    s32 distanceToLeft;
    s32 distanceToRight;
    s32 distanceToMiddle;
    mRotation.mAngleY = 0;
    mVelocity.x = mStartVelocityX;
    mVelocity.y = mStartVelocityY;
    mVelocity.z = mStartVelocityZ;
    mSpeed = func_ov127_020a2064_inline(&mVelocity);
    Vector leftCorner(mBoundsMinX, mBoundsMaxY, 0);
    Vector rightCorner(mBoundsMaxX, mBoundsMaxY, 0);
    Vector bottomMiddle((mBoundsMinX + mBoundsMaxX) >> 1, mBoundsMinY, 0);
    {
        Vector toLeftCorner = ComputeVectorDifference(leftCorner, mPos);
        distanceToLeft = func_02043e30_inline(toLeftCorner);
    }
    {
        Vector toRightCorner = ComputeVectorDifference(rightCorner, mPos);
        distanceToRight = func_02043e30_inline(toRightCorner);
    }
    {
        Vector toBottomMiddle = ComputeVectorDifference(bottomMiddle, mPos);
        distanceToMiddle = func_02043e30_inline(toBottomMiddle);
    }
    if (distanceToMiddle < distanceToRight && distanceToMiddle < distanceToLeft) {
        mTargetPos.x = bottomMiddle.x;
        mTargetPos.y = bottomMiddle.y;
        mTargetPos.z = bottomMiddle.z;
    } else if (distanceToRight < distanceToLeft) {
        mTargetPos.x = rightCorner.x;
        mTargetPos.y = rightCorner.y;
        mTargetPos.z = rightCorner.z;
    } else {
        mTargetPos.x = leftCorner.x;
        mTargetPos.y = leftCorner.y;
        mTargetPos.z = leftCorner.z;
    }
    {
        Vector toTarget = ComputeVectorDifference(mTargetPos, mPos);
        mVelocity.x = toTarget.x;
        mVelocity.y = toTarget.y;
        mVelocity.z = toTarget.z;
    }
    if (mVelocity.TryNormalize() == 0) {
        mVelocity.x = mStartVelocityX;
        mVelocity.y = mStartVelocityY;
        mVelocity.z = mStartVelocityZ;
    } else {
        mVelocity.MultiplyInPlace(mSpeed);
    }
    mHandlerFunc = func_ov127_020a1e90_inline();
}

static inline void func_ov127_020a1440_inline(Vector *position, Vec3 *delta) {
    VEC_Add(position, delta, position);
}

static inline s32 func_ov127_020a1878_inline(Vector *velocity) {
    return VEC_Mag(velocity);
}

void Floater::AdvanceVShapeShuttle() {
    BOOL hasReachedTargetHorizontal;
    BOOL hasReachedTargetVertical;
    hasReachedTargetHorizontal =
        ApproachTargetValue(&mPos.x, mTargetPos.x, mVelocity.x < 0 ? -mVelocity.x : mVelocity.x);
    hasReachedTargetVertical = ApproachTargetValue(&mPos.y, mTargetPos.y, mVelocity.y < 0 ? -mVelocity.y : mVelocity.y);
    if (hasReachedTargetHorizontal && hasReachedTargetVertical && mTargetPos.y == mBoundsMinY) {
        if (mVelocity.x > 0) {
            mTargetPos.x = mBoundsMaxX;
            mTargetPos.y = mBoundsMaxY;
        } else {
            mTargetPos.x = mBoundsMinX;
            mTargetPos.y = mBoundsMaxY;
        }
        {
            Vector towardCorner = ComputeVectorDifference(mTargetPos, mPos);
            mVelocity.x = towardCorner.x;
            mVelocity.y = towardCorner.y;
            mVelocity.z = towardCorner.z;
        }
        { Vector normalizedVelocity = mVelocity.Normalize(); }
        mVelocity.MultiplyInPlace(mSpeed);
        mSineAngle = 0;
    } else if (hasReachedTargetHorizontal && hasReachedTargetVertical && mTargetPos.y == mBoundsMaxY) {
        mTargetPos.x = (mBoundsMinX + mBoundsMaxX) >> 1;
        mTargetPos.y = mBoundsMinY;
        {
            Vector towardMiddle = ComputeVectorDifference(mTargetPos, mPos);
            mVelocity.x = towardMiddle.x;
            mVelocity.y = towardMiddle.y;
            mVelocity.z = towardMiddle.z;
        }
        { Vector normalizedVelocity = mVelocity.Normalize(); }
        mVelocity.MultiplyInPlace(mSpeed);
        mSineAngle = 0;
    }
    if (mVelocity.x > 0) {
        ApproachTargetAngle(&mRotation.mAngleY, 0x3000, 0x200);
    } else {
        ApproachTargetAngle(&mRotation.mAngleY, -0x3000, 0x200);
    }
    StartSquashOrPushOnContact();
}
static inline const FloaterFn &func_ov127_020a1d50_inline() {
    return &Floater::AdvanceReflectInBounds;
}

static inline const FloaterFn &func_ov127_020a2d48_inline() {
    return &Floater::AdvanceApproachAtGameStart;
}

void Floater::StartReflectInBounds() {
    mVelocity.x = mStartVelocityX;
    mVelocity.y = mStartVelocityY;
    mVelocity.z = mStartVelocityZ;
    mHandlerFunc = func_ov127_020a1d50_inline();
}

void Floater::AdvanceReflectInBounds() {
    s32 horizontalVelocity;
    s32 verticalVelocity;
    horizontalVelocity = mVelocity.x;
    if (horizontalVelocity < 0 && mPos.x < mHomePosX + mBoundsMinX) {
        mVelocity.x = -horizontalVelocity;
    } else if (horizontalVelocity > 0 && mPos.x > mHomePosX + mBoundsMaxX) {
        mVelocity.x = -horizontalVelocity;
    }
    verticalVelocity = mVelocity.y;
    if (verticalVelocity < 0 && mPos.y < mHomePosY + mBoundsMinY) {
        mVelocity.y = -verticalVelocity;
    } else if (verticalVelocity > 0 && mPos.y > mHomePosY + mBoundsMaxY) {
        mVelocity.y = -verticalVelocity;
    }
    func_ov127_020a1440_inline(&mPos, &mVelocity);
    if (mVelocity.x > 0) {
        ApproachTargetAngle(&mRotation.mAngleY, 0x3000, 0x200);
    } else {
        ApproachTargetAngle(&mRotation.mAngleY, -0x3000, 0x200);
    }
    StartSquashOrPushOnContact();
}

static inline void func_ov127_020a0f94_inline(Vector *dest, const Vec3 &source) {
    dest->x = source.x;
    dest->y = source.y;
    dest->z = source.z;
}
s32 gFloaterCount;
static inline const FloaterFn &func_ov127_020a1440_inline2() {
    return &Floater::AdvanceEdgesCounterclockwise;
}

static inline const FloaterFn &func_ov127_020a0bf0_inline2() {
    return &Floater::NopHandler;
}

void Floater::StartDiagonalShuttleFalling() {
    s32 distanceToFirstCorner;
    s32 distanceToSecondCorner;
    mVelocity.x = mStartVelocityX;
    mVelocity.y = mStartVelocityY;
    mVelocity.z = mStartVelocityZ;
    mSpeed = func_ov127_020a1878_inline(&mVelocity);
    mRotation.mAngleY = 0;
    Vector firstCorner(mBoundsMinX, mBoundsMaxY, 0);
    Vector secondCorner(mBoundsMaxX, mBoundsMinY, 0);
    {
        Vector toFirstCorner = ComputeVectorDifference(firstCorner, mPos);
        distanceToFirstCorner = func_02043e30_inline(toFirstCorner);
    }
    {
        Vector toSecondCorner = ComputeVectorDifference(secondCorner, mPos);
        distanceToSecondCorner = func_02043e30_inline(toSecondCorner);
    }
    if (distanceToSecondCorner < distanceToFirstCorner) {
        mTargetPos.x = firstCorner.x;
        mTargetPos.y = firstCorner.y;
        mTargetPos.z = firstCorner.z;
    } else {
        mTargetPos.x = secondCorner.x;
        mTargetPos.y = secondCorner.y;
        mTargetPos.z = secondCorner.z;
    }
    {
        Vector toTarget = ComputeVectorDifference(mTargetPos, mPos);
        mVelocity.x = toTarget.x;
        mVelocity.y = toTarget.y;
        mVelocity.z = toTarget.z;
    }
    if (!mVelocity.TryNormalize()) {
        mVelocity.x = mStartVelocityX;
        mVelocity.y = mStartVelocityY;
        mVelocity.z = mStartVelocityZ;
    } else {
        mVelocity.MultiplyInPlace(mSpeed);
    }
    mHandlerFunc = func_ov127_020a1a0c_inline();
}

void Floater::AdvanceDiagonalShuttleFalling() {
    BOOL hasReachedTargetHorizontal;
    BOOL hasReachedTargetVertical;
    hasReachedTargetHorizontal =
        ApproachTargetValue(&mPos.x, mTargetPos.x, mVelocity.x < 0 ? -mVelocity.x : mVelocity.x);
    hasReachedTargetVertical = ApproachTargetValue(&mPos.y, mTargetPos.y, mVelocity.y < 0 ? -mVelocity.y : mVelocity.y);
    if (hasReachedTargetHorizontal && hasReachedTargetVertical && mTargetPos.y == mBoundsMinY) {
        mTargetPos.x = mBoundsMinX;
        mTargetPos.y = mBoundsMaxY;
        {
            Vector towardFirstTarget = ComputeVectorDifference(mTargetPos, mPos);
            mVelocity.x = towardFirstTarget.x;
            mVelocity.y = towardFirstTarget.y;
            mVelocity.z = towardFirstTarget.z;
        }
        { Vector normalizedVelocity = mVelocity.Normalize(); }
        mVelocity.MultiplyInPlace(mSpeed);
        mSineAngle = 0;
    } else if (hasReachedTargetHorizontal && hasReachedTargetVertical && mTargetPos.y == mBoundsMaxY) {
        mTargetPos.x = mBoundsMaxX;
        mTargetPos.y = mBoundsMinY;
        {
            Vector towardSecondTarget = ComputeVectorDifference(mTargetPos, mPos);
            mVelocity.x = towardSecondTarget.x;
            mVelocity.y = towardSecondTarget.y;
            mVelocity.z = towardSecondTarget.z;
        }
        { Vector normalizedVelocity = mVelocity.Normalize(); }
        mVelocity.MultiplyInPlace(mSpeed);
        mSineAngle = 0;
    }
    if (mVelocity.x > 0) {
        ApproachTargetAngle(&mRotation.mAngleY, 0x3000, 0x200);
    } else {
        ApproachTargetAngle(&mRotation.mAngleY, -0x3000, 0x200);
    }
    StartSquashOrPushOnContact();
}
void *data_ov127_020b8654;
s32 gIsScorePopupEnabled;
static inline const FloaterFn &func_ov127_020a1e90_inline() {
    return &Floater::AdvanceVShapeShuttle;
}
s32 gActiveFloaterCount;
static inline const FloaterFn &func_ov127_020a0bf0_inline5() {
    return &Floater::NopHandler;
}

void Floater::StartDiagonalShuttleRising() {
    s32 distanceToMaxCorner;
    s32 distanceToMinCorner;
    mVelocity.x = mStartVelocityX;
    mVelocity.y = mStartVelocityY;
    mVelocity.z = mStartVelocityZ;
    mSpeed = func_ov127_020a1878_inline(&mVelocity);
    mRotation.mAngleY = 0;
    Vector maxCorner(mBoundsMaxX, mBoundsMaxY, 0);
    Vector minCorner(mBoundsMinX, mBoundsMinY, 0);
    {
        Vector toMaxCorner = ComputeVectorDifference(maxCorner, mPos);
        distanceToMaxCorner = func_02043e30_inline(toMaxCorner);
    }
    {
        Vector toMinCorner = ComputeVectorDifference(minCorner, mPos);
        distanceToMinCorner = func_02043e30_inline(toMinCorner);
    }
    if (distanceToMinCorner < distanceToMaxCorner) {
        mTargetPos.x = maxCorner.x;
        mTargetPos.y = maxCorner.y;
        mTargetPos.z = maxCorner.z;
    } else {
        mTargetPos.x = minCorner.x;
        mTargetPos.y = minCorner.y;
        mTargetPos.z = minCorner.z;
    }
    {
        Vector toTarget = ComputeVectorDifference(mTargetPos, mPos);
        mVelocity.x = toTarget.x;
        mVelocity.y = toTarget.y;
        mVelocity.z = toTarget.z;
    }
    if (!mVelocity.TryNormalize()) {
        mVelocity.x = mStartVelocityX;
        mVelocity.y = mStartVelocityY;
        mVelocity.z = mStartVelocityZ;
    } else {
        mVelocity.MultiplyInPlace(mSpeed);
    }
    mHandlerFunc = func_ov127_020a16c8_inline();
}

void Floater::AdvanceDiagonalShuttleRising() {
    BOOL hasReachedTargetHorizontal;
    BOOL hasReachedTargetVertical;
    hasReachedTargetHorizontal =
        ApproachTargetValue(&mPos.x, mTargetPos.x, mVelocity.x < 0 ? -mVelocity.x : mVelocity.x);
    hasReachedTargetVertical = ApproachTargetValue(&mPos.y, mTargetPos.y, mVelocity.y < 0 ? -mVelocity.y : mVelocity.y);
    if (hasReachedTargetHorizontal && hasReachedTargetVertical && mTargetPos.y == mBoundsMinY) {
        mTargetPos.x = mBoundsMaxX;
        mTargetPos.y = mBoundsMaxY;
        {
            Vector towardMinCorner = ComputeVectorDifference(mTargetPos, mPos);
            mVelocity.x = towardMinCorner.x;
            mVelocity.y = towardMinCorner.y;
            mVelocity.z = towardMinCorner.z;
        }
        { Vector normalizedVelocity = mVelocity.Normalize(); }
        mVelocity.MultiplyInPlace(mSpeed);
        mSineAngle = 0;
    } else if (hasReachedTargetHorizontal && hasReachedTargetVertical && mTargetPos.y == mBoundsMaxY) {
        mTargetPos.x = mBoundsMinX;
        mTargetPos.y = mBoundsMinY;
        {
            Vector towardMaxCorner = ComputeVectorDifference(mTargetPos, mPos);
            mVelocity.x = towardMaxCorner.x;
            mVelocity.y = towardMaxCorner.y;
            mVelocity.z = towardMaxCorner.z;
        }
        { Vector normalizedVelocity = mVelocity.Normalize(); }
        mVelocity.MultiplyInPlace(mSpeed);
        mSineAngle = 0;
    }
    if (mVelocity.x > 0) {
        ApproachTargetAngle(&mRotation.mAngleY, 0x3000, 0x200);
    } else {
        ApproachTargetAngle(&mRotation.mAngleY, -0x3000, 0x200);
    }
    StartSquashOrPushOnContact();
}
static inline const FloaterFn &func_ov127_020a0bf0_inline3() {
    return &Floater::NopHandler;
}

void Floater::StartEdgesClockwise() {
    mRotation.mAngleY = 0;
    mVelocity.x = mStartVelocityX;
    mVelocity.y = mStartVelocityY;
    mVelocity.z = mStartVelocityZ;
    mHandlerFunc = func_ov127_020a158c_inline();
}

void Floater::AdvanceEdgesClockwise() {
    s32 horizontalVelocity;
    s32 verticalVelocity;
    horizontalVelocity = mVelocity.x;
    if (horizontalVelocity < 0 && mPos.x < -0x68000) {
        mVelocity.y = -horizontalVelocity;
        mVelocity.x = 0;
    } else if (horizontalVelocity > 0 && mPos.x > 0x68000) {
        mVelocity.y = -horizontalVelocity;
        mVelocity.x = 0;
    }
    verticalVelocity = mVelocity.y;
    if (verticalVelocity < 0 && mPos.y < 0x20000) {
        mVelocity.x = verticalVelocity;
        mVelocity.y = 0;
    } else if (verticalVelocity > 0 && mPos.y > 0xc0000) {
        mVelocity.x = verticalVelocity;
        mVelocity.y = 0;
    }
    func_ov127_020a1440_inline(&mPos, &mVelocity);
    if (mVelocity.x > 0) {
        ApproachTargetAngle(&mRotation.mAngleY, 0x3000, 0x200);
    } else {
        ApproachTargetAngle(&mRotation.mAngleY, -0x3000, 0x200);
    }
    StartSquashOrPushOnContact();
}

const FloaterParams gLateAppearRecords[9][5] = {
    {{0x1000, {0x1000, 0, 0}, {-0xc0000, 0xc0000, -0xc0000, 0xc0000}, {0x68000, 0x78000, 0}, 1},
     {0x1000, {0, 0x1000, 0}, {-0xc0000, 0xc0000, -0x60000, 0x60000}, {0x68000, 0x78000, 0}, 2},
     {0x1000, {0x1000, 0x1000, 0}, {-0x68000, 0x68000, 0x18000, 0x78000}, {0x68000, 0x78000, 0}, 4},
     {0x1000, {0, -0x1000, 0}, {-0xc0000, 0xc0000, -0xc0000, 0xc0000}, {0x68000, 0x78000, 0}, 8},
     {0x1000, {-0x1000, -0x1000, 0}, {-0x68000, 0x68000, 0x30000, 0x78000}, {0x68000, 0x78000, 0}, 7}},
    {{0x1000, {0x1000, 0, 0}, {-0xc0000, 0xc0000, -0xc0000, 0xc0000}, {-0x68000, 0x78000, 0}, 1},
     {0x1000, {0, 0x1000, 0}, {-0xc0000, 0xc0000, -0x60000, 0x60000}, {-0x68000, 0x78000, 0}, 2},
     {0x1000, {0x1000, 0x1000, 0}, {-0x68000, 0x68000, 0x18000, 0x78000}, {-0x68000, 0x78000, 0}, 4},
     {0x1000, {0, 0x1000, 0}, {-0xc0000, 0xc0000, -0xc0000, 0xc0000}, {-0x68000, 0x78000, 0}, 8},
     {0x1000, {-0x1000, -0x1000, 0}, {-0x68000, 0x68000, 0x30000, 0x78000}, {-0x68000, 0x78000, 0}, 6}},
    {{0x1000, {0x1000, 0, 0}, {-0xc0000, 0xc0000, -0xc0000, 0xc0000}, {0x68000, 0x18000, 0}, 1},
     {0x1000, {0, 0x1000, 0}, {-0xc0000, 0xc0000, -0x60000, 0x60000}, {0x68000, 0x18000, 0}, 2},
     {0x1000, {0x1000, 0x1000, 0}, {-0x68000, 0x68000, -0x18000, 0x18000}, {0x68000, 0x18000, 0}, 4},
     {0x1000, {-0x1000, 0, 0}, {-0xc0000, 0xc0000, -0xc0000, 0xc0000}, {0x68000, 0x18000, 0}, 8},
     {0x1000, {-0x1000, -0x1000, 0}, {-0x68000, 0x68000, 0x18000, 0x90000}, {0x68000, 0x18000, 0}, 6}},
    {{0x1000, {0x1000, 0, 0}, {-0xc0000, 0xc0000, -0xc0000, 0xc0000}, {-0x68000, 0x18000, 0}, 1},
     {0x1000, {0, 0x1000, 0}, {-0xc0000, 0xc0000, -0x60000, 0x60000}, {-0x68000, 0x18000, 0}, 2},
     {0x1000, {0x1000, 0x1000, 0}, {-0x68000, 0x68000, -0x18000, 0x18000}, {-0x68000, 0x18000, 0}, 4},
     {0x1000, {0x1000, 0, 0}, {-0xc0000, 0xc0000, -0xc0000, 0xc0000}, {-0x68000, 0x18000, 0}, 8},
     {0x1000, {-0x1000, -0x1000, 0}, {-0x68000, 0x68000, 0x18000, 0x90000}, {-0x68000, 0x18000, 0}, 7}},
    {{0x1000, {0x1000, 0, 0}, {-0xc0000, 0xc0000, -0xc0000, 0xc0000}, {0x68000, -0x18000, 0}, 1},
     {0x1000, {0, 0x1000, 0}, {-0xc0000, 0xc0000, -0x60000, 0x60000}, {0x68000, -0x18000, 0}, 2},
     {0x1000, {0x1000, 0x1000, 0}, {-0x68000, 0x68000, -0x48000, -0x18000}, {0x68000, -0x18000, 0}, 4},
     {0x1000, {0x1000, 0, 0}, {-0xc0000, 0xc0000, -0xc0000, 0xc0000}, {0x68000, -0x18000, 0}, 9},
     {0x1000, {-0x1000, -0x1000, 0}, {-0x68000, 0x68000, -0xc0000, -0x18000}, {0x68000, -0x18000, 0}, 7}},
    {{0x1000, {0x1000, 0, 0}, {-0xc0000, 0xc0000, -0xc0000, 0xc0000}, {-0x68000, -0x18000, 0}, 1},
     {0x1000, {0, 0x1000, 0}, {-0xc0000, 0xc0000, -0x60000, 0x60000}, {-0x68000, -0x18000, 0}, 2},
     {0x1000, {0x1000, 0x1000, 0}, {-0x68000, 0x68000, -0x48000, -0x18000}, {-0x68000, -0x18000, 0}, 4},
     {0x1000, {-0x1000, 0, 0}, {-0xc0000, 0xc0000, -0xc0000, 0xc0000}, {-0x68000, -0x18000, 0}, 9},
     {0x1000, {-0x1000, -0x1000, 0}, {-0x68000, 0x68000, -0xc0000, -0x18000}, {-0x68000, -0x18000, 0}, 6}},
    {{0x1000, {0x1000, 0, 0}, {-0xc0000, 0xc0000, -0xc0000, 0xc0000}, {0x68000, -0xc0000, 0}, 1},
     {0x1000, {0, 0x1000, 0}, {-0xc0000, 0xc0000, -0x8000, 0x60000}, {0x68000, -0xc0000, 0}, 2},
     {0x1000, {0x1000, 0, 0}, {-0xc0000, 0xc0000, -0xc0000, 0xc0000}, {0x68000, -0xc0000, 0}, 1},
     {0x1000, {0x1000, 0, 0}, {-0xc0000, 0xc0000, -0xc0000, 0xc0000}, {0x68000, -0xc0000, 0}, 9},
     {0x1000, {-0x1000, -0x1000, 0}, {-0x68000, 0x68000, -0xc0000, -0x18000}, {0x68000, -0xc0000, 0}, 6}},
    {{0x1000, {0x1000, 0, 0}, {-0xc0000, 0xc0000, -0xc0000, 0xc0000}, {-0x68000, -0xc0000, 0}, 1},
     {0x1000, {0x1000, 0x1000, 0}, {-0xc0000, 0xc0000, -0x8000, 0x60000}, {-0x68000, -0xc0000, 0}, 2},
     {0x1000, {0x1000, 0, 0}, {-0xc0000, 0xc0000, -0xc0000, 0xc0000}, {-0x68000, -0xc0000, 0}, 1},
     {0x1000, {-0x1000, 0, 0}, {-0xc0000, 0xc0000, -0xc0000, 0xc0000}, {-0x68000, -0xc0000, 0}, 9},
     {0x1000, {-0x1000, -0x1000, 0}, {-0x68000, 0x68000, -0xc0000, -0x18000}, {-0x68000, -0xc0000, 0}, 7}},
    {{0x1000, {0x1000, 0, 0}, {-0xc0000, 0xc0000, -0xc0000, 0xc0000}, {0, -0xc0000, 0}, 1},
     {0x1000, {0x1000, 0, 0}, {-0xc0000, 0xc0000, -0xc0000, 0xc0000}, {0, -0x90000, 0}, 1},
     {0x1000, {0x1000, 0, 0}, {-0xc0000, 0xc0000, -0xc0000, 0xc0000}, {0, -0x60000, 0}, 1},
     {0x1000, {0x2000, 0, 0}, {-0xc0000, 0xc0000, -0xc0000, 0xc0000}, {0, -0x60000, 0}, 0xa},
     {0x1000, {0x2000, 0, 0}, {-0xc0000, 0xc0000, -0xc0000, 0xc0000}, {0, -0x30000, 0}, 0xa}}};
static inline const FloaterFn &func_ov127_020a23e0_inline() {
    return &Floater::AdvanceReflectVertically;
}

s32 gUsedStartRowIndices[3];

void Floater::StartEdgesCounterclockwise() {
    mRotation.mAngleY = 0;
    mVelocity.x = mStartVelocityX;
    mVelocity.y = mStartVelocityY;
    mVelocity.z = mStartVelocityZ;
    mHandlerFunc = func_ov127_020a1440_inline2();
}

void Floater::AdvanceEdgesCounterclockwise() {
    s32 horizontalVelocity;
    s32 verticalVelocity;
    horizontalVelocity = mVelocity.x;
    if (horizontalVelocity < 0 && mPos.x < -0x68000) {
        mVelocity.y = horizontalVelocity;
        mVelocity.x = 0;
    } else if (horizontalVelocity > 0 && mPos.x > 0x68000) {
        mVelocity.y = horizontalVelocity;
        mVelocity.x = 0;
    }
    verticalVelocity = mVelocity.y;
    if (verticalVelocity < 0 && mPos.y < -0xc8000) {
        mVelocity.x = -verticalVelocity;
        mVelocity.y = 0;
    } else if (verticalVelocity > 0 && mPos.y > -0x20000) {
        mVelocity.x = -verticalVelocity;
        mVelocity.y = 0;
    }
    func_ov127_020a1440_inline(&mPos, &mVelocity);
    if (mVelocity.x > 0) {
        ApproachTargetAngle(&mRotation.mAngleY, 0x3000, 0x200);
    } else {
        ApproachTargetAngle(&mRotation.mAngleY, -0x3000, 0x200);
    }
    StartSquashOrPushOnContact();
}
static inline const FloaterFn &func_ov127_020a24ac_inline() {
    return &Floater::AdvanceWaveAcross;
}

void Floater::StartDodge() {
    mRotation.mAngleY = 0;
    mTimer = ((AdvanceRandomAndSetCallerShifted() * 45) >> 12) + 15;
    mTargetPos.x = mPos.x;
    mTargetPos.y = mPos.y;
    mTargetPos.z = mPos.z;
    mVelocity.x = mStartVelocityX;
    mVelocity.y = mStartVelocityY;
    mVelocity.z = mStartVelocityZ;
    mHandlerFunc = func_ov127_020a0f94_inline2();
}

void Floater::AdvanceDodge() {
    BOOL hasReachedTargetHorizontal;
    BOOL hasReachedTargetVertical;
    s32 c;
    s32 nearestDistance;
    s32 distance;
    ContactTarget *nearestTarget;
    s32 targetIndex;
    Vector *vectorPtr;
    if (mIsBumped) {
        ApproachTargetValue(&mTargetPos.x, mPos.x, 0x1000);
        ApproachTargetValue(&mTargetPos.y, mPos.y, 0x1000);
    }
    hasReachedTargetHorizontal =
        ApproachTargetValue(&mPos.x, mTargetPos.x, mVelocity.x < 0 ? -mVelocity.x : mVelocity.x);
    hasReachedTargetVertical = ApproachTargetValue(&mPos.y, mTargetPos.y, mVelocity.y < 0 ? -mVelocity.y : mVelocity.y);
    if (hasReachedTargetHorizontal) {
        mVelocity.x = 0;
    }
    if (hasReachedTargetVertical) {
        mVelocity.y = 0;
    }
    if (hasReachedTargetHorizontal && hasReachedTargetVertical && ApproachTargetAngle(&mRotation.mAngleY, 0, 0x200) &&
        ApproachTargetValueHalfword(&mTimer, 0, 1)) {
        Vector nearestPoint;
        nearestTarget = NULL;
        nearestDistance = 0x20000;
        for (targetIndex = 0; targetIndex < gContactTargetCount; targetIndex++) {
            if (gContactTargets[targetIndex]->IsContactable()) {
                vectorPtr = gContactTargets[targetIndex]->GetPosition();
                Vector targetPos;
                targetPos.x = vectorPtr->x;
                targetPos.y = vectorPtr->y;
                targetPos.z = vectorPtr->z;
                Vector offsetFromTarget = ComputeVectorDifference(mPos, targetPos);
                vectorPtr = gContactTargets[targetIndex]->GetVelocity();
                Vector targetVelocity;
                targetVelocity.x = vectorPtr->x;
                targetVelocity.y = vectorPtr->y;
                targetVelocity.z = vectorPtr->z;
                if (targetVelocity.TryNormalize()) {
                    Vector closestPoint;
                    c = func_ov128_020c0abc_inline2(targetVelocity, offsetFromTarget);
                    if (c > 0) {
                        func_ov127_020a0f94_inline(&closestPoint,
                                                   ComputeVectorSum(targetPos, targetVelocity.ComputeMultiplied(c)));
                        distance = mPos.ComputeDistanceTo(&closestPoint);
                        if (distance < nearestDistance) {
                            nearestDistance = distance;
                            nearestTarget = gContactTargets[targetIndex];
                            nearestPoint.x = closestPoint.x;
                            nearestPoint.y = closestPoint.y;
                            nearestPoint.z = closestPoint.z;
                        }
                    }
                }
            }
        }
        if (nearestTarget) {
            Vector awayFromPoint = ComputeVectorDifference(mPos, nearestPoint);
            if (!awayFromPoint.TryNormalize()) {
                awayFromPoint.x = 0x1000;
                awayFromPoint.y = 0;
                awayFromPoint.z = 0;
            }
            func_ov127_020a0f94_inline(&mTargetPos, ComputeVectorSum(mPos, awayFromPoint.ComputeMultiplied(0x40000)));
            c = mTargetPos.x;
            if (c < -0x68000) {
                c = -0x68000;
            } else if (c > 0x68000) {
                c = 0x68000;
            }
            mTargetPos.x = c;
            c = mTargetPos.y;
            if (c < -0xa8000) {
                c = -0xa8000;
            } else if (c > 0xa0000) {
                c = 0xa0000;
            }
            mTargetPos.y = c;
            Vector toDestination = ComputeVectorDifference(mTargetPos, mPos);
            c = VEC_Mag((Vec3 *) &mStartVelocityX);
            if (toDestination.TryNormalize()) {
                func_ov127_020a0f94_inline(&mVelocity, toDestination.ComputeMultiplied(c));
            } else {
                c = MUL_FIXED12_ROUNDED(c, 0xb50);
                mVelocity.x = c;
                mVelocity.y = c;
            }
            mTimer = ((AdvanceRandomAndSetCallerShifted() * 45) >> 12) + 15;
        }
    } else {
        c = mTargetPos.x - mPos.x;
        if (c > 0) {
            ApproachTargetAngle(&mRotation.mAngleY, 0x3000, 0x200);
        } else if (c < 0) {
            ApproachTargetAngle(&mRotation.mAngleY, -0x3000, 0x200);
        }
    }
    StartSquashOrPushOnContact();
}

void Floater::StartSquash() {
    s32 screenColumn;
    s32 screenRow;
    mSineAngle = 0;
    StartSoundWithPanFromFixedX(NCS_SE_MGS_MUGYU, mPos.x + 0x80000);
    if ((u16) (data_0208b61c->mKindNumber + 0xfe99) <= 1) {
        gFirstCamera->ProjectToScreenInts(&mPos, &screenColumn, &screenRow);
        PlaneVector screenPos(screenColumn << 12, screenRow << 12);
        StartCounterAddToken(screenPos, mContactPlayerIndex, 1);
    }
    mHandlerFunc = func_ov127_020a0de4_inline2();
}

void Floater::AdvanceSquash() {
    s32 tableIndex;
    s32 squashWidth;
    s32 squashHeight;
    if (mSineAngle < 0x4000) {
        mSineAngle = mSineAngle + 0x400;
        tableIndex = (u16) mSineAngle >> 4;
        squashWidth = MUL_FIXED12_ROUNDED((data_02080304[tableIndex * 2] >> 1) + 0x1000, 0x1400);
        mScaleFactors.x = squashWidth;
        squashHeight = MUL_FIXED12_ROUNDED((data_02080304[tableIndex * 2 + 1] >> 1) + 0x800, 0x1400);
        mScaleFactors.y = squashHeight;
        mScaleFactors.z = squashWidth;
    } else {
        StartSoundWithPanFromFixedX(NCS_SE_MGS_KIERU, mPos.x + 0x80000);
        AddScoreAndPark();
    }
}

void Floater::AddScoreAndPark() {
    s32 screenColumn;
    s32 screenRow;
    ParticleEmitter *firstCreated;
    ParticleEmitter *secondCreated;
    s32 scaleShifted;
    Camera *camera;
    u16 kindNumber;
    {
        Vector firstCreatePos(mPos.x, mPos.y, mPos.z);
        firstCreated = CreateEmitterAt(9, &firstCreatePos);
    }
    {
        Vector secondCreatePos(mPos.x, mPos.y, mPos.z);
        secondCreated = CreateEmitterAt(10, &secondCreatePos);
    }
    scaleShifted = (mScale << 28) >> 16;
    if (firstCreated) {
        firstCreated->mUnk_70 = scaleShifted;
    }
    if (secondCreated) {
        firstCreated->mUnk_70 = scaleShifted;
    }
    ApproachTargetValue(&gActiveFloaterCount, 0, 1);
    ApproachTargetValue(&gScore, 0x270f, 1);
    if (gIsScorePopupEnabled) {
        kindNumber = data_0208b61c->mKindNumber;
        if (mPos.y > 0) {
            camera = (u16) (kindNumber + 0xfe99) <= 1 ? gSecondCamera : gSceneSecondCamera;
            camera->ProjectToScreenInts(&mPos, &screenColumn, &screenRow);
            screenRow = screenRow - (GetScreenGap() + 192);
        } else {
            camera = (u16) (kindNumber + 0xfe99) <= 1 ? gFirstCamera : gSceneFirstCamera;
            camera->ProjectToScreenInts(&mPos, &screenColumn, &screenRow);
        }
        screenRow = screenRow - 32;
        if (func_0202334c(kindNumber)) {
            AddNumberPopup(screenColumn << 12, screenRow << 12, (s16) gScore);
        }
    }
    EnterParkedState();
}
static inline const FloaterFn &func_ov127_020a2278_inline2() {
    return &Floater::AdvanceReflectInFixedBox;
}

void Floater::EnterParkedState() {
    mHandlerFunc = func_ov127_020a0bf0_inline2();
}

void Floater::NopHandler() {}

void Floater::AdvanceHandlerAnimationAndMatrix() {
    (this->*mHandlerFunc)();
    mModel.mFrameIndexCounter.AdvanceFrame();
    RefreshModelMatrix();
}
AnimationFile gFloaterAnimationFile(0xdc01);

Floater *gFloaters;

s32 gContactTargetCount;
ContactTarget *gContactTargets[4];

void Floater::DrawModelUnlessParked() {
    if (mHandlerFunc == func_ov127_020a0bf0_inline3()) {
        return;
    }
    Vector scale = mScaleFactors.ComputeMultiplied(mScale);
    mModel.DrawWithScale(&scale);
}

void Floater::RefreshModelMatrix() {
    WriteTranslationMatrix(&gScratchMatrix, mPos.x, mPos.y, mPos.z);
    ConcatRotationMatrixY(&gScratchMatrix, mRotation.mAngleY);
    mModel.mDrawMatrix = gScratchMatrix;
}

static inline void func_ov127_020a0050_inline(Vector *position, const Vec3 &offset) {
    VEC_Add(position, &offset, position);
}

static inline void func_ov127_020a0050_inlineB(Vector *position, const Vec3 &offset) {
    VEC_Subtract(position, &offset, position);
}

void Floater::StartSquashOrPushOnContact() {
    ContactTarget *contactTarget;
    s32 targetIndex;
    s32 contactRadius;
    s32 i;
    s32 offsetAndVelocityLength;
    contactRadius = (((s64) mScale * 0x12000 + 0x800) >> 12);
    for (i = 0; i < gContactTargetCount; i++) {
        if (GetParticipantRandomSeed(gOwnParticipantIndex) & 1) {
            targetIndex = i;
        } else {
            targetIndex = gContactTargetCount - i - 1;
        }
        if (!gContactTargets[targetIndex]->IsContactable()) {
            continue;
        }
        Vector offset = ComputeVectorDifference(*gContactTargets[targetIndex]->GetPosition(), mPos);
        offset.y = offset.y - (contactRadius >> 1);
        if (offset.y < 0) {
            if (offset.y > -0x18000) {
                offset.y = 0;
            } else {
                offset.y = offset.y + 0x18000;
            }
        } else if (offset.x > 0x2000) {
            offset.x = offset.x - 0x2000;
        } else if (offset.x < -0x2000) {
            offset.x = offset.x + 0x2000;
        } else {
            offset.x = 0;
        }
        Vector relativeVelocity = ComputeVectorDifference(*gContactTargets[targetIndex]->GetVelocity(), mVelocity);
        offsetAndVelocityLength = VEC_Mag(&ComputeVectorSum(offset, relativeVelocity));
        if (offsetAndVelocityLength <= contactRadius) {
            if (!offset.TryNormalize()) {
                gContactTargets[targetIndex]->mRequestCode = CONTACT_TARGET_REQUEST_CODE_RISE_WITH_SOUND;
                contactTarget = gContactTargets[targetIndex];
                contactTarget->mContactPos.x = mPos.x;
                contactTarget->mContactPos.y = mPos.y;
                contactTarget->mContactPos.z = mPos.z;
                mContactPlayerIndex = gContactTargets[targetIndex]->GetPlayerIndex();
                StartSquash();
                return;
            }
            Vector upDirection(0, 0x1000, 0);
            if (func_ov128_020c0abc_inline2(upDirection, offset) > 0) {
                gContactTargets[targetIndex]->mRequestCode = CONTACT_TARGET_REQUEST_CODE_RISE_WITH_SOUND;
                contactTarget = gContactTargets[targetIndex];
                contactTarget->mContactPos.x = mPos.x;
                contactTarget->mContactPos.y = mPos.y;
                contactTarget->mContactPos.z = mPos.z;
                mContactPlayerIndex = gContactTargets[targetIndex]->GetPlayerIndex();
                StartSquash();
                return;
            }
            gContactTargets[targetIndex]->mRequestCode = CONTACT_TARGET_REQUEST_CODE_HURT_WITH_PUSH;
            contactTarget = gContactTargets[targetIndex];
            contactTarget->mContactPos.x = mPos.x;
            contactTarget->mContactPos.y = mPos.y;
            contactTarget->mContactPos.z = mPos.z;
        }
    }
}

void Floater::StartSquashOnLandingFromAbove() {
    ContactTarget *contactTarget;
    s32 contactRadius;
    s32 i;
    s32 offsetAndVelocityLength;
    contactRadius = (((s64) mScale * 0x12000 + 0x800) >> 12);
    for (i = 0; i < gContactTargetCount; i++) {
        if (!gContactTargets[i]->IsContactable()) {
            continue;
        }
        Vector offset = ComputeVectorDifference(*gContactTargets[i]->GetPosition(), mPos);
        offset.y = offset.y - (contactRadius >> 1);
        if (offset.y < 0) {
            if (offset.y > -0x18000) {
                offset.y = 0;
            } else {
                offset.y = offset.y + 0x18000;
            }
        } else if (offset.x > 0x2000) {
            offset.x = offset.x - 0x2000;
        } else if (offset.x < -0x2000) {
            offset.x = offset.x + 0x2000;
        } else {
            offset.x = 0;
        }
        Vector relativeVelocity = ComputeVectorDifference(*gContactTargets[i]->GetVelocity(), mVelocity);
        offsetAndVelocityLength = VEC_Mag(&ComputeVectorSum(offset, relativeVelocity));
        if (offsetAndVelocityLength <= contactRadius) {
            if (!offset.TryNormalize()) {
                gContactTargets[i]->mRequestCode = CONTACT_TARGET_REQUEST_CODE_RISE_WITH_SOUND;
                contactTarget = gContactTargets[i];
                contactTarget->mContactPos.x = mPos.x;
                contactTarget->mContactPos.y = mPos.y;
                contactTarget->mContactPos.z = mPos.z;
                mContactPlayerIndex = gContactTargets[i]->GetPlayerIndex();
                StartSquash();
            }
            Vector upDirection(0, 0x1000, 0);
            if (func_ov128_020c0abc_inline2(upDirection, offset) > 0 && relativeVelocity.y < 0) {
                gContactTargets[i]->mRequestCode = CONTACT_TARGET_REQUEST_CODE_RISE_WITH_SOUND;
                contactTarget = gContactTargets[i];
                contactTarget->mContactPos.x = mPos.x;
                contactTarget->mContactPos.y = mPos.y;
                contactTarget->mContactPos.z = mPos.z;
                mContactPlayerIndex = gContactTargets[i]->GetPlayerIndex();
                StartSquash();
                return;
            }
        }
    }
}

BOOL Floater::IsBumpable() {
    BOOL isBumpable = FALSE;
    BOOL isNotFlyingAway = mHandlerFunc != &Floater::AdvanceFlyAwayThenPark;
    if (isNotFlyingAway) {
        BOOL isNotDodgeTilted = TRUE;
        BOOL isNotDodging = mHandlerFunc != func_ov127_020a0f94_inline3();
        if (!isNotDodging) {
            if (mRotation.mAngleY != 0) {
                isNotDodgeTilted = FALSE;
            }
        }
        if (isNotDodgeTilted) {
            isBumpable = TRUE;
        }
    }
    return isBumpable;
}

BOOL Floater::TryInitFloaters(s32 floaterCount) {
    s32 i;
    gIsScorePopupEnabled = 0;
    gFloaterCount = floaterCount;
    gActiveFloaterCount = floaterCount;
    gFloaters = this;
    gContactTargetCount = 0;
    for (i = 0; i < gFloaterCount; i++) {
        if (!gFloaters[i].TryInitModelAndAnimation()) {
            return FALSE;
        }
    }
    return TRUE;
}

void ClearScoreAndStartFloaters(void *a, s32 layoutIndex) {
    s32 i;
    s32 j;
    s32 startRow;
    s32 startColumn;
    s32 floaterCount = gFloaterCount;
    gStartLayoutIndex = layoutIndex;
    data_ov127_020b8654 = a;
    gActiveFloaterCount = floaterCount;
    gScore = 0;
    for (i = 0; i < gFloaterCount; i++) {
        if (i < 3) {
            gFloaters[i].mSineAngle = 0;
            gFloaters[i].StartFromSideAtGameStart(&gStartLayouts[gStartLayoutIndex][i]);
            gFloaters[i].RefreshModelMatrix();
        } else {
            startRow = (AdvanceRandomAndSetCallerShifted() << 2) >> 12;
            startColumn = (AdvanceRandomAndSetCallerShifted() << 2) >> 12;
            for (j = 0; j < i - 3; j++) {
                if (startRow == gUsedStartRowIndices[j]) {
                    startRow = (AdvanceRandomAndSetCallerShifted() << 2) >> 12;
                    j = 0;
                }
            }
            gUsedStartRowIndices[i - 3] = startRow;
            gFloaters[i].mSineAngle = 0;
            gFloaters[i].StartFromSideAtGameStart(&gRandomStartRecords[startRow][startColumn]);
            gFloaters[i].RefreshModelMatrix();
        }
    }
}

void AdvanceFloatersAndPushApart() {
    s32 i;
    s32 j;
    s32 k;
    Vector *firstPos;
    Vector *firstVelocity;
    s32 otherIndex;
    Vector *secondPos;
    Floater *secondFloater;
    for (i = 0; i < gFloaterCount; i++) {
        gFloaters[i].AdvanceHandlerAnimationAndMatrix();
    }

    for (j = 0; j < gFloaterCount; j++) {
        gFloaters[j].mIsBumped = 0;
    }

    for (k = 0; k < gFloaterCount; k++) {
        if (!gFloaters[k].IsBumpable()) {
            continue;
        }
        firstPos = &gFloaters[k].mPos;
        firstVelocity = &gFloaters[k].mVelocity;
        for (otherIndex = k + 1; otherIndex < gFloaterCount; otherIndex++) {
            if (gFloaters[otherIndex].IsBumpable()) {
                secondFloater = &gFloaters[otherIndex];
                secondPos = &gFloaters[otherIndex].mPos;
                Vector offset = ComputeVectorDifference(*firstPos, *secondPos);
                Vector velocityDifference = ComputeVectorDifference(*firstVelocity, secondFloater->mVelocity);
                if (func_02043e30_inline(offset) < 0x12000 && func_02043e30_inline(velocityDifference) < 0x100 &&
                    offset.TryNormalize()) {
                    func_ov127_020a0050_inline(firstPos, offset);
                    func_ov127_020a0050_inlineB(secondPos, offset);
                    gFloaters[k].mIsBumped = 1;
                    gFloaters[otherIndex].mIsBumped = 1;
                }
            }
        }
    }
}

void DrawFloaters() {
    s32 i;
    for (i = 0; i < gFloaterCount; i++) {
        gFloaters[i].DrawModelUnlessParked();
    }
}
static inline const FloaterFn &func_ov127_020a263c_inline() {
    return &Floater::AdvanceFlyAwayThenPark;
}

static inline const FloaterFn &func_ov127_020a0de4_inline() {
    return &Floater::AdvanceSquash;
}

void StartParkedFloaterFromLateRecords() {
    s32 i;
    s32 row;
    s32 column;
    for (i = 0; i < gFloaterCount; i++) {
        if (gFloaters[i].mHandlerFunc == func_ov127_020a0bf0_inline4()) {
            row = (AdvanceRandomAndSetCallerShifted() * 9) >> 12;
            column = (AdvanceRandomAndSetCallerShifted() * 5) >> 12;
            gFloaters[i].StartFromSideDuringPlay(&gLateAppearRecords[row][column]);
            ApproachTargetValue(&gActiveFloaterCount, gFloaterCount, 1);
            return;
        }
    }
}
static inline const FloaterFn &func_ov127_020a1a0c_inline() {
    return &Floater::AdvanceDiagonalShuttleFalling;
}

static inline const FloaterFn &func_ov127_020a16c8_inline() {
    return &Floater::AdvanceDiagonalShuttleRising;
}

void StartParkedFloaterFromEarlyRecords() {
    s32 i;
    s32 row;
    s32 column;
    for (i = 0; i < gFloaterCount; i++) {
        if (gFloaters[i].mHandlerFunc == func_ov127_020a0bf0_inline5()) {
            row = (AdvanceRandomAndSetCallerShifted() * 9) >> 12;
            column = (AdvanceRandomAndSetCallerShifted() << 1) >> 12;
            gFloaters[i].StartFromSideDuringPlay(&gEarlyAppearRecords[row][column]);
            ApproachTargetValue(&gActiveFloaterCount, gFloaterCount, 1);
            return;
        }
    }
}

void StartAllFloatersFlyAway() {
    s32 i;
    for (i = 0; i < gFloaterCount; i++) {
        gFloaters[i].StartFlyAway();
    }
}
static inline const FloaterFn &func_ov127_020a0bf0_inline4() {
    return &Floater::NopHandler;
}

const FloaterParams gRandomStartRecords[4][4] = {
    {{0x1000, {0x1000, 0, 0}, {-0xc0000, 0xc0000, -0xc0000, 0xc0000}, {0x68000, 0x78000, 0}, 1},
     {0x1000, {0, 0x1000, 0}, {-0xc0000, 0xc0000, -0x60000, 0x60000}, {0x68000, 0x78000, 0}, 2},
     {0x1000, {0x1000, 0x1000, 0}, {-0x68000, 0x68000, 0x18000, 0x78000}, {0x68000, 0x78000, 0}, 4},
     {0x1000, {0, -0x1000, 0}, {-0xc0000, 0xc0000, -0xc0000, 0xc0000}, {0x68000, 0x78000, 0}, 8}},
    {{0x1000, {0x1000, 0, 0}, {-0xc0000, 0xc0000, -0xc0000, 0xc0000}, {-0x68000, 0x78000, 0}, 1},
     {0x1000, {0, 0x1000, 0}, {-0xc0000, 0xc0000, -0x60000, 0x60000}, {-0x68000, 0x78000, 0}, 2},
     {0x1000, {0x1000, 0x1000, 0}, {-0x68000, 0x68000, 0x18000, 0x78000}, {-0x68000, 0x78000, 0}, 4},
     {0x1000, {0, 0x1000, 0}, {-0xc0000, 0xc0000, -0xc0000, 0xc0000}, {-0x68000, 0x78000, 0}, 8}},
    {{0x1000, {0x1000, 0, 0}, {-0xc0000, 0xc0000, -0xc0000, 0xc0000}, {0x68000, 0x18000, 0}, 1},
     {0x1000, {0, 0x1000, 0}, {-0xc0000, 0xc0000, -0x60000, 0x60000}, {0x68000, 0x18000, 0}, 2},
     {0x1000, {0x1000, 0x1000, 0}, {-0x68000, 0x68000, -0x18000, 0x18000}, {0x68000, 0x18000, 0}, 4},
     {0x1000, {-0x1000, 0, 0}, {-0xc0000, 0xc0000, -0xc0000, 0xc0000}, {0x68000, 0x18000, 0}, 8}},
    {{0x1000, {0x1000, 0, 0}, {-0xc0000, 0xc0000, -0xc0000, 0xc0000}, {-0x68000, 0x18000, 0}, 1},
     {0x1000, {0, 0x1000, 0}, {-0xc0000, 0xc0000, -0x60000, 0x60000}, {-0x68000, 0x18000, 0}, 2},
     {0x1000, {0x1000, 0x1000, 0}, {-0x68000, 0x68000, -0x18000, 0x18000}, {-0x68000, 0x18000, 0}, 4},
     {0x1000, {0x1000, 0, 0}, {-0xc0000, 0xc0000, -0xc0000, 0xc0000}, {-0x68000, 0x18000, 0}, 8}}};

BOOL IsEveryFloaterParked() {
    s32 i;
    for (i = 0; i < gFloaterCount; i++) {
        if (!(gFloaters[i].mHandlerFunc == func_ov127_020a0bf0_inline6())) {
            return FALSE;
        }
    }
    return TRUE;
}
static inline const FloaterFn &func_ov127_020a0de4_inline2() {
    return &Floater::AdvanceSquash;
}

static inline const FloaterFn &func_ov127_020a0f94_inline3() {
    return &Floater::AdvanceDodge;
}

ContactTarget::ContactTarget() {
    mRequestCode = 0;
}

s32 ContactTarget::GetPlayerIndex() {
    return 0;
}
