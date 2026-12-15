#include "ov000/code_020a0500.h"
#include "main/code_020a0edc.h"
#include "ov000/reactive_object.h"
#include "ov011/slot_player_state.h"
#include "ov010/slot_player.h"
#include "ov010/slot_zoom.h"
#include "ov010/path_progress_tracker.h"
#include "ov010/slot_shakes.h"
#include "ov000/unk_types.h"
#include "main/file_slot.h"
#include "main/code_02013c00.h"
#include "main/code_020030d8.h"
#include "main/code_02019c88.h"
#include "ov011/unk_types.h"
#include "types.h"
#include "ov011/data_ov011.h"
#include "main/screen_transition.h"
#include "ov000/tile_contact_find.h"
#include "ov000/world_object.h"

class ColliderObjectStaticInitStub {
public:
    ColliderObjectStaticInitStub();
};

inline ColliderObjectStaticInitStub::ColliderObjectStaticInitStub() {}

static ColliderObjectStaticInitStub sUnk_020c2fd8;

ColliderObject::ColliderObject() {
    mMainTileContact.mLineAttachment = &mMainLineAttachment;
    mMainLineAttachment.InitOwner(this, 0);
    mMainLineAttachment.mTileContact = &mMainTileContact;
    mCarryKind = 0;
    mPushedSideBits = 0;
}

ColliderObject::~ColliderObject() {
    mCollider.RemoveFromColliderList();
}

BOOL ColliderObject::TryPassExecuteGate() {
    mUnk_2c0 = 0;
    if (WorldObject::TryPassExecuteGate() == 0) {
        return FALSE;
    }
    if (gScreenTransitionHolder.mScreenTransition.IsAnySlotNotFadingIn() == 0) {
        return FALSE;
    }
    ClearAttachCandidates(&mMainTileContact);
    mMainLineAttachment.ClearFoundLine();
    mUnk_2c0 = 1;
    return TRUE;
}

void ColliderObject::ProcessExecuteResult(s32 result) {
    if ((u8) (gExecuteBlockedMask & mGroupMask) == 0) {
        mCollider.ResetContactsKeepPrevBits();
        if (mEndRequested == 0) {
            TryAddToParentLists(&mMainTileContact);
            mMainLineAttachment.TryAttachToFoundLine();
        }
    }
    WorldObject::ProcessExecuteResult(result);
}
