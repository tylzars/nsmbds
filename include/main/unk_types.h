#pragma once

#include "types.h"
#include "main/code_02016268.h"
#include "ov011/data_ov011.h"
#include "ov127/data_ov127.h"

class BrightnessFade;

class Process;

typedef struct Unk0208b748 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mX;
    /* 08 */ s32 mY;
    /* 0c */ s32 mZ;
} Unk0208b748;
extern Unk0208b748 gZeroVector;

typedef struct Unk0208b77c {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s16 mAngleX;
    /* 06 */ s16 mAngleY;
    /* 08 */ s16 mAngleZ;
} Unk0208b77c;
extern Unk0208b77c gZeroRotation;

class WorldObject;
class ReactiveObject;
extern ReactiveObject *gSceneDriver;

typedef struct PathEntry {
    /* 00 */ s32 mLength;
    /* 04 */ s32 mStartOffset;
} PathEntry;
extern s32 gSlotProgress[2];

struct OamSourceEntry;

typedef struct Quaternion {
    void Blend(Quaternion *other, s32 blendWeight, Quaternion *result);
    void Multiply(Quaternion *other, Quaternion *result);
    void Normalize();
    /* 00 */ s32 mX;
    /* 04 */ s32 mY;
    /* 08 */ s32 mZ;
    /* 0c */ s32 mW;
} Quaternion;
extern Quaternion gInitialQuaternion;

typedef struct PlainEntryCell {
    /* 00 */ u16 mObjectId;
    /* 02 */ u8 mObjectArgumentLowByte;
    /* 03 */ u8 mTableIndex;
    /* 04 */ s32 mKind;
    /* 08 */ s32 mValueCap;
    /* 0c */ s32 mIsTableAddSkipped;
    /* 10 */ u32 mDefaultValues[5];
    /* 24 */ s32 mInitialRoundIndex;
    /* 28 */ s16 mFirstTextIndex;
    /* 2a */ s16 mSecondTextIndex;
} PlainEntryCell;
extern PlainEntryCell gPickedPlainEntryCell;
// Values of PlainEntryCell.mKind: the row layout of the picked value (5 also keeps the lowest value as best). No cell
// has 0 or 4.
#define PLAIN_ENTRY_KIND_PREFIXED_ROWS 1
#define PLAIN_ENTRY_KIND_SINGLE_ROW 2
#define PLAIN_ENTRY_KIND_CAPPED_ROWS 3
#define PLAIN_ENTRY_KIND_SIXTIETHS_ROWS 5

class ReservedFourBytes {
public:
    ReservedFourBytes();
    virtual ~ReservedFourBytes();

    /* 04 */ u32 mReservedByteIndex;
};

class UnkStruct_02014100 {
public:
    UnkStruct_02014100();
    virtual ~UnkStruct_02014100();
};

class UnkStruct_02016348 : public TextBuffer {
public:
    UnkStruct_02016348();
    virtual ~UnkStruct_02016348();
    virtual u32 GetTextBufferSize();
    virtual u8 *GetTextBuffer();
};

extern s16 gRenderedTextIndex;

extern u16 gRequestedObjectId;

extern s32 gAllocTextureVramKeyFunc;

extern s32 gAllocPaletteVramKeyFunc;

extern u8 gUnreadSetupFlagCopy;

extern u8 gUnreadClearedWithCourseEndFlags;

extern u8 gUnreadClearedWithGateFlags;

struct LoadedFile;

extern s32 gFocusCenterY;

extern s32 gFocusCenterX;

extern u8 gCycleFrameIndex;

extern u8 gHoldFrameIndex;

extern u8 gQuarterFrameIndex;

extern u8 gProgressMarkerPresent;

extern s32 gProgressMarkerValue;

extern s16 gSlideSpeedPerCall;

extern s32 gIsPressEnabled;

extern s32 gShownPlayerMask;

extern s32 gWasKindOneOrTwoPressed;

extern s32 gIsScorePopupEnabled;

extern s32 gActiveFloaterCount;

extern s16 gSecondTextIndex;

extern s16 gPickedTableIndex;

extern s16 gFirstTextIndex;

extern u8 gIsSubBgCaptureSetUp;

extern u8 gIsWindowFadePending;

extern volatile s32 gShownWindowEdgeTableIndex;

extern volatile s32 gBuiltWindowEdgeTableIndex;

typedef struct Unk020859a4 Unk020859a4;

extern u32 gSavedObjVramLoadOffset;

extern s32 gSubBgScrollHorizontal;

typedef struct TitleSequence TitleSequence;
extern TitleSequence *gIrqTitleSequence;

extern s32 gProgressMarkerCount;

extern s32 gScreenGap;

extern s32 gScore;

extern s32 gFloaterCount;

class Camera;
extern Camera *gSceneFirstCamera;
extern Camera *gSceneCurrentCamera;

extern s32 gPickedPlainEntryKind;

extern s32 gSelectedLevel;
