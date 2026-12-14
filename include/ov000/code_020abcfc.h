#pragma once

#include "types.h"
#include "main/code_020030d8.h"

class TileContact;

class ReactiveObject;
class WorldObject;

typedef void (*BoundsContactFn)(void *, void *);

struct BoundsRecord {
    /* 00 */ s32 mLeft;
    /* 04 */ s32 mTop;
    /* 08 */ s32 mRight;
    /* 0c */ s32 mBottom;
    /* 10 */ void *mTopContactFunc;
    /* 14 */ BoundsContactFn mUndersideContactFunc;
    /* 18 */ BoundsContactFn mSideContactFunc;
};

#define BOUNDS_OPTION_FLAG_STORE_PENDING_SHIFT 2
#define BOUNDS_OPTION_FLAG_NO_ATTACHED_X_SHIFT 4
#define BOUNDS_SCAN_FLAG_COIN_COLLECTED 4
#define BOUNDS_SCAN_FLAG_LAST_SIDE_NONZERO 8
#define BOUNDS_SCAN_FLAG_NO_TOP_CONTACT 0x20
#define BOUNDS_SCAN_FLAG_NO_UNDERSIDE_CONTACT 0x40
#define BOUNDS_SCAN_FLAG_NO_SIDE_CONTACT 0x80
#define BOUNDS_SCAN_FLAGS_EXCLUDED 6
// Bit of Bounds.mOptionFlags; FindTopContacts adds a bit to the bounds contact flags when it is set. HorizontalMover
// sets it from a bit of its creation word.
#define BOUNDS_OPTION_FLAG_ADD_TOP_CONTACT_BIT 0x80
// Bit of Bounds.mScanFlags; FindTopContacts skips the bounds while the TileContact has TILE_CONTACT_FLAG_TILE_TOP_HIT.
#define BOUNDS_SCAN_FLAG_SKIP_AFTER_TILE_TOP_HIT 0x10
#define BOUNDS_OPTION_FLAG_NO_TOP_CONTACT_FLAGS 8
#define BOUNDS_OPTION_FLAG_NO_BUMP 0x10
#define BOUNDS_CONTACT_FLAG_COIN_COLLECTED 0x400000
#define BOUNDS_CONTACT_FLAG_BUMP_HIT 0x20000000
#define BOUNDS_DEPTH_FILTER_ANY 0xff
struct Bounds {
    Bounds();
    ~Bounds();
    void OffsetMembersByOwnerDelta();
    void RefreshBounds();
    void RemoveFromList();
    void AddToList();
    void SetBoundsFromRecord(const BoundsRecord *record, Vector *scale);
    void SetLocalBoundsFromVectors(PlaneVector *topLeft, PlaneVector *bottomRight, PlaneVector *scale);
    void SetLocalBoundsFromInts(s32 left, s32 top, s32 right, s32 bottom, Vector *scale);
    void InitFromRecord(WorldObject *owner, BoundsRecord *record, u32 boundsValue, u8 depthFilter, Vector *scale);
    void InitWithBounds(WorldObject *owner, s32 left, s32 top, s32 right, s32 bottom, void *topContactFunc,
                        BoundsContactFn undersideContactFunc, BoundsContactFn sideContactFunc, u32 boundsValue,
                        u8 depthFilter, Vector *scale);
    void ClearLinks();

    /* 00 */ WorldObject *mOwner;
    /* 04 */ Bounds *mNext;
    /* 08 */ Bounds *mPrev;
    /* 0c */ TileContact *mAttachedContacts[3];
    /* 18 */ void *mTopContactFunc;
    /* 1c */ BoundsContactFn mUndersideContactFunc;
    /* 20 */ BoundsContactFn mSideContactFunc;
    /* 24 */ PlaneVector mTopLeft;
    /* 30 */ PlaneVector mBottomRight;
    /* 3c */ PlaneVector mLocalTopLeft;
    /* 48 */ PlaneVector mLocalBottomRight;
    /* 54 */ PlaneVector mPendingShift;
    /* 60 */ u32 mTileValue;
    /* 64 */ u32 mContactFlags;
    /* 68 */ u8 mInList;
    /* 69 */ u8 mDepthFilter;
    /* 6a */ u8 mScanFlags;
    /* 6b */ u8 mOptionFlags;
};

struct UndersideStrikeRecord {
    /* 00 */ s32 mStrikePosX;
    /* 04 */ s32 mStrikePosY;
    /* 08 */ u32 mStrikeTileBits;
};

extern Bounds *gBoundsListHead;
