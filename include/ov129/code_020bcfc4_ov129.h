#pragma once

#include "types.h"
#include "ov129/unk_types.h"
#include "ov129/code_020b8920_ov129.h"
#include "main/code_02010094.h"
#include "main/code_02021108.h"
#include "main/code_0201c1e4.h"

struct PenMarker {
    /* 00 */ u16 mPosX;
    /* 02 */ u16 mPosY;
    /* 04 */ u16 mLastPosX;
    /* 06 */ u16 mLastPosY;
    /* 08 */ u8 mEnabled;
    /* 09 */ u8 mVisible;
    /* 0a */ u8 mScreenIndex;
    /* 0b */ u8 mKind;
    /* 0c */ u8 mFollowMode;
    /* 0d */ u8 pad_0d[0x3];
};

class PenMarkers {
public:
    void AdvanceFollowPens();
    void ClearPositionsAndFlags();
    void SetFollowPenMirrored(s32 a);
    void SetFollowPen(s32 a);
    void HideMarkers(s32 a);
    void ShowMarkers(s32 a);
    void PlaceMarker(s32 a, u16 b, u16 c);
    void SetKindForAllPlayers(s32 a);
    void DrawMarkers();
    void AdvanceFollowPensWrapper();
    void ClearPositionsAndFlagsWrapper();
    void ResetMarkers();

    /* 00 */ PenMarker mMarkers[4];
};
