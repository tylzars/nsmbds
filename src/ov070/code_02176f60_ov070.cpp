#include "ov070/code_02176f60_ov070.h"
#include "ov070/code_021759a0_ov070.h"
#include "main/code_020119e8.h"
#include "ov000/code_020986e0.h"
#include "ov000/code_020a3e04.h"
#include "autoload_2/code_0204c568.h"
#include "autoload_2/code_0204d23c.h"
#include "code_01ffcedc.h"
#include "code_01ffef50.h"
#include "code_0204430c.h"
#include "main/code_02005230.h"
#include "main/code_02003bf8.h"
#include "main/code_02009560.h"
#include "main/code_0200a234.h"
#include "main/code_02022a50.h"
#include "ov070/unk_types.h"
#include "ov011/code_0212b160.h"
#include "ov010/code_02108bec.h"
#include "autoload_3/data_0208b6e8.h"
#include "code_02044cc8.h"

inline Vector::Vector() {}

static inline BOOL func_ov070_0217707c_inline(ReactiveObject *a) {
    SlotPlayer *p = (SlotPlayer *) a;
    return p->mInvulnerableTimer != 0 || p->mSecondInvulnerableTimer != 0;
}

Process *CreateKeronpaBody(void) {
    return new KeronpaBody;
}

BOOL LoadKeronpaBodyFiles(void) {
    AcquireHeapFileInActiveSlots(FILE_ENEMY_KERONPA_BODY_NSBMD, 0);
    AcquireHeapFileInActiveSlots(FILE_ENEMY_KERONPA_BODY_NSBTP, 0);
    return TRUE;
}

s32 KeronpaBody::TryCreateModelsOrLocateTexture() {
    if (mKeronpaBodyNsbmd.InitModelRenderObject(FindSlotFileData(FILE_ENEMY_KERONPA_BODY_NSBMD), 0, 0) == 0) {
        return FALSE;
    }
    if (((AnimationHolder *) &mKeronpaBodyNsbtp)
            ->InitAnimationObject(&mKeronpaBodyNsbmd.mRenderObject, FindSlotFileData(FILE_ENEMY_KERONPA_BODY_NSBTP), 0,
                                  mKeronpaBodyNsbmd.mTextureResource) == 0) {
        return FALSE;
    }
    *mKeronpaBodyNsbtp.mAnimationObject = 0;
    return TRUE;
}

void KeronpaBody::CreateEmittersThenRequestEnd() {
    CreateEmitterAt(0xac, &mPos);
    CreateEmitterAt(0xad, &mPos);
    RequestEnd();
}

s32 KeronpaBody::TryInitOnCreate() {
    if (TryCreateFittedHeap(0x60, gProcessHeap) == 0) {
        return FALSE;
    }
    mEndBoundsSize.mX = 0x10;
    mEndBoundsSize.mY = 0x10;
    mBoundsOffset.mX = 0;
    mBoundsOffset.mY = 0;
    mViewBoundsSize.mX = 0x10;
    mViewBoundsSize.mY = 0x10;
    mFlags = 0x230;
    mUnk_2c8 = 0;
    mScale.x = 0x1000;
    mScale.y = 0x1000;
    mScale.z = 0x1000;
    mUnk_4a4 = 0x3000;
    func_ov070_02177108(0);
    mVelocity.x = 0;
    mVelocity.y = 0;
    mVelocity.z = 0;
    mTargetVelocity.x = 0;
    mTargetVelocity.y = 0;
    mTargetVelocity.z = 0;
    mVerticalAcceleration = 0;
    mCollider.SetupCollider(this, &data_ov070_02177460, 0);
    mCollider.AddToColliderList();
    mUnk_4ac = 0;
    return TRUE;
}

BOOL KeronpaBody::AdvanceNormalState() {
    if (RequestEndIfOutOfBounds(0) != 0) {
        return TRUE;
    }
    s32 v1 = mUnk_4a4 - 0x200;
    if (v1 < 0x1000) {
        v1 = 0x1000;
    }
    mUnk_4a4 = v1;
    s32 v2 = MUL_FIXED12_ROUNDED(v1, mUnk_4a8);
    s32 v3 = MUL_FIXED12_ROUNDED(v1, mUnk_4aa);
    mVelocity.x = v2;
    mVelocity.y = v3;
    mTargetVelocity.x = v2;
    mTargetVelocity.y = v3;
    AdvancePosByVelocity();
    mUnk_4ac = mUnk_4ac + 1;
    *mKeronpaBodyNsbtp.mAnimationObject = (mUnk_4ac & 7) << 12;
    return TRUE;
}

s32 KeronpaBody::DrawObject() {
    WriteTranslationMatrix(&gScratchMatrix, mPos.x, mPos.y, mPos.z);
    mKeronpaBodyNsbmd.mDrawMatrix = gScratchMatrix;
    mKeronpaBodyNsbmd.DrawWithScale(&mScale);
    return TRUE;
}

void KeronpaBody::func_ov070_02177108(s32 a) {
    s32 v1 = a >> 4;
    mUnk_4a8 = data_02080304[v1 * 2 + 1];
    mUnk_4aa = data_02080304[v1 * 2];
}

void KeronpaBody::ResolveContactWithPlayer(Collider *a, ReactiveObject *b) {
    if (func_ov070_0217707c_inline(b)) {
        return;
    }
    if (GetBlueShellSlideKind(b) == 1) {
        CreateEmittersThenRequestEnd();
        return;
    }
    b->func_v25(this, 0, 0x4000, 0);
}

void KeronpaBody::ReactToPlayerAttack() {
    CreateEmittersThenRequestEnd();
}

void KeronpaBody::ReactToBlueShellSlide() {
    CreateEmittersThenRequestEnd();
}

void KeronpaBody::ReactToPowerThreeContact() {
    CreateEmittersThenRequestEnd();
}

ProcessKindRecord gKeronpaBodyRecord = {{CreateKeronpaBody, 0x6d, 0x7d}, LoadKeronpaBodyFiles};
const ColliderParams data_ov070_02177460 = {0, 0, 0x4000, 0x4000, 4, 0, 1, 0, 0, ResolveEnemyOrPlayerContact};
