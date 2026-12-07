#include "main/code_02019c88.h"
#include "main/code_020a0edc.h"
#include "main/code_02018fb8.h"
#include "main/code_02025a44.h"
#include "main/code_0201b518.h"
#include "main/code_0200aed8.h"

inline UnkStruct_02019c18::~UnkStruct_02019c18() {}

static inline Unk0201a544Fn func_0201a630_inline() {
    return &LineRider::AdvanceAlongSegmentedLine;
}

s32 data_0208ae58;
u8 data_0208ae54[2];
UnkStruct_0201a524 *data_0208ae60;

void LineRider::ClearLine() {
    mLine = NULL;
}

void LineRider::SetObjectAndLayer(UnkStruct_020a0edc *object, u8 layer) {
    mObject = object;
    mLayer = layer;
}

BOOL LineRider::TryAttachToListedLine() {
    UnkStruct_0201a524 *line;

    if (mLine == NULL) {
        for (line = data_0208ae64; line != NULL; line = line->mPrev) {
            if (mLastLine != line && TryAttachToLine((UnkStruct_02019c88 *) line) != 0) {
                mLastLine = line;
                mLine = mLastLine;
                mLastLineTimer = 30;
                line->mUnk_18 = mObject->mMoveSpeed;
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

    return (this->*attachFuncs[line->mUnk_20])(line);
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
    if (mLayer == line->mUnk_22) {
        angle = line->GetAngle();
        sine = data_02080304[(angle >> 4) * 2];
        cosine = data_02080304[(angle >> 4) * 2 + 1];
        objectBottom = mObject->mPos.y;
        centerOffsetVertical = mObject->mCenterOffset.y;
        centerOffsetHorizontal = mObject->mCenterOffset.x;
        objectTop = objectBottom + centerOffsetVertical * 2;
        objectHorizontal = mObject->mPos.x;
        sampleLimit = line->mUnk_14 - 0x4000;
        for (sampleDistance = 0x4000; sampleDistance <= sampleLimit; sampleDistance += 0x8000) {
            s32 uTimesC = (s32) (((s64) sampleDistance * cosine + 0x800) >> 12);
            sampleVertical = uTimesC + line->mUnk_28[1].mY;
            s32 uTimesS = (s32) (((s64) sampleDistance * sine + 0x800) >> 12);
            horizontalGap = objectHorizontal - (line->mUnk_28[1].mX - uTimesS);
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

                l.mX = centerOffsetHorizontal + mObject->mPos.x - line->mUnk_28[1].mX;
                l.mY = centerOffsetVertical + mObject->mPos.y - line->mUnk_28[1].mY;
                l = func_0200b2ac(l.mX, l.mY, -angle);
                mLineDistance = l.mY - centerOffsetVertical;
                maxDistance = line->mUnk_14 - centerOffsetVertical * 2;
                minDistance = (line->mUnk_23 & 2) ? 0 : -centerOffsetVertical;
                if (mLineDistance <= maxDistance && mLineDistance >= minDistance) {
                    listHead = line->mUnk_10;
                    for (node = listHead; node != NULL; node = node->mNext) {
                        if (node == this) {
                            needsInsert = 0;
                            break;
                        }
                    }
                    if (needsInsert != 0) {
                        mNext = listHead;
                        line->mUnk_10 = this;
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
    if (mLayer == line->mUnk_22) {
        segmentSample = 0x4000;
        objectBottom = mObject->mPos.y;
        passedLength = 0;
        sampleLimit = line->mUnk_14 - 0x4000;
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
            sampleVertical = line->mUnk_28[segmentIndex].mY - tTimesC;
            sampleHorizontal = tTimesS + line->mUnk_28[segmentIndex].mX;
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

                l.mX = centerOffsetHorizontal + (line->mUnk_28[segmentIndex].mX - mObject->mPos.x);
                l.mY = centerOffsetVertical + (line->mUnk_28[segmentIndex].mY - mObject->mPos.y);
                l = func_0200b2ac(l.mX, l.mY, -angle);
                mLineDistance = passedLength + (l.mY - centerOffsetVertical);
                mSegmentDistance = l.mY - centerOffsetVertical;
                verticalGap = line->mUnk_14;
                if (!(line->mUnk_23 & 2)) {
                    verticalGap += centerOffsetVertical;
                }
                if (mLineDistance >= centerOffsetVertical * 2 && mLineDistance <= verticalGap) {
                    listHead = line->mUnk_10;
                    for (node = listHead; node != NULL; node = node->mNext) {
                        if (node == this) {
                            needsInsert = 0;
                            break;
                        }
                    }
                    if (needsInsert != 0) {
                        mNext = listHead;
                        line->mUnk_10 = this;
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

UnkStruct_0201a524 *data_0208ae64;

u32 LineRider::AdvanceAlongLine(s32 distance) {
    if (mLine == NULL) {
        return 2;
    }
    static Unk0201a544Fn advanceFuncs[2] = {&LineRider::AdvanceAlongStraightLine, func_0201a630_inline()};
    mLastLineTimer = 30;
    return (this->*advanceFuncs[mLine->mUnk_20])(distance);
}

u32 LineRider::AdvanceAlongStraightLine(s32 distance) {
    UnkStruct_02019c18 *line;
    s32 centerOffsetVertical;
    u32 result;
    u32 endFlag;
    s32 upperLimit;
    line = (UnkStruct_02019c18 *) mLine;
    mLineDistance += distance;
    result = 0;
    centerOffsetVertical = mObject->mCenterOffset.y;
    upperLimit = line->mUnk_14 - (centerOffsetVertical << 1);
    endFlag = line->mUnk_23 & 2;
    if (endFlag != 0) {
        centerOffsetVertical = 0;
    } else {
        centerOffsetVertical = -centerOffsetVertical;
    }
    if (mLineDistance >= upperLimit) {
        mLineDistance = upperLimit;
        if (line->mUnk_23 & 1) {
            result = 4;
        } else {
            result = 1;
        }
    } else if (mLineDistance <= centerOffsetVertical) {
        if (endFlag != 0) {
            mLineDistance = centerOffsetVertical;
            result = 8;
        } else {
            line->func_0201a034(this);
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
    maxDistance = line->mUnk_14;
    endFlag = line->mUnk_23 & 2;
    minDistance = centerOffsetVertical * 2;
    if (endFlag == 0) {
        maxDistance += centerOffsetVertical;
    }
    result = 0;
    if (mLineDistance <= minDistance) {
        mLineDistance = minDistance;
        if (line->mUnk_23 & 1) {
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
    UnkStruct_0201a524 *line = mLine;
    LineRider *node;
    LineRider *previousNode;

    if (line == NULL) {
        return;
    }
    node = line->mUnk_10;
    if (node == this) {
        line->mUnk_10 = mNext;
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
    UnkStruct_0201a524 *line = mLine;
    u32 segmentIndex;

    if (line != NULL) {
        switch (line->mUnk_20) {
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

UnkStruct_0201a524::UnkStruct_0201a524() {
    func_0201a4a0();
}

UnkStruct_0201a524::~UnkStruct_0201a524() {
    RemoveFromList();
}

void UnkStruct_0201a524::func_0201a4a0() {
    mPrev = NULL;
    mNext = NULL;
    mUnk_10 = NULL;
    mInList = 0;
    mUnk_24 = 0;
}

void UnkStruct_0201a524::AddToList() {
    if (mInList != 0) {
        return;
    }
    mPrev = data_0208ae64;
    data_0208ae64 = this;
    if (mPrev == NULL) {
        mNext = data_0208ae60;
        data_0208ae60 = this;
    } else {
        mNext = mPrev->mNext;
        mPrev->mNext = this;
    }
    mInList = 1;
}

void UnkStruct_0201a524::RemoveFromList() {
    if (mInList == 0) {
        return;
    }
    if (mPrev != NULL) {
        mPrev->mNext = mNext;
    } else {
        data_0208ae60 = mNext;
    }
    if (mNext != NULL) {
        mNext->mPrev = mPrev;
    } else {
        data_0208ae64 = mPrev;
    }
    func_0201a4a0();
}

void UnkStruct_02019c18::func_0201a2f8(UnkStruct_020a0edc *a, s32 b, s32 c, s32 d, s32 e, s16 f, u8 g, Vector *h, u8 i,
                                       u8 j) {
    mUnk_20 = 0;
    if (h == NULL) {
        mUnk_40.mX = b;
        mUnk_40.mY = c;
        mUnk_4c = d;
        mUnk_50 = e;
    } else {
        mUnk_40.mX = (s32) (((s64) b * h->x + 0x800) >> 12);
        mUnk_40.mY = (s32) (((s64) c * h->y + 0x800) >> 12);
        mUnk_4c = (s32) (((s64) d * h->y + 0x800) >> 12);
        mUnk_50 = (s32) (((s64) e * h->y + 0x800) >> 12);
    }
    mUnk_04 = a;
    mUnk_14 = mUnk_4c - mUnk_50;
    mUnk_58 = f;
    mUnk_22 = g;
    mUnk_23 = i;
    mUnk_25 = j;
    func_0201a1fc();
}

void UnkStruct_02019c18::func_0201a1fc() {
    Vector *v;
    u32 a = ((u16) mUnk_58 >> 4) * 2;
    s32 s = data_02080304[a];
    s32 c;
    v = &mUnk_04->mPos;
    mUnk_28.mX = mUnk_40.mX + v->x - (s32) ((s64) mUnk_4c * s + 0x800 >> 12);
    c = data_02080304[a + 1];
    mUnk_28.mY = mUnk_40.mY + v->y + (s32) ((s64) mUnk_4c * c + 0x800 >> 12);
    mUnk_34.mX = mUnk_40.mX + v->x - (s32) ((s64) mUnk_50 * s + 0x800 >> 12);
    mUnk_34.mY = mUnk_40.mY + v->y + (s32) ((s64) mUnk_50 * c + 0x800 >> 12);
    func_0201a0e4();
    mUnk_24 = 0;
}

void UnkStruct_02019c18::func_0201a0e4() {
    u32 a = (u16) mUnk_58 >> 4;
    s32 s = data_02080304[a * 2];
    s32 c = data_02080304[a * 2 + 1];
    LineRider *p = mUnk_10;
    Vector *v;
    u32 m;
    s32 x;
    s32 d;
    if (p == 0) {
        return;
    }
    do {
        s32 b = p->mLineDistance;
        v = &p->mObject->mPos;
        m = data_02085aa4;
        x = (s32) ((s64) b * s + 0x800 >> 12);
        d = mUnk_34.mX - x;
        v->x = (v->x & ~m) + (d & m);
        v->y = mUnk_34.mY + (s32) ((s64) b * c + 0x800 >> 12);
        p = p->mNext;
    } while (p != 0);
}

void UnkStruct_02019c18::func_0201a034(LineRider *a) {
    UnkStruct_020a0edc *t = a->mObject;
    u32 i = (u16) mUnk_58 >> 4;
    s32 b = a->mLineDistance;
    s32 y;
    u32 m;
    Vector *v;
    u32 c;
    y = -((s32) ((s64) b * data_02080304[i * 2] + 0x800 >> 12));
    m = data_02085aa4;
    v = &t->mPos;
    c = mUnk_34.mX + y;
    v->x = (v->x & ~m) + (c & m);
    v->x = mUnk_34.mX + y;
    v->y = mUnk_34.mY + (s32) ((s64) b * data_02080304[i * 2 + 1] + 0x800 >> 12);
}

void UnkStruct_02019c18::func_0201a020(s16 a) {
    mUnk_1c = a - mUnk_58;
    mUnk_58 = a;
}

void UnkStruct_02019c88::func_02019fb0(UnkStruct_020a0edc *a, s32 b, s32 c, s32 d, s16 e, s16 f, s16 g, u8 h,
                                       UnkStruct_020030d8 *i, u8 j, u8 k) {
    mUnk_20 = 1;
    WriteLengths(b, c, d, i);
    SetAngles(e, f, g);
    mUnk_04 = a;
    mUnk_22 = h;
    mUnk_23 = j;
    mUnk_25 = k;
    func_02019e18();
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
    mUnk_14 = 0;
    for (i = 0; i < 3; i++) {
        mUnk_14 += mLengths[i];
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

void UnkStruct_02019c88::func_02019e18() {
    Vector *v = &mUnk_04->mPos;
    s32 i;

    mUnk_28[0].mX = v->x;
    mUnk_28[0].mY = v->y;
    for (i = 0; i < 3; i++) {
        u32 a = (u16) mAngles[i] >> 4;
        s32 s = data_02080304[a * 2];
        s32 c = data_02080304[a * 2 + 1];
        mUnk_28[i + 1].mX = mUnk_28[i].mX + (s32) (((s64) s * mLengths[i] + 0x800) >> 12);
        mUnk_28[i + 1].mY = mUnk_28[i].mY - (s32) (((s64) c * mLengths[i] + 0x800) >> 12);
    }
    func_02019d20();
    mUnk_24 = 0;
}

void UnkStruct_02019c88::func_02019d20() {
    s32 b;
    u32 a;
    Vector *v;
    u8 i;
    LineRider *p = mUnk_10;
    if (p == 0) {
        return;
    }
    do {
        s32 d;
        i = p->mSegmentIndex;
        b = p->mSegmentDistance;
        if (mLengths[i] == 0) {
            do {
                if (i == 0) {
                    break;
                }
                i = i - 1;
                b = p->mLineDistance;
            } while (mLengths[i] == 0);
        }
        a = (u16) GetAngleAtIndex(i) >> 4;
        v = &p->mObject->mPos;
        d = (s32) ((s64) b * data_02080304[a * 2] + 0x800 >> 12);
        v->x = mUnk_28[i].mX + d;
        v->y = mUnk_28[i].mY - (s32) ((s64) b * data_02080304[a * 2 + 1] + 0x800 >> 12);
        p = p->mNext;
    } while (p != 0);
}

s32 UnkStruct_0201a524::GetAngle() {
    return 0;
}

s32 UnkStruct_02019c18::GetAngle() {
    return mUnk_58;
}

s32 UnkStruct_02019c88::GetAngle() {
    return mAngles[0];
}
