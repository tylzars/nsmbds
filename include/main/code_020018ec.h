#pragma once

#include "types.h"
#include "main/code_0200a234.h"
#include "main/code_020030d8.h"
#include "autoload_2/code_0204d23c.h"

struct OamSourceEntry;
class ScreenTransitionHolder;

class ValueExchangeScreen;
class SubScreenAnimation;

extern u8 gSecondStartupThreadDone;
extern s32 data_02039678;
struct Unk0203967c {
    ValueExchangeScreen *(*mUnk_00)(void);
    u32 mUnk_04;
};
extern Unk0203967c gValueExchangeScreenRecord;
extern ScreenTransitionHolder gScreenTransitionHolder;
extern u8 data_02088f30;
extern s32 data_02085a84;
extern s32 data_0208ae58;
extern u8 data_020391e8[];

extern "C" {
void LoadOverlayAndSetHandlers(u32 a);
void InitMainScreenLoadOverlaysAndFiles(void);
}

struct RotationAngles {
    /* 04 */ s16 mAngleX;
    /* 06 */ s16 mAngleY;
    /* 08 */ s16 mAngleZ;
};

class Rotation : public RotationAngles {
public:
    Rotation();
    virtual ~Rotation();
};

typedef Vector UnkStruct_02003080;

struct WorldObject;
class LineAttachment;

class UnkStruct_0201c0f4 {
public:
    UnkStruct_0201c0f4();
    virtual ~UnkStruct_0201c0f4();
    virtual void RefreshPointsFromOwner();
    virtual void CarryRidersAlongLine();
    virtual void func_v4();
    void RemoveFromList();
    void AddToList();
    void func_0201c0d8();

    /* 0x04 */ WorldObject *mUnk_04;
    /* 0x08 */ UnkStruct_0201c0f4 *mPrev;
    /* 0x0c */ UnkStruct_0201c0f4 *mNext;
    /* 0x10 */ LineAttachment *mUnk_10;
    /* 0x14 */ UnkStruct_020030d8 mUnk_14;
    /* 0x20 */ UnkStruct_020030d8 mUnk_20;
    /* 0x2c */ UnkStruct_020030d8 mUnk_2c;
    /* 0x38 */ UnkStruct_020030d8 mUnk_38;
    /* 0x44 */ s32 mUnk_44;
    /* 0x48 */ s32 mUnk_48;
    /* 0x4c */ s16 mAngle;
    /* 0x4e */ u16 mUnk_4e;
    /* 0x50 */ u8 mUnk_50;
    /* 0x51 */ u8 mUnk_51;
    /* 0x52 */ u8 mLinked;
    /* 0x53 */ u8 mUnk_53;
    /* 0x54 */ u8 mUnk_54;
    /* 0x55 */ u8 mUnk_55;
    /* 0x56 */ u8 pad_056[2];
};

struct Unk0201bc50A {
    /* 00 */ s32 mOffsetX;
    /* 04 */ s32 mOffsetY;
    /* 08 */ s32 mSideOffset;
    /* 0c */ s32 mEndDistance;
    /* 10 */ s32 mStartDistance;
    /* 14 */ s16 mAngle;
    /* 16 */ u8 mUnk_16;
};

// AngleLine: end points are the owner position plus mOffset, moved along mAngle and across it by mSideOffset.
class AngleLine : public UnkStruct_0201c0f4 {
public:
    AngleLine();
    virtual void RefreshPointsFromOwner();
    virtual ~AngleLine();
    void SetDistancesAndLength(s32 a, s32 b);
    void SetStartDistanceAndLength(s32 a);
    void SetEndDistanceAndLength(s32 a);
    void SetScaledSideOffset(s32 a, s32 b);
    void SetupFromRecord(WorldObject *a, Unk0201bc50A *b, const Vector *c);
    void SetupFromArgs(WorldObject *a, s32 b, s32 c, s32 d, s32 e, s32 f, s16 g, u8 h, const Vector *i);

    /* 0x58 */ UnkStruct_020030d8 mOffset;
    /* 0x64 */ s32 mSideOffset;
    /* 0x68 */ s32 mEndDistance;
    /* 0x6c */ s32 mStartDistance;
};

// TwoPointLine: end points are the owner position plus mLeftOffset and mRightOffset; the angle comes from them.
class TwoPointLine : public UnkStruct_0201c0f4 {
public:
    TwoPointLine();
    virtual void RefreshPointsFromOwner();
    virtual ~TwoPointLine();
    void SortCoordinatesLeftToRight(s32 a, s32 b, s32 c, s32 d);
    void SortPointsLeftToRight(PlaneVector a, PlaneVector b);
    void SetupFromArgs(WorldObject *a, s32 b, s32 c, s32 d, s32 e);
    void SetupFromPoints(WorldObject *a, UnkStruct_020030d8 *b, UnkStruct_020030d8 *c);

    /* 0x58 */ UnkStruct_020030d8 mLeftOffset;
    /* 0x64 */ UnkStruct_020030d8 mRightOffset;
};

class UnkStruct_0201afec : public UnkStruct_0201c0f4 {
public:
    UnkStruct_0201afec();
    virtual ~UnkStruct_0201afec();
    virtual void RefreshPointsFromOwner();
    virtual void func_v4();
    void func_0201b67c(PlaneVector a, PlaneVector b);
    void func_0201b6d4(WorldObject *a, UnkStruct_020030d8 *b, UnkStruct_020030d8 *c, UnkStruct_020030d8 *d,
                       UnkStruct_020030d8 *e);

    /* 0x58 */ UnkStruct_020030d8 mUnk_58;
    /* 0x64 */ UnkStruct_020030d8 mUnk_64;
    /* 0x70 */ UnkStruct_020030d8 mUnk_70;
    /* 0x7c */ UnkStruct_020030d8 mUnk_7c;
    /* 0x88 */ UnkStruct_020030d8 mUnk_88;
    /* 0x94 */ UnkStruct_020030d8 mUnk_94;
};

class UnkStruct_0201b074 : public UnkStruct_0201c0f4 {
public:
    UnkStruct_0201b074();
    virtual ~UnkStruct_0201b074();
    virtual void RefreshPointsFromOwner();
    virtual void CarryRidersAlongLine();
    virtual void func_v4();

    void func_0201b420(WorldObject *a, s32 b, s32 c, s32 d, s32 e, s32 f, s16 g, s32 h, s32 i, u8 j);

    /* 0x58 */ UnkStruct_020030d8 mUnk_58;
    /* 0x64 */ UnkStruct_020030d8 mUnk_64;
    /* 0x70 */ UnkStruct_020030d8 mUnk_70;
    /* 0x7c */ s32 mUnk_7c;
    /* 0x80 */ s32 mUnk_80;
    /* 0x84 */ s32 mUnk_84;
    /* 0x88 */ s16 mUnk_88;
    /* 0x8a */ u8 mUnk_8a;
    /* 0x8b */ u8 mUnk_8b;
};

class UnkStruct_0200314c {
public:
    UnkStruct_0200314c();
    ~UnkStruct_0200314c();

    /* 0x0 */ UnkStruct_020030d8 mUnk_00;
    /* 0xc */ s32 mUnk_0c;
};

class UnkStruct_0200313c : public Unk0204d428 {
public:
    UnkStruct_0200313c();
};

class UnkStruct_02003128 : public UnkStruct_0200313c {
public:
    UnkStruct_02003128();
};

struct EntryTableRow {
    /* 00 */ OamSourceEntry *mEntries;
    /* 04 */ s32 mFrameCount;
    /* 08 */ u32 mUnk_08;
};

struct EntryTable {
    /* 00 */ EntryTableRow *mTable;
    /* 04 */ s32 mTableCount;
};

// EntryTableAnimation: steps the rows of an EntryTable by frame count and adds the current row's entries to OAM.
class EntryTableAnimation {
public:
    void AddCurrentRowSubOamEntries(s32 a, s32 b, s32 c, u8 d, u8 e, PlaneVector *f, u16 g, void *h, u8 i);
    void AddCurrentRowMainOamEntries(s32 a, s32 b, u8 c, u8 d, u8 e, PlaneVector *f, u16 g, void *h, u8 i);
    s32 AdvanceEntryTable();
    void SetupEntryTable(void *a, s32 b, u8 c, s32 d, u16 e);

    /* 0x00 */ EntryTableRow *mTable;
    /* 0x04 */ s32 mTableChoice;
    /* 0x08 */ s32 mEntryRemaining;
    /* 0x0c */ s32 mEntryRemainingPerCall;
    /* 0x10 */ u16 mTableIndex;
    /* 0x12 */ u16 mTableCount;
    /* 0x14 */ u8 mFlags;
};

// ValueExchange: registers four buffers with a callback in the receive table and pushes a value on the send queue.
class ValueExchange {
public:
    ValueExchange();
    virtual ~ValueExchange();
    BOOL TrySendValue(s32 *a);
    void SetupBuffersAndHandler(u8 a, void (*b)(s32, ValueExchangeScreen *), ValueExchangeScreen *c);

    /* 0x04 */ u8 *mParticipantBuffers[4];
    /* 0x14 */ u8 mHandlerIndex;
    /* 0x15 */ u8 mMessageSize;
    /* 0x16 */ u8 mIsRegistered;
    /* 0x17 */ u8 pad_17;
};

class SubScreenAnimation {
public:
    void DrawTarget();
    void DrawSecondMarker();
    void AdvanceLeave();
    void EnterLeaveState();
    void AdvanceSecondPulse();
    void EnterSecondPulseState();
    void AdvanceSecondApproach();
    void EnterSecondApproachState();
    void DrawFirstMarker();
    void AdvanceFirstPulse();
    void EnterFirstPulseState();
    void AdvanceFirstApproach();
    void ResetAnimation();
    void DrawSubScreen();
    void UpdateSubScreen();
    void LoadSubScreen();

    /* 0x00 */ void (SubScreenAnimation::*mHandlerFunc)();
    /* 0x08 */ void (SubScreenAnimation::*mDrawFunc)();
    /* 0x10 */ EntryTableAnimation mTargetAnimation;
    /* 0x28 */ EntryTableAnimation mSecondMarkerAnimation;
    /* 0x40 */ s16 mTargetPosX;
    /* 0x42 */ s16 mTargetPosY;
    /* 0x44 */ s16 mMarkerStartPosX;
    /* 0x46 */ s16 mMarkerStartPosY;
    /* 0x48 */ s16 mSecondMarkerPosX;
    /* 0x4a */ s16 mSecondMarkerPosY;
    /* 0x4c */ s16 mFirstMarkerPosX;
    /* 0x4e */ s16 mFirstMarkerPosY;
    /* 0x50 */ s16 mSecondPartPosX;
    /* 0x52 */ s16 mSecondPartPosY;
    /* 0x54 */ s16 mFirstPartPosX;
    /* 0x56 */ s16 mFirstPartPosY;
    /* 0x58 */ s32 mIsFirstMarkerShown;
    /* 0x5c */ s32 mPulseCount;
    /* 0x60 */ s32 mPulseFrames;
    /* 0x64 */ s32 mTargetScale;
    /* 0x68 */ s32 mUnk_68;
    /* 0x6c */ s32 mLevel;
    /* 0x70 */ s32 mRoundCount;
    /* 0x74 */ s32 mTimer;
    /* 0x78 */ s32 mBlinkTimer;
    /* 0x7c */ u8 mPaletteOffset;
    /* 0x7d */ u8 pad_7d[3];
};

class EndOnFailedCreateProcess : public Process {
public:
    EndOnFailedCreateProcess() {}
    virtual ~EndOnFailedCreateProcess() {}
    virtual void ProcessCreateResult(s32 a);
};

class UnkStruct_020137b8 : public EndOnFailedCreateProcess {
public:
    UnkStruct_020137b8();
    virtual ~UnkStruct_020137b8();
    virtual s32 TryPassCreateGate();
    virtual void ProcessCreateResult(s32 a);
    virtual s32 TryPassDeleteGate();
    virtual void ProcessDeleteResult(s32 a);
    virtual s32 TryPassExecuteGate();
    virtual void ProcessExecuteResult(s32 a);
    virtual s32 TryPassDrawGate();
    virtual void ProcessDrawResult(s32 a);

    /* 5c */ u32 mUnk_5c;
    /* 60 */ u32 mUnk_60;
};

class ValueExchangeScreen : public UnkStruct_020137b8 {
public:
    ValueExchangeScreen() {}
    virtual ~ValueExchangeScreen() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 AdvanceOnExecute();
    virtual s32 DrawObject();
    void ReceiveSlotValue(s32 a);
    void SetupMainAndSubScreens();

    /* 0x64 */ SubScreenAnimation mSubScreenAnimation;
    /* 0xe4 */ ValueExchange mValueExchange;
    /* 0xfc */ s32 mState;
// Calls since create or since state 0 ended; the limits 900 and 0x1518 set bit 0x8000 of data_0208883c.
    /* 0x100 */ s32 mElapsedFrames;
// One bit per slot whose value arrived; state 3 goes on when bits 0 and 1 are set.
    /* 0x104 */ u8 mReceivedMask;
    /* 0x105 */ u8 pad_105[3];
};

void *operator new(unsigned long a);
inline void *operator new(unsigned long a, void *p) {
    return p;
}
void operator delete(void *a);

int main(void);
void ReceiveSlotValueWrapper(s32 slotIndex, ValueExchangeScreen *screen);
void func_020037b4(s32 p);
void LoadOverlaysArchivesAndSoundGroup(s32 a);
ValueExchangeScreen *CreateValueExchangeScreen(void);
