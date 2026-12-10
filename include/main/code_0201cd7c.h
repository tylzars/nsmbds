#pragma once

#include "types.h"
#include "main/code_020030d8.h"

class Vector;

class LineAttachment;

class ReactiveObject;

class WorldObject;

struct Unk0201c1e4B;

struct Unk0201cd7c {
    /* 00 */ u8 pad_00[4];
    /* 04 */ WorldObject *mUnk_04;
    /* 08 */ Unk0201cd7c *mUnk_08;
    /* 0c */ u8 pad_0c[4];
    /* 10 */ LineAttachment *mUnk_10;
    /* 14 */ u8 pad_14[4];
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u8 pad_20[4];
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ u8 pad_2c[4];
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ u8 pad_38[8];
    /* 40 */ s32 mUnk_40;
    /* 44 */ s32 mUnk_44;
    /* 48 */ s32 mUnk_48;
    /* 4c */ s16 mUnk_4c;
    /* 4e */ u16 mUnk_4e;
    /* 50 */ u8 mUnk_50;
    /* 51 */ u8 pad_51;
    /* 52 */ u8 mUnk_52;
    /* 53 */ u8 mUnk_53;
    /* 54 */ u8 mUnk_54;
    /* 55 */ u8 mUnk_55;
};

typedef s32 (LineAttachment::*LineAttachmentSnapFn)(Unk0201cd7c *, s32, s32, s32);
typedef s32 (LineAttachment::*Unk0201d49cFn)(Unk0201cd7c *, s32, u32, s32, s32);

#define LINE_ATTACHMENT_FLAG_NOT_CARRIED 4
#define LINE_ATTACHMENT_FLAG_NO_THREE_PART_LINE 2
#define LINE_ATTACHMENT_FLAG_X_NOT_CARRIED 8
#define LINE_ATTACHMENT_LAYER_ANY 0xff

class LineAttachment {
public:
    LineAttachment();
    virtual ~LineAttachment();
    void InitOwner(WorldObject *owner, u8 layer);
    void SetupPosition(Vector *position, u8 layer);
    void SetLine(Unk0201cd7c *line);
    Unk0201cd7c *GetLineOrFoundLine();
    BOOL TryFindLine(s32 topResult, s32 lineFlags, s32 extendEnds);
    BOOL TryKeepFoundLine(s32 topResult, s32 lineFlags, s32 extendEnds);
    void ClearFoundLine();
    BOOL TryAttachToFoundLine();
    void RefreshAngle(s16 angle, u32 lineBits);
    u16 GetLineBits(u16 mask);
    BOOL IsWithinDistanceOfLineEnd(s32 maxDistance, s32 fromStart);
    BOOL TrySnapToFlatLineWithBounds(Unk0201c1e4B *line, s32 topResult, s32 c, s32 wrapOffset);
    BOOL TrySnapToCircleLowerHalf(Unk0201c1e4B *line, s32 b, s32 c, s32 d);
    BOOL TrySnapToCircleUpperHalf(Unk0201c1e4B *line, s32 b, s32 c, s32 d);
    BOOL TrySnapToThreePartLine(Unk0201c1e4B *line, s32 topResult, s32 lineFlags, s32 d);
    BOOL TrySnapToLineByKind(Unk0201cd7c *line, s32 topResult, s32 lineFlags, s32 extendEnds);
    BOOL TrySnapToLineByKindWithWrap(Unk0201cd7c *line, s32 topResult, s32 lineFlags, s32 extendEnds);
    BOOL TrySnapToSlopedLine(Unk0201cd7c *line, s32 topResult, u32 lineFlags, s32 wrapOffset, s32 extendEnds);
    BOOL TrySnapToRotatedLine(Unk0201cd7c *line, s32 topResult, u32 lineFlags, s32 wrapOffset, s32 extendEnds);

    /* 04 */ ReactiveObject *mOwner;
    /* 08 */ Vector *mPosition;
    /* 0c */ LineAttachment *mNextObject;
    /* 10 */ Unk0201cd7c *mLine;
    /* 14 */ Unk0201cd7c *mFoundLine;
    /* 18 */ void *mTileContact;
    /* 1c */ PlaneVector mCenterOffset;
    /* 28 */ s32 mLineDistance;
    /* 2c */ s16 mAngle;
    /* 2e */ u8 pad_2e[2];
    /* 30 */ u8 mLayer;
    /* 31 */ u8 mLineKind;
    /* 32 */ u8 mAttachFlags;
    /* 33 */ u8 mPositionOnly;
};

typedef BOOL (LineAttachment::*Unk0201c1e4Fn)(Unk0201c1e4B *, s32, s32, s32);

struct Unk0208aebc {
    Unk0201d49cFn mSnapHandlers[4][2];
    Unk0201c1e4Fn mUnk_40[8];
};

extern Unk0208aebc gLineSnapHandlers;

void SetHandler(s32 handlerIndex);

extern const s16 data_02080304[];
extern Unk0201cd7c *data_0208ae8c;
extern s32 data_0208ae98;
extern LineAttachmentSnapFn gHandler;
extern LineAttachmentSnapFn gHandlers[];

extern "C" {}
