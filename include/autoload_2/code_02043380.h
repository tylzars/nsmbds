#pragma once

#include "types.h"

class PlaneVector;
class Vector;
struct ObjectTreeLink;
struct ObjectLink;
struct LinkList;
struct ObjectTree;

struct TreeLink {
    /* 00 */ TreeLink *mParent;
    /* 04 */ TreeLink *mFirstChild;
    /* 08 */ TreeLink *mPrevSibling;
    /* 0c */ TreeLink *mNextSibling;
};

extern "C" {
extern u8 data_020391e8[];
extern u16 gAngleByRatioTable[];
extern s32 gElapsedFrames;
extern s32 data_0208b66c;

s32 _fflt(s32 a);
s32 _fls(s32 a, s32 b);
}

u32 DecrementWordUnlessZero(u32 *counter);
u16 DecrementHalfwordUnlessZero(u16 *counter);
s16 DecrementSignedHalfwordUnlessZero(s16 *counter);
u8 DecrementByteUnlessZero(u8 *counter);
s8 DecrementSignedByteUnlessZero(s8 *counter);
BOOL ApproachTargetAngle(s16 *value, s16 target, s16 amount);
BOOL ApproachTargetValue(s32 *value, s32 target, s32 amount);
BOOL ApproachTargetValue2(s32 *value, s32 target, s32 amount);
BOOL ApproachTargetValueHalfword(s16 *value, s32 target, s32 amount);
BOOL ApproachTargetValueByte(u8 *value, s32 target, s32 amount);
void ApproachTargetAngleByDivisorNoMin(s16 *angle, s32 target, s32 divisor, s32 maxStep);
s32 ApproachTargetAngleByDivisor(s16 *angle, s32 target, s32 divisor, s32 maxStep, s32 minStep);
BOOL IsValueBetweenInclusive(s32 value, s32 firstEnd, s32 secondEnd);
s32 ComputeAbsoluteAngleDifference(s32 angle, s32 otherAngle);
void ApproachTargetValueByFractionNoMin(s32 *value, s32 target, s32 fraction, s32 maxStep);
s32 ApproachTargetValueByFraction(s32 *value, s32 target, s32 fraction, s32 maxStep, s32 minStep);
BOOL AddObjectLinkToFront(LinkList *list, ObjectLink *link);
BOOL AddObjectLinkToBack(LinkList *list, ObjectLink *link);
BOOL RemoveObjectLink(LinkList *list, ObjectLink *link);
BOOL AddObjectLinkAfterOrToFront(LinkList *list, ObjectLink *link, ObjectLink *anchorLink);
TreeLink *ComputeNextLinkAfterSubtree(TreeLink *link);
ObjectTreeLink *ComputeNextLinkDepthFirst(TreeLink *link);
BOOL TryRemoveLeafTreeLink(ObjectTree *tree, TreeLink *link);
BOOL AddTreeLinkAsLastChildOrRoot(ObjectTree *tree, ObjectTreeLink *link, TreeLink *parent);
void ClearTreeLinks(TreeLink *link);
TreeLink *ClearTreeLinksAndReturnLink(TreeLink *link);
s16 ComputeAngleFromComponents(s32 firstComponent, s32 secondComponent);
void ClearElapsedFramesAndWord(void);
s16 ComputeAngleToPointXZ(Vector *startPoint, Vector *endPoint);
BOOL ApproachTargetPairByDistance(PlaneVector *position, PlaneVector *target, s32 distance);
BOOL ApproachTargetVectorByDistance(Vector *position, Vector *target, s32 distance);
void ApproachTargetPairByFractionNoMin(PlaneVector *position, PlaneVector *target, s32 fraction, s32 maxLength);
