#pragma once
#include "types.h"
#include "ov000/common.h"

class PlaneVector;

struct SubScreenPanel;

typedef void (SubScreen::*SubScreenFn)(s32);

class UnkStruct_020bdcc8 {
public:
    UnkStruct_020bdcc8();
    virtual ~UnkStruct_020bdcc8();

    /* 0x04 */ UnkStruct_020c0e18 mUnk_04;
    /* 0xec */ u8 pad_ec[0x10];
};

struct RememberedMarkerOffsetMotion {
    s32 AdvanceRememberedMarkerOffsetY();
    /* 00 */ u8 pad_00[4];
    /* 04 */ s32 mRememberedMarkerPrevOffsetYFixed;
// Incremented in each call of AdvanceRememberedMarkerOffsetY that returns 0; zero when the marker motion starts and
// at each step of the coefficient index (zeroed before that call's increment).
    /* 08 */ s32 mRememberedMarkerFrames;
    /* 0c */ s32 mRememberedMarkerOffsetY;
    /* 10 */ u8 pad_10[0x74 - 0x10];
    /* 74 */ u8 mRememberedMarkerCoefficientIndex;
};

extern const s32 gRememberedMarkerLinearCoefficients[3];
extern const u16 gSubBg1CycleTiles[4];
extern const u8 gSubBg1PaletteOffsets[28];
extern const u32 gSubScreenPanelBg3FileIds[5];
extern void *gSlotCharacterMarkerEntries[];
extern void *gBoxContentEntries[12];
extern u32 gBoxContentEntryIndices[12];
extern void *gBoxFrameEntries[];
extern u32 gBoxFrameEntryIndices[];
extern s32 gProgressMarkerValues[];
extern u8 gIsChorotankIntroActive;
extern PlaneVector gBoxScales[2];
extern u8 gWinsBySlot[2];

void UploadSubObjPalettes(void *panel);

s32 ComputeSavedProgressX(void);

extern u32 gTenPaletteSize;
extern u32 gSubObjGraphicsSize;
extern u32 gMenuOptionGraphicsSize;
extern u32 gMenuOptionPaletteSize;
extern u32 *gSubObjGraphicsData;
extern u32 *gMenuOptionPaletteData;
extern u32 *gSubObjPaletteData;
extern u32 gSubObjPaletteSize;
extern u32 *gTenPaletteData;
extern u32 *gMenuOptionGraphicsData;
extern s32 gSubScreenStateBySlot[];
