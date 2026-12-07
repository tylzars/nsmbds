#pragma once

#include "types.h"
#include "main/code_020030d8.h"

class LineRider;
class UnkStruct_020a0edc;
class UnkStruct_02019c88;
class UnkStruct_02039208;

class UnkStruct_0201a524 {
public:
    UnkStruct_0201a524();
    virtual ~UnkStruct_0201a524();
    virtual s32 GetAngle();
    void RemoveFromList();
    void AddToList();
    void func_0201a4a0();

    /* 04 */ UnkStruct_020a0edc *mUnk_04;
    /* 08 */ UnkStruct_0201a524 *mPrev;
    /* 0c */ UnkStruct_0201a524 *mNext;
    /* 10 */ LineRider *mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s16 mUnk_1c;
    /* 1e */ s16 mUnk_1e;
    /* 20 */ u8 mUnk_20;
    /* 21 */ u8 mInList;
    /* 22 */ u8 mUnk_22;
    /* 23 */ u8 mUnk_23;
    /* 24 */ u8 mUnk_24;
    /* 25 */ u8 mUnk_25;
    /* 26 */ u8 pad_26[2];
};

class UnkStruct_02019c18 : public UnkStruct_0201a524 {
public:
    UnkStruct_02019c18();
    virtual s32 GetAngle();
    virtual ~UnkStruct_02019c18();
    void func_0201a020(s16 a);
    void func_0201a034(LineRider *a);
    void func_0201a0e4();
    void func_0201a1fc();
    void func_0201a2f8(UnkStruct_020a0edc *a, s32 b, s32 c, s32 d, s32 e, s16 f, u8 g, UnkStruct_02039208 *h, u8 i,
                       u8 j);

    /* 28 */ UnkStruct_020391e8 mUnk_28;
    /* 34 */ UnkStruct_020391e8 mUnk_34;
    /* 40 */ UnkStruct_020391e8 mUnk_40;
    /* 4c */ s32 mUnk_4c;
    /* 50 */ s32 mUnk_50;
    /* 54 */ s32 mUnk_54;
    /* 58 */ s16 mUnk_58;
};

class UnkStruct_02019c88 : public UnkStruct_0201a524 {
public:
    virtual ~UnkStruct_02019c88() {}
    virtual s32 GetAngle();
    void func_02019d20();
    void func_02019e18();
    s16 GetAngleAtIndex(u32 a);
    void SetAngles(s16 a, s16 b, s16 c);
    void WriteLengths(s32 a, s32 b, s32 c, UnkStruct_020030d8 *d);
    void func_02019fb0(UnkStruct_020a0edc *a, s32 b, s32 c, s32 d, s16 e, s16 f, s16 g, u8 h, UnkStruct_020030d8 *i,
                       u8 j, u8 k);

    /* 28 */ UnkStruct_020030d8 mUnk_28[4];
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
    /* 08 */ UnkStruct_0201a524 *mLine;
    /* 0c */ UnkStruct_0201a524 *mLastLine;
    /* 10 */ s32 mLineDistance;
    /* 14 */ s32 mSegmentDistance;
    /* 18 */ u8 pad_18;
    /* 19 */ u8 mLayer;
    /* 1a */ u8 mSegmentIndex;
    /* 1b */ u8 mLastLineTimer;
};

extern UnkStruct_0201a524 *data_0208ae60;
extern UnkStruct_0201a524 *data_0208ae64;
extern u32 data_02085aa4;
extern const s16 data_02080304[];
extern u8 data_0208ae54[2];
