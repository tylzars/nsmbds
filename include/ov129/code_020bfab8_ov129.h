#pragma once

#include "types.h"
#include "ov129/unk_types.h"
#include "main/code_0200e73c.h"
#include "main/code_0200f3d8.h"
#include "main/code_0202509c.h"

struct Unk020bfab8A {
    /* 00 */ s32 mPosX;
    /* 04 */ s32 mPosY;
    /* 08 */ u16 mBlinkFrames;
    /* 0a */ u8 pad_0a[0x2];
    /* 0c */ u8 mIsShown;
    /* 0d */ u8 mDrawMode;
    /* 0e */ u8 mUnk_0e;
    /* 0f */ u8 mIsBlinking;
    /* 10 */ u8 mIsBlinkOn;
    /* 11 */ u8 mBlinkRemaining;
    /* 12 */ u8 pad_12[0x2];
};

struct Unk020bfab8B {
    /* 00 */ s32 mPosX;
    /* 04 */ s32 mPosY;
    /* 08 */ s16 mValue;
    /* 0a */ u16 mBlinkFrames;
    /* 0c */ u8 mIsShown;
    /* 0d */ u8 mDrawMode;
    /* 0e */ u8 mUnk_0e;
    /* 0f */ u8 mIsBlinking;
    /* 10 */ u8 mIsBlinkOn;
    /* 11 */ u8 mBlinkRemaining;
    /* 12 */ u8 mAlignment;
    /* 13 */ u8 mMaxKind;
    /* 14 */ u8 mGlyphBase;
    /* 15 */ u8 pad_15[0x3];
};

class UnkStruct_020bfab8 {
public:
    UnkStruct_020bfab8();
    virtual ~UnkStruct_020bfab8();
    BOOL DoCounterValuesMatch();
    BOOL IsCounterHighest(s32 a);
    u8 ComputeCounterRank(s32 a);
    void StartBlinking(s32 a, u8 b);
    void HideCounter(s32 a);
    void RemoveFromCounter(s32 a, s32 b);
    void AddToCounter(s32 a, s32 b);
    void AdvanceOffsetMove();
    void AdvanceBlinking();
    void ClearDisplayFlags();
    void SetupEntriesAndCounters();
    void PlaceEntriesAndCountersAtFixedY();
    s16 GetCounterValue(s32 a);
    void StartOffsetMove(s32 a);
    void SetCounterMaxKind(u8 a);
    void SetCounterAlignment(u8 a, s32 b);
    void StopEntryBlinking(s32 a);
    void StartEntryBlinking(s32 a);
    void SetSixDigitDrawAndGlyphBases();
    void SetCounterPosYAndDrawMode(s32 a, s32 b, s32 c);
    void SetEntryPosYAndDrawMode(s32 a, s32 b, s32 c);
    void SetCounterPosXAndDrawMode(s32 a, s32 b, s32 c);
    void SetEntryPosXAndDrawMode(s32 a, s32 b, s32 c);
    s32 ComputeCounterPosY(s32 a);
    void DrawEntriesAndCounters();
    void AdvanceBlinkingAndOffsetMove();
    void ClearBlinkValuesAndOffset();
    void ResetAll();

    /* 04 */ UnkStruct_020391e8 mOffset;
    /* 10 */ s32 mOffsetSpeedPerCall;
    /* 14 */ s32 mOffsetTargetY;
    /* 18 */ Unk020bfab8A mEntries[4];
    /* 68 */ Unk020bfab8B mCounters[4];
    /* c8 */ s32 mLocalEntryPosX;
    /* cc */ s32 mLocalEntryPosY;
    /* d0 */ u8 mIsLocalEntryShown;
    /* d1 */ s8 mLocalEntryDrawMode;
    /* d2 */ u8 pad_d2[0x2];
    /* d4 */ s32 mMarkerLeftPosX;
    /* d8 */ s32 mUnk_d8;
    /* dc */ s32 mMarkerRightPosX;
    /* e0 */ s32 mUnk_e0;
    /* e4 */ s32 mLocalAlignment;
    /* e8 */ u16 mMarkerFrames;
    /* ea */ u8 pad_ea[0x2];
    /* ec */ u8 mIsMarkerShown;
    /* ed */ u8 mMarkerFrameIndex;
    /* ee */ u8 mUnk_ee;
    /* ef */ u8 pad_ef[0x1];
    /* f0 */ s32 mUsesSixDigitDraw;
    /* f4 */ u8 pad_f4[0x4];
    /* f8 */ u8 mIsOffsetMoving;
    /* f9 */ u8 mHasOffsetMoveStarted;
    /* fa */ u8 mIsSigned;
    /* fb */ u8 pad_fb[0x1];
};

extern UnkStruct_020bfab8 *gLiveCounters;
extern const s32 gSixDigitGlyphBases[];
extern const s32 gCounterGlyphBases[];
extern const s32 gEntryLayoutXByCount[];

void StartBlinkingIfLive(s32 playerIndex, u8 blinkCycles);
u8 ComputeCounterRankIfLive(s32 playerIndex);
s16 GetCounterValueIfLive(s32 playerIndex);
void HideCounterIfLive(s32 playerIndex);
void RemoveFromCounterIfLive(s32 playerIndex, s32 amount);
void AddToCounterIfLive(s32 playerIndex, s32 amount);
