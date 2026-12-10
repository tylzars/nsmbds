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
    /* 08 */ void *mY;
    /* 0c */ void *mZ;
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
extern WorldObject *gSceneDriver;

typedef struct PathEntry {
    /* 00 */ s32 mLength;
    /* 04 */ s32 mStartOffset;
} PathEntry;
extern s32 gSlotProgress[2];

struct OamSourceEntry;

typedef struct Quaternion {
    void Blend(Quaternion *b, s32 c, Quaternion *d);
    void Multiply(Quaternion *b, Quaternion *c);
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

class UnkStruct_020163c0 : public TextBuffer {
public:
    UnkStruct_020163c0();
    virtual ~UnkStruct_020163c0();
    virtual u32 GetTextBufferSize();
    virtual u8 *GetTextBuffer();
};

class UnkStruct_02016534 : public TextBuffer {
public:
    UnkStruct_02016534();
    virtual ~UnkStruct_02016534();
    virtual u32 GetTextBufferSize();
    virtual u8 *GetTextBuffer();
};

class UnkStruct_020165ac : public TextBuffer {
public:
    UnkStruct_020165ac();
    virtual ~UnkStruct_020165ac();
    virtual u32 GetTextBufferSize();
    virtual u8 *GetTextBuffer();
};

extern s16 gRenderedTextIndex;

extern u16 gRequestedObjectId;

extern s32 data_02085338;

extern s32 data_02085340;

extern u8 data_ov000_020ca878;

extern u8 data_ov000_020ca87c;

extern u8 data_ov000_020ca888;

struct LoadedFile;

extern s32 data_ov000_020cacf8;

extern s32 data_ov000_020cad14;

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

extern u8 data_ov130_0213ace4;

extern volatile s32 gShownWindowEdgeTableIndex;

extern volatile s32 gBuiltWindowEdgeTableIndex;

typedef struct Unk020859a4 Unk020859a4;

typedef struct Unk02087710 Unk02087710;
extern Unk02087710 *gSavedObjVramLoadOffset;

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
