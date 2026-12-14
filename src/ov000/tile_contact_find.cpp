#include "autoload_3/course_tables_rect_entries.h"
#include "ov011/slot_player_state.h"
#include "ov000/tile_contact_find.h"
#include "itcm/tile_contact_top.h"
#include "ov000/code_020a9c8c.h"
#include "ov000/code_020abcfc.h"
#include "main/code_02006b64.h"

static inline BOOL func_ov000_020ac7bc_inline1(ReactiveObject *object) {
    return object->mGroup == 1;
}

void SetFindContactFuncsByWrapLevel(s32 wrapLevel) {
    gFindTopContactsFunc = gFindTopContactsFuncs[wrapLevel];
    gFindUndersideContactsFunc = gFindUndersideContactsFuncs[wrapLevel];
    gFindSideContactsFunc = gFindSideContactsFuncs[wrapLevel];
    gFindSideContactsInBoundsFunc = gFindSideContactsInBoundsFuncs[wrapLevel];
}

u32 TileContact::FindTopContactsWithWrap(u32 requestFlags, s32 unused) {
    u32 result;

    result = FindTopContacts(requestFlags, 0);
    if (result == 0) {
        result = FindTopContacts(requestFlags, gWrapMask + 1);
    }
    if (result != 0) {
        return result;
    }
    return FindTopContacts(requestFlags, -(gWrapMask + 1));
}

u32 TileContact::FindTopContacts(u32 requestFlags, s32 xShift) {
    Vector topSpan;
    Vector topOffsets;
    Vector position;
    u32 hasContact;
    u32 resultFlags;
    u32 contactFlags;
    s32 boundsLeft;
    Bounds *bounds;
    s32 boundsRight;
    s32 boundsTop;
    u32 boundsValue;
    u32 boundsBottom;
    s32 verticalOverlap;
    u32 bumpKind;

    hasContact = 0;
    resultFlags = 0;
    contactFlags = 0;
    if (!TryGetTopBounds(this, &topOffsets)) {
        return 0;
    }
    position = *mPosition;
    position.x &= gWrapMask;
    mAttachedTo[0] = NULL;
    mNextAttached[0] = NULL;
    bounds = gBoundsListHead;
    mAttachCandidates[0] = NULL;
    for (; bounds != NULL; bounds = bounds->mNext) {
        if ((u8) (bounds->mOptionFlags & 1) && (requestFlags & 0x2000)) {
            continue;
        }
        if ((u8) (bounds->mScanFlags & BOUNDS_SCAN_FLAG_NO_TOP_CONTACT)) {
            continue;
        }
        if (mDepthFilter != bounds->mDepthFilter && mDepthFilter != TILE_CONTACT_DEPTH_FILTER_ANY &&
            bounds->mDepthFilter != BOUNDS_DEPTH_FILTER_ANY) {
            continue;
        }
        if ((u8) (bounds->mScanFlags & BOUNDS_SCAN_FLAGS_EXCLUDED)) {
            continue;
        }
        if (mOwner == bounds->mOwner) {
            continue;
        }
        if ((u8) (bounds->mScanFlags & 0x10) && (mContactFlags & TILE_CONTACT_FLAG_TILE_TOP_HIT)) {
            continue;
        }
        topSpan.x = topOffsets.x;
        topSpan.y = topOffsets.y;
        topSpan.z = topOffsets.z;
        topSpan.x += position.x;
        topSpan.y += position.x;
        topSpan.z += position.y;
        boundsLeft = xShift + bounds->mTopLeft.mX;
        boundsRight = xShift + bounds->mBottomRight.mX;
        if (topSpan.x > boundsRight) {
            continue;
        }
        if (topSpan.y < boundsLeft) {
            continue;
        }
        boundsTop = bounds->mTopLeft.mY;
        if (topSpan.z > boundsTop) {
            continue;
        }
        boundsBottom = bounds->mBottomRight.mY;
        if (topSpan.z < (s32) boundsBottom) {
            continue;
        }
        boundsValue = bounds->mTileValue;
        if (boundsValue & 0x20000) {
            if (requestFlags & 0x100000) {
                if (boundsValue != 0x20002) {
                    Vector coinTilePos;
                    coinTilePos.x = boundsLeft;
                    coinTilePos.y = bounds->mTopLeft.mY;
                    coinTilePos.z = 0;
                    CollectCoinTile(0, 0, 0, &coinTilePos);
                }
                contactFlags = BOUNDS_CONTACT_FLAG_COIN_COLLECTED;
                bounds->mScanFlags |= BOUNDS_SCAN_FLAG_COIN_COLLECTED;
            }
        } else {
            contactFlags = 0x1000;
            if ((u8) (bounds->mOptionFlags & BOUNDS_OPTION_FLAG_ADD_TOP_CONTACT_BIT)) {
                contactFlags |= 0x40;
            }
            if ((requestFlags & 0x2002000) == 0x2002000 && (boundsValue & 0x1c0000)) {
                contactFlags = BOUNDS_CONTACT_FLAG_BUMP_HIT;
                if (!(u8) (bounds->mOptionFlags & BOUNDS_OPTION_FLAG_NO_BUMP)) {
                    bumpKind = 1;
                    if (boundsValue & TILE_VALUE_STRIKE_BLOCK) {
                        bumpKind = 0;
                    }
                    if (boundsValue & 0x80000) {
                        bumpKind = 2;
                    }
                    CreateTimedBumpAndAddScore((boundsLeft + boundsRight) >> 1, (boundsTop + (s32) boundsBottom) >> 1,
                                               3, bumpKind, GetOwnerGroup(), *mOwnerSlotPtr, 0);
                }
            } else {
                if ((boundsValue & TILE_VALUE_STRIKE_BLOCK) && (requestFlags & 0x400000)) {
                    contactFlags |= 0x80000000;
                } else if (boundsValue & 0x100000) {
                    if (requestFlags & 0x2000000) {
                        contactFlags |= 0x10000000;
                    } else if (requestFlags & 0x1000000) {
                        contactFlags |= 0x1000000;
                    }
                }
                if ((requestFlags & TILE_BOUNDS_RECORD_FLAGS_BOTH_HIGH_BITS) == 0) {
                    if ((boundsValue & 0x1000000) && mOwner != NULL && func_ov000_020ac7bc_inline1(mOwner)) {
                        verticalOverlap = topSpan.z - boundsTop;
                        bounds->mOwner->mPos.y += verticalOverlap;
                        if (((SlotPlayerState *) mOwner)->mUnk_778 & PLAYER_FLAG_GROUND_POUND_DIVE) {
                            contactFlags = 0;
                        }
                    } else {
                        position.y = boundsTop - ((const Vector *) &topOffsets)->z;
                    }
                }
            }
            if (mOwner != NULL) {
                mAttachCandidates[0] = bounds;
                mCandidateOffset = position.x - mAttachCandidates[0]->mTopLeft.mX;
            }
        }
        if (contactFlags & ~BOUNDS_CONTACT_FLAG_COIN_COLLECTED) {
            hasContact = 1;
        }
        if ((u8) (bounds->mOptionFlags & BOUNDS_OPTION_FLAG_NO_TOP_CONTACT_FLAGS)) {
            contactFlags &= ~0x1040;
        }
        bounds->mContactFlags |= contactFlags;
        resultFlags |= contactFlags & ~BOUNDS_CONTACT_FLAG_COIN_COLLECTED;
        if (bounds->mTopContactFunc != NULL && mOwner != NULL) {
            ((void (*)(void *, void *)) bounds->mTopContactFunc)(bounds->mOwner, mOwner);
        }
    }
    if (hasContact != 0) {
        s32 positionYLimit = mPosition->y + 0x8000;
        if (position.y >= positionYLimit) {
            position.y = positionYLimit;
        }
        *mPosition = position;
    }
    return resultFlags;
}
