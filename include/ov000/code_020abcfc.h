#pragma once

#include "types.h"
#include "main/code_020030d8.h"

class TileContact;

class ReactiveObject;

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
#define BOUNDS_SCAN_FLAG_NO_TOP_CONTACT 0x20
#define BOUNDS_SCAN_FLAG_NO_UNDERSIDE_CONTACT 0x40
#define BOUNDS_SCAN_FLAG_NO_SIDE_CONTACT 0x80
#define BOUNDS_SCAN_FLAGS_EXCLUDED 6
#define BOUNDS_OPTION_FLAG_NO_TOP_CONTACT_FLAGS 8
#define BOUNDS_OPTION_FLAG_NO_BUMP 0x10
#define BOUNDS_CONTACT_FLAG_COIN_COLLECTED 0x400000
#define BOUNDS_DEPTH_FILTER_ANY 0xff
struct Bounds {
    Bounds();
    ~Bounds();
    void OffsetMembersByOwnerDelta();
    void RefreshBounds();
    void RemoveFromList();
    void AddToList();
    void SetBoundsFromRecord(const BoundsRecord *a, Vector *b);
    void SetLocalBoundsFromVectors(PlaneVector *a, PlaneVector *b, PlaneVector *c);
    void SetLocalBoundsFromInts(s32 a, s32 b, s32 c, s32 d, Vector *e);
    void InitFromRecord(ReactiveObject *a, BoundsRecord *b, u32 c, u8 d, Vector *e);
    void InitWithBounds(ReactiveObject *a, s32 b, s32 c, s32 d, s32 e, void *f, BoundsContactFn g, BoundsContactFn h,
                        u32 i, u8 j, Vector *k);
    void ClearLinks();

    /* 00 */ ReactiveObject *mOwner;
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
    /* 60 */ u32 mUnk_60;
    /* 64 */ u32 mContactFlags;
    /* 68 */ u8 mInList;
    /* 69 */ u8 mDepthFilter;
    /* 6a */ u8 mScanFlags;
    /* 6b */ u8 mOptionFlags;
};

struct Unk020abcfcF {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u32 mUnk_08;
};

extern Bounds *gBoundsListHead;
