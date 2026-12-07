#pragma once

#include "types.h"
#include "main/code_020030d8.h"

class TileContact;

class ReactiveObject;

typedef void (*Unk020abcfcFn)(void *, void *);

struct BoundsRecord {
    /* 00 */ s32 mLeft;
    /* 04 */ s32 mTop;
    /* 08 */ s32 mRight;
    /* 0c */ s32 mBottom;
    /* 10 */ void *mUnk_10;
    /* 14 */ Unk020abcfcFn mUndersideContactFunc;
    /* 18 */ Unk020abcfcFn mSideContactFunc;
};

struct Unk020abcfcC {
    /* 00 */ u8 pad_00[0x64];
    /* 64 */ s32 mUnk_64;
    /* 68 */ u8 pad_68[0x11c - 0x68];
    /* 11c */ u8 mUnk_11c;
    /* 11d */ u8 pad_11d[0x778 - 0x11d];
    /* 778 */ u32 mUnk_778;
};

struct Bounds {
    Bounds();
    ~Bounds();
    void OffsetMembersByOwnerDelta();
    void RefreshBounds();
    void RemoveFromList();
    void AddToList();
    void SetBoundsFromRecord(const BoundsRecord *a, Vector *b);
    void func_ov000_020ab560(PlaneVector *a, PlaneVector *b, PlaneVector *c);
    void func_ov000_020ab6bc(s32 a, s32 b, s32 c, s32 d, Vector *e);
    void InitFromRecord(ReactiveObject *a, BoundsRecord *b, u32 c, u8 d, Vector *e);
    void InitWithBounds(ReactiveObject *a, s32 b, s32 c, s32 d, s32 e, void *f, Unk020abcfcFn g, Unk020abcfcFn h, u32 i,
                        u8 j, Vector *k);
    void func_ov000_020ab898();

    /* 00 */ ReactiveObject *mOwner;
    /* 04 */ Bounds *mNext;
    /* 08 */ Bounds *mPrev;
    /* 0c */ TileContact *mAttachedContacts[3];
    /* 18 */ void *mUnk_18;
    /* 1c */ Unk020abcfcFn mUndersideContactFunc;
    /* 20 */ Unk020abcfcFn mSideContactFunc;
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

extern Bounds *data_ov000_020cabe8;
extern u32 data_02085aa4;
