#include "ov010/course_camera.h"
#include "ov010/model_object.h"
#include "ov010/animated_model_object.h"
#include "ov010/bulge_curve_strip.h"
#include "ov010/transient.h"
#include "ov010/unk_types.h"
#include "ov000/reactive_object.h"
#include "main/model_render.h"
#include "types.h"
#include "code_0205339c.h"
#include "main/frame_counter.h"
#include "code_0205a390.h"
#include "code_02057b94.h"
#include "main/plane_vector.h"
#include "autoload_2/object_lists.h"
#include "autoload_2/approach_target_values.h"
#include "autoload_2/process_create_delete.h"
#include "autoload_2/process_kinds.h"
#include "itcm/irq_wake.h"
#include "ov010/slot_player.h"
#include "ov010/slot_zoom.h"
#include "ov010/path_progress_tracker.h"
#include "ov010/slot_shakes.h"
#include "ov000/unk_types.h"
#include "ov011/slot_player_state.h"
#include "main/file_slot.h"
#include "main/text_reader_and_canvas.h"
#include "main/sub_oam_entries.h"
#include "main/line_rider.h"
#include "main/slot_players.h"
#include "main/second_startup_screen.h"
#include "ov011/unk_types.h"
#include "ov011/data_ov011.h"
#include "ov010/hanging_strip.h"
#include "autoload_3/scratch_matrix.h"
#include "itcm/tile_contact_itcm.h"
#include "code_0204430c.h"
#include "code_02059220.h"
#include "code_01ff9010.h"

ProcessKindRecord gSceneDriverRecord = {{CreateSceneDriver, 0x145, 0x133}, 0};

void ModelObject::NotifyBeforeDraw() {}

void ModelObject::RefreshNodePositionsAfterDraw() {}

s32 ModelObject::DrawObject() {
    Vector drawPos(mPos);
    Rotation drawAngles = mRotation;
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
    mModel.DrawWithScale(&mDrawScale);
    RefreshNodePositionsAfterDraw();
    return 1;
}

ModelObject::~ModelObject() {}

Process *CreateSceneDriver(void) {
    return new SceneDriver();
}

s32 SceneDriver::DrawObject() {
    DrawTransientPool();
    NNS_G3dGeFlushBuffer();
    return 1;
}

s32 SceneDriver::AdvanceOnExecute() {
    RecordAllPairContacts();
    return 1;
}
