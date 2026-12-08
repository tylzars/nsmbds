#pragma once

#include "types.h"
#include "main/code_020030d8.h"

class LineRider;
class UnkStruct_020a0edc;
class UnkStruct_02019c88;
class Vector;

class Line {
public:
    Line();
    virtual ~Line();
    virtual s32 GetAngle();
    void RemoveFromList();
    void AddToList();
    void ClearLinks();

    /* 04 */ UnkStruct_020a0edc *mOwner;
    /* 08 */ Line *mPrev;
    /* 0c */ Line *mNext;
    /* 10 */ LineRider *mFirstRider;
    /* 14 */ s32 mLength;
    /* 18 */ s32 mRiderMoveSpeed;
    /* 1c */ s16 mUnk_1c;
    /* 1e */ s16 mUnk_1e;
    /* 20 */ u8 mIsSegmented;
    /* 21 */ u8 mInList;
    /* 22 */ u8 mLayer;
    /* 23 */ u8 mEndBits;
    /* 24 */ u8 mUnk_24;
    /* 25 */ u8 mUnk_25;
    /* 26 */ u8 pad_26[2];
};

class StraightLine : public Line {
public:
    StraightLine();
    virtual s32 GetAngle();
    virtual ~StraightLine();
    void func_0201a020(s16 a);
    void CarryRider(LineRider *a);
    void CarryRiders();
    void UpdateLine();
    void SetupLine(UnkStruct_020a0edc *a, s32 b, s32 c, s32 d, s32 e, s16 f, u8 g, Vector *h, u8 i, u8 j);

    /* 28 */ PlaneVector mUnk_28;
    /* 34 */ PlaneVector mStartPos;
    /* 40 */ PlaneVector mOffset;
    /* 4c */ s32 mEndDistance;
    /* 50 */ s32 mStartDistance;
    /* 54 */ s32 mUnk_54;
    /* 58 */ s16 mAngle;
};

class UnkStruct_02019c88 : public Line {
public:
    virtual ~UnkStruct_02019c88() {}
    virtual s32 GetAngle();
    void CarryRiders();
    void UpdateLine();
    s16 GetAngleAtIndex(u32 a);
    void SetAngles(s16 a, s16 b, s16 c);
    void WriteLengths(s32 a, s32 b, s32 c, UnkStruct_020030d8 *d);
    void SetupLine(UnkStruct_020a0edc *a, s32 b, s32 c, s32 d, s16 e, s16 f, s16 g, u8 h, UnkStruct_020030d8 *i, u8 j,
                   u8 k);

    /* 28 */ UnkStruct_020030d8 mPoints[4];
    /* 58 */ s32 mLengths[3];
    /* 64 */ s16 mAngles[3];
    /* 6a */ u8 pad_6a[2];
};

typedef u32 (LineRider::*Unk0201a544Fn)(s32);
typedef BOOL (LineRider::*Unk0201a834Fn)(UnkStruct_02019c88 *);

class LineRider {
public:
    LineRider() {
        ClearLine();
    }

    s32 GetLineAngle();
    void RemoveFromLine();
    u32 AdvanceAlongSegmentedLine(s32 a);
    u32 AdvanceAlongStraightLine(s32 a);
    u32 AdvanceAlongLine(s32 a);
    BOOL TryAttachToSegmentedLine(UnkStruct_02019c88 *a);
    BOOL TryAttachToStraightLine(UnkStruct_02019c88 *a);
    BOOL TryAttachToLine(UnkStruct_02019c88 *a);
    void AdvanceLastLineTimer();
    BOOL TryAttachToListedLine();
    void SetObjectAndLayer(UnkStruct_020a0edc *a, u8 b);
    void ClearLine();

    /* 00 */ UnkStruct_020a0edc *mObject;
    /* 04 */ LineRider *mNext;
    /* 08 */ Line *mLine;
    /* 0c */ Line *mLastLine;
    /* 10 */ s32 mLineDistance;
    /* 14 */ s32 mSegmentDistance;
    /* 18 */ u8 pad_18;
    /* 19 */ u8 mLayer;
    /* 1a */ u8 mSegmentIndex;
    /* 1b */ u8 mLastLineTimer;
};

extern Line *gLineHead;
extern Line *gLineTail;
extern u32 data_02085aa4;
extern const s16 data_02080304[];
extern u8 data_0208ae54[2];
