#include "ov000/code_020a0500.h"
#include "main/code_020a0edc.h"
#include "ov000/code_020986e0.h"
#include "ov011/code_0212b160.h"
#include "ov010/code_02108bec.h"
#include "main/code_020076ac.h"
#include "ov000/code_020ab18c.h"

class UnkStruct_020c2fd8 {
public:
    UnkStruct_020c2fd8();
};

inline UnkStruct_020c2fd8::UnkStruct_020c2fd8() {}

static UnkStruct_020c2fd8 sUnk_020c2fd8;

inline UnkStruct_02039208::UnkStruct_02039208() {}

ColliderObject::ColliderObject() {
    mUnk_1d0.mUnk_24 = &mUnk_288;
    mUnk_288.InitOwner(this, 0);
    mUnk_288.mUnk_18 = &mUnk_1d0;
    mUnk_2bc = 0;
    mPushedSideBits = 0;
}

ColliderObject::~ColliderObject() {
    mCollider.RemoveFromColliderList();
}

s32 ColliderObject::TryPassExecuteGate() {
    mUnk_2c0 = 0;
    if (UnkStruct_020a0edc::TryPassExecuteGate() == 0) {
        return 0;
    }
    if (data_02088f48.mUnk_00.func_02007cb0() == 0) {
        return 0;
    }
    ClearAttachCandidates(&mUnk_1d0);
    mUnk_288.func_0201d794();
    mUnk_2c0 = 1;
    return 1;
}

void ColliderObject::ProcessExecuteResult(s32 b) {
    if ((u8) (data_ov000_020ca850 & mGroupMask) == 0) {
        mCollider.func_ov000_020a4714();
        if (mEndRequested == 0) {
            TryAddToParentLists(&mUnk_1d0);
            mUnk_288.func_0201d730();
        }
    }
    UnkStruct_020a0edc::ProcessExecuteResult(b);
}
