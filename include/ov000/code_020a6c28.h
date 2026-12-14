#pragma once

#include "types.h"
#include "ov000/code_020a94c8.h"
#include "main/code_0201cd7c.h"
#include "main/file_slot.h"
#include "main/code_020030d8.h"
#include "code_0204baf0.h"
#include "itcm/tile_contact_itcm.h"

struct Bounds;
class ReactiveObject;
struct UndersideStrikeRecord;
class SlotPlayer;

struct TileStrikeRecord;

// Result of GetSlopeClassForAngle for an angle at or above the highest angle limit; the lowest band is 0.
#define SLOPE_CLASS_STEEPEST 4
#define TILE_BOUNDS_RECORD_FLAG_NO_SINK_DRIFT 0x20000
#define TILE_BOUNDS_RECORD_FLAG_NO_SIDE_DRIFT 0x10000
#define TILE_BOUNDS_RECORD_FLAGS_BOTH_HIGH_BITS 0xc0000000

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
// Bit of TileContact.mDamageFlags set by the tile tests when a tile is not a damage hit but has bits in the tested tile
// mask; the tests that find it clear the damage bits of their direction with it.
#define TILE_CONTACT_DAMAGE_FLAG_CLEARS_DAMAGE 0x80
// Bits of TileContact.mContactFlags that RefreshContactFlags keeps before it ORs in the freshly read underside bits.
#define TILE_CONTACT_REFRESH_KEEP_MASK 0x7fef1fff
// Bits of TileContact.mContactFlags that make GetTileContactMaskedFlags nonzero; every caller then skips its
// out-of-view end check.
#define TILE_CONTACT_SKIP_VIEW_END_MASK 0x1c40
// Bit of TileContact.mContactFlags that ProbeTopTile sets after a struck block or a snapped tile top; FindTopContacts
// skips bounds with BOUNDS_SCAN_FLAG_SKIP_AFTER_TILE_TOP_HIT while it is set.
#define TILE_CONTACT_FLAG_TILE_TOP_HIT 0x100
// Value of TileContact.mUndersideTileRank, mBestTileRank and the mSideTileRanks entries reset before any tile is
// ranked; gTileRankFunctions entry 16 is a no-op handler and lower ranks replace it.
#define TILE_CONTACT_RANK_UNRANKED 16
// Rank whose gTileRankFunctions entry is ApplySinkDriftFunc.
#define TILE_CONTACT_RANK_SINK_DRIFT 4
#define TILE_CONTACT_CRAWL_SIDE_LEFT 3

class TileContact {
public:
    TileContact();
    virtual ~TileContact();
    static void operator delete(void *a) {
        ::operator delete(a);
    }
    u32 GetBestTileType();
    void KeepBestSideTile(u32 tileValue, u32 side);
    u32 ProbeSideTile(s32 columnOffset, s32 rowOffset, u32 requestFlags, u32 side, u32 wallSide);
    u32 ProbeSideTileSpan(const TileBoundsRecord *bounds, u32 side, u32 requestFlags);
    u32 ProbeSideTilePoint(const TileBoundsRecord *bounds, u32 side, u32 requestFlags);
    u32 RefreshSideContactFlags(u32 *velocityPtr, u32 extraFlags);
    u32 SnapToTopSlope(u32 requestFlags, s32 canRetryNeighbors);
    u32 ProbeTopBumpTile(s32 offsetX, s32 offsetY, u32 requestFlags, TileStrikeRecord *pending);
    u32 ProbeTopTile(s32 offsetX, s32 offsetY, u32 requestFlags);
    u32 ProbeTopTileSpan(const TileBoundsRecord *bounds, u32 requestFlags);
    u32 ProbeTopTilePoint(const TileBoundsRecord *bounds, u32 requestFlags);
    u32 RefreshTopContactFlags(u32 canRetryNeighbors);
    u32 RefreshSideContactFlagsAndStorePrev(s32 *velocityPtr, u32 extraFlags);
    u32 RefreshTopContactWithLine();
    u32 RefreshContactFlags(u32 requestFlags);
    u32 GetSlopeDirectionAngle(u8 addHalfTurn);
    u32 AdvanceCornerLeft();
    u32 AdvanceCrawlLeft();
    u32 AdvanceCornerRight();
    u32 AdvanceCrawlRight();
    u32 AdvanceCornerUnderside();
    u32 AdvanceCrawlUnderside();
    u32 AdvanceCornerTop();
    u32 AdvanceCrawlTop();
    u32 AdvanceCrawl();
    void ReverseCrawlAt(PlaneVector *target);
    void SetCrawlSideAndDirection(u8 crawlSide, u8 crawlDirection);
    void SetSlopeFollowAndDirection(u8 followActive, u8 direction);
    u32 SetupFromPointers(Vector *position, Vector *velocity, s8 *ownerSlotPtr, const TileBoundsRecord *topBounds,
                          const TileBoundsRecord *undersideBounds, const TileBoundsRecord *sideBounds,
                          LineAttachment *lineAttachment, u8 layer);
    u32 ProbeBodyCornerTiles(s32 rowTop, s32 rowBottom, s32 columnRight, s32 columnLeft);
    u32 RefreshPlayerContacts(SlotPlayer *player);
    u32 RefreshPlayerTopContacts(SlotPlayer *player);
    u32 RefreshPlayerSideContacts(SlotPlayer *player);
    u32 ForceSnapToUndersideSlope(u32 a);
    u32 ProbeUndersideTile(s32 offsetX, s32 offsetY, u32 flags);
    void SnapBelowUndersideTile(u32 contactBits, s32 offsetY, u32 flags);
    BOOL TryStoreBestTile(u32 tileValue);
    u32 FindSideContacts(u32 requestFlags, u32 side, s32 wrapOffset);
    u32 FindTopContacts(u32 requestFlags, s32 xShift);
    u32 FindTopContactsWithWrap(u32 requestFlags, s32 unused);
    BOOL TryGetSideBounds(Vector *out, u32 mirrorX);
    BOOL TryGetUndersideBounds(Vector *out);
    void CollectCoinTile(u16 column, u16 row, s32 tileValue, Vector *position);
    u8 GetOwnerGroup();
    u32 ClearDeltaRefreshTopContactWithLine();
    BOOL TrySetTileBlock(s32 tileColumn, s32 tileRow);
    void KeepBestUndersideTile(u32 tileValue);
    u32 SnapToUndersideSlope(u32 flags);
    u32 ProbeUndersideBumpTile(s32 offsetX, s32 offsetY, u32 flags, UndersideStrikeRecord *strikeRecord);
    u32 ProbeTileSpan(const TileBoundsRecord *bounds, u32 flags);
    u32 ProbeTilePoint(const TileBoundsRecord *bounds, u32 flags);
    void ApplyLeftDrift();
    void ApplyRightDrift();
    void ApplySinkDrift();
    void NopHandler();
    BOOL TryStoreBestTileSevenAsZero(u32 tileValue);
    u32 GetSlopeSnapSkipBits(u32 tileValue, u32 requestFlags);
    void SetBoundsFromObject(ReactiveObject *owner, const TileBoundsRecord *topBounds,
                             const TileBoundsRecord *undersideBounds, const TileBoundsRecord *sideBounds,
                             const TileBoundsRecord *bodyBounds);
    void SetBoundsFromPointers(Vector *position, Vector *velocity, s8 *ownerSlotPtr, const TileBoundsRecord *topBounds,
                               const TileBoundsRecord *undersideBounds, const TileBoundsRecord *sideBounds,
                               const TileBoundsRecord *bodyBounds);
    void ResetResult();
    void ResetBounds();
    u32 FindSideContactsInBounds(Bounds *bounds, u32 side, s32 wrapOffset);
    u32 FindSideContactsInBoundsWithWrap(Bounds *bounds, u32 side, s32 unusedOffset);
    u32 FindSideContactsWithWrap(u32 requestFlags, u32 side, s32 unusedOffset);
    u32 FindUndersideContacts(u32 requestFlags, s32 wrapOffset);
    u32 FindUndersideContactsWithWrap(u32 requestFlags, s32 unusedOffset);
    u32 ProbeDoorEntrance(Vector *position);
    u32 ProbePipeEntranceSide(Vector *position, s32 facing);
    u32 ProbePipeEntranceAbove(Vector *position);
    u32 ProbePipeEntranceBelow(Vector *position);
    u32 GetSlopeContactBit();
    BOOL HasSlopeContactWithSlopeClass();
    BOOL IsOnSlope();
    BOOL GetSlopeClass();
    BOOL IsOnClassThreeSlideSlope();
    BOOL IsOnSlideSlope();
    s32 LookupSlopeRunScale(u32 columnIndex);
    s32 LookupSlopeNormalScale(u32 columnIndex);
    s32 LookupSlopeBrakeScale(u32 columnIndex);
    s32 LookupSlopeAccelerationScale(u32 columnIndex);
    s16 GetSlopeAngle(u32 facingIndex);
    s32 LookupSlopeClassScale();
    u8 LookupShapeUphill(u32 facingIndex, u32 slopeShape);
    u8 IsUphillToward(u32 facingIndex);
    BOOL GetSlopeSide();
    s32 GetSlopeShapeIndex();
    u32 GetSideTileType(u32 sideIndex);
    u32 GetUndersideTileType();
    static TileContactU32NoArgFn AdvanceCrawlLeftFunc();
    static TileContactU32NoArgFn AdvanceCornerTopFunc();
    static TileContactVoidNoArgFn NopHandlerForTileRank7Func();
    static TileContactVoidNoArgFn NopHandlerForTileRank8Func();
    static TileContactVoidNoArgFn ApplySinkDriftFunc();
    static TileContactU32NoArgFn AdvanceCornerRightFunc();
    static TileContactU32NoArgFn AdvanceCornerLeftFunc();
    static TileContactVoidNoArgFn NopHandlerForTileRank2Func();
    static TileContactVoidNoArgFn NopHandlerForTileRank12Func();
    static TileContactVoidNoArgFn NopHandlerForTileRank15Func();
    static TileContactVoidNoArgFn NopHandlerForTileRank16Func();
    static TileContactVoidNoArgFn NopHandlerForTileRank9Func();
    static TileContactVoidNoArgFn ApplyLeftDriftFunc();
    static TileContactVoidNoArgFn NopHandlerForTileRank3Func();
    static TileContactU32NoArgFn AdvanceCornerUndersideFunc();
    static TileContactVoidNoArgFn NopHandlerForTileRank10Func();
    static TileContactVoidNoArgFn NopHandlerForTileRank13Func();
    static TileContactVoidNoArgFn NopHandlerForTileRank14Func();
    static TileContactVoidNoArgFn ApplyRightDriftFunc();
    static TileContactU32NoArgFn AdvanceCrawlUndersideFunc();
    static TileContactVoidNoArgFn NopHandlerForTileRank11Func();
    static TileContactVoidNoArgFn NopHandlerForTileRank6Func();
    static TileContactU32NoArgFn AdvanceCrawlTopFunc();
    static TileContactVoidNoArgFn NopHandlerForTileRank5Func();
    static TileContactU32NoArgFn AdvanceCrawlRightFunc();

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
