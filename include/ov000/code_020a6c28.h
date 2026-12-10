#pragma once

#include "types.h"
#include "main/code_0201cd7c.h"
#include "main/code_0200a234.h"
#include "main/code_020030d8.h"
#include "code_0204baf0.h"
#include "itcm/code_01ffef50.h"

struct Bounds;
class ReactiveObject;
struct Unk020abcfcF;
struct Unk020a94c8D;

struct Unk01ffeff4D;

#define TILE_BOUNDS_RECORD_FLAG_NO_SINK_DRIFT 0x20000
#define TILE_BOUNDS_RECORD_FLAG_NO_SIDE_DRIFT 0x10000

struct TileBoundsRecord {
    /* 00 */ u32 mFlags;
    /* 04 */ s32 mFirst;
    /* 08 */ s32 mSecond;
    /* 0c */ s32 mThirdValues[];
};

struct FixedTileBoundsRecord {
    /* 00 */ u32 mFlags;
    /* 04 */ s32 mFirst;
    /* 08 */ s32 mSecond;
    /* 0c */ s32 mThird;
};

#define TILE_CONTACT_TOP_MASK 0x1f40
#define TILE_CONTACT_UNDERSIDE_MASK 0xe000
#define TILE_CONTACT_FLAG_SLOPE 0x200
#define TILE_CONTACT_FLAG_LINE_FOUND 0x400
#define TILE_CONTACT_FLAG_BOTH_SIDES_SOLID 0x2000000
#define TILE_CONTACT_SIDE_RIGHT_MASK 0x15
#define TILE_CONTACT_SIDE_LEFT_MASK 0x2a
#define TILE_CONTACT_DEPTH_FILTER_ANY 0xff
#define TILE_CONTACT_CRAWL_SIDE_TOP 0
#define TILE_CONTACT_CRAWL_SIDE_RIGHT 1
#define TILE_CONTACT_CRAWL_SIDE_UNDERSIDE 2
#define TILE_CONTACT_CRAWL_SIDE_LEFT 3

class TileContact {
public:
    TileContact();
    virtual ~TileContact();
    static void operator delete(void *a) {
        ::operator delete(a);
    }
    u32 GetBestTileType();
    void KeepBestSideTile(u32 b, u32 c);
    u32 ProbeSideTile(s32 b, s32 c, u32 d, u32 e, u32 f);
    u32 ProbeSideTileSpan(const TileBoundsRecord *b, u32 c, u32 d);
    u32 ProbeSideTilePoint(const TileBoundsRecord *b, u32 c, u32 d);
    u32 RefreshSideContactFlags(u32 *b, u32 c);
    u32 SnapToTopSlope(u32 b, s32 c);
    u32 ProbeTopBumpTile(s32 offsetX, s32 offsetY, u32 requestFlags, Unk01ffeff4D *pending);
    u32 ProbeTopTile(s32 b, s32 c, u32 requestFlags);
    u32 ProbeTopTileSpan(const TileBoundsRecord *bounds, u32 requestFlags);
    u32 ProbeTopTilePoint(const TileBoundsRecord *b, u32 c);
    u32 RefreshTopContactFlags(u32 b);
    u32 RefreshSideContactFlagsAndStorePrev(s32 *a, u32 b);
    u32 RefreshTopContactWithLine();
    u32 RefreshContactFlags(u32 a);
    u32 GetSlopeDirectionAngle(u8 b);
    u32 AdvanceCornerLeft();
    u32 AdvanceCrawlLeft();
    u32 AdvanceCornerRight();
    u32 AdvanceCrawlRight();
    u32 AdvanceCornerUnderside();
    u32 AdvanceCrawlUnderside();
    u32 AdvanceCornerTop();
    u32 AdvanceCrawlTop();
    u32 AdvanceCrawl();
    void ReverseCrawlAt(PlaneVector *a);
    void SetCrawlSideAndDirection(u8 a, u8 b);
    void SetSlopeFollowAndDirection(u8 a, u8 b);
    u32 SetupFromPointers(Vector *a, Vector *b, s8 *c, const TileBoundsRecord *d, const TileBoundsRecord *e,
                          const TileBoundsRecord *f, LineAttachment *g, u8 h);
    u32 ProbeBodyCornerTiles(s32 a, s32 b, s32 c, s32 d);
    u32 RefreshPlayerContacts(Unk020a94c8D *a);
    u32 RefreshPlayerTopContacts(Unk020a94c8D *a);
    u32 RefreshPlayerSideContacts(Unk020a94c8D *a);
    u32 ForceSnapToUndersideSlope(u32 a);
    u32 ProbeUndersideTile(s32 a, s32 b, u32 c);
    void SnapBelowUndersideTile(u32 a, s32 b, u32 c);
    BOOL TryStoreBestTile(u32 a);
    u32 FindSideContacts(u32 a, u32 b, s32 c);
    u32 FindTopContacts(u32 a, s32 b);
    u32 FindTopContactsWithWrap(u32 a, s32 b);
    BOOL TryGetSideBounds(Vector *a, u32 b);
    BOOL TryGetUndersideBounds(Vector *a);
    void CollectCoinTile(u16 a, u16 b, s32 c, Vector *d);
    u8 GetOwnerGroup();
    u32 ClearDeltaRefreshTopContactWithLine();
    BOOL TrySetTileBlock(s32 a, s32 b);
    void KeepBestUndersideTile(u32 a);
    u32 SnapToUndersideSlope(u32 a);
    u32 ProbeUndersideBumpTile(s32 a, s32 b, u32 c, Unk020abcfcF *d);
    u32 ProbeTileSpan(const TileBoundsRecord *a, u32 b);
    u32 ProbeTilePoint(const TileBoundsRecord *a, u32 b);
    void ApplyLeftDrift();
    void ApplyRightDrift();
    void ApplySinkDrift();
    void NopHandler();
    BOOL TryStoreBestTileSevenAsZero(u32 a);
    u32 GetSlopeSnapSkipBits(u32 a, u32 b);
    void SetBoundsFromObject(ReactiveObject *a, const TileBoundsRecord *b, const TileBoundsRecord *c,
                             const TileBoundsRecord *d, const TileBoundsRecord *e);
    void SetBoundsFromPointers(Vector *a, Vector *b, s8 *c, const TileBoundsRecord *d, const TileBoundsRecord *e,
                               const TileBoundsRecord *f, const TileBoundsRecord *g);
    void ResetResult();
    void ResetBounds();
    u32 FindSideContactsInBounds(Bounds *a, u32 b, s32 c);
    u32 FindSideContactsInBoundsWithWrap(Bounds *a, u32 b, s32 c);
    u32 FindSideContactsWithWrap(u32 a, u32 b, s32 c);
    u32 FindUndersideContacts(u32 a, s32 b);
    u32 FindUndersideContactsWithWrap(u32 a, s32 b);
    u32 ProbeDoorEntrance(Vector *a);
    u32 ProbePipeEntranceSide(Vector *a, s32 b);
    u32 ProbePipeEntranceAbove(Vector *a);
    u32 ProbePipeEntranceBelow(Vector *a);
    u32 GetSlopeContactBit();
    BOOL HasSlopeContactWithSlopeClass();
    BOOL IsOnSlope();
    BOOL GetSlopeClass();
    BOOL IsOnClassThreeSlideSlope();
    BOOL IsOnSlideSlope();
    s32 LookupSlopeRunScale(u32 b);
    s32 LookupSlopeNormalScale(u32 b);
    s32 LookupSlopeBrakeScale(u32 b);
    s32 LookupSlopeAccelerationScale(u32 b);
    s16 GetSlopeAngle(u32 b);
    s32 LookupSlopeClassScale();
    u8 LookupShapeUphill(u32 b, u32 c);
    u8 IsUphillToward(u32 b);
    BOOL GetSlopeSide();
    s32 GetSlopeShapeIndex();
    u32 GetSideTileType(u32 b);
    u32 GetUndersideTileType();

    /* 04 */ ReactiveObject *mOwner;
    /* 08 */ const TileBoundsRecord *mTopBounds;
    /* 0c */ const TileBoundsRecord *mUndersideBounds;
    /* 10 */ const TileBoundsRecord *mSideBounds;
    /* 14 */ const TileBoundsRecord *mBodyBounds;
    /* 18 */ Vector *mPosition;
    /* 1c */ Vector *mVelocity;
    /* 20 */ s8 *mOwnerSlotPtr;
    /* 24 */ LineAttachment *mLineAttachment;
    /* 28 */ TileContact *mNextAttached[3];
    /* 34 */ Bounds *mAttachedTo[3];
    /* 40 */ Bounds *mAttachCandidates[3];
    /* 4c */ s32 mAttachOffset;
    /* 50 */ s32 mCandidateOffset;
    /* 54 */ Vector mSurfaceVelocity;
    /* 64 */ PlaneVector mPrevPos;
    /* 70 */ PlaneVector mPosDelta;
    /* 7c */ u32 mContactFlags;
    /* 80 */ u32 mDeferredContactFlags;
    /* 84 */ u32 mTopTileValue;
    /* 88 */ u32 mUnk_88;
    /* 8c */ s16 mSlopeAngle;
    /* 8e */ s8 mOwnerSlot;
    /* 8f */ u8 pad_8f;
    /* 90 */ u16 mCrawlTileColumn;
    /* 92 */ u16 mCrawlTileRow;
    /* 94 */ u16 mSlopeTileColumn;
    /* 96 */ u16 mSlopeTileRow;
    /* 98 */ u16 mBestTileValue;
    /* 9a */ u8 mBestTileRank;
    /* 9b */ u8 mPrevBestTileRank;
    /* 9c */ u16 mUndersideTileValue;
    /* 9e */ u8 mUndersideTileRank;
    /* 9f */ u8 mPrevUndersideTileRank;
    /* a0 */ u16 mSideTileValues[2];
    /* a4 */ u8 mSideTileRanks[4];
    /* a8 */ u8 mUnk_a8;
    /* a9 */ u8 mSlopeIndex;
    /* aa */ u8 mUndersideSlopeIndex;
    /* ab */ u8 mBodyOnNet;
    /* ac */ u8 mSlopeSideChangeFlags;
    /* ad */ u8 mCrawlSide;
    /* ae */ u8 mCrawlDirection;
    /* af */ u8 mSlopeFollowActive;
    /* b0 */ u8 mDamageFlags;
    /* b1 */ s8 mDamageKind;
    /* b2 */ u8 mUphillKind;
    /* b3 */ u8 mMoveDirectionIndex;
    /* b4 */ u8 mUnk_b4;
    /* b5 */ u8 mUnk_b5;
    /* b6 */ u8 mHadSlopeContact;
    /* b7 */ u8 mDepthFilter;
};
