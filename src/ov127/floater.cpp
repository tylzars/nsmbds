#include "main/file_ids.h"
#include "ov127/floater.h"
#include "ov130/mgvs_sound_ids.h"
#include "types.h"
#include "main/slot_players.h"
#include "main/file_slot.h"
#include "main/second_startup_screen.h"
#include "ov130/model_render_default_scale.h"
#include "main/plane_vector.h"
#include "autoload_2/object_lists.h"
#include "autoload_2/approach_target_values.h"
#include "autoload_2/process_create_delete.h"
#include "autoload_2/process_kinds.h"
#include "itcm/irq_wake.h"
#include "main/model_render.h"
#include "code_0205339c.h"
#include "main/frame_counter.h"
#include "code_0205a390.h"
#include "code_02057b94.h"
#include "code_02057ec0.h"
#include "ov127/unk_types.h"
#include "ov127/character.h"
#include "autoload_3/scratch_matrix.h"
#include "main/connection_callback_queue.h"
#include "main/end_fade_process.h"
#include "main/kind_overlays.h"
#include "main/main_oam_entries.h"
#include "autoload_2/vector_arithmetic.h"
#include "main/line_rider.h"
#include "main/emitter_managers.h"
#include "main/textured_strip.h"
#include "code_0204f4e0.h"
#include "code_0204e924.h"
#include "main/unk_types.h"
#include "ov127/scene.h"
#include "fixed12.h"
#include "ov127/dealer.h"
#include "ov127/fall_marker.h"
#include "code_01ffc918.h"
#include "code_0205a340.h"
#include "code_02059220.h"
#include "code_0205a70c.h"
#include "timing.h"

enum {
    HANDLER_NOP_HANDLER_FROM_START_PARKED_FLOATER_FROM_EARLY_RECORDS,
    HANDLER_NOP_HANDLER_FROM_DRAW_MODEL_UNLESS_PARKED,
};

enum {
    HANDLER_ADVANCE_WAVE_ACROSS,
    HANDLER_ADVANCE_REFLECT_IN_FIXED_BOX,
};

enum {
    HANDLER_ADVANCE_APPROACH_DURING_PLAY,
    HANDLER_ADVANCE_DODGE_FROM_START_DODGE,
};

enum {
    HANDLER_NOP_HANDLER_FROM_IS_EVERY_FLOATER_PARKED,
    HANDLER_ADVANCE_WAVE_IN_PLACE,
};

enum {
    HANDLER_ADVANCE_REFLECT_IN_BOUNDS,
    HANDLER_ADVANCE_APPROACH_AT_GAME_START,
};

enum {
    HANDLER_ADVANCE_EDGES_COUNTERCLOCKWISE,
    HANDLER_NOP_HANDLER_FROM_ENTER_PARKED_STATE,
};

enum {
    HANDLER_ADVANCE_FLY_AWAY_THEN_PARK,
    HANDLER_ADVANCE_SQUASH_FROM_START_FLY_AWAY,
};

enum {
    HANDLER_ADVANCE_DIAGONAL_SHUTTLE_FALLING,
    HANDLER_ADVANCE_DIAGONAL_SHUTTLE_RISING,
};

enum {
    HANDLER_ADVANCE_SQUASH_FROM_START_SQUASH,
    HANDLER_ADVANCE_DODGE_FROM_IS_BUMPABLE,
};

static inline BOOL IsKindNumberEqual(u16 kindNumber, s32 comparedKind) {
    return kindNumber == comparedKind;
}

static inline s32 ComputeVectorMagnitude(Vector *velocity) {
    return VEC_Mag(velocity);
}

static inline void AddVec3ToVector(Vector *position, Vec3 *delta) {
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
    kindNumber = gEndFadeProcess->mKindNumber;
    if (IsKindNumberEqual(kindNumber, 0x15a) || IsKindNumberEqual(kindNumber, 360)) {
        NNS_G3dMdlSetMdlDiffAll(mModel.mModelResource, 0x63ff);
        NNS_G3dMdlSetMdlAmbAll(mModel.mModelResource, 0x6214);
    }
    RefreshModelMatrix();
    EnterParkedState();
    return TRUE;
}
inline const FloaterFn &Floater::GetAdvanceEdgesClockwiseFunc() {
    return &Floater::AdvanceEdgesClockwise;
}

ModelFile gFloaterModelFile(FILE_P_HEYHO_P_HEYHO_MINI_NSBMD);
inline const FloaterFn &Floater::GetNopHandlerFromStartFlyAway() {
    return &Floater::NopHandler;
}

void Floater::StartFromSideAtGameStart(const FloaterParams *params) {
    static Vector leftOffset(-0x100000, 0, 0);
    static Vector rightOffset(0x100000, 0, 0);
    FloaterParams::operator=(*params);
    if (((const Floater *) this)->mHomePos.x > 0) {
        mPos.x = mHomePos.x;
        mPos.y = mHomePos.y;
        mPos.z = mHomePos.z;
        AddVec3ToVector(&mPos, &rightOffset);
    } else {
        mPos.x = mHomePos.x;
        mPos.y = mHomePos.y;
        mPos.z = mHomePos.z;
        AddVec3ToVector(&mPos, &leftOffset);
    }
    mScaleFactors.x = 0x1400;
    mScaleFactors.y = 0x1400;
    mScaleFactors.z = 0x1400;
    mScale = mStartScale;
    mRotation.mAngleY = 0;
    mTimer = 8;
    mIsBumped = 0;
    mHandlerFunc = HandlerForGroup3(HANDLER_ADVANCE_APPROACH_AT_GAME_START);
}

void Floater::AdvanceApproachAtGameStart() {
    mSineAngle = mSineAngle + 0x200;
    mVelocity.x = MUL_FIXED12_ROUNDED(mHomePos.x - mPos.x, 0x100);
    mVelocity.y = MUL_FIXED12_ROUNDED(mHomePos.y - mPos.y, 0x100);
    mVelocity.z = MUL_FIXED12_ROUNDED(mHomePos.z - mPos.z, 0x100);
    AddVec3ToVector(&mPos, &mVelocity);
    if ((mVelocity.x < 0 ? -mVelocity.x : mVelocity.x) < 16 && (mVelocity.y < 0 ? -mVelocity.y : mVelocity.y) < 16) {
        mPos.x = mHomePos.x;
        mPos.y = mHomePos.y;
        mPos.z = mHomePos.z;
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
inline const FloaterFn &Floater::HandlerForGroup1(s32 use) {
    return use == HANDLER_ADVANCE_APPROACH_DURING_PLAY ? &Floater::AdvanceApproachDuringPlay
           : &Floater::AdvanceDodge;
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
    FloaterParams::operator=(*params);
    if (((const Floater *) this)->mHomePos.x > 0) {
        mPos.x = mHomePos.x;
        mPos.y = mHomePos.y;
        mPos.z = mHomePos.z;
        AddVec3ToVector(&mPos, &rightOffset);
    } else {
        mPos.x = mHomePos.x;
        mPos.y = mHomePos.y;
        mPos.z = mHomePos.z;
        AddVec3ToVector(&mPos, &leftOffset);
    }
    mTimer = 8;
    mScaleFactors.x = 0x1400;
    mScaleFactors.y = 0x1400;
    mScaleFactors.z = 0x1400;
    mScale = mStartScale;
    mRotation.mAngleY = 0;
    mIsBumped = 0;
    mHandlerFunc = HandlerForGroup1(HANDLER_ADVANCE_APPROACH_DURING_PLAY);
}

void Floater::AdvanceApproachDuringPlay() {
    mSineAngle = mSineAngle + 0x200;
    mVelocity.x = MUL_FIXED12_ROUNDED(mHomePos.x - mPos.x, 0x100);
    mVelocity.y = MUL_FIXED12_ROUNDED(mHomePos.y - mPos.y, 0x100);
    mVelocity.z = MUL_FIXED12_ROUNDED(mHomePos.z - mPos.z, 0x100);
    AddVec3ToVector(&mPos, &mVelocity);
    if ((mVelocity.x < 0 ? -mVelocity.x : mVelocity.x) < 24 && (mVelocity.y < 0 ? -mVelocity.y : mVelocity.y) < 24) {
        mPos.x = mHomePos.x;
        mPos.y = mHomePos.y;
        mPos.z = mHomePos.z;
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
    if (ComputeVectorMagnitude(&mVelocity) < 0x1000) {
        StartSquashOrPushOnContact();
    } else {
        StartSquashOnLandingFromAbove();
    }
}

void Floater::StartFlyAway() {
    if (mHandlerFunc == GetNopHandlerFromStartFlyAway()) {
        return;
    }
    if (mHandlerFunc == HandlerForGroup5(HANDLER_ADVANCE_SQUASH_FROM_START_FLY_AWAY)) {
        return;
    }
    static Vector leftOffset(-0x100000, 0, 0);
    static Vector rightOffset(0x100000, 0, 0);
    Vector unusedVector;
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
    mHandlerFunc = HandlerForGroup5(HANDLER_ADVANCE_FLY_AWAY_THEN_PARK);
}

void Floater::AdvanceFlyAwayThenPark() {
    mSineAngle = mSineAngle + 0x200;
    {
        Vector toTarget = ComputeVectorDifference(mTargetPos, mPos);
        mVelocity = toTarget.ComputeMultiplied(0x100);
    }
    AddVec3ToVector(&mPos, &mVelocity);
    if (mVelocity.x > 0) {
        ApproachTargetAngle(&mRotation.mAngleY, 0x3000, 0x200);
    } else {
        ApproachTargetAngle(&mRotation.mAngleY, -0x3000, 0x200);
    }
    if ((mVelocity.x < 0 ? -mVelocity.x : mVelocity.x) < 32 && (mVelocity.y < 0 ? -mVelocity.y : mVelocity.y) < 32) {
        EnterParkedState();
    }
}
inline const FloaterFn &Floater::HandlerForGroup2(s32 use) {
    return use == HANDLER_NOP_HANDLER_FROM_IS_EVERY_FLOATER_PARKED ? &Floater::NopHandler
           : &Floater::AdvanceWaveInPlace;
}

void Floater::StartWaveInPlace() {
    mRotation.mAngleY = 0;
    mHandlerFunc = HandlerForGroup2(HANDLER_ADVANCE_WAVE_IN_PLACE);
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
    mHandlerFunc = HandlerForGroup9(HANDLER_ADVANCE_WAVE_ACROSS);
}

void Floater::AdvanceWaveAcross() {
    mSineAngle = mSineAngle + 0x200;
    mVelocity.y = data_02080304[((u16) mSineAngle >> 4) * 2] >> 3;
    AddVec3ToVector(&mPos, &mVelocity);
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
    mHandlerFunc = GetAdvanceReflectVerticallyFunc();
    mRotation.mAngleY = 0;
}

void Floater::AdvanceReflectVertically() {
    if (mPos.y < mHomePos.y + mBounds[2] && mVelocity.y < 0) {
        mVelocity.y = -mVelocity.y;
        mSineAngle = 0;
    } else if (mPos.y > mHomePos.y + mBounds[3] && mVelocity.y > 0) {
        mVelocity.y = -mVelocity.y;
        mSineAngle = 0;
    }
    AddVec3ToVector(&mPos, &mVelocity);
    StartSquashOrPushOnContact();
}
s32 gScore;

void Floater::StartReflectInFixedBox() {
    mRotation.mAngleY = 0;
    mVelocity.x = mStartVelocity.x;
    mVelocity.y = mStartVelocity.y;
    mVelocity.z = mStartVelocity.z;
    mHandlerFunc = HandlerForGroup9(HANDLER_ADVANCE_REFLECT_IN_FIXED_BOX);
}

void Floater::AdvanceReflectInFixedBox() {
    if (mPos.y < mHomePos.y && mVelocity.y < 0) {
        mVelocity.y = -mVelocity.y;
        mSineAngle = 0;
    } else if (mPos.y > mHomePos.y + 0x60000 && mVelocity.y > 0) {
        mVelocity.y = -mVelocity.y;
        mSineAngle = 0;
    }
    if (mPos.x < mHomePos.x - 0x60000 && mVelocity.x < 0) {
        mVelocity.x = -mVelocity.x;
        mSineAngle = 0;
    } else if (mPos.x > mHomePos.x + 0x60000 && mVelocity.x > 0) {
        mVelocity.x = -mVelocity.x;
        mSineAngle = 0;
    }
    AddVec3ToVector(&mPos, &mVelocity);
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
    mVelocity.x = mStartVelocity.x;
    mVelocity.y = mStartVelocity.y;
    mVelocity.z = mStartVelocity.z;
    mSpeed = ComputeVectorMagnitude(&mVelocity);
    Vector leftCorner(mBounds[0], mBounds[3], 0);
    Vector rightCorner(mBounds[1], mBounds[3], 0);
    Vector bottomMiddle((mBounds[0] + mBounds[1]) >> 1, mBounds[2], 0);
    {
        Vector toLeftCorner = ComputeVectorDifference(leftCorner, mPos);
        distanceToLeft = toLeftCorner.ComputeLength();
    }
    {
        Vector toRightCorner = ComputeVectorDifference(rightCorner, mPos);
        distanceToRight = toRightCorner.ComputeLength();
    }
    {
        Vector toBottomMiddle = ComputeVectorDifference(bottomMiddle, mPos);
        distanceToMiddle = toBottomMiddle.ComputeLength();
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
        mVelocity.x = mStartVelocity.x;
        mVelocity.y = mStartVelocity.y;
        mVelocity.z = mStartVelocity.z;
    } else {
        mVelocity.MultiplyInPlace(mSpeed);
    }
    mHandlerFunc = GetAdvanceVShapeShuttleFunc();
}

static inline void AddVelocityToPosition(Vector *position, Vec3 *delta) {
    VEC_Add(position, delta, position);
}

static inline s32 ComputeVelocityMagnitude(Vector *velocity) {
    return VEC_Mag(velocity);
}

void Floater::AdvanceVShapeShuttle() {
    BOOL hasReachedTargetHorizontal;
    BOOL hasReachedTargetVertical;
    hasReachedTargetHorizontal =
        ApproachTargetValue(&mPos.x, mTargetPos.x, mVelocity.x < 0 ? -mVelocity.x : mVelocity.x);
    hasReachedTargetVertical = ApproachTargetValue(&mPos.y, mTargetPos.y, mVelocity.y < 0 ? -mVelocity.y : mVelocity.y);
    if (hasReachedTargetHorizontal && hasReachedTargetVertical && mTargetPos.y == mBounds[2]) {
        if (mVelocity.x > 0) {
            mTargetPos.x = mBounds[1];
            mTargetPos.y = mBounds[3];
        } else {
            mTargetPos.x = mBounds[0];
            mTargetPos.y = mBounds[3];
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
    } else if (hasReachedTargetHorizontal && hasReachedTargetVertical && mTargetPos.y == mBounds[3]) {
        mTargetPos.x = (mBounds[0] + mBounds[1]) >> 1;
        mTargetPos.y = mBounds[2];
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
inline const FloaterFn &Floater::HandlerForGroup3(s32 use) {
    return use == HANDLER_ADVANCE_REFLECT_IN_BOUNDS ? &Floater::AdvanceReflectInBounds
           : &Floater::AdvanceApproachAtGameStart;
}

void Floater::StartReflectInBounds() {
    mVelocity.x = mStartVelocity.x;
    mVelocity.y = mStartVelocity.y;
    mVelocity.z = mStartVelocity.z;
    mHandlerFunc = HandlerForGroup3(HANDLER_ADVANCE_REFLECT_IN_BOUNDS);
}

void Floater::AdvanceReflectInBounds() {
    s32 horizontalVelocity;
    s32 verticalVelocity;
    horizontalVelocity = mVelocity.x;
    if (horizontalVelocity < 0 && mPos.x < mHomePos.x + mBounds[0]) {
        mVelocity.x = -horizontalVelocity;
    } else if (horizontalVelocity > 0 && mPos.x > mHomePos.x + mBounds[1]) {
        mVelocity.x = -horizontalVelocity;
    }
    verticalVelocity = mVelocity.y;
    if (verticalVelocity < 0 && mPos.y < mHomePos.y + mBounds[2]) {
        mVelocity.y = -verticalVelocity;
    } else if (verticalVelocity > 0 && mPos.y > mHomePos.y + mBounds[3]) {
        mVelocity.y = -verticalVelocity;
    }
    AddVelocityToPosition(&mPos, &mVelocity);
    if (mVelocity.x > 0) {
        ApproachTargetAngle(&mRotation.mAngleY, 0x3000, 0x200);
    } else {
        ApproachTargetAngle(&mRotation.mAngleY, -0x3000, 0x200);
    }
    StartSquashOrPushOnContact();
}

static inline void CopyVec3ToVector(Vector *dest, const Vec3 &source) {
    dest->x = source.x;
    dest->y = source.y;
    dest->z = source.z;
}
s32 gFloaterCount;
inline const FloaterFn &Floater::HandlerForGroup4(s32 use) {
    return use == HANDLER_ADVANCE_EDGES_COUNTERCLOCKWISE ? &Floater::AdvanceEdgesCounterclockwise
           : &Floater::NopHandler;
}

void Floater::StartDiagonalShuttleFalling() {
    s32 distanceToFirstCorner;
    s32 distanceToSecondCorner;
    mVelocity.x = mStartVelocity.x;
    mVelocity.y = mStartVelocity.y;
    mVelocity.z = mStartVelocity.z;
    mSpeed = ComputeVelocityMagnitude(&mVelocity);
    mRotation.mAngleY = 0;
    Vector firstCorner(mBounds[0], mBounds[3], 0);
    Vector secondCorner(mBounds[1], mBounds[2], 0);
    {
        Vector toFirstCorner = ComputeVectorDifference(firstCorner, mPos);
        distanceToFirstCorner = toFirstCorner.ComputeLength();
    }
    {
        Vector toSecondCorner = ComputeVectorDifference(secondCorner, mPos);
        distanceToSecondCorner = toSecondCorner.ComputeLength();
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
        mVelocity.x = mStartVelocity.x;
        mVelocity.y = mStartVelocity.y;
        mVelocity.z = mStartVelocity.z;
    } else {
        mVelocity.MultiplyInPlace(mSpeed);
    }
    mHandlerFunc = HandlerForGroup6(HANDLER_ADVANCE_DIAGONAL_SHUTTLE_FALLING);
}

void Floater::AdvanceDiagonalShuttleFalling() {
    BOOL hasReachedTargetHorizontal;
    BOOL hasReachedTargetVertical;
    hasReachedTargetHorizontal =
        ApproachTargetValue(&mPos.x, mTargetPos.x, mVelocity.x < 0 ? -mVelocity.x : mVelocity.x);
    hasReachedTargetVertical = ApproachTargetValue(&mPos.y, mTargetPos.y, mVelocity.y < 0 ? -mVelocity.y : mVelocity.y);
    if (hasReachedTargetHorizontal && hasReachedTargetVertical && mTargetPos.y == mBounds[2]) {
        mTargetPos.x = mBounds[0];
        mTargetPos.y = mBounds[3];
        {
            Vector towardFirstTarget = ComputeVectorDifference(mTargetPos, mPos);
            mVelocity.x = towardFirstTarget.x;
            mVelocity.y = towardFirstTarget.y;
            mVelocity.z = towardFirstTarget.z;
        }
        { Vector normalizedVelocity = mVelocity.Normalize(); }
        mVelocity.MultiplyInPlace(mSpeed);
        mSineAngle = 0;
    } else if (hasReachedTargetHorizontal && hasReachedTargetVertical && mTargetPos.y == mBounds[3]) {
        mTargetPos.x = mBounds[1];
        mTargetPos.y = mBounds[2];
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
void *gUnreadFloaterStartArgument;
s32 gIsScorePopupEnabled;
inline const FloaterFn &Floater::GetAdvanceVShapeShuttleFunc() {
    return &Floater::AdvanceVShapeShuttle;
}
s32 gActiveFloaterCount;
inline const FloaterFn &Floater::HandlerForGroup8(s32 use) {
    return use == HANDLER_NOP_HANDLER_FROM_START_PARKED_FLOATER_FROM_EARLY_RECORDS ? &Floater::NopHandler
                                                                                   : &Floater::NopHandler;
}

void Floater::StartDiagonalShuttleRising() {
    s32 distanceToMaxCorner;
    s32 distanceToMinCorner;
    mVelocity.x = mStartVelocity.x;
    mVelocity.y = mStartVelocity.y;
    mVelocity.z = mStartVelocity.z;
    mSpeed = ComputeVelocityMagnitude(&mVelocity);
    mRotation.mAngleY = 0;
    Vector maxCorner(mBounds[1], mBounds[3], 0);
    Vector minCorner(mBounds[0], mBounds[2], 0);
    {
        Vector toMaxCorner = ComputeVectorDifference(maxCorner, mPos);
        distanceToMaxCorner = toMaxCorner.ComputeLength();
    }
    {
        Vector toMinCorner = ComputeVectorDifference(minCorner, mPos);
        distanceToMinCorner = toMinCorner.ComputeLength();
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
        mVelocity.x = mStartVelocity.x;
        mVelocity.y = mStartVelocity.y;
        mVelocity.z = mStartVelocity.z;
    } else {
        mVelocity.MultiplyInPlace(mSpeed);
    }
    mHandlerFunc = HandlerForGroup6(HANDLER_ADVANCE_DIAGONAL_SHUTTLE_RISING);
}

void Floater::AdvanceDiagonalShuttleRising() {
    BOOL hasReachedTargetHorizontal;
    BOOL hasReachedTargetVertical;
    hasReachedTargetHorizontal =
        ApproachTargetValue(&mPos.x, mTargetPos.x, mVelocity.x < 0 ? -mVelocity.x : mVelocity.x);
    hasReachedTargetVertical = ApproachTargetValue(&mPos.y, mTargetPos.y, mVelocity.y < 0 ? -mVelocity.y : mVelocity.y);
    if (hasReachedTargetHorizontal && hasReachedTargetVertical && mTargetPos.y == mBounds[2]) {
        mTargetPos.x = mBounds[1];
        mTargetPos.y = mBounds[3];
        {
            Vector towardMinCorner = ComputeVectorDifference(mTargetPos, mPos);
            mVelocity.x = towardMinCorner.x;
            mVelocity.y = towardMinCorner.y;
            mVelocity.z = towardMinCorner.z;
        }
        { Vector normalizedVelocity = mVelocity.Normalize(); }
        mVelocity.MultiplyInPlace(mSpeed);
        mSineAngle = 0;
    } else if (hasReachedTargetHorizontal && hasReachedTargetVertical && mTargetPos.y == mBounds[3]) {
        mTargetPos.x = mBounds[0];
        mTargetPos.y = mBounds[2];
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
void Floater::StartEdgesClockwise() {
    mRotation.mAngleY = 0;
    mVelocity.x = mStartVelocity.x;
    mVelocity.y = mStartVelocity.y;
    mVelocity.z = mStartVelocity.z;
    mHandlerFunc = GetAdvanceEdgesClockwiseFunc();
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
    AddVelocityToPosition(&mPos, &mVelocity);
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
inline const FloaterFn &Floater::GetAdvanceReflectVerticallyFunc() {
    return &Floater::AdvanceReflectVertically;
}

s32 gUsedStartRowIndices[3];

void Floater::StartEdgesCounterclockwise() {
    mRotation.mAngleY = 0;
    mVelocity.x = mStartVelocity.x;
    mVelocity.y = mStartVelocity.y;
    mVelocity.z = mStartVelocity.z;
    mHandlerFunc = HandlerForGroup4(HANDLER_ADVANCE_EDGES_COUNTERCLOCKWISE);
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
    AddVelocityToPosition(&mPos, &mVelocity);
    if (mVelocity.x > 0) {
        ApproachTargetAngle(&mRotation.mAngleY, 0x3000, 0x200);
    } else {
        ApproachTargetAngle(&mRotation.mAngleY, -0x3000, 0x200);
    }
    StartSquashOrPushOnContact();
}
inline const FloaterFn &Floater::HandlerForGroup9(s32 use) {
    return use == HANDLER_ADVANCE_WAVE_ACROSS ? &Floater::AdvanceWaveAcross : &Floater::AdvanceReflectInFixedBox;
}

void Floater::StartDodge() {
    mRotation.mAngleY = 0;
    mTimer = ((AdvanceRandomAndSetCallerShifted() * 45) >> 12) + 15;
    mTargetPos.x = mPos.x;
    mTargetPos.y = mPos.y;
    mTargetPos.z = mPos.z;
    mVelocity.x = mStartVelocity.x;
    mVelocity.y = mStartVelocity.y;
    mVelocity.z = mStartVelocity.z;
    mHandlerFunc = HandlerForGroup1(HANDLER_ADVANCE_DODGE_FROM_START_DODGE);
}

void Floater::AdvanceDodge() {
    BOOL hasReachedTargetHorizontal;
    BOOL hasReachedTargetVertical;
    s32 velocityDotOffset;
    s32 clampedX;
    s32 clampedY;
    s32 speed;
    s32 deltaX;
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
                    velocityDotOffset = targetVelocity.ComputeDotProduct(offsetFromTarget);
                    if (velocityDotOffset > 0) {
                        CopyVec3ToVector(&closestPoint, ComputeVectorSum(targetPos, targetVelocity.ComputeMultiplied(
                                                                                        velocityDotOffset)));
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
            CopyVec3ToVector(&mTargetPos, ComputeVectorSum(mPos, awayFromPoint.ComputeMultiplied(0x40000)));
            clampedX = mTargetPos.x;
            if (clampedX < -0x68000) {
                clampedX = -0x68000;
            } else if (clampedX > 0x68000) {
                clampedX = 0x68000;
            }
            mTargetPos.x = clampedX;
            clampedY = mTargetPos.y;
            if (clampedY < -0xa8000) {
                clampedY = -0xa8000;
            } else if (clampedY > 0xa0000) {
                clampedY = 0xa0000;
            }
            mTargetPos.y = clampedY;
            Vector toDestination = ComputeVectorDifference(mTargetPos, mPos);
            speed = VEC_Mag(&mStartVelocity);
            if (toDestination.TryNormalize()) {
                CopyVec3ToVector(&mVelocity, toDestination.ComputeMultiplied(speed));
            } else {
                speed = MUL_FIXED12_ROUNDED(speed, 0xb50);
                mVelocity.x = speed;
                mVelocity.y = speed;
            }
            mTimer = ((AdvanceRandomAndSetCallerShifted() * 45) >> 12) + 15;
        }
    } else {
        deltaX = mTargetPos.x - mPos.x;
        if (deltaX > 0) {
            ApproachTargetAngle(&mRotation.mAngleY, 0x3000, 0x200);
        } else if (deltaX < 0) {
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
    if ((u16) (gEndFadeProcess->mKindNumber + 0xfe99) <= 1) {
        gFirstCamera->ProjectToScreenInts(&mPos, &screenColumn, &screenRow);
        PlaneVector screenPos(screenColumn << 12, screenRow << 12);
        StartCounterAddToken(screenPos, mContactPlayerIndex, 1);
    }
    mHandlerFunc = HandlerForGroup7(HANDLER_ADVANCE_SQUASH_FROM_START_SQUASH);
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
        kindNumber = gEndFadeProcess->mKindNumber;
        if (mPos.y > 0) {
            camera = (u16) (kindNumber + 0xfe99) <= 1 ? gSecondCamera : gSceneSecondCamera;
            camera->ProjectToScreenInts(&mPos, &screenColumn, &screenRow);
            screenRow = screenRow - (GetScreenGap() + 192);
        } else {
            camera = (u16) (kindNumber + 0xfe99) <= 1 ? gFirstCamera : gSceneFirstCamera;
            camera->ProjectToScreenInts(&mPos, &screenColumn, &screenRow);
        }
        screenRow = screenRow - 32;
        if (IsKindNumberInOv128Range(kindNumber)) {
            AddNumberPopup(screenColumn << 12, screenRow << 12, (s16) gScore);
        }
    }
    EnterParkedState();
}
void Floater::EnterParkedState() {
    mHandlerFunc = HandlerForGroup4(HANDLER_NOP_HANDLER_FROM_ENTER_PARKED_STATE);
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
    if (mHandlerFunc == HandlerForGroup8(HANDLER_NOP_HANDLER_FROM_DRAW_MODEL_UNLESS_PARKED)) {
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

static inline void AddOffsetToVector(Vector *position, const Vec3 &offset) {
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
                gContactTargets[targetIndex]->mRequestCode = CONTACT_TARGET_REQUEST_RISE_WITH_SOUND;
                contactTarget = gContactTargets[targetIndex];
                contactTarget->mContactPos.x = mPos.x;
                contactTarget->mContactPos.y = mPos.y;
                contactTarget->mContactPos.z = mPos.z;
                mContactPlayerIndex = gContactTargets[targetIndex]->GetPlayerIndex();
                StartSquash();
                return;
            }
            Vector upDirection(0, 0x1000, 0);
            if (upDirection.ComputeDotProduct(offset) > 0) {
                gContactTargets[targetIndex]->mRequestCode = CONTACT_TARGET_REQUEST_RISE_WITH_SOUND;
                contactTarget = gContactTargets[targetIndex];
                contactTarget->mContactPos.x = mPos.x;
                contactTarget->mContactPos.y = mPos.y;
                contactTarget->mContactPos.z = mPos.z;
                mContactPlayerIndex = gContactTargets[targetIndex]->GetPlayerIndex();
                StartSquash();
                return;
            }
            gContactTargets[targetIndex]->mRequestCode = CONTACT_TARGET_REQUEST_HURT_WITH_PUSH;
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
                gContactTargets[i]->mRequestCode = CONTACT_TARGET_REQUEST_RISE_WITH_SOUND;
                contactTarget = gContactTargets[i];
                contactTarget->mContactPos.x = mPos.x;
                contactTarget->mContactPos.y = mPos.y;
                contactTarget->mContactPos.z = mPos.z;
                mContactPlayerIndex = gContactTargets[i]->GetPlayerIndex();
                StartSquash();
            }
            Vector upDirection(0, 0x1000, 0);
            if (upDirection.ComputeDotProduct(offset) > 0 && relativeVelocity.y < 0) {
                gContactTargets[i]->mRequestCode = CONTACT_TARGET_REQUEST_RISE_WITH_SOUND;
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
        BOOL isNotDodging = mHandlerFunc != HandlerForGroup7(HANDLER_ADVANCE_DODGE_FROM_IS_BUMPABLE);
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
    gUnreadFloaterStartArgument = a;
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
                if (offset.ComputeLength() < 0x12000 && velocityDifference.ComputeLength() < 0x100 &&
                    offset.TryNormalize()) {
                    AddOffsetToVector(firstPos, offset);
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
inline const FloaterFn &Floater::HandlerForGroup5(s32 use) {
    return use == HANDLER_ADVANCE_FLY_AWAY_THEN_PARK ? &Floater::AdvanceFlyAwayThenPark
           : &Floater::AdvanceSquash;
}

void StartParkedFloaterFromLateRecords() {
    s32 i;
    s32 row;
    s32 column;
    for (i = 0; i < gFloaterCount; i++) {
        if (gFloaters[i].mHandlerFunc == Floater::GetNopHandlerFromStartParkedFloaterFromLateRecords()) {
            row = (AdvanceRandomAndSetCallerShifted() * 9) >> 12;
            column = (AdvanceRandomAndSetCallerShifted() * 5) >> 12;
            gFloaters[i].StartFromSideDuringPlay(&gLateAppearRecords[row][column]);
            ApproachTargetValue(&gActiveFloaterCount, gFloaterCount, 1);
            return;
        }
    }
}
inline const FloaterFn &Floater::HandlerForGroup6(s32 use) {
    return use == HANDLER_ADVANCE_DIAGONAL_SHUTTLE_FALLING ? &Floater::AdvanceDiagonalShuttleFalling
           : &Floater::AdvanceDiagonalShuttleRising;
}

void StartParkedFloaterFromEarlyRecords() {
    s32 i;
    s32 row;
    s32 column;
    for (i = 0; i < gFloaterCount; i++) {
        if (gFloaters[i].mHandlerFunc ==
            Floater::HandlerForGroup8(HANDLER_NOP_HANDLER_FROM_START_PARKED_FLOATER_FROM_EARLY_RECORDS)) {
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
inline const FloaterFn &Floater::GetNopHandlerFromStartParkedFloaterFromLateRecords() {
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
        if (!(gFloaters[i].mHandlerFunc == Floater::HandlerForGroup2(HANDLER_NOP_HANDLER_FROM_IS_EVERY_FLOATER_PARKED))) {
            return FALSE;
        }
    }
    return TRUE;
}
inline const FloaterFn &Floater::HandlerForGroup7(s32 use) {
    return use == HANDLER_ADVANCE_SQUASH_FROM_START_SQUASH ? &Floater::AdvanceSquash
           : &Floater::AdvanceDodge;
}

ContactTarget::ContactTarget() {
    mRequestCode = 0;
}

s32 ContactTarget::GetPlayerIndex() {
    return 0;
}
