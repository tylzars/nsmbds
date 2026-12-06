#include "ov100/code_02185600_ov100.h"
#include "autoload_2/code_0204c568.h"
#include "ov000/code_020986e0.h"
#include "main/code_02003bf8.h"
#include "main/code_0201cd7c.h"
#include "ov100/unk_types.h"
#include "main/code_0201a834.h"

UnkStruct_02188fe8::~UnkStruct_02188fe8() {}

void UnkStruct_02188fe8::func_ov100_02185828(const Unk02188e4cA *a, UnkStruct_020030e8 *b) {
    mUnk_468 = a;
    mUnk_46c = b;
    const Unk02188e4cB *v1 = a->mUnk_00;
    UnkStruct_020030e8 *v2 = b + a->mUnk_04;
    for (; b < v2; b++) {
        b->SetupFromArgs(this, 0, 0, v1->mUnk_00, v1->mUnk_04, v1->mUnk_08, v1->mUnk_0c, 0, 0);
        b->mUnk_55 = 11;
        b->mUnk_4e |= 0xc00;
        v1++;
    }
}

void UnkStruct_02188fe8::func_ov100_0218581c() {
    mUnk_46c = 0;
}

s32 UnkStruct_02188fe8::TryInitOnCreate() {
    mUnk_3b4 = 1;
    mUnk_478 = 1;
    mUnk_468 = &data_ov100_02188e4c;
    mUnk_46c = 0;
    mUnk_479 = 0;
    UnkStruct_020030d8 v1(mUnk_5c.x, mUnk_5c.y);
    mUnk_3f4.InitAtPosWithSpeed(&v1, 0, 0);
    return TRUE;
}

UnkStruct_020986e0 **UnkStruct_02188fe8::func_ov100_02185720() {
    UnkStruct_020986e0 **v1 = mUnk_470;
    UnkStruct_020986e0 **v7 = v1 + 2;
    do {
        *v1 = 0;
        v1++;
    } while (v1 < v7);
    UnkStruct_020030e8 *v2 = mUnk_46c;
    UnkStruct_020030e8 *v3 = v2 + mUnk_468->mUnk_04;
    for (; v2 < v3; v2++) {
        for (Unk0201b0e8B *v4 = v2->mUnk_10; v4 != 0; v4 = v4->mUnk_0c) {
            UnkStruct_020986e0 *v5 = v4->mUnk_04;
            if (v5->mUnk_11c == 1) {
                u32 v6 = v5->mUnk_11e;
                if (v6 < 2) {
                    mUnk_470[v6] = v5;
                }
            }
        }
    }
    return mUnk_470;
}

BOOL UnkStruct_02188fe8::AdvanceNormalState() {
    const Unk02188e4cB *v2 = mUnk_468->mUnk_00;
    UnkStruct_020030e8 *v1 = mUnk_46c;
    UnkStruct_020030e8 *v3 = v1 + mUnk_468->mUnk_04;
    for (; v1 < v3; v1++) {
        if (mUnk_479 != 0) {
            s16 v4 = v2->mUnk_0c + mUnk_9c.mUnk_08;
            if (v4 >= -0x3f00 && v4 <= 0x3f00) {
                v1->AddToList();
                v1->mAngle = v4;
                v1->RefreshPointsFromOwner();
            } else {
                v1->RemoveFromList();
            }
        } else {
            v1->RemoveFromList();
        }
        v2++;
    }
    RequestEndIfOutOfBounds(0);
    return TRUE;
}

s32 UnkStruct_02188fe8::Release() {
    if (mUnk_478 != 0) {
        UnkStruct_020030e8 *v1 = mUnk_46c;
        if (v1 != 0) {
            UnkStruct_020030e8 *v2 = v1 + mUnk_468->mUnk_04;
            for (; v1 < v2; v1++) {
                v1->RemoveFromList();
            }
        }
        mUnk_478 = 0;
        return FALSE;
    }
    return TRUE;
}

const Unk02188e4cA data_ov100_02188e4c = {0, 0};
