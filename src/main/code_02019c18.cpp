#include "main/code_02019c88.h"
#include "main/code_020a0edc.h"
#include "main/code_02018fb8.h"
#include "main/code_02025a44.h"
#include "main/code_0201b518.h"
#include "main/code_0200aed8.h"
#include "main/code_02006b64.h"

inline StraightLine::~StraightLine() {}

static inline Unk0201a544Fn func_0201a630_inline() {
    return &LineRider::AdvanceAlongSegmentedLine;
}

s32 data_0208ae58;
u8 data_0208ae54[2];
Line *gLineHead;

void LineRider::ClearLine() {
    mLine = NULL;
}

void LineRider::SetObjectAndLayer(WorldObject *object, u8 layer) {
    mObject = object;
    mLayer = layer;
}

BOOL LineRider::TryAttachToListedLine() {
    Line *line;

    if (mLine == NULL) {
        for (line = gLineTail; line != NULL; line = line->mPrev) {
            if (mLastLine != line && TryAttachToLine((UnkStruct_02019c88 *) line) != 0) {
                mLastLine = line;
                mLine = mLastLine;
                mLastLineTimer = 30;
                line->mRiderMoveSpeed = mObject->mMoveSpeed;
                return TRUE;
            }
        }
    }
    return FALSE;
}

void LineRider::AdvanceLastLineTimer() {
    if (mLastLineTimer != 0) {
        mLastLineTimer--;
    }
    if (mLastLineTimer == 0) {
        mLastLine = NULL;
    }
}

BOOL LineRider::TryAttachToLine(UnkStruct_02019c88 *line) {
    static Unk0201a834Fn attachFuncs[2] = {&LineRider::TryAttachToStraightLine, &LineRider::TryAttachToSegmentedLine};

    return (this->*attachFuncs[line->mIsSegmented])(line);
}

BOOL LineRider::TryAttachToStraightLine(UnkStruct_02019c88 *line) {
    s32 sine;
    s32 centerOffsetVertical;
    u16 angle;
    s32 sampleVertical;
    s32 maxDistance;
    s32 needsInsert;
    s32 sampleDistance;
    s32 sampleLimit;
    s32 centerOffsetHorizontal;
    s32 objectHorizontal;
    s32 minDistance;
    LineRider *listHead;
    s32 cosine;
    LineRider *node;
    s32 verticalGap;
    s32 horizontalGap;
    s32 objectBottom;
    s32 objectTop;

    needsInsert = 1;
    if (mLayer == line->mLayer) {
        angle = line->GetAngle();
        sine = data_02080304[(angle >> 4) * 2];
        cosine = data_02080304[(angle >> 4) * 2 + 1];
        objectBottom = mObject->mPos.y;
        centerOffsetVertical = mObject->mCenterOffset.y;
        centerOffsetHorizontal = mObject->mCenterOffset.x;
        objectTop = objectBottom + centerOffsetVertical * 2;
        objectHorizontal = mObject->mPos.x;
        sampleLimit = line->mLength - 0x4000;
        for (sampleDistance = 0x4000; sampleDistance <= sampleLimit; sampleDistance += 0x8000) {
            s32 uTimesC = (s32) (((s64) sampleDistance * cosine + 0x800) >> 12);
            sampleVertical = uTimesC + line->mPoints[1].mY;
            s32 uTimesS = (s32) (((s64) sampleDistance * sine + 0x800) >> 12);
            horizontalGap = objectHorizontal - (line->mPoints[1].mX - uTimesS);
            if (horizontalGap > 0x4000 || horizontalGap < -0x4000) {
                continue;
            }
            verticalGap = objectTop - sampleVertical;
            if (verticalGap > 0x4000 || verticalGap < -0x4000) {
                verticalGap = objectBottom - sampleVertical;
                if (verticalGap > 0x4000 || verticalGap < -0x4000) {
                    continue;
                }
            }
            {
                UnkStruct_020030d8 l;

                l.mX = centerOffsetHorizontal + mObject->mPos.x - line->mPoints[1].mX;
                l.mY = centerOffsetVertical + mObject->mPos.y - line->mPoints[1].mY;
                l = func_0200b2ac(l.mX, l.mY, -angle);
                mLineDistance = l.mY - centerOffsetVertical;
                maxDistance = line->mLength - centerOffsetVertical * 2;
                minDistance = (line->mEndBits & LINE_END_BIT_NO_CENTER_OFFSET) ? 0 : -centerOffsetVertical;
                if (mLineDistance <= maxDistance && mLineDistance >= minDistance) {
                    listHead = line->mFirstRider;
                    for (node = listHead; node != NULL; node = node->mNext) {
                        if (node == this) {
                            needsInsert = 0;
                            break;
                        }
                    }
                    if (needsInsert != 0) {
                        mNext = listHead;
                        line->mFirstRider = this;
                    }
                    if (horizontalGap < 0) {
                        line->mUnk_24 |= 1;
                    } else {
                        line->mUnk_24 |= 2;
                    }
                    return 1;
                }
            }
        }
    }
    return 0;
}

BOOL LineRider::TryAttachToSegmentedLine(UnkStruct_02019c88 *line) {
    s32 needsInsert;
    s32 sine;
    s32 verticalGap;
    s32 segmentLength;
    s32 sampleHorizontal;
    s32 horizontalGap;
    LineRider *listHead;
    s32 cosine;
    s32 sampleLimit;
    u16 angle;
    LineRider *node;
    s32 centerOffsetHorizontal;
    s32 objectHorizontal;
    s32 segmentSample;
    s32 centerOffsetVertical;
    s32 objectBottom;
    s32 passedLength;
    s32 sampleVertical;
    s32 segmentIndex;
    s32 objectTop;
    s32 totalSample;

    needsInsert = 1;
    if (mLayer == line->mLayer) {
        segmentSample = 0x4000;
        objectBottom = mObject->mPos.y;
        passedLength = 0;
        sampleLimit = line->mLength - 0x4000;
        centerOffsetVertical = mObject->mCenterOffset.y;
        objectTop = objectBottom + centerOffsetVertical * 2;
        centerOffsetHorizontal = mObject->mCenterOffset.x;
        objectHorizontal = mObject->mPos.x;
        for (totalSample = 0x4000, segmentIndex = 0; totalSample <= sampleLimit;
             totalSample += 0x8000, segmentSample += 0x8000) {
            angle = line->mAngles[segmentIndex];
            sine = data_02080304[(angle >> 4) * 2];
            cosine = data_02080304[(angle >> 4) * 2 + 1];
            segmentLength = line->mLengths[segmentIndex];
            if (segmentSample >= segmentLength) {
                segmentIndex++;
                segmentSample -= segmentLength;
                passedLength += segmentLength;
                angle += line->mAngles[segmentIndex];
                sine = data_02080304[(angle >> 4) * 2];
                cosine = data_02080304[(angle >> 4) * 2 + 1];
            }
            s32 tTimesC = (s32) (((s64) segmentSample * cosine + 0x800) >> 12);
            s32 tTimesS = (s32) (((s64) segmentSample * sine + 0x800) >> 12);
            sampleVertical = line->mPoints[segmentIndex].mY - tTimesC;
            sampleHorizontal = tTimesS + line->mPoints[segmentIndex].mX;
            horizontalGap = objectHorizontal - sampleHorizontal;
            if (horizontalGap > 0x4000 || horizontalGap < -0x4000) {
                continue;
            }
            verticalGap = objectTop - sampleVertical;
            if (verticalGap > 0x4000 || verticalGap < -0x4000) {
                verticalGap = objectBottom - sampleVertical;
                if (verticalGap > 0x4000 || verticalGap < -0x4000) {
                    continue;
                }
            }
            {
                UnkStruct_020030d8 l;

                l.mX = centerOffsetHorizontal + (line->mPoints[segmentIndex].mX - mObject->mPos.x);
                l.mY = centerOffsetVertical + (line->mPoints[segmentIndex].mY - mObject->mPos.y);
                l = func_0200b2ac(l.mX, l.mY, -angle);
                mLineDistance = passedLength + (l.mY - centerOffsetVertical);
                mSegmentDistance = l.mY - centerOffsetVertical;
                verticalGap = line->mLength;
                if (!(line->mEndBits & LINE_END_BIT_NO_CENTER_OFFSET)) {
                    verticalGap += centerOffsetVertical;
                }
                if (mLineDistance >= centerOffsetVertical * 2 && mLineDistance <= verticalGap) {
                    listHead = line->mFirstRider;
                    for (node = listHead; node != NULL; node = node->mNext) {
                        if (node == this) {
                            needsInsert = 0;
                            break;
                        }
                    }
                    if (needsInsert != 0) {
                        mNext = listHead;
                        line->mFirstRider = this;
                    }
                    if (horizontalGap < 0) {
                        line->mUnk_24 |= 1;
                    } else {
                        line->mUnk_24 |= 2;
                    }
                    mSegmentIndex = segmentIndex;
                    return 1;
                }
            }
        }
    }
    return 0;
}

Line *gLineTail;

u32 LineRider::AdvanceAlongLine(s32 distance) {
    if (mLine == NULL) {
        return 2;
    }
    static Unk0201a544Fn advanceFuncs[2] = {&LineRider::AdvanceAlongStraightLine, func_0201a630_inline()};
    mLastLineTimer = 30;
    return (this->*advanceFuncs[mLine->mIsSegmented])(distance);
}

u32 LineRider::AdvanceAlongStraightLine(s32 distance) {
    StraightLine *line;
    s32 centerOffsetVertical;
    u32 result;
    u32 endFlag;
    s32 upperLimit;
    line = (StraightLine *) mLine;
    mLineDistance += distance;
    result = 0;
    centerOffsetVertical = mObject->mCenterOffset.y;
    upperLimit = line->mLength - (centerOffsetVertical << 1);
    endFlag = line->mEndBits & LINE_END_BIT_NO_CENTER_OFFSET;
    if (endFlag != 0) {
        centerOffsetVertical = 0;
    } else {
        centerOffsetVertical = -centerOffsetVertical;
    }
    if (mLineDistance >= upperLimit) {
        mLineDistance = upperLimit;
        if (line->mEndBits & 1) {
            result = 4;
        } else {
            result = 1;
        }
    } else if (mLineDistance <= centerOffsetVertical) {
        if (endFlag != 0) {
            mLineDistance = centerOffsetVertical;
            result = 8;
        } else {
            line->CarryRider(this);
            RemoveFromLine();
            result = 2;
        }
    }
    return result;
}

u32 LineRider::AdvanceAlongSegmentedLine(s32 distance) {
    UnkStruct_02019c88 *line;
    s32 centerOffsetVertical;
    s32 minDistance;
    s32 maxDistance;
    s32 remaining;
    u32 endFlag;
    u32 result;
    u8 segmentIndex;

    line = (UnkStruct_02019c88 *) mLine;
    mLineDistance -= distance;
    centerOffsetVertical = mObject->mCenterOffset.y;
    maxDistance = line->mLength;
    endFlag = line->mEndBits & LINE_END_BIT_NO_CENTER_OFFSET;
    minDistance = centerOffsetVertical * 2;
    if (endFlag == 0) {
        maxDistance += centerOffsetVertical;
    }
    result = 0;
    if (mLineDistance <= minDistance) {
        mLineDistance = minDistance;
        if (line->mEndBits & 1) {
            result = 4;
        } else {
            result = 1;
        }
    } else if (mLineDistance >= maxDistance) {
        if (endFlag != 0) {
            mLineDistance = maxDistance;
            result = 8;
        } else {
            RemoveFromLine();
            result = 2;
        }
    }
    remaining = mLineDistance;
    segmentIndex = 0;
    do {
        s32 segmentLength = line->mLengths[segmentIndex];
        if (remaining <= segmentLength) {
            break;
        }
        segmentIndex++;
        remaining -= segmentLength;
    } while (segmentIndex < 2);
    mSegmentIndex = segmentIndex;
    mSegmentDistance = remaining;
    return result;
}

void LineRider::RemoveFromLine() {
    Line *line = mLine;
    LineRider *node;
    LineRider *previousNode;

    if (line == NULL) {
        return;
    }
    node = line->mFirstRider;
    if (node == this) {
        line->mFirstRider = mNext;
        mLine = NULL;
        return;
    }
    if (node == NULL) {
        return;
    }
    do {
        previousNode = node;
        node = node->mNext;
        if (node == this) {
            previousNode->mNext = mNext;
            mLine = NULL;
            return;
        }
    } while (node != NULL);
}

s32 LineRider::GetLineAngle() {
    Line *line = mLine;
    u32 segmentIndex;

    if (line != NULL) {
        switch (line->mIsSegmented) {
            case 0:
                return line->GetAngle();
            case 1:
                segmentIndex = mSegmentIndex;
                if (((UnkStruct_02019c88 *) line)->mLengths[segmentIndex] == 0) {
                    do {
                        if (segmentIndex == 0) {
                            break;
                        }
                        segmentIndex--;
                    } while (((UnkStruct_02019c88 *) line)->mLengths[segmentIndex] == 0);
                }
                return ((UnkStruct_02019c88 *) line)->GetAngleAtIndex(segmentIndex);
        }
    }
    return 0;
}

Line::Line() {
    ClearLinks();
}

Line::~Line() {
    RemoveFromList();
}

void Line::ClearLinks() {
    mPrev = NULL;
    mNext = NULL;
    mFirstRider = NULL;
    mInList = 0;
    mUnk_24 = 0;
}

void Line::AddToList() {
    if (mInList != 0) {
        return;
    }
    mPrev = gLineTail;
    gLineTail = this;
    if (mPrev == NULL) {
        mNext = gLineHead;
        gLineHead = this;
    } else {
        mNext = mPrev->mNext;
        mPrev->mNext = this;
    }
    mInList = 1;
}

void Line::RemoveFromList() {
    if (mInList == 0) {
        return;
    }
    if (mPrev != NULL) {
        mPrev->mNext = mNext;
    } else {
        gLineHead = mNext;
    }
    if (mNext != NULL) {
        mNext->mPrev = mPrev;
    } else {
        gLineTail = mPrev;
    }
    ClearLinks();
}

void StraightLine::SetupLine(WorldObject *owner, s32 offsetHorizontal, s32 offsetVertical, s32 endDistance,
                             s32 startDistance, s16 angle, u8 layer, Vector *scale, u8 i, u8 j) {
    mIsSegmented = 0;
    if (scale == NULL) {
        mOffset.mX = offsetHorizontal;
        mOffset.mY = offsetVertical;
        mEndDistance = endDistance;
        mStartDistance = startDistance;
    } else {
        mOffset.mX = (s32) (((s64) offsetHorizontal * scale->x + 0x800) >> 12);
        mOffset.mY = (s32) (((s64) offsetVertical * scale->y + 0x800) >> 12);
        mEndDistance = (s32) (((s64) endDistance * scale->y + 0x800) >> 12);
        mStartDistance = (s32) (((s64) startDistance * scale->y + 0x800) >> 12);
    }
    mOwner = owner;
    mLength = mEndDistance - mStartDistance;
    mAngle = angle;
    mLayer = layer;
    mEndBits = i;
    mUnk_25 = j;
    UpdateLine();
}

void StraightLine::UpdateLine() {
    Vector *position;
    u32 tableIndex = ((u16) mAngle >> 4) * 2;
    s32 sine = data_02080304[tableIndex];
    s32 cosine;
    position = &mOwner->mPos;
    mUnk_28.mX = mOffset.mX + position->x - (s32) ((s64) mEndDistance * sine + 0x800 >> 12);
    cosine = data_02080304[tableIndex + 1];
    mUnk_28.mY = mOffset.mY + position->y + (s32) ((s64) mEndDistance * cosine + 0x800 >> 12);
    mStartPos.mX = mOffset.mX + position->x - (s32) ((s64) mStartDistance * sine + 0x800 >> 12);
    mStartPos.mY = mOffset.mY + position->y + (s32) ((s64) mStartDistance * cosine + 0x800 >> 12);
    CarryRiders();
    mUnk_24 = 0;
}

void StraightLine::CarryRiders() {
    u32 a = (u16) mAngle >> 4;
    s32 sine = data_02080304[a * 2];
    s32 cosine = data_02080304[a * 2 + 1];
    LineRider *rider = mFirstRider;
    Vector *position;
    u32 mask;
    s32 x;
    s32 d;
    if (rider == NULL) {
        return;
    }
    do {
        s32 b = rider->mLineDistance;
        position = &rider->mObject->mPos;
        mask = data_02085aa4;
        x = (s32) ((s64) b * sine + 0x800 >> 12);
        d = mStartPos.mX - x;
        position->x = (position->x & ~mask) + (d & mask);
        position->y = mStartPos.mY + (s32) ((s64) b * cosine + 0x800 >> 12);
        rider = rider->mNext;
    } while (rider != NULL);
}

void StraightLine::CarryRider(LineRider *rider) {
    WorldObject *riderObject = rider->mObject;
    u32 i = (u16) mAngle >> 4;
    s32 distance = rider->mLineDistance;
    s32 y;
    u32 mask;
    Vector *position;
    u32 c;
    y = -((s32) ((s64) distance * data_02080304[i * 2] + 0x800 >> 12));
    mask = data_02085aa4;
    position = &riderObject->mPos;
    c = mStartPos.mX + y;
    position->x = (position->x & ~mask) + (c & mask);
    position->x = mStartPos.mX + y;
    position->y = mStartPos.mY + (s32) ((s64) distance * data_02080304[i * 2 + 1] + 0x800 >> 12);
}

void StraightLine::func_0201a020(s16 a) {
    mUnk_1c = a - mAngle;
    mAngle = a;
}

void UnkStruct_02019c88::SetupLine(WorldObject *owner, s32 b, s32 c, s32 d, s16 e, s16 f, s16 g, u8 layer,
                                   UnkStruct_020030d8 *i, u8 j, u8 k) {
    mIsSegmented = 1;
    WriteLengths(b, c, d, i);
    SetAngles(e, f, g);
    mOwner = owner;
    mLayer = layer;
    mEndBits = j;
    mUnk_25 = k;
    UpdateLine();
}

void UnkStruct_02019c88::WriteLengths(s32 a, s32 b, s32 c, UnkStruct_020030d8 *d) {
    s32 i;

    if (d == NULL) {
        mLengths[0] = a;
        mLengths[1] = b;
        mLengths[2] = c;
    } else {
        mLengths[0] = (s32) (((s64) a * d->mY + 0x800) >> 12);
        mLengths[1] = (s32) (((s64) b * d->mY + 0x800) >> 12);
        mLengths[2] = (s32) (((s64) c * d->mY + 0x800) >> 12);
    }
    mLength = 0;
    for (i = 0; i < 3; i++) {
        mLength += mLengths[i];
    }
}

void UnkStruct_02019c88::SetAngles(s16 a, s16 b, s16 c) {
    mAngles[0] = a;
    mAngles[1] = b;
    mAngles[2] = c;
}

s16 UnkStruct_02019c88::GetAngleAtIndex(u32 a) {
    return mAngles[a];
}

void UnkStruct_02019c88::UpdateLine() {
    Vector *position = &mOwner->mPos;
    s32 segmentIndex;

    mPoints[0].mX = position->x;
    mPoints[0].mY = position->y;
    for (segmentIndex = 0; segmentIndex < 3; segmentIndex++) {
        u32 a = (u16) mAngles[segmentIndex] >> 4;
        s32 s = data_02080304[a * 2];
        s32 c = data_02080304[a * 2 + 1];
        mPoints[segmentIndex + 1].mX =
            mPoints[segmentIndex].mX + (s32) (((s64) s * mLengths[segmentIndex] + 0x800) >> 12);
        mPoints[segmentIndex + 1].mY =
            mPoints[segmentIndex].mY - (s32) (((s64) c * mLengths[segmentIndex] + 0x800) >> 12);
    }
    CarryRiders();
    mUnk_24 = 0;
}

void UnkStruct_02019c88::CarryRiders() {
    s32 b;
    u32 a;
    Vector *position;
    u8 segmentIndex;
    LineRider *rider = mFirstRider;
    if (rider == NULL) {
        return;
    }
    do {
        s32 d;
        segmentIndex = rider->mSegmentIndex;
        b = rider->mSegmentDistance;
        if (mLengths[segmentIndex] == 0) {
            do {
                if (segmentIndex == 0) {
                    break;
                }
                segmentIndex = segmentIndex - 1;
                b = rider->mLineDistance;
            } while (mLengths[segmentIndex] == 0);
        }
        a = (u16) GetAngleAtIndex(segmentIndex) >> 4;
        position = &rider->mObject->mPos;
        d = (s32) ((s64) b * data_02080304[a * 2] + 0x800 >> 12);
        position->x = mPoints[segmentIndex].mX + d;
        position->y = mPoints[segmentIndex].mY - (s32) ((s64) b * data_02080304[a * 2 + 1] + 0x800 >> 12);
        rider = rider->mNext;
    } while (rider != NULL);
}

s32 Line::GetAngle() {
    return 0;
}

s32 StraightLine::GetAngle() {
    return mAngle;
}

s32 UnkStruct_02019c88::GetAngle() {
    return mAngles[0];
}
