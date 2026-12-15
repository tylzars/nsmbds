#include "ov010/rotated_strip.h"
#include "ov010/tiled_part_quad_bar.h"
#include "main/sound_requests.h"
#include "ov010/slot_player.h"
#include "ov010/slot_zoom.h"
#include "ov010/path_progress_tracker.h"
#include "ov010/slot_shakes.h"
#include "ov000/unk_types.h"
#include "ov011/slot_player_state.h"
#include "main/file_slot.h"
#include "main/text_reader_and_canvas.h"
#include "main/sub_oam_entries.h"
#include "types.h"
#include "main/plane_vector.h"
#include "autoload_2/object_lists.h"
#include "autoload_2/approach_target_values.h"
#include "autoload_2/process_create_delete.h"
#include "autoload_2/process_kinds.h"
#include "itcm/irq_wake.h"
#include "main/line_rider.h"
#include "main/slot_players.h"
#include "main/second_startup_screen.h"
#include "ov011/unk_types.h"
#include "ov011/data_ov011.h"
#include "autoload_3/data_02085b10.h"
#include "main/display_and_geometry_init.h"
#include "main/file_slot_loading.h"
#include "ov000/collider.h"
#include "ov000/tile_map_view_ov000.h"
#include "ov010/rotating_platform.h"
#include "ov010/three_part_quad.h"
#include "ov010/tile_follower_platform_scale.h"
#include "ov010/coin.h"
#include "ov010/model_projectile.h"
#include "ov010/transient.h"
#include "ov010/quad_grid.h"
#include "registers.h"
#include "code_02061d7c.h"
#include "code_02055adc.h"
#include "code_0205a340.h"
#include "code_02062a8c.h"
#include "code_01ff9010.h"
#include "code_01ffc968.h"
#include "timing.h"
#include "func_step.h"

HiddenBlockFn gDefaultCurrentFunc = &HiddenBlock::AdvanceCreateOnUpwardContact;

ProcessKindRecord gHiddenBlockRecord = {{CreateHiddenBlock, 0x10c, 0x9d}, 0};

Process *CreateHiddenBlock(void) {
    return new HiddenBlock;
}

void HiddenBlock::ShiftPlayerAndFlagUpwardContact(Collider *self, Collider *otherCollider) {
    ReactiveObject *other = (ReactiveObject *) otherCollider->mOwner;
    HiddenBlock *owner = (HiddenBlock *) self->mOwner;
    if (other->mGroup != 1) {
        return;
    }
    s32 halfOverlap = *PTR_AT(s32, self, 0x64);
    if (other->mVelocity.y <= 0) {
        return;
    }
    if (halfOverlap <= 0) {
        return;
    }
    if (((SlotPlayer *) other)->mPower == SLOT_PLAYER_STATE_POWER_GIANT) {
        return;
    }
    if (owner->mOffsetTileFilled != 0) {
        return;
    }
    owner->mPlayerUpwardContact = 1;
    Vector *otherPosPtr = &other->mPos;
    Vector shiftedPos = *otherPosPtr;
    shiftedPos.y -= halfOverlap << 1;
    other->mPos.x = shiftedPos.x;
    other->mPos.y = shiftedPos.y;
    other->mPos.z = shiftedPos.z;
}

BOOL HiddenBlock::SetCurrentFunc(HiddenBlockFn *newEntry) {
    if (mCurrentFuncEntry != newEntry) {
        if (mCurrentFuncEntry != NULL) {
            mCurrentFuncStep = FUNC_STEP_EXIT;
            (this->**mCurrentFuncEntry)();
        }
        mCurrentFuncEntry = newEntry;
        mCurrentFuncStep = FUNC_STEP_ENTER;
        (this->**mCurrentFuncEntry)();
    }
    return TRUE;
}

void HiddenBlock::AdvanceCurrentFuncOrDefault() {
    if (mCurrentFuncEntry == NULL) {
        SetCurrentFunc(&gDefaultCurrentFunc);
    }
    (this->**mCurrentFuncEntry)();
}

BOOL HiddenBlock::IsOffsetTileValueZero() {
    if ((mOffsetTileCountX | mOffsetTileCountY) == 0) {
        return TRUE;
    }
    Vector probePos;
    probePos.x = mPos.x;
    probePos.y = mPos.y;
    if (mOffsetTileCountX != 0) {
        if (mOffsetDirectionX == 0) {
            probePos.x = probePos.x - (mOffsetTileCountX << 16);
        } else {
            probePos.x = probePos.x + (mOffsetTileCountX << 16);
        }
    }
    if (mOffsetTileCountY != 0) {
        if (mOffsetDirectionY == 0) {
            probePos.y = probePos.y + (mOffsetTileCountY << 16);
        } else {
            probePos.y = probePos.y - (mOffsetTileCountY << 16);
        }
    }
    if (GetTileValueAtFixedPos(probePos.x, probePos.y) == 0) {
        return TRUE;
    }
    return FALSE;
}

BOOL HiddenBlock::AdvanceCreateOnUpwardContact() {
    s8 funcStep = mCurrentFuncStep;
    if (funcStep == FUNC_STEP_ENTER) {
        mCurrentFuncStep = funcStep + 1;
    } else if (funcStep != FUNC_STEP_EXIT) {
        if (mTimer != 0) {
            mTimer = mTimer - 1;
        }
        mOffsetTileFilled = 0;
        if (IsOffsetTileValueZero() == 0) {
            mOffsetTileFilled = 1;
        }
        if (GetTileValueAtFixedPos(mPos.x, mPos.y) == 0) {
            if (mTimer == 0 && mPlayerUpwardContact != 0 && mOffsetTileFilled == 0) {
                ResolveTileStrike(mPos.x - 0x8000, mPos.y + 0x8000, 0x20040033, 0, 2, 0, 0, 1);
                mTimer = 16;
            }
        }
    }
    return TRUE;
}

s32 HiddenBlock::TryInitOnCreate() {
    u32 packedParams = mCreationParam;
    mUnk_3f8 = packedParams & 0xf;
    mOffsetTileCountY = (packedParams >> 4) & 0xf;
    mOffsetDirectionY = (packedParams >> 8) & 0xf;
    mOffsetTileCountX = (packedParams >> 12) & 0xf;
    mOffsetDirectionX = (packedParams >> 16) & 0xf;
    mPlayerUpwardContact = 0;
    mOffsetTileFilled = 0;
    mCollider.SetupCollider(this, &gHiddenBlockColliderParams, 0);
    mCollider.AddToColliderList();
    SetCurrentFunc(&gDefaultCurrentFunc);
    mPendingReactions = 1;
    return 1;
}

BOOL HiddenBlock::AdvanceNormalState() {
    AdvanceCurrentFuncOrDefault();
    RequestEndIfOutOfBounds(0);
    mPlayerUpwardContact = 0;
    return TRUE;
}
