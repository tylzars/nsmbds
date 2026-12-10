#pragma once

#include "types.h"
#include "main/code_020030d8.h"

class Vector;

class PointLine;

class LineAttachment;

class ReactiveObject;

class WorldObject;

struct Unk0201c1e4B;

typedef s32 (LineAttachment::*LineAttachmentSnapFn)(PointLine *, s32, s32, s32);
typedef s32 (LineAttachment::*Unk0201d49cFn)(PointLine *, s32, u32, s32, s32);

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
    void SetLine(PointLine *line);
    PointLine *GetLineOrFoundLine();
    BOOL TryFindLine(BOOL topResult, BOOL lineFlags, BOOL extendEnds);
    BOOL TryKeepFoundLine(BOOL topResult, BOOL lineFlags, BOOL extendEnds);
    void ClearFoundLine();
    BOOL TryAttachToFoundLine();
    void RefreshAngle(s16 angle, u32 lineBits);
    u16 GetLineBits(u16 mask);
    BOOL IsWithinDistanceOfLineEnd(s32 maxDistance, s32 fromStart);
    BOOL TrySnapToFlatLineWithBounds(Unk0201c1e4B *line, s32 topResult, s32 c, s32 wrapOffset);
    BOOL TrySnapToCircleLowerHalf(Unk0201c1e4B *line, s32 b, s32 c, s32 d);
    BOOL TrySnapToCircleUpperHalf(Unk0201c1e4B *line, s32 b, s32 c, s32 d);
    BOOL TrySnapToThreePartLine(Unk0201c1e4B *line, s32 topResult, s32 lineFlags, s32 d);
    BOOL TrySnapToLineByKind(PointLine *line, BOOL topResult, BOOL lineFlags, BOOL extendEnds);
    BOOL TrySnapToLineByKindWithWrap(PointLine *line, BOOL topResult, BOOL lineFlags, BOOL extendEnds);
    BOOL TrySnapToSlopedLine(PointLine *line, BOOL topResult, u32 lineFlags, BOOL wrapOffset, BOOL extendEnds);
    BOOL TrySnapToRotatedLine(PointLine *line, BOOL topResult, u32 lineFlags, BOOL wrapOffset, BOOL extendEnds);

    /* 04 */ ReactiveObject *mOwner;
    /* 08 */ Vector *mPosition;
    /* 0c */ LineAttachment *mNextObject;
    /* 10 */ PointLine *mLine;
    /* 14 */ PointLine *mFoundLine;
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
extern PointLine *gLineAttachmentPointLine;
extern s32 data_0208ae98;
extern LineAttachmentSnapFn gHandler;
extern LineAttachmentSnapFn gHandlers[];

extern "C" {}
