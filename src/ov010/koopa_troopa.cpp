#include "ov010/horizontal_mover.h"
#include "ov010/vertical_mover.h"
#include "ov010/koopa_troopa.h"
#include "ov010/carrying_segment_chain.h"
#include "ov010/horizontal_quad_mover.h"
#include "ov010/vertical_quad_mover.h"
#include "ov010/nine_part_quad_object.h"
#include "ov010/bounded_nine_part_quad_object.h"
#include "ov010/tile_follower_platform_scale.h"
#include "ov010/slot_shakes.h"
#include "ov000/tile_contact_find.h"
#include "types.h"
#include "main/plane_vector.h"
#include "autoload_2/object_lists.h"
#include "autoload_2/approach_target_values.h"
#include "autoload_2/process_create_delete.h"
#include "autoload_2/process_kinds.h"
#include "itcm/irq_wake.h"
#include "main/file_slot.h"
#include "main/second_startup_screen.h"
#include "ov000/reactive_object.h"
#include "ov000/tile_contact.h"
#include "main/line_attachment.h"
#include "code_0204baf0.h"
#include "itcm/tile_contact_itcm.h"
#include "ov000/unk_types.h"
#include "ov010/slot_player.h"
#include "ov010/slot_zoom.h"
#include "ov010/path_progress_tracker.h"
#include "ov011/slot_player_state.h"
#include "main/text_reader_and_canvas.h"
#include "main/sub_oam_entries.h"
#include "main/line_rider.h"
#include "main/slot_players.h"
#include "ov011/unk_types.h"
#include "ov011/data_ov011.h"
#include "ov010/goomba.h"
#include "main/sound_requests.h"
#include "autoload_3/data_02088b4c.h"
#include "main/display_and_geometry_init.h"
#include "main/view_bounds_checks.h"
#include "main/emitter_managers.h"
#include "main/textured_strip.h"
#include "code_0204f4e0.h"
#include "code_0204e924.h"
#include "ov000/sub_screen_panel.h"
#include "main/frame_counter.h"
#include "main/sound_ids.h"

static inline BOOL IsPowerValueEqual(s32 value, s32 expected) {
    return value == expected;
}

static inline BOOL IsValueEqual(s32 value, s32 expected) {
    return value == expected;
}

extern "C" const TileBoundsRecord gKoopaTroopaUndersideBounds = {0, 0, 0xc000};
extern "C" const FixedTileBoundsRecord gKoopaTroopaSideBounds = {1, 0x6000, 0x9000, 0x6000};
extern "C" const s16 gVelocityYByKind[4] = {0x1000, 0x1000, 0x1000, 0};
ProcessKindRecord gKoopaTroopaRecord = {{CreateKoopaTroopa, 0x5e, 0xa3}, LoadKoopaTroopaObjVramFiles};
extern "C" const TileBoundsRecord gKoopaTroopaTopBounds = {0, 0, 0};
extern "C" const s16 gVelocityXByKindAndDirection[6] = {0x1e00, -0x1e00, 0x1e00, -0x1e00, 0x2a00, -0x2a00};
extern "C" const ColliderParams gKoopaTroopaColliderParams = {0, 0x8000, 0x8000, 0x8000, 4,
                                                              0, 0xb3,   0xfffe, 0,      ResolveEnemyOrPlayerContact};
extern "C" const u8 gDrawParamByKind[4] = {0, 1, 2, 2};
extern "C" const s16 gSpeedCycleVelocityByDirection[2] = {0x1000, -0x1000};
ProcessKindRecord gParatroopaRecord = {{CreateParatroopa, 0x5f, 0xa4}, LoadKoopaTroopaObjVramFiles};
extern "C" const s32 gJumpVelocityXByDirection[2] = {0xb00, -0xb00};
extern "C" const s16 gGroundVelocityXByDirection[2] = {0x800, -0x800};
extern "C" const u16 gAngleOffsets[2] = {0xa00, 0xf600};

enum {
    HANDLER_ADVANCE_FLIP_DIRECTION_ENTRY_FROM_ADVANCE_GROUND_MOVE_NEAR_LINE_END,
    HANDLER_ADVANCE_HORIZONTAL_SPEED_CYCLE_FROM_RESOLVE_CONTACT_WITH_PLAYER_NOT_KIND1,
    HANDLER_ADVANCE_FACING_ENTRY_FROM_ADVANCE_UNTIL_COUNTER_ENDS,
    HANDLER_ADVANCE_GROUND_MOVE_FROM_ADVANCE_FACING_ENTRY,
    HANDLER_ADVANCE_FLIP_DIRECTION_ENTRY_FROM_ADVANCE_FACING_ENTRY,
    HANDLER_ADVANCE_UNTIL_COUNTER_ENDS_FROM_STOP_SLIDE,
    HANDLER_ADVANCE_GROUND_MOVE_FROM_ADVANCE_FLIP_DIRECTION_ENTRY,
    HANDLER_ADVANCE_GROUND_MOVE_FROM_ADVANCE_RESET_DIRECTION_Y_ENTRY,
    HANDLER_ADVANCE_FACING_ENTRY_FROM_ADVANCE_BEING_CARRIED_STATE,
    HANDLER_ADVANCE_UNTIL_COUNTER_ENDS_FROM_TRY_INIT_ON_CREATE,
};

inline KoopaTroopaFn KoopaTroopa::HandlerForGroup1(s32 use) {
    return use == HANDLER_ADVANCE_UNTIL_COUNTER_ENDS_FROM_TRY_INIT_ON_CREATE ? &KoopaTroopa::AdvanceUntilCounterEnds
           : use == HANDLER_ADVANCE_FACING_ENTRY_FROM_ADVANCE_BEING_CARRIED_STATE ? &KoopaTroopa::AdvanceFacingEntry
           : use == HANDLER_ADVANCE_GROUND_MOVE_FROM_ADVANCE_RESET_DIRECTION_Y_ENTRY ? &KoopaTroopa::AdvanceGroundMove
           : use == HANDLER_ADVANCE_GROUND_MOVE_FROM_ADVANCE_FLIP_DIRECTION_ENTRY ? &KoopaTroopa::AdvanceGroundMove
           : use == HANDLER_ADVANCE_UNTIL_COUNTER_ENDS_FROM_STOP_SLIDE ? &KoopaTroopa::AdvanceUntilCounterEnds
           : use == HANDLER_ADVANCE_FLIP_DIRECTION_ENTRY_FROM_ADVANCE_FACING_ENTRY ? &KoopaTroopa::AdvanceFlipDirectionEntry
           : use == HANDLER_ADVANCE_GROUND_MOVE_FROM_ADVANCE_FACING_ENTRY ? &KoopaTroopa::AdvanceGroundMove
           : use == HANDLER_ADVANCE_FACING_ENTRY_FROM_ADVANCE_UNTIL_COUNTER_ENDS ? &KoopaTroopa::AdvanceFacingEntry
           : use == HANDLER_ADVANCE_FLIP_DIRECTION_ENTRY_FROM_ADVANCE_GROUND_MOVE_NEAR_LINE_END ? &KoopaTroopa::AdvanceFlipDirectionEntry
           : &KoopaTroopa::AdvanceHorizontalSpeedCycle;
}

inline KoopaTroopaFn KoopaTroopa::GetAdvanceGroundMoveFromTryInitOnCreate() {
    return &KoopaTroopa::AdvanceGroundMove;
}

enum {
    HANDLER_ADVANCE_REVERSE_THEN_PREV_FUNC_FROM_TRY_REFLECT_OFF_OBJECT,
    HANDLER_ADVANCE_HORIZONTAL_SPEED_CYCLE_FROM_TRY_INIT_ON_CREATE,
    HANDLER_ADVANCE_JUMP_ON_LANDING_FROM_TRY_INIT_ON_CREATE,
    HANDLER_ADVANCE_GROUND_MOVE_FROM_RESOLVE_ENEMY_CONTACT,
    HANDLER_ADVANCE_FLIP_DIRECTION_ENTRY_FROM_RESOLVE_ENEMY_CONTACT,
    HANDLER_ADVANCE_VERTICAL_SPEED_CYCLE_FROM_RESOLVE_CONTACT_WITH_PLAYER_NOT_KIND1,
    HANDLER_ADVANCE_REVERSE_THEN_PREV_FUNC_FROM_RESOLVE_ENEMY_CONTACT,
    HANDLER_ADVANCE_HORIZONTAL_SPEED_CYCLE_FROM_RESOLVE_CONTACT_WITH_PLAYER_KIND1,
    HANDLER_ADVANCE_JUMP_ON_LANDING_FROM_RESOLVE_CONTACT_WITH_PLAYER_THIRD,
    HANDLER_ADVANCE_GROUND_MOVE_FROM_RESOLVE_CONTACT_WITH_PLAYER_THIRD,
    HANDLER_ADVANCE_JUMP_ON_LANDING_FROM_TRY_REFLECT_OFF_OBJECT,
    HANDLER_ADVANCE_RESET_DIRECTION_Y_ENTRY_FROM_ADVANCE_GROUND_MOVE,
    HANDLER_ADVANCE_GROUND_MOVE_FROM_RESOLVE_CONTACT_WITH_PLAYER_FIRST,
    HANDLER_ADVANCE_UNTIL_COUNTER_ENDS_FROM_RESOLVE_CONTACT_WITH_PLAYER_SECOND,
    HANDLER_ADVANCE_GROUND_MOVE_FROM_RESOLVE_CONTACT_WITH_PLAYER_SECOND,
    HANDLER_ADVANCE_FLIP_DIRECTION_ENTRY_FROM_RESOLVE_CONTACT_WITH_PLAYER,
    HANDLER_ADVANCE_JUMP_ON_LANDING_FROM_RESOLVE_CONTACT_WITH_PLAYER_SECOND,
    HANDLER_ADVANCE_UNTIL_COUNTER_ENDS_FROM_RESOLVE_CONTACT_WITH_PLAYER_THIRD,
    HANDLER_ADVANCE_FLIP_DIRECTION_ENTRY_FROM_ADVANCE_GROUND_MOVE_SIDE_CONTACT,
    HANDLER_ADVANCE_UNTIL_COUNTER_ENDS_FROM_REACT_TO_HAZARD,
    HANDLER_ADVANCE_VERTICAL_SPEED_CYCLE_FROM_TRY_INIT_ON_CREATE,
    HANDLER_ADVANCE_UNTIL_COUNTER_ENDS_FROM_RESOLVE_CONTACT_WITH_PLAYER_FOURTH,
    HANDLER_ADVANCE_VERTICAL_SPEED_CYCLE_FROM_RESOLVE_CONTACT_WITH_PLAYER_KIND1,
    HANDLER_ADVANCE_JUMP_ON_LANDING_FROM_RESOLVE_CONTACT_WITH_PLAYER_FIRST,
    HANDLER_ADVANCE_FLIP_DIRECTION_ENTRY_FROM_TRY_REFLECT_OFF_OBJECT,
    HANDLER_ADVANCE_REVERSE_THEN_PREV_FUNC_FROM_RESOLVE_CONTACT_WITH_PLAYER,
    HANDLER_ADVANCE_FLIP_DIRECTION_ENTRY_FROM_ADVANCE_GROUND_MOVE_TOP_CONTACT_LOST,
    HANDLER_ADVANCE_HORIZONTAL_SPEED_CYCLE_FROM_DRAW_OBJECT,
    HANDLER_ADVANCE_UNTIL_COUNTER_ENDS_FROM_RESOLVE_CONTACT_WITH_PLAYER_FIRST,
    HANDLER_ADVANCE_GROUND_MOVE_FROM_TRY_REFLECT_OFF_OBJECT,
    HANDLER_ADVANCE_REVERSE_THEN_PREV_FUNC_FROM_ADVANCE_JUMP_ON_LANDING,
    HANDLER_ADVANCE_JUMP_ON_LANDING_FROM_RESOLVE_ENEMY_CONTACT,
    HANDLER_ADVANCE_UNTIL_COUNTER_ENDS_FROM_REACT_TO_GROUND_POUND_DIVE,
};

inline KoopaTroopaFn KoopaTroopa::HandlerForGroup2(s32 use) {
    return use == HANDLER_ADVANCE_UNTIL_COUNTER_ENDS_FROM_REACT_TO_GROUND_POUND_DIVE ? &KoopaTroopa::AdvanceUntilCounterEnds
           : use == HANDLER_ADVANCE_JUMP_ON_LANDING_FROM_RESOLVE_ENEMY_CONTACT ? &KoopaTroopa::AdvanceJumpOnLanding
           : use == HANDLER_ADVANCE_REVERSE_THEN_PREV_FUNC_FROM_ADVANCE_JUMP_ON_LANDING ? &KoopaTroopa::AdvanceReverseThenPrevFunc
           : use == HANDLER_ADVANCE_GROUND_MOVE_FROM_TRY_REFLECT_OFF_OBJECT ? &KoopaTroopa::AdvanceGroundMove
           : use == HANDLER_ADVANCE_UNTIL_COUNTER_ENDS_FROM_RESOLVE_CONTACT_WITH_PLAYER_FIRST ? &KoopaTroopa::AdvanceUntilCounterEnds
           : use == HANDLER_ADVANCE_HORIZONTAL_SPEED_CYCLE_FROM_DRAW_OBJECT ? &KoopaTroopa::AdvanceHorizontalSpeedCycle
           : use == HANDLER_ADVANCE_FLIP_DIRECTION_ENTRY_FROM_ADVANCE_GROUND_MOVE_TOP_CONTACT_LOST ? &KoopaTroopa::AdvanceFlipDirectionEntry
           : use == HANDLER_ADVANCE_REVERSE_THEN_PREV_FUNC_FROM_RESOLVE_CONTACT_WITH_PLAYER ? &KoopaTroopa::AdvanceReverseThenPrevFunc
           : use == HANDLER_ADVANCE_FLIP_DIRECTION_ENTRY_FROM_TRY_REFLECT_OFF_OBJECT ? &KoopaTroopa::AdvanceFlipDirectionEntry
           : use == HANDLER_ADVANCE_JUMP_ON_LANDING_FROM_RESOLVE_CONTACT_WITH_PLAYER_FIRST ? &KoopaTroopa::AdvanceJumpOnLanding
           : use == HANDLER_ADVANCE_VERTICAL_SPEED_CYCLE_FROM_RESOLVE_CONTACT_WITH_PLAYER_KIND1 ? &KoopaTroopa::AdvanceVerticalSpeedCycle
           : use == HANDLER_ADVANCE_UNTIL_COUNTER_ENDS_FROM_RESOLVE_CONTACT_WITH_PLAYER_FOURTH ? &KoopaTroopa::AdvanceUntilCounterEnds
           : use == HANDLER_ADVANCE_VERTICAL_SPEED_CYCLE_FROM_TRY_INIT_ON_CREATE ? &KoopaTroopa::AdvanceVerticalSpeedCycle
           : use == HANDLER_ADVANCE_UNTIL_COUNTER_ENDS_FROM_REACT_TO_HAZARD ? &KoopaTroopa::AdvanceUntilCounterEnds
           : use == HANDLER_ADVANCE_FLIP_DIRECTION_ENTRY_FROM_ADVANCE_GROUND_MOVE_SIDE_CONTACT ? &KoopaTroopa::AdvanceFlipDirectionEntry
           : use == HANDLER_ADVANCE_UNTIL_COUNTER_ENDS_FROM_RESOLVE_CONTACT_WITH_PLAYER_THIRD ? &KoopaTroopa::AdvanceUntilCounterEnds
           : use == HANDLER_ADVANCE_JUMP_ON_LANDING_FROM_RESOLVE_CONTACT_WITH_PLAYER_SECOND ? &KoopaTroopa::AdvanceJumpOnLanding
           : use == HANDLER_ADVANCE_FLIP_DIRECTION_ENTRY_FROM_RESOLVE_CONTACT_WITH_PLAYER ? &KoopaTroopa::AdvanceFlipDirectionEntry
           : use == HANDLER_ADVANCE_GROUND_MOVE_FROM_RESOLVE_CONTACT_WITH_PLAYER_SECOND ? &KoopaTroopa::AdvanceGroundMove
           : use == HANDLER_ADVANCE_UNTIL_COUNTER_ENDS_FROM_RESOLVE_CONTACT_WITH_PLAYER_SECOND ? &KoopaTroopa::AdvanceUntilCounterEnds
           : use == HANDLER_ADVANCE_GROUND_MOVE_FROM_RESOLVE_CONTACT_WITH_PLAYER_FIRST ? &KoopaTroopa::AdvanceGroundMove
           : use == HANDLER_ADVANCE_RESET_DIRECTION_Y_ENTRY_FROM_ADVANCE_GROUND_MOVE ? &KoopaTroopa::AdvanceResetDirectionYEntry
           : use == HANDLER_ADVANCE_JUMP_ON_LANDING_FROM_TRY_REFLECT_OFF_OBJECT ? &KoopaTroopa::AdvanceJumpOnLanding
           : use == HANDLER_ADVANCE_GROUND_MOVE_FROM_RESOLVE_CONTACT_WITH_PLAYER_THIRD ? &KoopaTroopa::AdvanceGroundMove
           : use == HANDLER_ADVANCE_JUMP_ON_LANDING_FROM_RESOLVE_CONTACT_WITH_PLAYER_THIRD ? &KoopaTroopa::AdvanceJumpOnLanding
           : use == HANDLER_ADVANCE_HORIZONTAL_SPEED_CYCLE_FROM_RESOLVE_CONTACT_WITH_PLAYER_KIND1 ? &KoopaTroopa::AdvanceHorizontalSpeedCycle
           : use == HANDLER_ADVANCE_REVERSE_THEN_PREV_FUNC_FROM_RESOLVE_ENEMY_CONTACT ? &KoopaTroopa::AdvanceReverseThenPrevFunc
           : use == HANDLER_ADVANCE_VERTICAL_SPEED_CYCLE_FROM_RESOLVE_CONTACT_WITH_PLAYER_NOT_KIND1 ? &KoopaTroopa::AdvanceVerticalSpeedCycle
           : use == HANDLER_ADVANCE_FLIP_DIRECTION_ENTRY_FROM_RESOLVE_ENEMY_CONTACT ? &KoopaTroopa::AdvanceFlipDirectionEntry
           : use == HANDLER_ADVANCE_GROUND_MOVE_FROM_RESOLVE_ENEMY_CONTACT ? &KoopaTroopa::AdvanceGroundMove
           : use == HANDLER_ADVANCE_JUMP_ON_LANDING_FROM_TRY_INIT_ON_CREATE ? &KoopaTroopa::AdvanceJumpOnLanding
           : use == HANDLER_ADVANCE_REVERSE_THEN_PREV_FUNC_FROM_TRY_REFLECT_OFF_OBJECT ? &KoopaTroopa::AdvanceReverseThenPrevFunc
           : &KoopaTroopa::AdvanceHorizontalSpeedCycle;
}

Process *CreateKoopaTroopa(void) {
    return new KoopaTroopa();
}

Process *CreateParatroopa(void) {
    return new KoopaTroopa();
}

BOOL KoopaTroopa::SetCurrentFunc(KoopaTroopaFn newFunc) {
    if (mCurrentFunc != newFunc) {
        if (mCurrentFunc != 0) {
            mCurrentFuncStep = -1;
            (this->*mCurrentFunc)();
        }
        mPrevFunc = mCurrentFunc;
        mCurrentFunc = newFunc;
        mCurrentFuncStep = 0;
        (this->*mCurrentFunc)();
    }
    return TRUE;
}

void KoopaTroopa::AdvanceAngleThenCurrentFunc() {
    if (mIsHalfRotated != 0) {
        u16 angle = mRotation.mAngleX;
        if (mFacing != FACING_RIGHT) {
            angle = angle - 0x800;
            if (angle < 0x8000) {
                angle = 0x8000;
            }
        } else {
            angle = angle + 0x800;
            if (angle > 0x8000) {
                angle = 0x8000;
            }
        }
        mRotation.mAngleX = angle;
    }
    (this->*mCurrentFunc)();
}

BOOL KoopaTroopa::AdvanceVerticalSpeedCycle() {
    if (mCurrentFuncStep == 0) {
        mStateNumber = 4;
        mEntryTable.SetupEntryTable(gKoopaEntryTables, 4, 1, 0x1000, 0);
        if ((mCreationParam & 0x100) != 0) {
            mHoldTimer = 0;
            mVelocity.y = 0;
            mVerticalAcceleration = -0x40;
            mVerticalTarget = gSpeedCycleVelocityByDirection[mDirectionY];
        } else {
            mHoldTimer = 0x18;
            mVerticalAcceleration = 0;
            mVelocity.y = gSpeedCycleVelocityByDirection[mDirectionY];
            mVerticalTarget = 0;
        }
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (mCurrentFuncStep != -1) {
        AdvancePosByVelocity();
        ApproachTargetVelocityY();
        if (mHoldTimer != 0) {
            mHoldTimer = mHoldTimer - 1;
            if (mHoldTimer == 0) {
                mVerticalAcceleration = -0x40;
                mVerticalTarget = gSpeedCycleVelocityByDirection[mDirectionY ^ 1];
            }
        } else {
            s32 absVelocityVertical = mVelocity.y;
            if (absVelocityVertical < 0) {
                absVelocityVertical = -absVelocityVertical;
            }
            if (absVelocityVertical == 0x1000) {
                mHoldTimer = 0x30;
                mVerticalAcceleration = 0;
                mVerticalTarget = 0;
            }
        }
        mDirectionY = (mVelocity.y & 0x80000000) >> 31;
        mEntryTable.AdvanceEntryTable();
    }
    return TRUE;
}

BOOL KoopaTroopa::AdvanceHorizontalSpeedCycle() {
    if (mCurrentFuncStep == 0) {
        mStateNumber = 3;
        mStateCounter = 0;
        mDrawDirection = mFacing;
        if ((mCreationParam & 0x100) != 0) {
            mEntryTable.SetupEntryTable(gKoopaEntryTables, 5, 2, 0x1000, 2);
            mDrawDirection = mDrawDirection ^ 1;
            mHoldTimer = 0;
            mVelocity.x = 0;
            mSpeedPerCall = 0x40;
            mTargetVelocity.x = gSpeedCycleVelocityByDirection[mFacing];
        } else {
            mEntryTable.SetupEntryTable(gKoopaEntryTables, 4, 1, 0x1000, 0);
            mHoldTimer = 0x18;
            mSpeedPerCall = 0;
            mVelocity.x = gSpeedCycleVelocityByDirection[mFacing];
            mTargetVelocity.x = 0;
        }
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (mCurrentFuncStep != -1) {
        AdvancePosByVelocity();
        ApproachTargetVelocityX();
        if (mHoldTimer != 0) {
            mHoldTimer = mHoldTimer - 1;
            if (mHoldTimer == 0) {
                mSpeedPerCall = 0x40;
                mTargetVelocity.x = gSpeedCycleVelocityByDirection[mFacing ^ 1];
            }
        } else {
            s32 absVelocityHorizontal = mVelocity.x;
            if (absVelocityHorizontal < 0) {
                absVelocityHorizontal = -absVelocityHorizontal;
            }
            if (absVelocityHorizontal == 0x1000) {
                mHoldTimer = 0x30;
                mSpeedPerCall = 0;
                mTargetVelocity.x = 0;
            }
        }
        mFacing = (mVelocity.x & 0x80000000) >> 31;
        mStateCounter = mStateCounter + 1;
        if ((mStateCounter & 0x20) != 0) {
            mVelocity.y = 0x200;
        } else {
            mVelocity.y = -0x200;
        }
        if (mEntryTable.AdvanceEntryTable() != 0) {
            mEntryTable.SetupEntryTable(gKoopaEntryTables, 4, 1, 0x1000, 0);
            mDrawDirection = mFacing;
        } else if (mEntryTable.mTableChoice == 4) {
            s32 targetVelocity = mTargetVelocity.x;
            if ((targetVelocity > 0 && mVelocity.x == -0x200) || (targetVelocity < 0 && mVelocity.x == 0x200)) {
                mEntryTable.SetupEntryTable(gKoopaEntryTables, 5, 2, 0x1000, 0);
                mDrawDirection = mFacing ^ 1;
            }
        }
    }
    return TRUE;
}

BOOL KoopaTroopa::AdvanceJumpOnLanding() {
    if (mCurrentFuncStep == 0) {
        mStateNumber = 2;
        mEntryTable.SetupEntryTable(gKoopaEntryTables, 4, 1, 0x1000, 0);
        mVerticalAcceleration = -0x240;
        mVelocity.x = gJumpVelocityXByDirection[mFacing];
        mTargetVelocity.y = -0x4000;
        mCollider.mParams.mOffsetY = 0x5000;
        mCollider.mParams.mHalfWidth = 0x6000;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (mCurrentFuncStep == -1) {
        mCollider.mParams.mOffsetY = 0x8000;
        mCollider.mParams.mHalfWidth = 0x8000;
    } else {
        AdvanceVelocityY();
        AdvancePositionByAngle();
        RefreshSurfaceVelocity();
        mMainTileContact.RefreshContactFlags(mMainTileContact.mContactFlags);
        RefreshSideContactsByMove();
        if ((mMainTileContact.mContactFlags & TILE_CONTACT_TOP_MASK) != 0) {
            mVelocity.y = 0x3900;
        }
        if ((mMainTileContact.mContactFlags & TILE_CONTACT_UNDERSIDE_MASK) != 0) {
            mVelocity.y = 0;
        }
        if ((mMainTileContact.mContactFlags & (TILE_CONTACT_SIDE_RIGHT_MASK << mFacing)) != 0) {
            SetCurrentFunc(HandlerForGroup2(HANDLER_ADVANCE_REVERSE_THEN_PREV_FUNC_FROM_ADVANCE_JUMP_ON_LANDING));
            return TRUE;
        }
        mEntryTable.AdvanceEntryTable();
    }
    return TRUE;
}

BOOL KoopaTroopa::AdvanceReverseThenPrevFunc() {
    if (mCurrentFuncStep == 0) {
        mEntryTable.SetupEntryTable(gKoopaEntryTables, 5, 2, 0x1000, 0);
        mFacing = mFacing ^ 1;
        mVelocity.x = -mVelocity.x;
        mCollider.mParams.mOffsetY = 0x5000;
        mCollider.mParams.mHalfWidth = 0x6000;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (mCurrentFuncStep == -1) {
        mCollider.mParams.mOffsetY = 0x8000;
        mCollider.mParams.mHalfWidth = 0x8000;
    } else {
        AdvancePositionByAngle();
        ApproachTargetVelocityX();
        AdvanceVelocityY();
        RefreshSurfaceVelocity();
        mMainTileContact.RefreshContactFlags(mMainTileContact.mContactFlags);
        RefreshSideContactsByMove();
        if ((mMainTileContact.mContactFlags & TILE_CONTACT_TOP_MASK) != 0) {
            mVelocity.y = 0x3900;
        }
        if ((mMainTileContact.mContactFlags & TILE_CONTACT_UNDERSIDE_MASK) != 0) {
            mVelocity.y = 0;
        }
        if ((mMainTileContact.mContactFlags & (TILE_CONTACT_SIDE_RIGHT_MASK << mFacing)) != 0) {
            mCurrentFuncStep = 0;
            return TRUE;
        }
        if (mEntryTable.AdvanceEntryTable() != 0) {
            SetCurrentFunc(mPrevFunc);
            return TRUE;
        }
    }
    return TRUE;
}

BOOL KoopaTroopa::AdvanceGroundMove() {
    if (mCurrentFuncStep == 0) {
        mStateNumber = 0;
        mEntryTable.SetupEntryTable(gKoopaEntryTables, 0, 1, 0x1000, 0);
        mVerticalAcceleration = -0x300;
        mVelocity.x = gGroundVelocityXByDirection[mFacing];
        mTargetVelocity.x = 0;
        mTargetVelocity.y = -0x4000;
        mTargetVelocity.z = 0;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (mCurrentFuncStep != -1) {
        if (gSeqVariables[2] > 0) {
            SetCurrentFunc(HandlerForGroup2(HANDLER_ADVANCE_RESET_DIRECTION_Y_ENTRY_FROM_ADVANCE_GROUND_MOVE));
            return TRUE;
        }
        AdvanceVelocityY();
        AdvancePositionByAngle();
        RefreshSurfaceVelocity();
        mMainTileContact.RefreshContactFlags(mMainTileContact.mContactFlags);
        RefreshSideContactsByMove();
        if ((mMainTileContact.mContactFlags & TILE_CONTACT_TOP_MASK) != 0) {
            mIsGrounded = 1;
            mVelocity.y = 0;
        } else if ((mCreationParam & 1) != 0) {
            if (mIsGrounded != 0) {
                mPos.x = mPrevPos.x;
                mPos.y = mPrevPos.y;
                mPos.z = mPrevPos.z;
                mMainTileContact.RefreshTopContactWithLine();
                SetCurrentFunc(HandlerForGroup2(HANDLER_ADVANCE_FLIP_DIRECTION_ENTRY_FROM_ADVANCE_GROUND_MOVE_TOP_CONTACT_LOST));
                return TRUE;
            }
            mIsGrounded = 0;
        }
        if ((mMainTileContact.mContactFlags & (TILE_CONTACT_SIDE_RIGHT_MASK << mFacing)) != 0) {
            SetCurrentFunc(HandlerForGroup2(HANDLER_ADVANCE_FLIP_DIRECTION_ENTRY_FROM_ADVANCE_GROUND_MOVE_SIDE_CONTACT));
            return TRUE;
        }
        if ((mCreationParam & 1) != 0 && (mMainTileContact.mContactFlags & TILE_CONTACT_TOP_MASK) != 0 &&
            mMainLineAttachment.IsWithinDistanceOfLineEnd(0x1000, mFacing) != 0) {
            SetCurrentFunc(HandlerForGroup1(HANDLER_ADVANCE_FLIP_DIRECTION_ENTRY_FROM_ADVANCE_GROUND_MOVE_NEAR_LINE_END));
            return TRUE;
        }
        mEntryTable.AdvanceEntryTable();
    }
    return TRUE;
}

BOOL KoopaTroopa::DecrementStateCounter() {
    if (mKindNumber == PROCESS_KIND_KOOPA_TROOPA) {
        if ((mCreationParam & 0x10) != 0) {
            return FALSE;
        }
    }
    if (mCounterPauseTimer != 0) {
        mCounterPauseTimer = mCounterPauseTimer - 1;
        return FALSE;
    }
    mStateCounter = mStateCounter - 1;
    if (mStateCounter < 0x60) {
        mFlags = mFlags | 1;
        if (mIsHalfRotated != 0) {
            mRotation.mAngleX = gAngleOffsets[(mStateCounter & 2) >> 1] + 0x8000;
        } else {
            mRotation.mAngleX = gAngleOffsets[(mStateCounter & 2) >> 1];
        }
        if (mStateCounter == 0) {
            return TRUE;
        }
    }
    return FALSE;
}

BOOL KoopaTroopa::AdvanceUntilCounterEnds() {
    if (mCurrentFuncStep == 0) {
        mStateNumber = 1;
        mEntryTable.SetupEntryTable(gKoopaEntryTables, 1, 1, 0x1000, 3);
        mFlags = mFlags & 0xfffe;
        mStateCounter = 0x1ff;
        mVerticalAcceleration = -0x300;
        mTargetVelocity.y = -0x4000;
        mChainCount = 0;
        StartEndTimer();
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (mCurrentFuncStep == -1) {
        mFlags = mFlags | 1;
    } else {
        AdvanceVelocityY();
        AdvancePositionByAngle();
        RefreshSurfaceVelocity();
        mMainTileContact.RefreshContactFlags(mMainTileContact.mContactFlags);
        RefreshSideContactsByMove();
        if ((mMainTileContact.mContactFlags & TILE_CONTACT_TOP_MASK) != 0) {
            DecayVelocityOnGround(0x300, 0x800, 0x800);
        }
        if ((mMainTileContact.mContactFlags & TILE_CONTACT_UNDERSIDE_MASK) != 0) {
            mVelocity.y = 0;
        }
        if ((mMainTileContact.mContactFlags & TILE_CONTACT_SIDE_RIGHT_MASK << mFacing) != 0) {
            mFacing ^= 1;
            mVelocity.x = -mVelocity.x;
            mTargetVelocity.x = -mTargetVelocity.x;
        }
        if (DecrementStateCounter() != 0) {
            SetCurrentFunc(HandlerForGroup1(HANDLER_ADVANCE_FACING_ENTRY_FROM_ADVANCE_UNTIL_COUNTER_ENDS));
            return TRUE;
        }
        AdvanceEndTimerAndToggle();
    }
    return TRUE;
}

BOOL KoopaTroopa::AdvanceFacingEntry() {
    if (mCurrentFuncStep == 0) {
        mFacing = GetNearestHorizontalSignBit(this, &mPos);
        mEntryTable.SetupEntryTable(gKoopaEntryTables, 3, 2, 0x1000, 0);
        mStateNumber = 0;
        mIsHalfRotated = 0;
        mRotation.mAngleX = 0;
        mVelocity.x = 0;
        mVelocity.y = 0;
        mVelocity.z = 0;
        mTargetVelocity.x = 0;
        mTargetVelocity.y = -0x4000;
        mTargetVelocity.z = 0;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (mCurrentFuncStep != -1) {
        AdvanceVelocityY();
        AdvancePositionByAngle();
        RefreshSurfaceVelocity();
        mMainTileContact.RefreshContactFlags(mMainTileContact.mContactFlags);
        RefreshSideContactsByMove();
        if ((mMainTileContact.mContactFlags & TILE_CONTACT_TOP_MASK) != 0) {
            mVelocity.y = 0;
        }
        if (mEntryTable.AdvanceEntryTable() != 0) {
            if (mFacing == GetNearestHorizontalSignBit(this, &mPos)) {
                SetCurrentFunc(HandlerForGroup1(HANDLER_ADVANCE_GROUND_MOVE_FROM_ADVANCE_FACING_ENTRY));
            } else {
                SetCurrentFunc(HandlerForGroup1(HANDLER_ADVANCE_FLIP_DIRECTION_ENTRY_FROM_ADVANCE_FACING_ENTRY));
            }
            return TRUE;
        }
    }
    return TRUE;
}

void KoopaTroopa::StartSlide() {
    ReactiveObject::StartSlide();
    mUndersideBounds.mFlags = mUndersideBounds.mFlags | 0x2700000;
    mTopBounds.mFlags = mTopBounds.mFlags | 0x300000;
    mSideBounds.mFlags = mSideBounds.mFlags | 0x2700000;
    mMainTileContact.SetBoundsFromObject(this, &gTileContactTopBounds, &mUndersideBounds,
                                         (TileBoundsRecord *) &mSideBounds, NULL);
    mMainTileContact.mOwnerSlot = mOwnerSlot;
    mEntryTable.SetupEntryTable(gKoopaEntryTables, 1, 1, 0x2000, 3);
    mFlags = mFlags | 1;
    if (mIsHalfRotated != 0) {
        mRotation.mAngleX = -0x8000;
    } else {
        mRotation.mAngleX = 0;
    }
}

void KoopaTroopa::StopSlide() {
    ReactiveObject::StopSlide();
    mUndersideBounds.mFlags = mUndersideBounds.mFlags & ~0x2700000;
    mTopBounds.mFlags = mTopBounds.mFlags & ~0x300000;
    mSideBounds.mFlags = mSideBounds.mFlags & ~0x2700000;
    mMainTileContact.SetBoundsFromObject(this, &mTopBounds, &mUndersideBounds, (TileBoundsRecord *) &mSideBounds, NULL);
    mMainTileContact.mOwnerSlot = -1;
    mCurrentFuncStep = 0;
    SetCurrentFunc(HandlerForGroup1(HANDLER_ADVANCE_UNTIL_COUNTER_ENDS_FROM_STOP_SLIDE));
}

BOOL KoopaTroopa::AdvanceFlipDirectionEntry() {
    if (mCurrentFuncStep == 0) {
        mEntryTable.SetupEntryTable(gKoopaEntryTables, 2, 2, 0x1000, 0);
        mFacing = mFacing ^ 1;
        mVelocity.x = 0;
        mTargetVelocity.x = 0;
        mTargetVelocity.y = -0x4000;
        mTargetVelocity.z = 0;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (mCurrentFuncStep != -1) {
        AdvanceVelocityY();
        AdvancePositionByAngle();
        RefreshSurfaceVelocity();
        mMainTileContact.RefreshContactFlags(mMainTileContact.mContactFlags);
        RefreshSideContactsByMove();
        if ((mMainTileContact.mContactFlags & TILE_CONTACT_TOP_MASK) != 0) {
            mIsGrounded = 1;
            mVelocity.y = 0;
        } else {
            mIsGrounded = 0;
        }
        if (mEntryTable.AdvanceEntryTable() != 0) {
            SetCurrentFunc(HandlerForGroup1(HANDLER_ADVANCE_GROUND_MOVE_FROM_ADVANCE_FLIP_DIRECTION_ENTRY));
            return TRUE;
        }
    }
    return TRUE;
}

BOOL KoopaTroopa::AdvanceResetDirectionYEntry() {
    if (mCurrentFuncStep == 0) {
        mEntryTable.SetupEntryTable(gKoopaEntryTables, 6, 2, 0x1000, 0);
        mDirectionY = 0;
        mVelocity.x = 0;
        mTargetVelocity.x = 0;
        mTargetVelocity.y = -0x4000;
        mTargetVelocity.z = 0;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (mCurrentFuncStep != -1) {
        AdvanceVelocityY();
        AdvancePositionByAngle();
        RefreshSurfaceVelocity();
        mMainTileContact.RefreshContactFlags(mMainTileContact.mContactFlags);
        RefreshSideContactsByMove();
        if ((mMainTileContact.mContactFlags & TILE_CONTACT_TOP_MASK) != 0) {
            mIsGrounded = 1;
            mVelocity.y = 0;
        } else {
            mIsGrounded = 0;
        }
        if (mEntryTable.AdvanceEntryTable() != 0) {
            SetCurrentFunc(HandlerForGroup1(HANDLER_ADVANCE_GROUND_MOVE_FROM_ADVANCE_RESET_DIRECTION_Y_ENTRY));
        }
    }
    return TRUE;
}

void KoopaTroopa::StartBeingCarried() {
    ReactiveObject::StartBeingCarried();
    if (mStateCounter > 0x60) {
        mCounterPauseTimer = mStateCounter;
    }
    mStateNumber = 1;
}

void KoopaTroopa::StopBeingCarried() {
    ReactiveObject::StopBeingCarried();
    mCounterPauseTimer = 0;
}

BOOL KoopaTroopa::AdvanceBeingCarriedState() {
    if (DecrementStateCounter() != 0) {
        mFacing = GetObjectBySlot(mOwnerSlot)->mFacing;
        if (RefreshSideContactAndIsCenterSolid() != 0) {
            mCollider.RemoveFromColliderList();
            StartSoundId(SE_EMY_KAME_KERU, &mPos);
            AddScoreAtOffsetUnlessTwoSlots(1, 0, 0x18000, mOwnerSlot);
            StartDefeatedFlight(0, 0x3000, -0x300, 0);
            return TRUE;
        }
        StopBeingCarried();
        mBehaviorState = 0;
        SetCurrentFunc(HandlerForGroup1(HANDLER_ADVANCE_FACING_ENTRY_FROM_ADVANCE_BEING_CARRIED_STATE));
        return TRUE;
    }
    return ReactiveObject::AdvanceBeingCarriedState();
}

void KoopaTroopa::StartBeingThrown() {
    ReactiveObject::StartBeingThrown();
    mUndersideBounds.mFlags = mUndersideBounds.mFlags | 0x2700000;
    mTopBounds.mFlags = mTopBounds.mFlags | 0x300000;
    mSideBounds.mFlags = mSideBounds.mFlags | 0x2700000;
    mMainTileContact.mOwnerSlot = mOwnerSlot;
    mFlags = mFlags | 1;
    if (mIsHalfRotated != 0) {
        mRotation.mAngleX = -0x8000;
    } else {
        mRotation.mAngleX = 0;
    }
}

void KoopaTroopa::StopBeingThrown() {
    ReactiveObject::StopBeingThrown();
    mUndersideBounds.mFlags = mUndersideBounds.mFlags & ~0x2700000;
    mTopBounds.mFlags = mTopBounds.mFlags & ~0x300000;
    mSideBounds.mFlags = mSideBounds.mFlags & ~0x2700000;
    mMainTileContact.mOwnerSlot = -1;
}

BOOL LoadKoopaTroopaObjVramFiles(void) {
    LoadFileTableToObjVramOnce(0x11);
    return TRUE;
}

s32 KoopaTroopa::TryInitOnCreate() {
    mScale.x = 0x1000;
    mScale.y = 0x1000;
    mScale.z = 0x1000;
    mCenterOffset.x = 0;
    mCenterOffset.y = 0x8000;
    mCenterOffset.z = 0;
    mUndersideBounds = gKoopaTroopaUndersideBounds;
    mTopBounds = gKoopaTroopaTopBounds;
    mSideBounds = gKoopaTroopaSideBounds;
    mMainTileContact.SetBoundsFromObject(this, &mTopBounds, &mUndersideBounds, (TileBoundsRecord *) &mSideBounds, NULL);
    mMainTileContact.mPrevPos.mX = mPos.x;
    mColliderParams = gKoopaTroopaColliderParams;
    mCollider.SetupCollider(this, &mColliderParams, 0);
    mCollider.AddToColliderList();
    mEndBoundsSize.mX = 0x50;
    mEndBoundsSize.mY = 0x20;
    mBoundsOffset.mX = 0;
    mBoundsOffset.mY = 0x10;
    mViewBoundsSize.mX = 0x10;
    mViewBoundsSize.mY = 0x20;
    mUseEndTimer = (mCreationParam >> 28) & 1;
    mSpinByFacing = 1;
    mCarryKind = 1;
    mThrowKind = 1;
    mIsGrounded = 0;
    mChainCount = 0;
    mStompSoundId = 0x6f;
    if (mKindNumber == PROCESS_KIND_KOOPA_TROOPA) {
        mFacing = GetNearestHorizontalSignBit(this, &mPos);
        if ((mCreationParam & 0x10) != 0) {
            mVelocity.y = 0;
            SetCurrentFunc(HandlerForGroup1(HANDLER_ADVANCE_UNTIL_COUNTER_ENDS_FROM_TRY_INIT_ON_CREATE));
        } else {
            mStateNumber = 0;
            SetCurrentFunc(GetAdvanceGroundMoveFromTryInitOnCreate());
        }
    } else if (mKindNumber == PROCESS_KIND_PARATROOPA) {
        mStompReachIndex = 1;
        mCollider.mParams.mHalfWidth = 0x6000;
        u32 creationValue = mCreationParam;
        u8 flightKind = (creationValue & 0x30) >> 4;
        u8 directionCode = (creationValue & 0x3000) >> 12;
        if (flightKind == 2) {
            mFacing = GetNearestHorizontalSignBit(this, &mPos);
            if (directionCode != 0) {
                mDirectionY = directionCode - 1;
            } else {
                mDirectionY = GetNearestVerticalSignBit(this, &mPos);
            }
            SetCurrentFunc(HandlerForGroup2(HANDLER_ADVANCE_VERTICAL_SPEED_CYCLE_FROM_TRY_INIT_ON_CREATE));
        } else {
            if (directionCode != 0) {
                mFacing = directionCode - 1;
            } else {
                mFacing = GetNearestHorizontalSignBit(this, &mPos);
            }
            if (flightKind == 1) {
                SetCurrentFunc(HandlerForGroup2(HANDLER_ADVANCE_HORIZONTAL_SPEED_CYCLE_FROM_TRY_INIT_ON_CREATE));
            } else {
                mStateNumber = 2;
                SetCurrentFunc(HandlerForGroup2(HANDLER_ADVANCE_JUMP_ON_LANDING_FROM_TRY_INIT_ON_CREATE));
            }
        }
    }
    return 1;
}

BOOL KoopaTroopa::AdvanceNormalState() {
    AdvanceAngleThenCurrentFunc();
    if (IsPushedIntoSurface() != 0) {
        AddScoreAtOffsetUnlessTwoSlots(1, 0, 0x18000, 0);
        BurstAndRequestEnd();
        return TRUE;
    }
    if (mStateNumber == 2) {
        RefreshFallSlowdownAndAddRipple(-0x240);
    } else if (mStateNumber == 3 || mStateNumber == 4) {
        if (TryCreateEmittersAtEndPos(&mPos) != 0) {
            BurstAndRequestEnd();
            return TRUE;
        }
    } else {
        RefreshFallSlowdownAndAddRipple(-0x300);
    }
    RequestEndIfOutOfBounds(0);
    if (mReflectTimer != 0) {
        mReflectTimer = mReflectTimer - 1;
    }
    return TRUE;
}

void KoopaTroopa::ResolveEnemyContact(Collider *collider, ReactiveObject *other) {
    s32 halfOverlapColumn = mCollider.mHalfOverlapColumns[4];
    if (IsKoopaTroopaFuncEqual(&mCurrentFunc, HandlerForGroup2(HANDLER_ADVANCE_GROUND_MOVE_FROM_RESOLVE_ENEMY_CONTACT)) != 0) {
        if ((mFacing == FACING_LEFT && halfOverlapColumn > 0) || (mFacing == FACING_RIGHT && halfOverlapColumn < 0)) {
            SetCurrentFunc(HandlerForGroup2(HANDLER_ADVANCE_FLIP_DIRECTION_ENTRY_FROM_RESOLVE_ENEMY_CONTACT));
        }
        return;
    }
    if (IsKoopaTroopaFuncEqual(&mCurrentFunc, HandlerForGroup2(HANDLER_ADVANCE_JUMP_ON_LANDING_FROM_RESOLVE_ENEMY_CONTACT)) == 0) {
        return;
    }
    if ((mFacing == FACING_LEFT && halfOverlapColumn > 0) || (mFacing == FACING_RIGHT && halfOverlapColumn < 0)) {
        SetCurrentFunc(HandlerForGroup2(HANDLER_ADVANCE_REVERSE_THEN_PREV_FUNC_FROM_RESOLVE_ENEMY_CONTACT));
    }
}

void KoopaTroopa::ResolveContactWithPlayer(Collider *collider, ReactiveObject *other) {
    u8 contactSide = (collider->mHalfOverlapColumns[0] & 0x80000000) >> 31;
    if (GetBlueShellSlideKind(other) == 1) {
        if (IsKoopaTroopaFuncEqual(&mCurrentFunc, HandlerForGroup2(HANDLER_ADVANCE_UNTIL_COUNTER_ENDS_FROM_RESOLVE_CONTACT_WITH_PLAYER_FIRST)) != 0) {
            mContactSide = contactSide;
            mOwnerSlot = other->mOwnerSlot;
            mPendingReactions = mPendingReactions | REACTIVE_OBJECT_REACTION_BLUE_SHELL_SLIDE;
            return;
        }
        if (this->ResolveStompContact(collider, 0x480, 1, 0) == 1) {
            mVelocity.y = 0;
            if (IsKoopaTroopaFuncEqual(&mCurrentFunc,
                                       HandlerForGroup2(HANDLER_ADVANCE_HORIZONTAL_SPEED_CYCLE_FROM_RESOLVE_CONTACT_WITH_PLAYER_KIND1)) != 0 ||
                IsKoopaTroopaFuncEqual(&mCurrentFunc,
                                       HandlerForGroup2(HANDLER_ADVANCE_VERTICAL_SPEED_CYCLE_FROM_RESOLVE_CONTACT_WITH_PLAYER_KIND1)) != 0 ||
                IsKoopaTroopaFuncEqual(&mCurrentFunc, HandlerForGroup2(HANDLER_ADVANCE_JUMP_ON_LANDING_FROM_RESOLVE_CONTACT_WITH_PLAYER_FIRST)) !=
                    0) {
                SetCurrentFunc(HandlerForGroup2(HANDLER_ADVANCE_GROUND_MOVE_FROM_RESOLVE_CONTACT_WITH_PLAYER_FIRST));
                return;
            }
            if ((mCreationParam & 3) > 1) {
                mOwnerSlot = other->mOwnerSlot;
                mPendingReactions = mPendingReactions | REACTIVE_OBJECT_REACTION_STOMP;
                return;
            }
            SetCurrentFunc(HandlerForGroup2(HANDLER_ADVANCE_UNTIL_COUNTER_ENDS_FROM_RESOLVE_CONTACT_WITH_PLAYER_SECOND));
            return;
        }
        if ((contactSide == 0 && other->mMoveSpeed > 0) || (contactSide != 0 && other->mMoveSpeed < 0)) {
            other->mMoveSpeed = 0;
        }
        if (mFacing == contactSide) {
            return;
        }
        if (IsKoopaTroopaFuncEqual(&mCurrentFunc, HandlerForGroup2(HANDLER_ADVANCE_GROUND_MOVE_FROM_RESOLVE_CONTACT_WITH_PLAYER_SECOND)) != 0) {
            SetCurrentFunc(HandlerForGroup2(HANDLER_ADVANCE_FLIP_DIRECTION_ENTRY_FROM_RESOLVE_CONTACT_WITH_PLAYER));
            return;
        }
        if (IsKoopaTroopaFuncEqual(&mCurrentFunc, HandlerForGroup2(HANDLER_ADVANCE_JUMP_ON_LANDING_FROM_RESOLVE_CONTACT_WITH_PLAYER_SECOND)) == 0) {
            return;
        }
        SetCurrentFunc(HandlerForGroup2(HANDLER_ADVANCE_REVERSE_THEN_PREV_FUNC_FROM_RESOLVE_CONTACT_WITH_PLAYER));
        return;
    }
    if (IsKoopaTroopaFuncEqual(&mCurrentFunc, HandlerForGroup2(HANDLER_ADVANCE_UNTIL_COUNTER_ENDS_FROM_RESOLVE_CONTACT_WITH_PLAYER_THIRD)) != 0) {
        if (TryStartBeingCarriedBy((SlotPlayer *) other) != 0) {
            return;
        }
        StartSlideFromStriker(other);
        return;
    }
    s32 contactResult = this->ResolveStompContact(collider, 0x480, 1, 0);
    if (contactResult != 0) {
        if (contactResult != 1) {
            return;
        }
        mVelocity.y = 0;
        if (IsKoopaTroopaFuncEqual(&mCurrentFunc,
                                   HandlerForGroup1(HANDLER_ADVANCE_HORIZONTAL_SPEED_CYCLE_FROM_RESOLVE_CONTACT_WITH_PLAYER_NOT_KIND1)) != 0 ||
            IsKoopaTroopaFuncEqual(&mCurrentFunc, HandlerForGroup2(HANDLER_ADVANCE_VERTICAL_SPEED_CYCLE_FROM_RESOLVE_CONTACT_WITH_PLAYER_NOT_KIND1)) !=
                0 ||
            IsKoopaTroopaFuncEqual(&mCurrentFunc, HandlerForGroup2(HANDLER_ADVANCE_JUMP_ON_LANDING_FROM_RESOLVE_CONTACT_WITH_PLAYER_THIRD)) != 0) {
            SetCurrentFunc(HandlerForGroup2(HANDLER_ADVANCE_GROUND_MOVE_FROM_RESOLVE_CONTACT_WITH_PLAYER_THIRD));
            return;
        }
        if ((mCreationParam & 3) > 1) {
            mOwnerSlot = other->mOwnerSlot;
            mPendingReactions = mPendingReactions | REACTIVE_OBJECT_REACTION_STOMP;
            return;
        }
        SetCurrentFunc(HandlerForGroup2(HANDLER_ADVANCE_UNTIL_COUNTER_ENDS_FROM_RESOLVE_CONTACT_WITH_PLAYER_FOURTH));
    } else {
        TryReflectOffObjectAfterV25(other);
    }
}

BOOL KoopaTroopa::TryReflectOffObjectAfterV25(ReactiveObject *other) {
    if (other->TryTakeDamage(this, 0, 0x4000, 0) == 0) {
        return FALSE;
    }
    TryReflectOffObject(other);
    return TRUE;
}

BOOL KoopaTroopa::TryReflectOffObject(ReactiveObject *other) {
    u8 side = IsRightOfOther(other);
    if (mFacing == side) {
        return FALSE;
    }
    if (mStateNumber == 1) {
        return FALSE;
    }
    mReflectTimer = 2;
    mOtherSide = side;
    if (mStateNumber == 3 || mStateNumber == 4) {
        return FALSE;
    }
    if (IsKoopaTroopaFuncEqual(&mCurrentFunc, HandlerForGroup2(HANDLER_ADVANCE_FLIP_DIRECTION_ENTRY_FROM_TRY_REFLECT_OFF_OBJECT)) != 0) {
        SetCurrentFunc(HandlerForGroup2(HANDLER_ADVANCE_GROUND_MOVE_FROM_TRY_REFLECT_OFF_OBJECT));
        return TRUE;
    }
    if (IsKoopaTroopaFuncEqual(&mCurrentFunc, HandlerForGroup2(HANDLER_ADVANCE_REVERSE_THEN_PREV_FUNC_FROM_TRY_REFLECT_OFF_OBJECT)) != 0) {
        SetCurrentFunc(HandlerForGroup2(HANDLER_ADVANCE_JUMP_ON_LANDING_FROM_TRY_REFLECT_OFF_OBJECT));
        return TRUE;
    }
    mFacing = side;
    mVelocity.x = -mVelocity.x;
    return TRUE;
}

s32 KoopaTroopa::DrawObject() {
    Vector position(mPos);
    Rotation rotation(mRotation);
    if (mStateNumber == 2) {
        position.y = position.y - 0x6000;
    }
    CallWrapPositionFunc(&position, &rotation, 1);
    RefreshDrawScale();
    PlaneVector drawScale;
    RotationCenter rotationCenter;
    rotationCenter.mCenterX = 0;
    rotationCenter.mCenterY = -14;
    s32 direction;
    if (mReflectTimer != 0) {
        direction = mOtherSide;
    } else if (IsKoopaTroopaFuncEqual(&mCurrentFunc, HandlerForGroup2(HANDLER_ADVANCE_HORIZONTAL_SPEED_CYCLE_FROM_DRAW_OBJECT)) != 0) {
        direction = mDrawDirection;
    } else {
        direction = mFacing;
    }
    drawScale.mX = mDrawScale.x;
    drawScale.mY = mDrawScale.y;
    if (mStateNumber == 1) {
        rotationCenter.mCenterY = -8;
    }
    u8 stateDrawFlags = ComputeStateDrawFlags(0);
    u8 drawParam = gDrawParamByKind[mCreationParam & 3];
    mEntryTable.AddCurrentRowMainOamEntries(position.x, position.y, stateDrawFlags | direction, drawParam, 3,
                                            &drawScale, rotation.mAngleX, &rotationCenter, 0);
    if (gWrapLevel == 1) {
        s32 shifted = 0;
        if (position.x < 0x10000) {
            position.x = position.x + 0x100000;
            shifted = 1;
        } else if (position.x > 0xf0000) {
            position.x = position.x - 0x100000;
            shifted = 1;
        }
        if (shifted != 0) {
            mEntryTable.AddCurrentRowMainOamEntries(position.x, position.y, stateDrawFlags | direction, drawParam, 3,
                                                    &drawScale, rotation.mAngleX, &rotationCenter, 2);
        }
    }
    return 1;
}

s32 KoopaTroopa::ReactToHazard() {
    StartSoundId(SE_EMY_KAME_KERU, &mPos);
    if (mBehaviorState != 0) {
        if (mBehaviorState == REACTIVE_OBJECT_BEHAVIOR_STATE_SLIDE) {
            StopSlide();
        } else if (mBehaviorState == REACTIVE_OBJECT_BEHAVIOR_STATE_THROWN_REVERSE_KEEP_SPEED) {
            StopBeingThrown();
        } else if (mBehaviorState == REACTIVE_OBJECT_BEHAVIOR_STATE_BEING_CARRIED) {
            StopBeingCarried();
        }
        mBehaviorState = 0;
    }
    mIsHalfRotated = 1;
    mFacing = mHazardSide;
    mVelocity.x = gSideVelocityX[mFacing] >> 1;
    mVelocity.y = 0x3800;
    mVelocity.z = 0;
    mCurrentFuncStep = 0;
    return SetCurrentFunc(HandlerForGroup2(HANDLER_ADVANCE_UNTIL_COUNTER_ENDS_FROM_REACT_TO_HAZARD));
}

void KoopaTroopa::NotifyEndRequested() {}

s32 KoopaTroopa::Release() {
    s32 slotIndex = 0;
    while (slotIndex < GetSlotCount()) {
        SlotPlayer *object = GetObjectBySlot(slotIndex);
        if (object != NULL && object->mLinkedObject == this) {
            TryUnlinkObject(object, this);
        }
        slotIndex = slotIndex + 1;
    }
    return 1;
}

void KoopaTroopa::AdvanceVisualsAfterMove() {
    s32 behaviorState = mBehaviorState;
    if (behaviorState == 7 || behaviorState == 9) {
        mEntryTable.AdvanceEntryTable();
    }
}

void KoopaTroopa::StartDefeatedFlight(s32 horizontalVelocity, s32 verticalVelocity, s32 verticalAcceleration,
                                      u8 unreadStoredByte) {
    ReactiveObject::StartDefeatedFlight(horizontalVelocity, verticalVelocity, verticalAcceleration, unreadStoredByte);
    mEntryTable.SetupEntryTable(gKoopaEntryTables, 1, 1, 0x1000, 3);
    mStateNumber = 1;
}

void KoopaTroopa::StartEndTimer() {
    if (mUseEndTimer == 0) {
        return;
    }
    mEndTimer = 0x708;
    mEndToggleTimer = 4;
    mEndToggle = 0;
}

void KoopaTroopa::AdvanceEndTimerAndToggle() {
    if (mUseEndTimer == 0) {
        return;
    }
    if (mEndTimer == 0) {
        return;
    }
    if (mEndTimer != 0) {
        mEndTimer = mEndTimer - 1;
    }
    if (mEndTimer >= 0x78) {
        return;
    }
    if (mEndTimer == 0) {
        this->RequestEnd();
        return;
    }
    if (mEndToggleTimer != 0) {
        mEndToggleTimer = mEndToggleTimer - 1;
        return;
    }
    mEndToggleTimer = 4;
    mEndToggle = mEndToggle ^ 1;
    if (mEndToggle == 0) {
        mVisible = 1;
    } else {
        mVisible = 0;
    }
}

void KoopaTroopa::SetupDirectionAndKind(s32 direction, u32 kind) {
    mOwnerSlot = 0;
    mEndBoundsSize.mX = 0x90;
    mEndBoundsSize.mY = 0xa0;
    mBoundsOffset.mX = 0;
    mBoundsOffset.mY = 0x10;
    mViewBoundsSize.mX = 0;
    mViewBoundsSize.mY = 0;
    if (kind >= 3) {
        kind = 2;
    }
    mVelocity.x = gVelocityXByKindAndDirection[direction + kind * 2];
    mVelocity.y = gVelocityYByKind[kind];
    mFacing = direction;
    KoopaTroopa::StartSlide();
    mCollider.mParams.mCategoryMask = mCollider.mParams.mCategoryMask & ~0x10;
    mFlags = 0x8000;
    mBehaviorState = REACTIVE_OBJECT_BEHAVIOR_STATE_SLIDE;
}

void KoopaTroopa::SetColliderFlag() {
    mCollider.mParams.mCategoryMask = mCollider.mParams.mCategoryMask | 0x10;
}

void KoopaTroopa::ReactToGroundPoundDive() {
    SlotPlayer *object = GetObjectBySlot(mOwnerSlot);
    Vector position;
    u8 side = IsLeftOfOther((ReactiveObject *) object);
    if ((mCreationParam & 3) > 1) {
        mCollider.RemoveFromColliderList();
        AddScoreAtOffsetUnlessTwoSlots(4, 0, 0x18000, mOwnerSlot);
        if (IsPowerValueEqual(object->mPower, SLOT_PLAYER_STATE_POWER_BLUE_SHELL) != 0) {
            SetSlotPowerAndStartBoxState(mOwnerSlot, 3);
        } else {
            object->TryRequestAllowedPower(5);
            object->NopAfterTryRequestAllowedPower();
        }
        RequestEndAndAdjustEntry(1);
    } else {
        s32 sumY = mOwnContactPoint.mY + mOtherContactPoint.mY;
        s32 sumX = mOwnContactPoint.mX + mOtherContactPoint.mX;
        s32 centerY = sumY >> 1;
        s32 centerX = sumX >> 1;
        position.x = centerX;
        position.y = centerY;
        position.z = 0x200000;
        CreateEmitterAt(0xb6, &position);
        CreateEmitterAt(0xb7, &position);
        CreateEmitterAt(0xb8, &position);
        CreateEmitterAt(0xb9, &position);
        SetCurrentFunc(HandlerForGroup2(HANDLER_ADVANCE_UNTIL_COUNTER_ENDS_FROM_REACT_TO_GROUND_POUND_DIVE));
        mUnk_3df = 1;
        StartSlideFromStriker((ReactiveObject *) object);
        mTargetVelocity.x = gStrikerSlideVelocityXByFacing[side];
        mVelocity.x = mTargetVelocity.x;
    }
}

void KoopaTroopa::ReactToStomp() {
    Vector a(mPos.x, mPos.y + 0x10000, 0);
    CreateContentObjectBySlotSide(&a, 6, mOwnerSlot, 0x30000200, 1, 0);
    RequestEndAndAdjustEntry(1);
}
