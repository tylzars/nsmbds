#include "ov010/content_object.h"
#include "ov010/content_block.h"
#include "ov010/content_object_value_tables.h"
#include "ov000/reactive_object.h"
#include "main/code_02018fb8.h"
#include "main/code_020030d8.h"
#include "main/file_slot.h"
#include "ov000/code_020a6c28.h"
#include "types.h"
#include "autoload_2/process_kinds.h"
#include "main/sound_requests.h"
#include "ov010/slot_player.h"
#include "ov010/slot_zoom.h"
#include "ov010/path_progress_tracker.h"
#include "ov010/slot_shakes.h"
#include "ov000/unk_types.h"
#include "ov011/slot_player_state.h"
#include "main/code_02013c00.h"
#include "main/code_02019c88.h"
#include "main/code_020a0edc.h"
#include "ov011/unk_types.h"
#include "ov011/data_ov011.h"
#include "ov010/bumping_block.h"
#include "ov000/code_020abcfc.h"
#include "autoload_3/scratch_matrix.h"
#include "ov010/course_camera.h"
#include "ov010/model_object.h"
#include "ov010/animated_model_object.h"
#include "ov010/bulge_curve_strip.h"
#include "ov010/transient.h"
#include "ov010/unk_types.h"
#include "autoload_2/process_create_delete.h"
#include "code_0204430c.h"
#include "code_02059220.h"
#include "main/display_and_geometry_init.h"

static inline BOOL func_ov010_020cf040_inline() {
    return gLinkSessionKind != 0;
}

static inline BOOL func_ov010_020cf0f0_inline(ReactiveObject *reactiveObject) {
    return reactiveObject->mGroup == 1;
}

static inline BOOL IsInReactiveObjectGroup(ReactiveObject *reactiveObject) {
    return reactiveObject->mGroup == WORLD_OBJECT_GROUP_REACTIVE_OBJECT;
}

AnimatedModelObject::AnimatedModelObject() {}

AnimatedModelObject::~AnimatedModelObject() {}

void AnimatedModelObject::NotifyBeforeDraw() {}

void AnimatedModelObject::RefreshNodePositionsAfterDraw() {}

s32 AnimatedModelObject::DrawObject() {
    Vector drawPos(mPos);
    Rotation drawAngles = mRotation;
    if (mReflectTimer != 0) {
        drawAngles.mAngleY = mDrawAngleY;
    }
    NotifyBeforeDraw();
    if (mAlpha != 0xff) {
        NNS_G3dMdlSetMdlAlphaAll(mModel.mModelResource, mAlpha);
    }
    drawPos.x = drawPos.x + mDrawOffset.mX;
    drawPos.y = drawPos.y + mDrawOffset.mY;
    this->RefreshDrawScale();
    CallWrapPositionFunc(&drawPos, &drawAngles, 1);
    WriteTranslationMatrix(&gScratchMatrix, drawPos.x, drawPos.y, drawPos.z);
    ConcatRotationMatrixY(&gScratchMatrix, drawAngles.mAngleY);
    if (mRotationOffset.mY == 0) {
        ConcatRotationMatrixX(&gScratchMatrix, drawAngles.mAngleX);
    } else {
        ConcatTranslationMatrix(&gScratchMatrix, 0, mRotationOffset.mY, 0);
        ConcatRotationMatrixX(&gScratchMatrix, drawAngles.mAngleX);
        ConcatTranslationMatrix(&gScratchMatrix, 0, -mRotationOffset.mY, 0);
    }
    ConcatRotationMatrixZ(&gScratchMatrix, drawAngles.mAngleZ);
    mModel.mDrawMatrix = gScratchMatrix;
    if (mIsFogEnabled != 0) {
        NNS_G3dMdlSetMdlFogEnableFlagAll(mModel.mModelResource, 1);
        mModel.DrawWithScale(&mDrawScale);
        NNS_G3dMdlSetMdlFogEnableFlagAll(mModel.mModelResource, 0);
    } else {
        mModel.DrawWithScale(&mDrawScale);
    }
    RefreshNodePositionsAfterDraw();
    return 1;
}

void AnimatedModelObject::AdvanceVisualsAfterMove() {
    mModel.mFrameIndexCounter.AdvanceFrame();
}
