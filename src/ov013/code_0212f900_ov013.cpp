#include "ov013/code_0212f900_ov013.h"
#include "main/code_020119e8.h"
#include "ov011/code_0212b160.h"
#include "ov010/code_02108bec.h"
#include "ov000/code_020986e0.h"
#include "autoload_3/data_0208af3c.h"
#include "autoload_3/data_0208b6e8.h"
#include "main/code_02025a44.h"
#include "autoload_2/code_0204c568.h"
#include "main/code_02009560.h"
#include "main/code_0200aed8.h"
#include "main/code_0200da60.h"
#include "main/code_020204d0.h"
#include "main/code_02021d78.h"
#include "ov000/code_020a25ac.h"
#include "ov000/code_020ac7bc.h"
#include "ov010/code_020e6320.h"
#include "ov010/code_0211ebe4.h"
#include "ov013/code_0213170c.h"
#include "ov013/code_02131d0c.h"
#include "ov013/code_02132934.h"
#include "ov013/code_02133c9c.h"
#include "ov013/code_02135210.h"
#include "ov013/code_02136690.h"
#include "ov013/code_02137bec.h"
#include "ov013/unk_types.h"
#include "ov043/unk_types.h"
#include "code_01ffbcac.h"
#include "code_0205a340.h"
#include "code_02044cc8.h"
#include "code_0204f4e0.h"
#include "code_02059220.h"
#include "code_01ffb720.h"
#include "code_01ffbc3c.h"

s8 gDefeatProgress;
s8 gIsAttackRaised;
const s16 gRotationPerCallByDirection[2] = {0x444, -1092};
const s16 gFacingAngleByDirection[2] = {0x4000, -16384};
const u16 gRecoilAnimationByKind[3] = {0xe, 0xe, 0xe};
const u16 gLandingAnimationByKind[3] = {9, 8, 9};
const u16 gCarryAnimationByKind[3] = {0xd, 0xc, 0xd};
const u16 gMoveAnimationReversedByKind[3] = {1, 1, 1};
const u16 gObjectThenImpactAnimationByKind[3] = {6, 6, 6};
const u16 gDefeatAnimationByKind[3] = {0xb, 0xa, 0xb};
const u16 gJumpAnimationByKind[3] = {8, 7, 8};
const u16 gDefeatOnFlagAnimationByKind[3] = {0xa, 9, 0xa};
const u16 gMoveAnimationByKind[3] = {1, 1, 1};
const u16 gAccelerateToBoundAnimationByKind[3] = {2, 2, 2};
const u16 gObjectNearHeadAnimationByKind[3] = {5, 5, 5};
const u16 gIntroAnimationByKind[3] = {0xf, 0xf, 0x10};
const u16 gRotateAndAccelerateAnimationByKind[3] = {3, 3, 3};
const u16 gFinishAnimationByKind[3] = {0xd, 0xc, 0xd};
const u16 gMoveAnimationSpeedByKind[3] = {0x800, 0xc00, 0x800};
const u16 gReduceSpeedAnimationByKind[3] = {4, 4, 4};
const u16 gRotateBackAnimationByKind[3] = {1, 1, 1};
const u16 gMoveAnimationReversedSpeedByKind[3] = {0x800, 0xc00, 0x800};
const u16 gFallAnimationByKind[3] = {8, 7, 8};
const s32 gBodyScaleByIndex[2] = {0x1440, 0x1b00};
const u32 gJumpFramePosThirdKind[2] = {0x2f000, 0x29800};
const Unk0213b41c gPushXBySide = {{0x2000, -8192}};
const Unk0213b42c gRecoilSpeeds = {{0x1200, 0x1400}};
const s8 gDefeatPieceIndices[8] = {0, 1, 1, 2, 2, 3, 4, -1};
const s8 gBreakPieceIndices[8] = {5, 0, 1, 1, 2, 2, 3, 4};
const u32 gActionFramePosSecondKind[2] = {0x2b000, 0x28800};
const u32 gAttackFramePosThirdKind[2] = {0x2f000, 0x29800};
const Unk0213b40c gCarryHeightByScale = {{0xc000, 0x10000}};
const Unk0213b3f4 gMoveParamByDirection = {{8, 0x10008}};
const Unk0213b414 gJumpSpeedXByDirection = {{-2048, 0x800}};
const s32 gPushXByScale[2] = {0x2000, 0x4000};
const s32 gPushYByScale[2] = {0x2000, 0x3200};
const Unk0213b484 gAttackChoiceMasks = {{1, 3}};
const s16 gJumpTimersFirstKind[4] = {0xc, 0xf, 0x12, 0x14};
const s16 gJumpTimersSecondKind[4] = {0xd, 0xe, 0xf, 0xe};
const s16 gJumpTimersThirdKind[4] = {9, 0xb, 0xd, 0xf};
const u32 gAttackFramePosFirstKind[2] = {0x2f000, 0x29800};
const u32 gJumpFramePosFirstKind[2] = {0x2f000, 0x29800};
const s16 gBarrageAngles[6] = {-25088, -29824, 0x7970, 0x6680, 0x5400, 0};
const Unk0213b498 gMoveSpeedByKind = {{0x580, 0x840, 0x580}};
const u32 gJumpEndFramePosByKind[3] = {0x31800, 0x20000, 0x31800};
const u32 gJumpAirFramePosByKind[3] = {0x23000, 0x10000, 0x23000};
const s32 gJumpSpeedYByKind[3] = {0x6400, 0x6400, 0x7400};
const Unk0213b4c8 gThreeObjectParams = {{2, 1, 0x102}};
const Unk0216c014 data_ov013_0213b4d4 = {0, 0, 0};
const Unk0216c014 data_ov013_0213b4e0 = {-1073741824, 0, 0x48000};
const Unk0216c014 data_ov013_0213b4ec = {0, 0x10000, 0x8000};
const s32 gDamageLevelValues[3] = {6, 5, 4};
const u32 gEventParticleIdsByKind[3] = {0xf, 0x10, 0x27};
const u32 gEventFramePosWindowByKind[3] = {0x800, 0x1800, 0x800};
const u32 gTripleParticleFirstIdByKind[3] = {0, 3, 0xc};
const u32 gTripleParticleSecondIdByKind[3] = {1, 4, 0xd};
const u32 gTripleParticleThirdIdByKind[3] = {2, 5, 0xe};
const Unk0213b540 data_ov013_0213b540 = {{0x100, 0xc0, 0xc0}};
const Unk0213b54c gMaxBoundEdgeOffsets = {{{-98304, 0x18000}, {-131072, 0x20000}}};
const Unk0213b54c gMinBoundEdgeOffsets = {{{0x30000, -196608}, {0x38000, -229376}}};
const s16 gAttackTimersFirstKind[8] = {0x19, 0xc, 0x19, 0x19, 0x19, 0xc, 0xc, 0x19};
const s16 gAttackTimersSecondKind[8] = {0xc, 6, 0xc, 0xc, 0xc, 6, 6, 0xc};
const s16 gAttackTimersThirdKind[8] = {0x15, 0xa, 0x15, 0x15, 0x15, 0xa, 0xa, 0x15};
const Unk0213b59c gPieceModelFileIds = {{0x4d2, 0x4d3, 0x4d4, 0x4d5, 0x4d6, 0x4d7}};
const Unk0213b5b4 gHeadParticleIdsByKind[3] = {{3, 4}, {6, 7}, {0x11, 0x12}};
const Unk020a47a0 gHeadBoxLarge = {0xe000, 0, 0x18000, 0xe000, 4, 0, 0x93, 2, 0, func_ov000_02098c78};
const Unk020a47a0 gBodyBoxSmall = {-0x5000, 0x16000, 0xd000, 0x16000, 4, 0, 0x93, 2, 0, func_ov000_02098c78};
const Unk020a47a0 gHeadBoxSmall = {0x7000, 0, 0x10000, 0xa000, 4, 0, 0x93, 2, 0, func_ov000_02098c78};
const Unk020a47a0 gBodyBoxLarge = {-0x8000, 0x1d000, 0x12000, 0x1d000, 4, 0, 0x93, 2, 0, func_ov000_02098c78};
const u32 gKindParticleIds[3][5] = {{7, 8, 9, 0xa, 0xb}, {0xa, 0xb, 0xc, 0xd, 0xe}, {0x1b, 0x1c, 0x1d, 0x1e, 0x1f}};
Unk0204c9a4W gFirstKindRecord = {{CreateKoopaNew, 0x83, 0x95}, LoadFirstKindFiles};
Unk0204c9a4W gSecondKindRecord = {{func_ov013_021389a4, 0x84, 0x96}, LoadSecondKindFiles};
Unk0204c9a4W gThirdKindRecord = {{func_ov013_021388a8, 0x85, 0x97}, LoadThirdKindFiles};
const s16 *gAttackTimersByKind[3] = {gAttackTimersFirstKind, gAttackTimersSecondKind, gAttackTimersThirdKind};
const s16 *gJumpTimersByKind[3] = {gJumpTimersFirstKind, gJumpTimersSecondKind, gJumpTimersThirdKind};

inline UnkStruct_02039208::UnkStruct_02039208() {}

inline KoopaNew::KoopaNew() {}

static inline BOOL func_ov013_02137bec_inline_u16(u16 a) {
    return a != 0;
}

static inline BOOL func_ov013_02137bec_inline_s8(s8 a) {
    return a <= 0;
}

static inline void func_ov013_02138dec_inline(UnkStruct_02039208 *v, s32 a, s32 b, s32 c) {
    v->x = a;
    v->y = b;
    v->z = c;
}

static inline BOOL func_ov013_02137d88_inline(u16 a) {
    return a == 0;
}

static inline BOOL func_ov013_02137e38_inline(SlotPlayer *a) {
    return a->mInvulnerableTimer != 0 || a->mUnk_7c1 != 0;
}

static inline BOOL func_ov013_02138154_inline_fn(Unk021388a8Fn *a, Unk021388a8Fn *b) {
    return *a == *b;
}

static inline BOOL func_ov013_02137a14_inline_u16(u16 a) {
    return a != 0;
}

static inline BOOL func_ov013_02137a14_inline_s8(s8 a) {
    return a <= 0;
}

static inline BOOL func_ov013_02136b5c_inline(u16 a) {
    return a == 0;
}

static inline void func_ov013_02136990_inline(UnkStruct_02039208 *v, s32 a, s32 b, s32 c) {
    v->x = a;
    v->y = b;
    v->z = c;
}

static inline BOOL func_ov013_02137a14_inline_fn(Unk021388a8Fn *a, Unk021388a8Fn *b) {
    return *a == *b;
}

static inline BOOL func_ov013_021354c8_inline(u16 a) {
    return a == 0;
}

static inline void func_ov013_021352cc_inline(UnkStruct_02039208 *v, s32 a, s32 b, s32 c) {
    v->x = a;
    v->y = b;
    v->z = c;
}

static inline BOOL func_ov013_02133c9c_inline(u16 a) {
    return a == 0;
}

static inline void func_ov013_021343c8_inline(SlotPlayer *v, s32 a, s32 b, s32 c) {
    v->mPos.x = a;
    v->mPos.y = b;
    v->mPos.z = c;
}

static inline void func_ov013_02134054_inline(UnkStruct_02039208 *v, s32 a, s32 b, s32 c) {
    v->x = a;
    v->y = b;
    v->z = c;
}

static inline BOOL func_ov013_02135080_inline(s16 a) {
    return a == 0;
}

static inline void func_ov013_02132934_inline(UnkStruct_02039208 *v, s32 a, s32 b, s32 c) {
    v->x = a;
    v->y = b;
    v->z = c;
}

static inline BOOL func_ov013_02133008_inline(u16 a) {
    return a == 0;
}

static inline void func_ov013_021322f4_inline(UnkStruct_02039208 *v, s32 a, s32 b, s32 c) {
    v->y = b;
    v->x = a;
    v->z = c;
}

static inline BOOL func_ov013_02132570_inline(u16 a) {
    return a == 0;
}

static inline BOOL func_021388a8_v20_inline(const Unk0212f900A *a, const Unk0212f900A *b) {
    const Unk0212f900A *p = a;
    const Unk0212f900A *q = b;
    BOOL r = 1;
    if (p->mUnk_00 == q->mUnk_00) {
        if (p->mUnk_04 == q->mUnk_04 || p->mUnk_00 == 0) {
            r = 0;
        }
    }
    return r == 0;
}

static inline Unk021388a8Fn func_ov013_0213b9a0_inline() {
    return (Unk021388a8Fn) &KoopaNew::AdvanceIntroMoveInSecondKind;
}

static inline Unk021388a8Fn func_ov013_0213b998_inline() {
    return (Unk021388a8Fn) &KoopaNew::AdvanceThrows;
}

static inline void func_ov013_0213b990_inline(Unk021388a8Fn *out) {
    *out = &KoopaNew::SetThirdBodyBoxSmall;
}

static inline Unk021388a8FnC func_ov013_0213b988_inline() {
    return &KoopaNew::DamageAndKnockBackSlotObject;
}

static inline Unk021388a8Fn func_ov013_0213b980_inline() {
    return &KoopaNew::AdvanceAttackAndJumpTimers;
}

static inline Unk021388a8Fn func_ov013_0213b978_inline() {
    return &KoopaNew::AdvanceAttackAndJumpTimers;
}

static inline Unk021388a8FnA func_ov013_0213b7c8_inline() {
    return &KoopaNew::CreateBarrageObjectAtPos;
}

static inline Unk021388a8Fn func_ov013_0213b970_inline() {
    return (Unk021388a8Fn) &KoopaNew::AdvanceRotateAndAccelerate;
}

static inline Unk021388a8Fn func_ov013_0213b968_inline() {
    return (Unk021388a8Fn) &KoopaNew::AdvancePauseAtEdge;
}

static inline Unk021388a8Fn func_ov013_0213b960_inline() {
    return (Unk021388a8Fn) &KoopaNew::AdvanceThrows;
}

static inline Unk021388a8Fn func_ov013_0213b958_inline() {
    return &KoopaNew::DrawFirstKind;
}

static inline Unk021388a8Fn func_ov013_0213b950_inline() {
    return (Unk021388a8Fn) &KoopaNew::AdvanceJump;
}

static inline Unk021388a8Fn func_ov013_0213b948_inline() {
    return (Unk021388a8Fn) &KoopaNew::AdvanceRotateThenMoveToEdge;
}

static inline Unk021388a8Fn func_ov013_0213b940_inline() {
    return &KoopaNew::DrawPieces;
}

static inline Unk021388a8Fn func_ov013_0213b938_inline() {
    return (Unk021388a8Fn) &KoopaNew::AdvanceRotateAndAccelerate;
}

static inline Unk021388a8Fn func_ov013_0213b930_inline() {
    return (Unk021388a8Fn) &KoopaNew::AdvanceRotateAndAccelerate;
}

static inline Unk021388a8FnB func_ov013_0213b928_inline() {
    return &KoopaNew::TryStartActionSecondKind;
}

static inline Unk021388a8Fn func_ov013_0213b920_inline() {
    return (Unk021388a8Fn) &KoopaNew::AdvanceRotateAndAccelerate;
}

static inline Unk021388a8Fn func_ov013_0213b918_inline() {
    return (Unk021388a8Fn) &KoopaNew::AdvanceRotateAndAccelerate;
}

static inline Unk021388a8Fn func_ov013_0213b910_inline() {
    return &KoopaNew::DrawPieces;
}

static inline Unk021388a8FnE func_ov013_0213b908_inline() {
    return &KoopaNew::GetEdgeReachedSecondKind;
}

static inline Unk021388a8Fn func_ov013_0213b900_inline() {
    return (Unk021388a8Fn) &KoopaNew::AdvanceRotateAndAccelerate;
}

static inline Unk021388a8Fn func_ov013_0213b788_inline() {
    return (Unk021388a8Fn) &KoopaNew::AdvanceUntilFlag;
}

static inline Unk021388a8Fn func_ov013_0213b8f0_inline() {
    return (Unk021388a8Fn) &KoopaNew::AdvanceDefeatOnFlag;
}

static inline Unk021388a8Fn func_ov013_0213b8e8_inline() {
    return (Unk021388a8Fn) &KoopaNew::AdvanceReduceSpeedToStop;
}

static inline Unk021388a8Fn func_ov013_0213b8e0_inline() {
    return (Unk021388a8Fn) &KoopaNew::AdvanceRotateThenMoveToEdge;
}

static inline Unk021388a8FnD func_ov013_0213b8d8_inline() {
    return &KoopaNew::TryStartBarrage;
}

static inline Unk021388a8Fn func_ov013_0213b8d0_inline() {
    return (Unk021388a8Fn) &KoopaNew::AdvanceBreakIntoPieces;
}

static inline void func_ov013_0213b8c8_inline(Unk021388a8Fn *out) {
    *out = &KoopaNew::SetHeadBoxSmall;
}

static inline Unk021388a8FnD func_ov013_0213b8c0_inline() {
    return &KoopaNew::NopTryInterrupt;
}

static inline Unk021388a8Fn func_ov013_0213b8b8_inline() {
    return (Unk021388a8Fn) &KoopaNew::AdvanceBreakIntoPieces;
}

static inline void func_ov013_0213b8b0_inline(Unk021388a8Fn *out) {
    *out = &KoopaNew::SetFourthBodyBoxSmall;
}

static inline Unk021388a8Fn func_ov013_0213b8a8_inline() {
    return &KoopaNew::AdvanceMoveSoundEvents;
}

static inline Unk021388a8Fn func_ov013_0213b8a0_inline() {
    return (Unk021388a8Fn) &KoopaNew::AdvanceFinishAnimationThenBreak;
}

static inline Unk021388a8Fn func_ov013_0213b898_inline() {
    return (Unk021388a8Fn) &KoopaNew::AdvanceRotateAndAccelerate;
}

static inline Unk021388a8Fn func_ov013_0213b890_inline() {
    return (Unk021388a8Fn) &KoopaNew::AdvanceJumpCyclesAfterDefeat;
}

static inline void func_ov013_0213b888_inline(Unk021388a8Fn *out) {
    *out = &KoopaNew::StartImpactSecondKind;
}

static inline Unk021388a8Fn func_ov013_0213b880_inline() {
    return (Unk021388a8Fn) &KoopaNew::AdvanceMoveToEdge;
}

static inline Unk021388a8Fn func_ov013_0213b830_inline() {
    return (Unk021388a8Fn) &KoopaNew::AdvanceRecoilAfterContact;
}

static inline Unk021388a8Fn func_ov013_0213b878_inline() {
    return (Unk021388a8Fn) &KoopaNew::AdvanceObjectThenImpact;
}

static inline Unk021388a8Fn func_ov013_0213b850_inline() {
    return (Unk021388a8Fn) &KoopaNew::AdvanceDefeatThirdKind;
}

static inline Unk021388a8Fn func_ov013_0213b860_inline() {
    return (Unk021388a8Fn) &KoopaNew::AdvanceCarryAndJumpSlotObject;
}

static inline Unk021388a8Fn func_ov013_0213b868_inline() {
    return (Unk021388a8Fn) &KoopaNew::AdvanceCarrySlotObjectThenBreak;
}

static inline Unk021388a8Fn func_ov013_0213ba70_inline() {
    return (Unk021388a8Fn) &KoopaNew::AdvanceDefeatFirstKind;
}

static inline void func_ov013_0213ba60_inline(Unk021388a8Fn *out) {
    *out = &KoopaNew::SetThirdBodyBoxSmall;
}

static inline Unk021388a8Fn func_ov013_0213b9b8_inline() {
    return (Unk021388a8Fn) &KoopaNew::AdvanceFallToGround;
}

static inline Unk021388a8FnB func_ov013_0213b9c0_inline() {
    return &KoopaNew::TryStartActionFirstKind;
}

static inline Unk021388a8Fn func_ov013_0213b9d8_inline() {
    return (Unk021388a8Fn) &KoopaNew::AdvanceJump;
}

static inline Unk021388a8FnD func_ov013_0213b9e8_inline() {
    return &KoopaNew::NopTryInterrupt;
}

static inline Unk021388a8Fn func_ov013_0213b9f0_inline() {
    return (Unk021388a8Fn) &KoopaNew::AdvanceJump;
}

static inline Unk021388a8FnE func_ov013_0213ba00_inline() {
    return (Unk021388a8FnE) &KoopaNew::GetEdgeReachedThirdKind;
}

static inline Unk021388a8Fn func_ov013_0213ba10_inline() {
    return (Unk021388a8Fn) &KoopaNew::AdvanceJump;
}

static inline Unk021388a8FnC func_ov013_0213ba20_inline() {
    return &KoopaNew::DamageSlotObjectIfVulnerable;
}

static inline Unk021388a8Fn func_ov013_0213ba30_inline() {
    return (Unk021388a8Fn) &KoopaNew::AdvanceDefeatedIntoPieces;
}

static inline Unk021388a8Fn func_ov013_0213ba40_inline() {
    return (Unk021388a8Fn) &KoopaNew::AdvanceRotateAndAccelerate;
}

static inline Unk021388a8Fn func_ov013_0213b7f8_inline() {
    return (Unk021388a8Fn) &KoopaNew::AdvanceFinishAnimationThenDefeat;
}

static inline Unk021388a8Fn func_ov013_0213b7f0_inline() {
    return (Unk021388a8Fn) &KoopaNew::AdvanceRotateThenMoveToEdge;
}

static inline Unk021388a8Fn func_ov013_0213b9b0_inline() {
    return (Unk021388a8Fn) &KoopaNew::AdvanceIntroLandingSecondKind;
}

static inline void func_ov013_0213b700_inline(Unk021388a8Fn *out) {
    *out = &KoopaNew::SetThirdBodyBoxLarge;
}

static inline Unk021388a8Fn func_ov013_0213b9a8_inline() {
    return (Unk021388a8Fn) &KoopaNew::AdvanceIntroLandingFirstKind;
}

static inline void func_ov013_0213b7d8_inline(Unk021388a8Fn *out) {
    *out = &KoopaNew::SetSecondBodyBoxSmall;
}

static inline void func_ov013_0213b7d0_inline(Unk021388a8Fn *out) {
    *out = &KoopaNew::SetFourthBodyBoxLarge;
}

static inline Unk021388a8Fn func_ov013_0213b718_inline() {
    return &KoopaNew::AdvanceMoveEventsWithShake;
}

static inline Unk021388a8Fn func_ov013_0213b7c0_inline() {
    return &KoopaNew::AdvanceMoveEventsWithShake;
}

static inline void func_ov013_0213b7b8_inline(Unk021388a8Fn *out) {
    *out = &KoopaNew::AdvanceStartEventsWithShake;
}

static inline void func_ov013_0213b7b0_inline(Unk021388a8Fn *out) {
    *out = &KoopaNew::StartImpactFirstKind;
}

static inline Unk021388a8Fn func_ov013_0213b7a8_inline() {
    return &KoopaNew::DrawSecondKind;
}

static inline Unk021388a8Fn func_ov013_0213b7a0_inline() {
    return &KoopaNew::AdvanceAllTimers;
}

static inline void func_ov013_0213b798_inline(Unk021388a8FnA *out) {
    *out = &KoopaNew::CreateObjectAtPos;
}

static inline Unk021388a8Fn func_ov013_0213b790_inline() {
    return (Unk021388a8Fn) &KoopaNew::AdvanceRotateAndAccelerate;
}

static inline Unk021388a8Fn func_ov013_0213b748_inline() {
    return (Unk021388a8Fn) &KoopaNew::AdvanceIntroThirdKind;
}

static inline Unk021388a8Fn func_ov013_0213b780_inline() {
    return (Unk021388a8Fn) &KoopaNew::AdvanceAccelerateToBound;
}

static inline Unk021388a8FnD func_ov013_0213b760_inline() {
    return &KoopaNew::AdvanceUntilFlag;
}

static inline Unk021388a8Fn func_ov013_0213b770_inline() {
    return (Unk021388a8Fn) &KoopaNew::AdvanceRotateAndAccelerate;
}

static inline Unk021388a8Fn func_ov013_0213b778_inline() {
    return &KoopaNew::SetBodyBoxSmall;
}

static inline Unk021388a8Fn func_ov013_0213b810_inline() {
    return (Unk021388a8Fn) &KoopaNew::AdvanceFinishAnimationThenBreak;
}

static inline Unk021388a8Fn func_ov013_0213b818_inline() {
    return &KoopaNew::DrawThirdKind;
}

static inline void func_ov013_0213b828_inline(Unk021388a8Fn *out) {
    *out = &KoopaNew::SetSecondBodyBoxSmall;
}

static inline Unk021388a8Fn func_ov013_0213b838_inline() {
    return (Unk021388a8Fn) &KoopaNew::AdvanceSecondModelRiseAndFall;
}

static inline Unk021388a8Fn func_ov013_0213b858_inline() {
    return (Unk021388a8Fn) &KoopaNew::AdvanceBarrage;
}

static inline Unk021388a8Fn func_ov013_0213b870_inline() {
    return (Unk021388a8Fn) &KoopaNew::AdvanceCreateObjectNearHead;
}

static inline Unk021388a8Fn func_ov013_0213ba68_inline() {
    return (Unk021388a8Fn) &KoopaNew::AdvanceRecoilAfterDamage;
}

static inline void func_ov013_0213ba50_inline(Unk021388a8Fn *out) {
    *out = &KoopaNew::SetSecondBodyBoxLarge;
}

static inline Unk021388a8Fn func_ov013_0213b9e0_inline() {
    return (Unk021388a8Fn) &KoopaNew::AdvanceThrows;
}

static inline Unk021388a8FnE func_ov013_0213b9f8_inline() {
    return (Unk021388a8FnE) &KoopaNew::GetEdgeReachedFirstKind;
}

static inline Unk021388a8Fn func_ov013_0213ba18_inline() {
    return (Unk021388a8Fn) &KoopaNew::AdvancePauseAtEdge;
}

static inline Unk021388a8Fn func_ov013_0213ba38_inline() {
    return (Unk021388a8Fn) &KoopaNew::AdvanceCarryAndJumpSlotObject;
}

static inline void func_ov013_0213b9c8_inline(Unk021388a8FnA *out) {
    *out = &KoopaNew::CreateObjectAtPos;
}

static inline Unk021388a8Fn func_ov013_0213b7e8_inline() {
    return (Unk021388a8Fn) &KoopaNew::AdvanceObjectThenImpact;
}

static inline void func_ov013_0213b7e0_inline(Unk021388a8Fn *out) {
    *out = &KoopaNew::SetHeadBoxSmall;
}

static inline Unk021388a8Fn func_ov013_0213b720_inline() {
    return (Unk021388a8Fn) &KoopaNew::AdvanceLanding;
}

static inline void func_ov013_0213b728_inline(Unk021388a8Fn *out) {
    *out = &KoopaNew::AdvanceStartEventsWithShake;
}

static inline Unk021388a8Fn func_ov013_0213b730_inline() {
    return (Unk021388a8Fn) &KoopaNew::AdvanceBarrage;
}

static inline Unk021388a8FnD func_ov013_0213b740_inline() {
    return &KoopaNew::NopTryInterrupt;
}

static inline Unk021388a8FnC func_ov013_0213b750_inline() {
    return &KoopaNew::DamageSlotObjectIfVulnerable;
}

static inline Unk021388a8Fn func_ov013_0213b768_inline() {
    return (Unk021388a8Fn) &KoopaNew::AdvanceCreateObjectNearHead;
}

static inline void func_ov013_0213b800_inline(Unk021388a8Fn *out) {
    *out = &KoopaNew::AdvanceStartEventsWithSound;
}

static inline Unk021388a8Fn func_ov013_0213b820_inline() {
    return &KoopaNew::ResetJumpTimerAndAdvanceAttackTimer;
}

static inline Unk021388a8FnB func_ov013_0213b840_inline() {
    return &KoopaNew::TryStartActionThirdKind;
}

static inline Unk021388a8Fn func_ov013_0213b8f8_inline() {
    return (Unk021388a8Fn) &KoopaNew::AdvanceMoveToEdge;
}

static inline Unk021388a8Fn func_ov013_0213b9d0_inline() {
    return &KoopaNew::SetBodyBoxLarge;
}

static inline void func_ov013_0213ba08_inline(Unk021388a8Fn *out) {
    *out = &KoopaNew::SetHeadBoxLarge;
}

static inline Unk021388a8Fn func_ov013_0213ba48_inline() {
    return &KoopaNew::SetBodyBoxSmall;
}

static inline void func_ov013_0213b710_inline(Unk021388a8Fn *out) {
    *out = &KoopaNew::SetFourthBodyBoxSmall;
}

static inline Unk021388a8FnA func_ov013_0213b708_inline() {
    return &KoopaNew::CreateThreeObjectsAtPos;
}

static inline void func_ov013_0213b738_inline(Unk021388a8Fn *out) {
    *out = &KoopaNew::StartImpactThirdKind;
}

static inline Unk021388a8Fn func_ov013_0213b758_inline() {
    return (Unk021388a8Fn) &KoopaNew::AdvanceShrinkToBodyScale;
}

static inline Unk021388a8Fn func_ov013_0213b808_inline() {
    return &KoopaNew::DrawSecondModel;
}

static inline Unk021388a8Fn func_ov013_0213b848_inline() {
    return (Unk021388a8Fn) &KoopaNew::AdvanceDefeatSecondKind;
}

static inline void func_ov013_0213ba58_inline(Unk021388a8FnA *out) {
    *out = &KoopaNew::CreateObjectAtPosWithFlags;
}

static inline Unk021388a8Fn func_ov013_0213ba28_inline() {
    return (Unk021388a8Fn) &KoopaNew::AdvanceMoveToEdge;
}

BOOL KoopaNew::NopTryInterrupt() {
    return 0;
}

Process *CreateKoopaNew() {
    return new KoopaNew();
}

Process *func_ov013_021389a4() {
    return new KoopaNew();
}

UnkStruct_0212fae0::UnkStruct_0212fae0() {}

Process *func_ov013_021388a8() {
    return new KoopaNew();
}

void SetAttackRaised(s32 value) {
    gIsAttackRaised = value;
}

s32 GetAttackRaised() {
    return gIsAttackRaised;
}

BOOL IsAttackRaised() {
    return gIsAttackRaised == 1;
}

void SetDefeatProgress(s32 progress) {
    gDefeatProgress = progress;
}

s32 GetDefeatProgress() {
    return gDefeatProgress;
}

BOOL LoadFirstKindFiles() {
    LoadKoopafire1NsbmdAndNsbta();
    func_02009c64(0x577, 0);
    func_02009c64(0x576, 0);
    AcquireBufferFileInActiveSlots(0x4d9, 0);
    AcquireBufferFileInActiveSlots(0x4da, 0);
    return 1;
}

BOOL LoadSecondKindFiles() {
    LoadKoopafire1NsbmdAndNsbta();
    AcquireBufferFileInActiveSlots(0x4d9, 0);
    func_02009c64(0x4d8, 0);
    AcquireBufferFileInActiveSlots(0x4d2, 0);
    AcquireBufferFileInActiveSlots(0x4d3, 0);
    AcquireBufferFileInActiveSlots(0x4d4, 0);
    AcquireBufferFileInActiveSlots(0x4d5, 0);
    AcquireBufferFileInActiveSlots(0x4d6, 0);
    AcquireBufferFileInActiveSlots(0x4d7, 0);
    return 1;
}

BOOL LoadThirdKindFiles() {
    LoadKoopafire1AndKoopafire2();
    AcquireBufferFileInActiveSlots(0x577, 0);
    func_02009c64(0x576, 0);
    return 1;
}

s32 KoopaNew::TryCreateModelsOrLocateTex() {
    s32 kind = mKind;
    if (kind == 0) {
        NNSG3dResFileHeader *modelFile = FindSlotFileData(0x577);
        void *pairFile = FindSlotFileData(0x576);
        if (mBodyModel.TryInitModelAndAnmEntries(modelFile, pairFile, 0, 0, 0) == 0) {
            return 0;
        }
        modelFile = FindSlotFileData(0x4d9);
        pairFile = FindSlotFileData(0x4da);
        if (mSecondModel.TryInitModelAndAnm(modelFile, pairFile, 0, 0, 0) == 0) {
            return 0;
        }
    } else if (kind == 1) {
        NNSG3dResFileHeader *modelFile = FindSlotFileData(0x4d9);
        void *pairFile = FindSlotFileData(0x4d8);
        if (mBodyModel.TryInitModelAndAnmEntries(modelFile, pairFile, 0, 0, 0) == 0) {
            return 0;
        }
        Unk0213b59c fileIds = gPieceModelFileIds;
        for (s32 i = 0; i < 6; i++) {
            if (mPieceModels[i].InitModelRenderObject(FindSlotFileData(fileIds.mUnk_00[i]), 0, 0) == 0) {
                return 0;
            }
        }
    } else if (kind == 2) {
        NNSG3dResFileHeader *modelFile = FindSlotFileData(0x577);
        void *pairFile = FindSlotFileData(0x576);
        if (mBodyModel.TryInitModelAndAnmEntries(modelFile, pairFile, 0, 0, 0) == 0) {
            return 0;
        }
    }
    return 1;
}

BOOL KoopaNew::TryClaimContactFromPlayer(UnkStruct_020a4820 *collider, UnkStruct_020a4820 *otherCollider) {
    ReactiveObject *otherObject = (ReactiveObject *) otherCollider->mOwner;
    IsLeftOfOther(otherObject);
    if (otherObject->mGroup != 1) {
        return 0;
    }
    if (GetBlueShellSlideKind(otherObject) == 2) {
        if (TryRequestBlueShellSlide(otherObject) != 0) {
            PushSlotObjectBack((SlotPlayer *) otherObject);
            return 1;
        }
    }
    return 0;
}

void KoopaNew::ResolveContactWithPlayer(UnkStruct_020a4820 *collider, ReactiveObject *otherObject) {
    if (mEndProgress != 0) {
        return;
    }
    SlotPlayer *slotObject = (SlotPlayer *) otherObject;
    switch (slotObject->mPower) {
        case 3:
            if (IsStompContact(collider, 1) == 1) {
                mEndProgress = 1;
                mIsEdgeZoomRequested = 0;
                mMainCollider.RemoveFromColliderList();
                mHeadCollider.RemoveFromColliderList();
                SetupDefeat();
                func_020200d4(otherObject->mOwnerSlot, 10);
                SetDefeatProgress(1);
                StartDefeatFromContact(slotObject);
            } else {
                StartRecoilFromContact(slotObject);
            }
            break;
        case 5:
            ResolveBlueShellContact(slotObject);
            break;
        default:
            (this->*mContactFunc)(slotObject);
            break;
    }
}

BOOL KoopaNew::IsStompContact(UnkStruct_020a4820 *collider, s32 c) {
    if ((u16) (collider->mUnk_a0 & 1) == 0) {
        return 0;
    }
    return func_ov000_0209a4f0(collider, func_ov000_020a3d68(collider), c) != 0;
}

void KoopaNew::StartDefeatFromContact(SlotPlayer *slotObject) {
    AddScoreAtOffsetUnlessTwoSlots(6, 0, 0x18000, gCurrentSlot);
    if (slotObject->mUnk_778 & PLAYER_FLAG_GROUND_POUND_DIVE) {
        StartSoundId(0x14e, &mPos);
    }
    StartSoundId(222, &mPos);
    UnkStruct_02039208 particlePos;
    if (mKind == 1) {
        u32 framePos = mBodyModel.mFrameIndexCounter.mUnk_04;
        Unk021388a8Fn firstFunc = func_ov013_0213b950_inline();
        if (func_ov013_02138154_inline_fn((Unk021388a8Fn *) &mCurrentFunc, &firstFunc)) {
            if (framePos >= 0x12000) {
                func_ov013_02138dec_inline(&particlePos, mPos.x, mPos.y + 0x36000, mPos.z);
                StartFiveParticlesAt(&particlePos);
                SetKoopaNewCurrentFunc(this, func_ov013_0213b8a0_inline(), 1);
                return;
            }
        } else {
            Unk021388a8Fn secondFunc = func_ov013_0213b7e8_inline();
            if (func_ov013_02138154_inline_fn((Unk021388a8Fn *) &mCurrentFunc, &secondFunc)) {
                if (framePos >= 0x18000 && framePos <= 0x2b000) {
                    func_ov013_02138dec_inline(&particlePos, mPos.x, mPos.y + 0x36000, mPos.z);
                    StartFiveParticlesAt(&particlePos);
                    SetKoopaNewCurrentFunc(this, func_ov013_0213b810_inline(), 1);
                    return;
                }
            }
        }
    }
    func_ov013_02138dec_inline(&particlePos, mPos.x, mPos.y + 0x4b000, mPos.z);
    StartFiveParticlesAt(&particlePos);
    StartCarrySequence(1);
}

void KoopaNew::StartRecoilFromContact(SlotPlayer *slotObject) {
    StartSoundId(337, &mPos);
    UnkStruct_02039208 *slotPosPtr = &GetCurrentSlotObject()->mPos;
    UnkStruct_02039208 slotPos = *slotPosPtr;
    UnkStruct_02039208 *ownPosPtr = &mPos;
    UnkStruct_02039208 ownPos = *ownPosPtr;
    UnkStruct_02039208 midPos;
    midPos.x = ((slotPos.x + ownPos.x) >> 1) - 0x3000;
    midPos.y = mHeadPos.y;
    midPos.z = mPos.z;
    StartThreeParticlesAt(&midPos);
    mRecoilDirection = func_ov000_0209acd4(this, &mPos);
    s32 speedSize = slotObject->mVelocity.x;
    if (speedSize < 0) {
        speedSize = -speedSize;
    }
    mHandlerParam = 0;
    if (speedSize > 0x3800) {
        mHandlerParam = 1;
    }
    SetKoopaNewCurrentFunc(this, func_ov013_0213b830_inline(), 1);
    KnockBackSlotObjectBySide(slotObject);
}

void KoopaNew::ResolveBlueShellContact(SlotPlayer *slotObject) {
    if (GetBlueShellSlideKind(slotObject) == 1) {
        UnkStruct_02039208 *slotPosPtr = &slotObject->mPos;
        UnkStruct_02039208 slotPos = *slotPosPtr;
        UnkStruct_02039208 *ownPosPtr = &mPos;
        UnkStruct_02039208 ownPos = *ownPosPtr;
        UnkStruct_02039208 midPos;
        midPos.x = ((slotPos.x + ownPos.x) >> 1) - 0x3000;
        midPos.y = slotPos.y + 0x8000;
        midPos.z = mPos.z;
        StartThreeParticlesAt(&midPos);
        UnkStruct_020391e8 pushVelocity;
        if (mRotation.mUnk_06 < 0) {
            s32 scaleIndex = mScaleIndex;
            pushVelocity.mUnk_04 = -gPushXByScale[scaleIndex];
            pushVelocity.mUnk_08 = gPushYByScale[scaleIndex];
        } else {
            s32 scaleIndex = mScaleIndex;
            pushVelocity.mUnk_04 = gPushXByScale[scaleIndex];
            pushVelocity.mUnk_08 = gPushYByScale[scaleIndex];
        }
        slotObject->TryKnockBackHeavy(&pushVelocity, 0);
        mContactTimer = 40;
    } else {
        (this->*mContactFunc)(slotObject);
    }
}

void KoopaNew::DamageSlotObjectIfVulnerable(SlotPlayer *slotObject) {
    if (mContactTimer != 0) {
        return;
    }
    if (func_ov013_02137bec_inline_u16(mFlashTimer)) {
        return;
    }
    if (func_ov013_02137e38_inline(slotObject)) {
        return;
    }
    slotObject->TryTakeDamage(this, 0, 0x4000, 0);
}

void KoopaNew::DamageAndKnockBackSlotObject(SlotPlayer *slotObject) {
    if (mContactTimer != 0) {
        return;
    }
    UnkStruct_020391e8 pushVelocity;
    pushVelocity.mUnk_04 = -0x3800;
    pushVelocity.mUnk_08 = 0x6000;
    if (func_ov013_02137d88_inline(mFlashTimer)) {
        slotObject->TryTakeDamage(this, 0, 0x4000, 0);
    }
    slotObject->mInvulnerableTimer = 127;
    slotObject->TryKnockBackHeavy(&pushVelocity, 0);
}

void KoopaNew::ResolveEnemyContact(UnkStruct_020a4820 *collider, ReactiveObject *otherObject) {
    if (mEndProgress != 0) {
        return;
    }
    if (otherObject->mKindNumber != 94) {
        return;
    }
    StartSoundId(112, &otherObject->mPos);
    if (otherObject->mVelocity.x >= 0) {
        otherObject->mContactSide = 1;
    } else {
        otherObject->mContactSide = 0;
    }
    otherObject->mPendingReactions = otherObject->mPendingReactions | 0x40;
}

void KoopaNew::ReactToProjectile() {
    if (mKind == 1) {
        StartSoundId(293, &mPos);
        return;
    }
    if (func_ov013_02137bec_inline_u16(mFlashTimer)) {
        return;
    }
    mMainCollider.func_ov000_020a4714();
    mHeadCollider.func_ov000_020a4714();
    mPulseTimer = 24;
    StartSoundId(221, &mPos);
    mHealth = mHealth - 1;
    if (func_ov013_02137bec_inline_s8(mHealth) != 0) {
        mMainCollider.RemoveFromColliderList();
        mHeadCollider.RemoveFromColliderList();
        AddScoreAtOffsetUnlessTwoSlots(6, 0, 0x18000, gCurrentSlot);
        SetupDefeat();
        mIsEdgeZoomRequested = 0;
        SetDefeatProgress(1);
        mHandlerParam = 1;
        StartSoundId(112, &mPos);
        StartDefeatSequence(1);
    } else {
        mIsFlashing = 1;
        mFlashTimer = 4;
    }
}

void KoopaNew::ReactToBlueShellSlide() {
    Unk021388a8Fn blockedFunc = func_ov013_0213b7f8_inline();
    if (func_ov013_02137a14_inline_fn((Unk021388a8Fn *) &mCurrentFunc, &blockedFunc)) {
        return;
    }
    if (func_ov013_02137a14_inline_u16(mFlashTimer)) {
        return;
    }
    mIsFlashing = 1;
    mFlashTimer = 4;
    StartSoundId(221, &mPos);
    mMainCollider.func_ov000_020a4714();
    mHeadCollider.func_ov000_020a4714();
    mContactTimer = 40;
    if (mKind == 2) {
        mHealth = mHealth - 10;
    } else {
        mHealth = mHealth - 3;
    }
    s32 slotIndex = gCurrentSlot;
    mDamageLevelsRemaining = mDamageLevelsRemaining - 1;
    AddScoreAtOffsetUnlessTwoSlots(gDamageLevelValues[mDamageLevelsRemaining], 0, 0x18000, slotIndex);
    if (func_ov013_02137a14_inline_s8(mHealth)) {
        mMainCollider.RemoveFromColliderList();
        mHeadCollider.RemoveFromColliderList();
        SetupDefeat();
        mIsEdgeZoomRequested = 0;
        StartSoundId(112, &mPos);
        SetDefeatProgress(1);
        mHandlerParam = 0;
        StartDefeatSequence(1);
        return;
    }
    mHandlerParam = 2;
    SetKoopaNewCurrentFunc(this, func_ov013_0213ba68_inline(), 1);
}

void KoopaNew::UpdatePulseScale() {
    s16 cycleBit = (mPulseTimer >> 2) & 1;
    s32 cyclePos = 3 - (mPulseTimer & 3);
    s32 scale;
    if (cycleBit != 0) {
        scale = cyclePos * 192;
    } else {
        scale = 768 - cyclePos * 192;
    }
    scale += gBodyScaleByIndex[mScaleIndex];
    mScale.z = scale;
    mScale.y = scale;
}

void KoopaNew::PushSlotObjectBack(SlotPlayer *slotObject) {
    s32 pushValue;
    if (slotObject->mVelocity.x > 0) {
        mRecoilDirection = 1;
        slotObject->mMoveSpeed = -0x2b00;
        pushValue = 0x6000;
    } else if (slotObject->mVelocity.x < 0) {
        mRecoilDirection = 0;
        slotObject->mMoveSpeed = 0x2b00;
        pushValue = 0x6000;
    } else {
        pushValue = 0x3000;
        if (slotObject->mPos.x > mPos.x) {
            mRecoilDirection = 0;
            slotObject->mMoveSpeed = 0x1b00;
        } else {
            mRecoilDirection = 1;
            slotObject->mMoveSpeed = -0x1b00;
        }
    }
    slotObject->func_ov011_0212beb8(pushValue, 0, 1, 1, 0);
}

void KoopaNew::KnockBackSlotObjectBySide(SlotPlayer *slotObject) {
    Unk0213b41c pushXBySide = gPushXBySide;
    UnkStruct_020391e8 pushVelocity;
    pushVelocity.mUnk_04 = pushXBySide.mUnk_00[func_ov000_0209acd4(this, &mPos)];
    pushVelocity.mUnk_08 = 0x2000;
    slotObject->KnockBackOrNudgeLight(&pushVelocity);
}

void KoopaNew::SetupDefeat() {
    if (mKind == 2) {
        if (FindNextObjectOfKind(113, 0) != 0) {
            return;
        }
    }
    GetObjectBySlot(0)->mUnk_7b7 = 0;
    data_ov000_020ca298 = 0;
    data_ov000_020ca8c0 |= 1;
    StopSeqAndClearRequest(60);
    ClearShakesWrapper();
    mUnk_3e6 = 1;
}

BOOL SetKoopaNewCurrentFunc(KoopaNew *boss, Unk021388a8Fn newFunc, s32 argument) {
    if (*(Unk021388a8Fn *) &boss->mCurrentFunc != newFunc) {
        if (boss->mCurrentFunc.mUnk_00 != 0) {
            boss->mCurrentFuncStep = -1;
            (boss->*(*(void(KoopaNew::**)(s32)) & boss->mCurrentFunc))(argument);
        }
        *(Unk021388a8Fn *) &boss->mCurrentFunc = newFunc;
        boss->mCurrentFuncStep = 0;
        (boss->*(*(void(KoopaNew::**)(s32)) & boss->mCurrentFunc))(argument);
    }
    return 1;
}

void KoopaNew::ToggleDirectionAndStartMoveToEdge() {
    mMoveDirection = mMoveDirection + 1;
    mMoveDirection = mMoveDirection & 1;
    mPendingDirection = -1;
    StartMoveToEdge();
}

BOOL KoopaNew::StartMoveToEdge() {
    Unk0213b3f4 moveParams = gMoveParamByDirection;
    mHandlerParam = moveParams.mUnk_00[mMoveDirection];
    SetKoopaNewCurrentFunc(this, func_ov013_0213b880_inline(), 1);
    return 1;
}

void KoopaNew::StartRandomAttack(s32 argument) {
    static Unk021388a8Fn attackFuncs[4] = {func_ov013_0213b768_inline(), func_ov013_0213b878_inline(),
                                           func_ov013_0213b730_inline(), func_ov013_0213b870_inline()};
    Unk0213b484 masks = gAttackChoiceMasks;
    u32 randomValue = (AdvanceRandomAndSetCaller() & 0x7fff) * 0x7fff;
    s32 mask = masks.mUnk_00[GetAttackRaised()];
    SetKoopaNewCurrentFunc(this, attackFuncs[(u16) (randomValue >> 15) & mask], 1);
}

void KoopaNew::StartDefeatSequence(s32 argument) {
    static Unk021388a8Fn kindFuncs[3] = {func_ov013_0213ba70_inline(), func_ov013_0213b848_inline(),
                                         func_ov013_0213b850_inline()};
    SetKoopaNewCurrentFunc(this, kindFuncs[mKind], 1);
}

void KoopaNew::StartCarrySequence(s32 argument) {
    static Unk021388a8Fn kindFuncs[3] = {func_ov013_0213b860_inline(), func_ov013_0213b868_inline(),
                                         func_ov013_0213ba38_inline()};
    SetKoopaNewCurrentFunc(this, kindFuncs[mKind], 1);
}

BOOL KoopaNew::LatchFlagAndAdvanceCurrentFunc(s32 argument) {
    BOOL isNewlyLatched;
    if ((gFlags & (1ULL << (mSecondFlagHandle - 1))) != 0 && mIsFlagLatched == 0) {
        mIsFlagLatched = 1;
        isNewlyLatched = 1;
    } else {
        isNewlyLatched = 0;
    }
    if (isNewlyLatched != 0) {
        if (mEndProgress == 0) {
            mIsEdgeZoomRequested = 0;
            AddScore(gCurrentSlot, 4000);
            SetKoopaNewCurrentFunc(this, func_ov013_0213b8f0_inline(), 1);
        } else if (mKind == 2) {
            if (IsAttackRaised() == 0) {
                AddScore(gCurrentSlot, 4000);
            }
        }
    }
    if (mCurrentFunc.mUnk_00 == 0) {
        return 1;
    }
    return (this->*(*(Unk021388a8FnB *) &mCurrentFunc))(argument);
}

void KoopaNew::StartShakeAndSoundId(s32 shakeStrength, s32 soundId) {
    StartShakeOnMatchingSlots(shakeStrength, (GetCurrentSlotObject())->mContainingRectId);
    UnkStruct_02039208 soundPos;
    s32 depth = mPos.z;
    s32 verticalValue = func_0200aca0(0);
    soundPos.x = func_0200acc4(0);
    soundPos.y = verticalValue;
    soundPos.z = depth;
    StartSoundId(soundId, &soundPos);
}

void KoopaNew::StartCarryEndShakeAndSound() {
    StartShakeOnMatchingSlots(3, (GetCurrentSlotObject())->mContainingRectId);
    UnkStruct_02039208 soundPos;
    s32 depth = mPos.z;
    s32 verticalValue = func_0200aca0(0);
    soundPos.x = func_0200acc4(0);
    soundPos.y = verticalValue;
    soundPos.z = depth;
    StartSoundId(215, &soundPos);
}

void KoopaNew::StartIntroShake() {
    StartShakeOnMatchingSlots(7, mContainingRectId);
}

void KoopaNew::StartBarrageShake() {
    StartShakeOnMatchingSlots(8, mContainingRectId);
}

void KoopaNew::StartAttackTimer() {
    mAttackTimer = gAttackTimersByKind[mKind][mAttackTimerIndex];
    if (mKind == 2) {
        if (GetAttackRaised() == 0) {
            mAttackTimer = mAttackTimer + 180;
        }
    }
    mAttackTimerIndex = mAttackTimerIndex + 1;
    mAttackTimerIndex = mAttackTimerIndex & 7;
}

void KoopaNew::StartJumpTimer() {
    const s16 *timerValues = gJumpTimersByKind[mKind];
    u32 randomValue = AdvanceRandomAndSetCaller();
    mJumpTimer = timerValues[((u16) ((randomValue & 0x7fff) * 0x7fff >> 15)) & 3];
}

void KoopaNew::StartThrowTimer() {
    mThrowTimer = 16;
}

BOOL KoopaNew::TryStartActionFirstKind(s32 index) {
    u32 framePos = mBodyModel.mFrameIndexCounter.mUnk_04;
    if (mAttackTimer <= 0 && framePos == gAttackFramePosFirstKind[index]) {
        StartRandomAttack(1);
        StartAttackTimer();
        return 1;
    }
    if (mJumpTimer <= 0 && framePos == gJumpFramePosFirstKind[index]) {
        StartJumpTimer();
        if (TrySetJumpDirection() != 0) {
            SetKoopaNewCurrentFunc(this, func_ov013_0213b9f0_inline(), 1);
            return 1;
        }
    }
    return 0;
}

BOOL KoopaNew::TryStartActionSecondKind(s32 index) {
    u32 framePos = mBodyModel.mFrameIndexCounter.mUnk_04;
    u32 tablePos;
    u32 shiftedFramePos;
    if (index == 1 && mVelocity.x > 0) {
        shiftedFramePos = framePos + 0xc00;
        tablePos = gActionFramePosSecondKind[index];
        if (framePos > tablePos || shiftedFramePos <= tablePos) {
            return 0;
        }
    } else {
        shiftedFramePos = framePos - 0xc00;
        tablePos = gActionFramePosSecondKind[index];
        if (framePos < tablePos || shiftedFramePos >= tablePos) {
            return 0;
        }
    }
    if (mAttackTimer <= 0) {
        StartRandomAttack(1);
        StartAttackTimer();
        return 1;
    }
    if (mJumpTimer <= 0) {
        StartJumpTimer();
        if (TrySetJumpDirection() != 0) {
            SetKoopaNewCurrentFunc(this, func_ov013_0213b9d8_inline(), 1);
            return 1;
        }
    }
    if (mThrowTimer > 0) {
        return 0;
    }
    SetKoopaNewCurrentFunc(this, func_ov013_0213b9e0_inline(), 1);
    StartThrowTimer();
    return 1;
}

BOOL KoopaNew::TryStartActionThirdKind(s32 index) {
    u32 framePos = mBodyModel.mFrameIndexCounter.mUnk_04;
    if (mAttackTimer <= 0 && framePos == gAttackFramePosThirdKind[index]) {
        StartRandomAttack(1);
        StartAttackTimer();
        return 1;
    }
    if (mJumpTimer <= 0 && framePos == gJumpFramePosThirdKind[index]) {
        StartJumpTimer();
        if (TrySetJumpDirection() != 0) {
            SetKoopaNewCurrentFunc(this, func_ov013_0213ba10_inline(), 1);
            return 1;
        }
    }
    return 0;
}

BOOL KoopaNew::TrySetJumpDirection() {
    s32 minBound = mMinBoundPosX;
    s32 maxBound = mMaxBoundPosX;
    s32 innerMin = minBound + 0x20000;
    s32 innerMax = maxBound - 0x20000;
    s32 leftEdge;
    Unk021388a8Fn firstFunc;
    s32 rightEdge;
    s32 middleBound = minBound + maxBound >> 1;
    leftEdge = GetMinBoundEdgePosX();
    rightEdge = GetMaxBoundEdgePosX();
    firstFunc = func_ov013_0213ba18_inline();
    if (func_ov013_02137a14_inline_fn((Unk021388a8Fn *) (&mCurrentFunc), &firstFunc)) {
        if (mPos.x < middleBound) {
            mHandlerParam = 0x10000;
        } else {
            mHandlerParam = 0;
        }
    } else {
        Unk021388a8Fn secondFunc = func_ov013_0213ba28_inline();
        if (func_ov013_02137a14_inline_fn((Unk021388a8Fn *) (&mCurrentFunc), &secondFunc)) {
            if (mVelocity.x < 0) {
                if (leftEdge <= innerMin - 0x18000) {
                    return 0;
                }
                mHandlerParam = 0;
            } else if (mVelocity.x > 0) {
                u16 randomBits = (u16) ((AdvanceRandomAndSetCaller() & 0x7fff) * 0x7fff >> 15) & 3;
                if (randomBits != 0) {
                    if (leftEdge <= innerMin - 0x18000) {
                        mHandlerParam = 0x10000;
                    } else {
                        mHandlerParam = 0;
                    }
                } else {
                    if (rightEdge >= innerMax) {
                        return 0;
                    }
                    mHandlerParam = 0x10000;
                }
            }
        }
    }
    return 1;
}

BOOL KoopaNew::AdvancePauseAtEdge() {
    s8 funcStep = mCurrentFuncStep;
    if (funcStep == 0) {
        mVelocity.x = 0;
        mVelocity.y = 0;
        mVelocity.z = 0;
        mIsHeadAngleEnabled = 1;
        mFaceTimer = 0;
        u32 randomValue = AdvanceRandomAndSetCaller();
        mTimer = (((u16) ((randomValue & 0x7fff) * 0x7fff >> 15)) & 0x3f) + 16;
        StartPauseAnimation();
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (funcStep != -1) {
        AdvanceVisualsAfterMove();
        if ((this->*mTryInterruptFunc)() != 0) {
            return 1;
        }
        (this->*mTimerFunc)();
        if ((this->*mTryActionFunc)(0) != 0) {
            mMoveDirection = mMoveDirection + 1;
            mMoveDirection = mMoveDirection & 1;
            return 1;
        }
        AdvanceVelocityY();
        AdvancePositionByAngle();
        if (mTileContact.func_ov000_020a917c() != 0) {
            mVelocity.y = 0;
        }
        if (mTileContact.func_01ffe778(0, 0) != 0) {
            mVelocity.x = 0;
        }
        if (mFaceTimer > 0) {
            if (TryFaceAfterTimer() != 0) {
                SetKoopaNewCurrentFunc(this, func_ov013_0213ba40_inline(), 1);
                return 1;
            }
        } else {
            if (mFacing != func_ov000_0209acd4(this, &mPos)) {
                mFaceTimer = 10;
            }
        }
        UpdateHeadAngleTowardSlotObject();
        if (mTimer != 0) {
            mTimer = mTimer - 1;
        }
        if (func_ov013_02136b5c_inline(mTimer)) {
            ToggleDirectionAndStartMoveToEdge();
        }
    }
    return 1;
}

BOOL KoopaNew::AdvanceUntilFlag() {
    s8 funcStep = mCurrentFuncStep;
    if (funcStep == 0) {
        mVelocity.x = 0;
        mVelocity.y = 0;
        mVelocity.z = 0;
        mIsHeadAngleEnabled = 0;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (funcStep != -1) {
        if ((gFlags & (1ULL << (mFirstFlagHandle - 1))) != 0) {
            mHandlerParam = 0;
            SetKoopaNewCurrentFunc(this, func_ov013_0213b9b8_inline(), 1);
        }
    }
    return 1;
}

BOOL KoopaNew::AdvanceFallToGround() {
    s8 funcStep = mCurrentFuncStep;
    if (funcStep == 0) {
        mVelocity.x = 0;
        mVelocity.y = 0;
        mVelocity.z = 0;
        StartFallAnimation();
        mIsHeadAngleEnabled = 0;
        StartSoundId(214, &mPos);
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (funcStep != -1) {
        AdvanceVelocityY();
        AdvancePositionByAngle();
        UnkStruct_02039208 ownPos;
        UnkStruct_02039208 groundPos;
        func_ov013_02136990_inline(&ownPos, mPos.x, mPos.y, mPos.z);
        if (ownPos.TryFindTileTopBelow(&groundPos) != 0) {
            if (mPos.y - groundPos.y <= 0x2000) {
                if (mKind == 1) {
                    SetKoopaNewCurrentFunc(this, func_ov013_0213b9b0_inline(), 1);
                } else {
                    SetKoopaNewCurrentFunc(this, func_ov013_0213b9a8_inline(), 1);
                }
            }
        }
    }
    return 1;
}

void KoopaNew::func_ov013_0213694c() {
    func_ov010_0211f2ec(GetObjectBySlot(0));
    data_ov000_020ca880 &= ~1;
    data_ov000_020ca898 &= ~0x10;
}

BOOL KoopaNew::AdvanceIntroLandingFirstKind() {
    s8 funcStep = mCurrentFuncStep;
    if (funcStep == 0) {
        mIsHeadAngleEnabled = 0;
        mVelocity.x = 0;
        mVelocity.y = 0;
        mVelocity.z = 0;
        StartIntroAnimation();
        mIsImpactDone = 0;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (funcStep != -1) {
        if (funcStep == 1) {
            AdvanceVisualsAfterMove();
            AdvanceVelocityY();
            AdvancePositionByAngle();
            if (mTileContact.func_ov000_020a917c() != 0) {
                mVelocity.x = 0;
                mVelocity.y = 0;
                mVelocity.z = 0;
                if (mIsImpactDone == 0) {
                    (this->*mImpactFunc)();
                    func_0202000c(1);
                    mIsImpactDone = 1;
                }
            }
            if (mBodyModel.mFrameIndexCounter.mUnk_04 == 0x1c000) {
                StartIntroShake();
                StartSoundId(219, &mPos);
                StartSeqRememberingId(7);
            } else if (mBodyModel.mFrameIndexCounter.mUnk_04 == 0x5f000) {
                func_ov013_0213694c();
                data_ov000_020cac80 = 1;
                mIsEdgeZoomRequested = 1;
                ClearShakesWrapper();
            }
            if (mBodyModel.mFrameIndexCounter.func_0201fe34() != 0) {
                StartMoveToEdge();
            }
        }
    }
    return 1;
}

BOOL KoopaNew::AdvanceIntroLandingSecondKind() {
    s8 funcStep = mCurrentFuncStep;
    if (funcStep == 0) {
        mIsHeadAngleEnabled = 0;
        mVelocity.x = 0;
        mVelocity.y = 0;
        mVelocity.z = 0;
        StartIntroAnimation();
        mIsImpactDone = 0;
        StartSoundId(214, &mPos);
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (funcStep != -1) {
        if (funcStep == 1) {
            AdvanceVisualsAfterMove();
            AdvanceVelocityY();
            AdvancePositionByAngle();
            if (mTileContact.func_ov000_020a917c() != 0) {
                mVelocity.x = 0;
                mVelocity.y = 0;
                mVelocity.z = 0;
                if (mIsImpactDone == 0) {
                    CreateSecondEmitterAt(15, mPos);
                    func_0202000c(1);
                    StartShakeAndSoundId(0, 216);
                    mIsImpactDone = 1;
                }
            }
            if (mBodyModel.mFrameIndexCounter.mUnk_04 == 0x32000) {
                StartSeqRememberingId(7);
            } else if (mBodyModel.mFrameIndexCounter.mUnk_04 == 0x36000) {
                StartSoundId(218, &mPos);
            }
            if (mBodyModel.mFrameIndexCounter.func_0201fe34() != 0) {
                SetKoopaNewCurrentFunc(this, func_ov013_0213b9a0_inline(), 1);
            }
        }
    }
    return 1;
}

BOOL KoopaNew::AdvanceIntroMoveInSecondKind() {
    s8 funcStep = mCurrentFuncStep;
    if (funcStep == 0) {
        mIsHeadAngleEnabled = 1;
        mBodyModel.StartAnimationBlend(1, 10, 0x40000000, 0xc00, 0);
        mVelocity.x = -0x840;
        mVelocity.y = 0;
        mVelocity.z = 0;
        data_ov000_020cac80 = 1;
        mIsEdgeZoomRequested = 1;
        func_ov013_0213694c();
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (funcStep != -1) {
        if (funcStep == 1) {
            AdvanceVisualsAfterMove();
            AdvanceVelocityY();
            AdvancePositionByAngle();
            if (mTileContact.func_ov000_020a917c() != 0) {
                mVelocity.y = 0;
            }
            if (mTileContact.func_01ffe778(0, 0) != 0) {
                mVelocity.x = 0;
            }
            (this->*mMoveEventsFunc)();
            UpdateHeadAngleTowardSlotObject();
            if (mBodyModel.mFrameIndexCounter.func_0201fe34() != 0) {
                SetKoopaNewCurrentFunc(this, func_ov013_0213b998_inline(), 1);
            }
        }
    }
    return 1;
}

BOOL KoopaNew::AdvanceIntroThirdKind() {
    s8 funcStep = mCurrentFuncStep;
    if (funcStep == 0) {
        mIsHeadAngleEnabled = 0;
        mVelocity.x = 0;
        mVelocity.y = 0;
        mVelocity.z = 0;
        func_0202000c(1);
        StartIntroAnimation();
        mIsImpactDone = 0;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (funcStep != -1) {
        if (funcStep == 1) {
            AdvanceVisualsAfterMove();
            AdvanceVelocityY();
            AdvancePositionByAngle();
            if (mTileContact.func_ov000_020a917c() != 0) {
                mVelocity.x = 0;
                mVelocity.y = 0;
                mVelocity.z = 0;
            }
            s32 framePos = mBodyModel.mFrameIndexCounter.mUnk_04;
            if (framePos == 0x17000) {
                StartIntroShake();
                StartSoundId(0xdb, &mPos);
            } else if (framePos == 0x60000) {
                ClearShakesWrapper();
                func_ov013_0213694c();
                data_ov000_020cac80 = 1;
                mIsEdgeZoomRequested = 1;
                ((UnkStruct_02148b1c *) FindNextObjectOfKind(0x74, 0))->mUnk_acd = 1;
            }
            if (mBodyModel.mFrameIndexCounter.func_0201fe34() != 0) {
                StartMoveToEdge();
            }
        }
    }
    return 1;
}

void KoopaNew::AdvanceAttackAndJumpTimers() {
    if (mJumpTimer > 0) {
        if (mAttackTimer > 0) {
            mAttackTimer--;
            mJumpTimer--;
        }
    }
}

BOOL KoopaNew::AdvanceBarrage() {
    s16 emitterAngles[3];
    s8 funcStep = mCurrentFuncStep;
    if (funcStep == 0) {
        mIsHeadAngleEnabled = 0;
        mVelocity.x = 0;
        mVelocity.y = 0;
        mVelocity.z = 0;
        mIsImpactDone = 0;
        mBodyModel.StartAnimationBlend(0x11, 8, 0x40000000, 0x800, 0);
        mBarrageIndex = 0;
        mFirstEmitterHandle = 0;
        mSecondEmitterHandle = 0;
        Unk021388a8FnA creatorFunc = func_ov013_0213b7c8_inline();
        mParticleKind = 3;
        mCreateObjectFunc = creatorFunc;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (funcStep == -1) {
        ClearShakesWrapper();
        Unk021388a8FnA creatorFunc = func_ov013_0213b708_inline();
        mParticleKind = 2;
        mCreateObjectFunc = creatorFunc;
    } else if (funcStep == 1) {
        AdvanceVisualsAfterMove();
        s16 barrageIndex = mBarrageIndex;
        s32 endFramePos;
        u32 framePos = mBodyModel.mFrameIndexCounter.mUnk_04;
        endFramePos = barrageIndex * 0xd800 + 0x1c000;
        if (framePos >= 0x1a000 && framePos <= 0x4e000) {
            s32 angleIndex = (u16) gBarrageAngles[barrageIndex] >> 4;
            UnkStruct_02039208 emitterDir;
            emitterDir.x = (s32) (((s64) data_02080304[angleIndex * 2 + 1] * 0xa000 + 0x800) >> 12);
            emitterDir.y = (s32) (((s64) data_02080304[angleIndex * 2] * 0xa000 + 0x800) >> 12);
            emitterDir.z = 0;
            emitterDir.TryNormalize();
            emitterAngles[0] = emitterDir.x;
            emitterAngles[1] = emitterDir.y;
            emitterAngles[2] = emitterDir.z;
            mFirstEmitterHandle =
                KeepOrCreateSecondEmitterEntry(mFirstEmitterHandle, 0x15, mHeadPos, emitterAngles, 0, 0, 0);
            mSecondEmitterHandle =
                KeepOrCreateSecondEmitterEntry(mSecondEmitterHandle, 0x16, mHeadPos, emitterAngles, 0, 0, 0);
        }
        if (framePos >= endFramePos && framePos <= 0x52000) {
            if (mBarrageIndex == 0) {
                StartBarrageShake();
                StartSoundId(0xdb, &mPos);
            }
            CreateObjectNearHead();
            mBarrageIndex++;
        }
        if (mBodyModel.mFrameIndexCounter.func_0201fe34() != 0) {
            mAttackTimer = 12;
            mTimerFunc = func_ov013_0213b978_inline();
            StartMoveToEdge();
        }
    }
    return 1;
}

BOOL KoopaNew::AdvanceMoveToEdge() {
    s8 funcStep = mCurrentFuncStep;
    if (funcStep == 0) {
        StartMoveInDirection();
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (funcStep != -1) {
        AdvanceVisualsAfterMove();
        if ((this->*mTryInterruptFunc)() != 0) {
            return 1;
        }
        (this->*mTimerFunc)();
        if ((this->*mTryActionFunc)(1) != 0) {
            return 1;
        }
        AdvanceVelocityY();
        AdvancePositionByAngle();
        if (mTileContact.func_ov000_020a917c() != 0) {
            mVelocity.y = 0;
        }
        if (mTileContact.func_01ffe778(0, 0) != 0) {
            mVelocity.x = 0;
        }
        (this->*mMoveEventsFunc)();
        if (mFaceTimer > 0) {
            if (TryFaceAfterTimer() != 0) {
                SetKoopaNewCurrentFunc(this, func_ov013_0213b970_inline(), 1);
                return 1;
            }
        } else {
            if (mFacing != func_ov000_0209acd4(this, &mPos)) {
                mFaceTimer = 10;
            }
        }
        UpdateHeadAngleTowardSlotObject();
        s32 edgeResult = GetEdgeReached();
        if (edgeResult == 1) {
            SetKoopaNewCurrentFunc(this, func_ov013_0213b968_inline(), 1);
        } else if (edgeResult == 2) {
            mPendingDirection = -1;
            mMoveDirection = 0;
            StartThrowTimer();
            SetKoopaNewCurrentFunc(this, func_ov013_0213b960_inline(), 1);
        }
    }
    return 1;
}

void KoopaNew::StartMoveInDirection() {
    mFaceTimer = 0;
    mIsHeadAngleEnabled = 1;
    Unk0213b498 speeds = gMoveSpeedByKind;
    if (RefreshMoveDirection() == 0) {
        mVelocity.x = -speeds.mUnk_00[mKind];
        mVelocity.y = 0;
        mVelocity.z = 0;
        StartMoveAnimation();
    } else {
        mVelocity.x = speeds.mUnk_00[mKind];
        mVelocity.y = 0;
        mVelocity.z = 0;
        StartMoveAnimationReversed();
    }
}

s32 KoopaNew::GetEdgeReached() {
    return (this->*mEdgeReachedFunc)();
}

BOOL KoopaNew::GetEdgeReachedFirstKind() {
    s32 horizontalSpeed = mVelocity.x;
    if (horizontalSpeed < 0) {
        s32 minBound = mMinBoundPosX;
        if (GetMinBoundEdgePosX() <= minBound) {
            if (mBodyModel.mFrameIndexCounter.mUnk_04 == 0x29800) {
                return 1;
            }
        }
    } else if (horizontalSpeed > 0) {
        s32 maxBound = mMaxBoundPosX;
        if (GetMaxBoundEdgePosX() >= maxBound - 0x8000) {
            if (mBodyModel.mFrameIndexCounter.mUnk_04 == 0x2000) {
                return 1;
            }
        }
    }
    return 0;
}

s32 KoopaNew::GetEdgeReachedSecondKind() {
    s32 horizontalSpeed = mVelocity.x;
    if (horizontalSpeed < 0) {
        s32 minBound = mMinBoundPosX;
        if (GetMinBoundEdgePosX() <= minBound) {
            return 1;
        }
    } else if (horizontalSpeed > 0) {
        s32 maxBound = mMaxBoundPosX;
        if (GetMaxBoundEdgePosX() >= maxBound - 0x2000) {
            return 2;
        }
    }
    return 0;
}

BOOL KoopaNew::GetEdgeReachedThirdKind() {
    s32 horizontalSpeed = mVelocity.x;
    if (horizontalSpeed < 0) {
        s32 minBound = mMinBoundPosX;
        if (GetMinBoundEdgePosX() <= minBound) {
            if (mBodyModel.mFrameIndexCounter.mUnk_04 == 0x29800) {
                return 1;
            }
        }
    } else if (horizontalSpeed > 0) {
        s32 maxBound = mMaxBoundPosX;
        if (GetMaxBoundEdgePosX() >= maxBound - 0x10000) {
            if (mBodyModel.mFrameIndexCounter.mUnk_04 == 0x2000) {
                return 1;
            }
        }
    }
    return 0;
}

BOOL KoopaNew::AdvanceJump() {
    s8 funcStep = mCurrentFuncStep;
    if (funcStep == 0) {
        StartJump();
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (funcStep != -1) {
        if ((u32) mBodyModel.mFrameIndexCounter.mUnk_04 < gJumpEndFramePosByKind[mKind]) {
            AdvanceVisualsAfterMove();
        }
        UpdateHeadAngleTowardSlotObject();
        if ((u32) mBodyModel.mFrameIndexCounter.mUnk_04 >= gJumpAirFramePosByKind[mKind]) {
            AdvanceVelocityY();
            AdvancePositionByAngle();
            UnkStruct_02039208 ownPos;
            UnkStruct_02039208 groundPos;
            func_ov013_021352cc_inline(&ownPos, mPos.x, mPos.y, mPos.z);
            BOOL hasGround = ownPos.TryFindTileTopBelow(&groundPos);
            if (mVelocity.y < 0 && hasGround != 0) {
                if (mPos.y - groundPos.y <= 0x10000) {
                    SetKoopaNewCurrentFunc(this, func_ov013_0213b720_inline(), 1);
                    return 1;
                }
            }
            s32 maxBound = mMaxBoundPosX;
            if (GetMaxBoundEdgePosX() >= maxBound + 0x8000) {
                mVelocity.x = 0;
            }
        } else {
            if (mFaceTimer > 0) {
                if (TryFaceAfterTimer() != 0) {
                    SetKoopaNewCurrentFunc(this, func_ov013_0213b938_inline(), 1);
                    return 1;
                }
            } else {
                if (mFacing != func_ov000_0209acd4(this, &mPos)) {
                    mFaceTimer = 10;
                }
            }
        }
    }
    return 1;
}

BOOL KoopaNew::AdvanceLanding() {
    s8 funcStep = mCurrentFuncStep;
    if (funcStep == 0) {
        mFaceTimer = 0;
        StartLandingAnimation();
        mIsImpactDone = 0;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (funcStep != -1) {
        AdvanceVisualsAfterMove();
        AdvanceVelocityY();
        AdvancePositionByAngle();
        UpdateHeadAngleTowardSlotObject();
        if (mTileContact.func_ov000_020a917c() != 0) {
            mVelocity.x = 0;
            mVelocity.y = 0;
            mVelocity.z = 0;
            if (mIsImpactDone == 0) {
                (this->*mImpactFunc)();
                mIsImpactDone = 1;
            }
            if (mFaceTimer > 0) {
                if (TryFaceAfterTimer() != 0) {
                    SetKoopaNewCurrentFunc(this, func_ov013_0213b930_inline(), 1);
                    return 1;
                }
            } else {
                if (mFacing != func_ov000_0209acd4(this, &mPos)) {
                    mFaceTimer = 10;
                }
            }
            if (mBodyModel.mFrameIndexCounter.mUnk_04 >= 0x13800) {
                StartMoveToEdge();
            }
        } else {
            s32 maxBound = mMaxBoundPosX;
            if (GetMaxBoundEdgePosX() >= maxBound + 0x8000) {
                mVelocity.x = 0;
            }
        }
    }
    return 1;
}

void KoopaNew::StartJump() {
    Unk0213b414 speedsBySide = gJumpSpeedXByDirection;
    s32 riseSpeed = gJumpSpeedYByKind[mKind];
    mIsHeadAngleEnabled = 1;
    mFaceTimer = 0;
    s32 sideIndex = RefreshMoveDirection();
    mVelocity.x = speedsBySide.mUnk_00[sideIndex];
    mVelocity.y = riseSpeed;
    mVelocity.z = 0;
    StartJumpAnimation();
}

BOOL KoopaNew::AdvanceCreateObjectNearHead() {
    s8 funcStep = mCurrentFuncStep;
    if (funcStep == 0) {
        mVelocity.x = 0;
        mVelocity.y = 0;
        mVelocity.z = 0;
        mIsHeadAngleEnabled = 1;
        mFaceTimer = 0;
        StartCreateObjectNearHeadAnimation();
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (funcStep != -1) {
        if (funcStep == 1) {
            AdvanceVisualsAfterMove();
            AdvanceVelocityY();
            AdvancePositionByAngle();
            if ((this->*mTryInterruptFunc)() != 0) {
                return 1;
            }
            func_ov013_02130f48();
            if (mTileContact.func_ov000_020a917c() != 0) {
                mVelocity.y = 0;
            }
            u32 framePos = mBodyModel.mFrameIndexCounter.mUnk_04;
            if (framePos == 0x18000) {
                StartHeadParticles();
            } else if (framePos == 0x1a000) {
                CreateObjectNearHead();
            }
            if (mFaceTimer > 0) {
                if (TryFaceAfterTimer() != 0) {
                    SetKoopaNewCurrentFunc(this, func_ov013_0213b920_inline(), 1);
                    return 1;
                }
            } else {
                if (mFacing != func_ov000_0209acd4(this, &mPos)) {
                    mFaceTimer = 10;
                }
            }
            if (mBodyModel.mFrameIndexCounter.func_0201fe34() != 0) {
                (this->*mSetBodyBoxFunc)();
                mMainCollider.AddToColliderList();
                StartMoveToEdge();
                return 1;
            }
        }
    }
    return 1;
}

BOOL KoopaNew::AdvanceObjectThenImpact() {
    s8 funcStep = mCurrentFuncStep;
    if (funcStep == 0) {
        mVelocity.x = 0;
        mVelocity.y = 0;
        mVelocity.z = 0;
        mIsHeadAngleEnabled = 1;
        mFaceTimer = 0;
        StartObjectThenImpactAnimation();
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (funcStep != -1) {
        if (funcStep == 1) {
            AdvanceVisualsAfterMove();
            AdvanceVelocityY();
            AdvancePositionByAngle();
            func_ov013_02130f48();
            if (mTileContact.func_ov000_020a917c() != 0) {
                mVelocity.y = 0;
            }
            (this->*mSetFourthBodyBoxFunc)();
            mMainCollider.AddToColliderList();
            u32 framePos = mBodyModel.mFrameIndexCounter.mUnk_04;
            if (framePos == 0x22000) {
                StartHeadParticles();
            } else if (framePos == 0x24000) {
                CreateObjectNearHead();
            } else if (framePos == 0x2f000) {
                (this->*mImpactFunc)();
            } else if (framePos <= 0xd000 || framePos >= 0x32000) {
                if (mFaceTimer > 0) {
                    if (TryFaceAfterTimer() != 0) {
                        SetKoopaNewCurrentFunc(this, func_ov013_0213b918_inline(), 1);
                        return 1;
                    }
                } else {
                    if (mFacing != func_ov000_0209acd4(this, &mPos)) {
                        mFaceTimer = 10;
                    }
                }
            }
            if (mBodyModel.mFrameIndexCounter.func_0201fe34() != 0) {
                (this->*mSetBodyBoxFunc)();
                mMainCollider.AddToColliderList();
                mTimer = 2;
                mCurrentFuncStep = 2;
            }
        } else if (funcStep == 2) {
            if (mTimer != 0) {
                mTimer--;
            }
            if (func_ov013_021354c8_inline(mTimer)) {
                StartMoveToEdge();
            }
        }
    }
    return 1;
}

BOOL KoopaNew::AdvanceThrows() {
    s8 funcStep = mCurrentFuncStep;
    if (funcStep == 0) {
        mVelocity.x = 0;
        mVelocity.y = 0;
        mVelocity.z = 0;
        mIsHeadAngleEnabled = 1;
        mFaceTimer = 0;
        StartThrowsAnimation();
        mThrowsRemaining = 3;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (funcStep != -1) {
        if (funcStep == 1) {
            AdvanceVisualsAfterMove();
            AdvanceVelocityY();
            AdvancePositionByAngle();
            func_ov013_02130f28();
            if (mTileContact.func_ov000_020a917c() != 0) {
                mVelocity.y = 0;
            }
            u32 framePos = mBodyModel.mFrameIndexCounter.mUnk_04;
            if (framePos == 0x16800) {
                mEventFlags = mEventFlags | 1;
            } else if (framePos == 0x18000) {
                mEventFlags = mEventFlags & 0xfe;
                ThrowProjectile();
            }
            if (mFaceTimer > 0) {
                if (TryFaceAfterTimer() != 0) {
                    SetKoopaNewCurrentFunc(this, func_ov013_0213b790_inline(), 1);
                    return 1;
                }
            } else {
                if (mFacing != func_ov000_0209acd4(this, &mPos)) {
                    mFaceTimer = 10;
                }
            }
            if (mBodyModel.mFrameIndexCounter.func_0201fe34() != 0) {
                mThrowsRemaining = mThrowsRemaining - 1;
                if (mThrowsRemaining != 0) {
                    mBodyModel.mFrameIndexCounter.mUnk_04 = 0;
                } else {
                    StartMoveToEdge();
                }
            }
        }
    }
    return 1;
}

void KoopaNew::ThrowProjectile() {
    UnkStruct_02039208 impactPos;
    func_ov013_021352cc_inline(&impactPos, mThrowPos.x, mThrowPos.y, mThrowPos.z - 0x10000);
    StartSoundId(0x135, &impactPos);
    AddModelProjectileWithRotation(4, &impactPos, 0, 0, 0, 0);
}

void KoopaNew::CreateObjectNearHead() {
    UnkStruct_02039208 impactPos;
    impactPos.x = mHeadPos.x - 0xc000;
    impactPos.y = mHeadPos.y - 0x6000;
    impactPos.z = mHeadPos.z;
    StartSoundId(0xe3, &impactPos);
    (this->*mCreateObjectFunc)(&impactPos);
}

void KoopaNew::CreateObjectAtPos(UnkStruct_02039208 *pos) {
    s8 kind = mKind;
    s32 scaleValue = 0x1000;
    CreateWithStartValues(0x4e, kind << 28, pos, 0, &scaleValue, 0);
}

void KoopaNew::CreateObjectAtPosWithFlags(UnkStruct_02039208 *pos) {
    s8 kind = mKind;
    s32 scaleValue = 0x1400;
    CreateWithStartValues(0x4e, 0x1001 | (kind << 28), pos, 0, &scaleValue, 0);
}

void KoopaNew::CreateThreeObjectsAtPos(UnkStruct_02039208 *pos) {
    s32 kindBits = mKind << 28;
    Unk0213b4c8 paramTable = gThreeObjectParams;
    s32 scaleValue = 0x1400;
    for (s32 i = 0; i < 3; i++) {
        u32 paramBits = paramTable.mUnk_00[i];
        CreateWithStartValues(0x4e, paramBits | kindBits, pos, 0, &scaleValue, 0);
    }
}

void KoopaNew::CreateBarrageObjectAtPos(UnkStruct_02039208 *pos) {
    pos->x += 0xc000;
    pos->y += 0xa000;
    s16 barrageIndex = mBarrageIndex;
    s8 kind = mKind;
    u32 objectParam = ((gBarrageAngles[barrageIndex] << 4) & 0xffff0) | 3 | (kind << 28);
    s32 scaleValue = 0x1400;
    CreateWithStartValues(0x4e, objectParam, pos, 0, &scaleValue, 0);
}

BOOL KoopaNew::TryFaceAfterTimer() {
    mFaceTimer--;
    if (func_ov013_02135080_inline(mFaceTimer)) {
        if (func_ov000_0209acd4(this, &mPos) == 0) {
            return 1;
        }
    }
    return 0;
}

s32 KoopaNew::RefreshMoveDirection() {
    s8 pendingSide = mPendingDirection;
    if (pendingSide > 0) {
        mPendingDirection = -1;
        mMoveDirection = pendingSide;
        return pendingSide;
    }
    BOOL side;
    if (((u32) mHandlerParam >> 16) & 1) {
        s32 maxBound = mMaxBoundPosX;
        if (GetMaxBoundEdgePosX() >= maxBound) {
            side = 0;
        } else {
            side = 1;
        }
    } else {
        s32 minBound = mMinBoundPosX;
        side = GetMinBoundEdgePosX() <= minBound;
    }
    mPendingDirection = side;
    mMoveDirection = side;
    return side;
}

BOOL KoopaNew::AdvanceRotateThenMoveToEdge() {
    s8 funcStep = mCurrentFuncStep;
    if (funcStep == 0) {
        mVelocity.x = 0;
        mIsHeadAngleEnabled = 1;
        StartRotateThenMoveToEdgeAnimation();
        mFacing = 1;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (funcStep != -1) {
        mBodyModel.AdvanceAnimationBlend();
        AdvanceVelocityY();
        AdvancePositionByAngle();
        if (mTileContact.func_ov000_020a917c() != 0) {
            mVelocity.y = 0;
        }
        (this->*mSetSecondBodyBoxFunc)();
        mMainCollider.AddToColliderList();
        mRotation.mUnk_06 = mRotation.mUnk_06 + gRotationPerCallByDirection[mFacing];
        EaseHeadAngleToZero();
        s16 maxAngle = gFacingAngleByDirection[0];
        if (mRotation.mUnk_06 >= maxAngle) {
            mRotation.mUnk_06 = maxAngle;
            (this->*mSetBodyBoxFunc)();
            mMainCollider.AddToColliderList();
            (this->*mSetHeadBoxFunc)();
            mHeadCollider.AddToColliderList();
            SetKoopaNewCurrentFunc(this, func_ov013_0213b900_inline(), 1);
        } else if (mRotation.mUnk_06 <= gFacingAngleByDirection[1]) {
            mRotation.mUnk_06 = gFacingAngleByDirection[1];
            (this->*mSetBodyBoxFunc)();
            mMainCollider.AddToColliderList();
            (this->*mSetHeadBoxFunc)();
            mHeadCollider.AddToColliderList();
            mMoveDirection = 0;
            mHandlerParam = 0;
            SetKoopaNewCurrentFunc(this, func_ov013_0213b8f8_inline(), 1);
        }
    }
    return 1;
}

BOOL KoopaNew::AdvanceRotateAndAccelerate() {
    s8 funcStep = mCurrentFuncStep;
    if (funcStep == 0) {
        mVelocity.x = 0;
        mVelocity.y = 0;
        mVelocity.z = 0;
        mIsHeadAngleEnabled = 1;
        StartRotateAndAccelerateAnimation();
        mFacing = 0;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (funcStep != -1) {
        mBodyModel.AdvanceAnimationBlend();
        mVelocity.x += 66;
        if (mVelocity.x > 0x1080) {
            mVelocity.x = 0x1080;
        }
        AdvancePositionByAngle();
        if (mTileContact.func_ov000_020a917c() != 0) {
            mVelocity.y = 0;
        }
        if (mTileContact.func_01ffe778(0, 0) != 0) {
            mVelocity.x = 0;
        }
        (this->*mSetSecondBodyBoxFunc)();
        mMainCollider.AddToColliderList();
        if (mPos.x > mMaxBoundPosX - 0x20000) {
            mVelocity.x = 0;
        }
        mRotation.mUnk_06 = mRotation.mUnk_06 + gRotationPerCallByDirection[0];
        EaseHeadAngleByHeight();
        if (mRotation.mUnk_06 >= gFacingAngleByDirection[0]) {
            mRotation.mUnk_06 = gFacingAngleByDirection[0];
            (this->*mSetBodyBoxFunc)();
            mMainCollider.AddToColliderList();
            (this->*mSetHeadBoxFunc)();
            mHeadCollider.AddToColliderList();
            if (mBodyModel.mFrameIndexCounter.func_0201fe34() != 0) {
                SetKoopaNewCurrentFunc(this, func_ov013_0213b780_inline(), 1);
            }
        }
    }
    return 1;
}

BOOL KoopaNew::AdvanceAccelerateToBound() {
    s8 funcStep = mCurrentFuncStep;
    if (funcStep == 0) {
        mIsHeadAngleEnabled = 1;
        StartAccelerateToBoundAnimation();
        mTimer = 16;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (funcStep != -1) {
        AdvanceVisualsAfterMove();
        (this->*mStartMoveEventsFunc)();
        if (mPos.x > mMaxBoundPosX - 0x12000) {
            mVelocity.x = 0;
        } else {
            mVelocity.x += 66;
            if (mVelocity.x > 0x1080) {
                mVelocity.x = 0x1080;
            }
            AdvanceVelocityY();
        }
        if (mTimer != 0) {
            mTimer--;
            if (mTimer == 0) {
                (this->*mSetThirdBodyBoxFunc)();
                mMainCollider.AddToColliderList();
            }
        }
        AdvancePositionByAngle();
        if (mTileContact.func_ov000_020a917c() != 0) {
            mVelocity.y = 0;
        }
        if (mTileContact.func_01ffe778(0, 0) != 0) {
            mVelocity.x = 0;
        }
        UpdateHeadAngleTowardSlotObject();
        if (mFacing != func_ov000_0209acd4(this, &mPos)) {
            SetKoopaNewCurrentFunc(this, func_ov013_0213b8e8_inline(), 1);
        }
    }
    return 1;
}

BOOL KoopaNew::AdvanceReduceSpeedToStop() {
    s8 funcStep = mCurrentFuncStep;
    if (funcStep == 0) {
        mIsHeadAngleEnabled = 1;
        StartReduceSpeedAnimation();
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (funcStep != -1) {
        mBodyModel.AdvanceAnimationBlend();
        AdvanceVelocityY();
        AdvancePositionByAngle();
        if (mTileContact.func_ov000_020a917c() != 0) {
            mVelocity.y = 0;
        }
        if (mTileContact.func_01ffe778(0, 0) != 0) {
            mVelocity.x = 0;
        }
        if (mPos.x > mMaxBoundPosX - 0x12000) {
            mVelocity.x = 0;
        }
        EaseHeadAngleToSlightTilt();
        if (mVelocity.x > 0) {
            mVelocity.x -= 69;
        } else {
            mVelocity.x = 0;
            if (mBodyModel.mFrameIndexCounter.func_0201fe34() != 0) {
                SetKoopaNewCurrentFunc(this, func_ov013_0213b8e0_inline(), 1);
            }
        }
    }
    return 1;
}

BOOL KoopaNew::AdvanceCarryAndJumpSlotObject() {
    s8 funcStep = mCurrentFuncStep;
    if (funcStep == 0) {
        StartCarryAnimation();
        mIsHeadAngleEnabled = 0;
        mMainCollider.RemoveFromColliderList();
        mHeadCollider.RemoveFromColliderList();
        mVelocity.x = 0;
        mVelocity.y = 0;
        mVelocity.z = 0;
        mScaleFactor = 0x1000;
        mSlotObject = GetCurrentSlotObject();
        mSavedSlotObjectVelocityX = mSlotObject->mVelocity.x;
        mSlotObject->TryEnterInertAction(1);
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (funcStep == -1) {
    } else if (funcStep == 1) {
        AdvanceVisualsAfterMove();
        Unk0213b40c heightTable = gCarryHeightByScale;
        s32 scaleEntry;
        s32 heightOffset;
        s32 stretchRatio;
        s32 squashDivisor;
        s8 scaleIndex;
        scaleIndex = mScaleIndex;
        scaleEntry = gBodyScaleByIndex[scaleIndex];
        heightOffset = heightTable.mUnk_00[scaleIndex];
        stretchRatio = ((mScaleFactor - 0x1000) << 12) / 0x2400 + 0x1000;
        squashDivisor = MUL_FIXED12_ROUNDED(mScaleFactor, 0xa00);
        if (squashDivisor < 0x1000) {
            squashDivisor = 0x1000;
        }
        mScale.z = MUL_FIXED12_ROUNDED(stretchRatio, scaleEntry);
        mScale.y = (scaleEntry << 12) / squashDivisor;
        UnkStruct_02039208 position = mSlotObject->mPos;
        s32 raisedHeight = mHeadPos.y + heightOffset / squashDivisor;
        position.y = raisedHeight;
        func_ov013_021343c8_inline(mSlotObject, position.x, raisedHeight, position.z);
        mScaleFactor += 0x5aa;
        if (mScaleFactor > 0x3200) {
            mScaleFactor = 0x3200;
            mSlotObject->mMoveSpeed = mSavedSlotObjectVelocityX;
            mSlotObject->EnterDefaultAction();
            mSlotObject->TryJumpWithSpeed(0x5000, 0, 1, 1, 0);
            StartCarryEndShakeAndSound();
            SetKoopaNewCurrentFunc(this, func_ov013_0213b758_inline(), 1);
        }
    }
    return 1;
}

BOOL KoopaNew::AdvanceShrinkToBodyScale() {
    s8 funcStep = mCurrentFuncStep;
    if (funcStep == 0) {
        mCurrentFuncStep = funcStep + 1;
    } else if (funcStep != -1) {
        AdvanceVisualsAfterMove();
        s8 scaleIndex = mScaleIndex;
        s32 scaleEntry = gBodyScaleByIndex[scaleIndex];
        s32 stretchRatio = (mScaleFactor - 0x1000 << 12) / 0x2400 + 0x1000;
        s32 squashDivisor = (s32) ((s64) mScaleFactor * 0xa00 + 0x800 >> 12);
        if (squashDivisor < 0x1000) {
            squashDivisor = 0x1000;
        }
        mScale.z = (s32) ((s64) stretchRatio * scaleEntry + 0x800 >> 12);
        mScale.y = (scaleEntry << 12) / squashDivisor;
        mScaleFactor -= 0x16a8;
        if (mScaleFactor < 0x1000) {
            mScaleFactor = 0x1000;
            mScale.x = scaleEntry;
            mScale.y = scaleEntry;
            mScale.z = scaleEntry;
            StartDefeatSequence(1);
        }
    }
    return 1;
}

BOOL KoopaNew::AdvanceCarrySlotObjectThenBreak() {
    s8 funcStep = mCurrentFuncStep;
    if (funcStep == 0) {
        StartCarryAnimation();
        mIsHeadAngleEnabled = 0;
        mMainCollider.RemoveFromColliderList();
        mHeadCollider.RemoveFromColliderList();
        mVelocity.x = 0;
        mVelocity.y = 0;
        mVelocity.z = 0;
        mScaleFactor = 0x1000;
        mSlotObject = GetCurrentSlotObject();
        mSavedSlotObjectVelocityX = mSlotObject->mVelocity.x;
        mSlotObject->TryEnterInertAction(1);
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (funcStep == -1) {
    } else if (funcStep == 1) {
        AdvanceVisualsAfterMove();
        s32 squashValue = mScaleFactor;
        mScale.z = MUL_FIXED12_ROUNDED((squashValue - 0x1000) / 12 + 0x1000, 0x1440);
        mScale.y = 0x1440000 / squashValue;
        UnkStruct_02039208 slotPos = mSlotObject->mPos;
        s32 raisedHeight = mHeadPos.y + 0xc000 / squashValue;
        slotPos.y = raisedHeight;
        func_ov013_021343c8_inline(mSlotObject, slotPos.x, raisedHeight, slotPos.z);
        mScaleFactor += 0x680;
        if (mScaleFactor >= 0x7180) {
            mScaleFactor = 0x7800;
            StartCarryEndShakeAndSound();
            mSlotObject->EnterDefaultAction();
            SetKoopaNewCurrentFunc(this, func_ov013_0213b8d0_inline(), 1);
        }
    }
    return 1;
}

BOOL KoopaNew::AdvanceBreakIntoPieces() {
    s8 funcStep = mCurrentFuncStep;
    if (funcStep == 0) {
        mFirstEmitterHandle = 0;
        mSecondEmitterHandle = 0;
        mTimer = 1;
        mCurrentFuncStep = 1;
    } else if (funcStep == -1) {
        RequestEndAndAdjustEntry(1);
    } else if (funcStep == 1) {
        UnkStruct_02039208 startPos;
        func_ov013_02134054_inline(&startPos, mPos.x, mPos.y + 0x18000, mPos.z);
        mFirstEmitterHandle =
            KeepOrCreateSecondEmitterEntry(mFirstEmitterHandle, 0, startPos, 0, 0, 0, GetEmitterKeeper());
        mSecondEmitterHandle =
            KeepOrCreateSecondEmitterEntry(mSecondEmitterHandle, 1, startPos, 0, 0, 0, GetEmitterKeeper());
        if (mTimer != 0) {
            mTimer--;
        }
        if (func_ov013_02133c9c_inline(mTimer)) {
            UnkStruct_02039208 burstPos;
            func_ov013_02134054_inline(&burstPos, mPos.x, mPos.y + 0x18000, mPos.z);
            ResetPieces(&burstPos, gBreakPieceIndices, 8);
            mTimer = 200;
            mDrawFunc = func_ov013_0213b940_inline();
            mCurrentFuncStep = 2;
        }
    } else if (funcStep == 2) {
        AdvanceVisualsAfterMove();
        UnkStruct_02039208 updatePos;
        func_ov013_02134054_inline(&updatePos, mPos.x, mPos.y + 0x18000, mPos.z);
        mFirstEmitterHandle =
            KeepOrCreateSecondEmitterEntry(mFirstEmitterHandle, 0, updatePos, 0, 0, 0, GetEmitterKeeper());
        mSecondEmitterHandle =
            KeepOrCreateSecondEmitterEntry(mSecondEmitterHandle, 1, updatePos, 0, 0, 0, GetEmitterKeeper());
        UnkStruct_02039208 firstPositions[1];
        UnkStruct_02039208 secondPositions[7];
        GetEmitterParticlePositions(firstPositions, mFirstEmitterHandle, 1);
        GetEmitterParticlePositions(secondPositions, mSecondEmitterHandle, 7);
        UnkStruct_02039208 pieceVec;
        s32 i;
        UnkStruct_02039208 *firstCursor = firstPositions;
        for (i = 0; i < sizeof(firstPositions) / sizeof(firstPositions[0]); i++) {
            pieceVec.x = (*firstCursor).x;
            pieceVec.y = (*firstCursor).y;
            pieceVec.z = 0x270000;
            mPieces[i].AdvanceAtPos(&pieceVec);
            firstCursor++;
        }
        UnkStruct_02039208 *secondCursor = secondPositions;
        for (s32 j = 0; j < sizeof(secondPositions) / sizeof(secondPositions[0]); j++) {
            pieceVec.x = (*secondCursor).x;
            pieceVec.y = (*secondCursor).y;
            pieceVec.z = 0x270000;
            mPieces[j + 1].AdvanceAtPos(&pieceVec);
            secondCursor++;
        }
        if (mTimer != 0) {
            mTimer--;
        }
        if (func_ov013_02133c9c_inline(mTimer)) {
            mDrawFunc = 0;
            mCurrentFuncStep = -1;
        }
    }
    return 1;
}

BOOL KoopaNew::AdvanceFinishAnimationThenDefeat() {
    s8 funcStep = mCurrentFuncStep;
    if (funcStep == 0) {
        StartFinishAnimation();
        mVelocity.x = 0;
        mVelocity.y = 0;
        mVelocity.z = 0;
        mIsHeadAngleEnabled = 0;
        mEndProgress = 1;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (funcStep != -1) {
        AdvanceVisualsAfterMove();
        if (mBodyModel.mFrameIndexCounter.func_0201fe34() != 0) {
            StartDefeatSequence(1);
        }
    }
    return 1;
}

BOOL KoopaNew::AdvanceFinishAnimationThenBreak() {
    s8 funcStep = mCurrentFuncStep;
    if (funcStep == 0) {
        mBodyModel.StartAnimationBlend(13, 2, 0x40000000, 0x800, 0);
        mVelocity.x = 0;
        mVelocity.y = 0;
        mVelocity.z = 0;
        mIsHeadAngleEnabled = 0;
        mEndProgress = 1;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (funcStep != -1) {
        AdvanceVisualsAfterMove();
        if (mBodyModel.mFrameIndexCounter.func_0201fe34() != 0) {
            SetKoopaNewCurrentFunc(this, func_ov013_0213b8b8_inline(), 1);
        }
    }
    return 1;
}

BOOL KoopaNew::AdvanceRecoilAfterDamage() {
    s8 funcStep = mCurrentFuncStep;
    if (funcStep == 0) {
        mIsHeadAngleEnabled = 0;
        StartRecoilAnimation();
        if (mRecoilDirection != 0) {
            mAccelPerCall = -57;
            mVelocity.x = 0x1200;
            mVelocity.y = 0x2000;
            mVelocity.z = 0;
        } else {
            mAccelPerCall = 57;
            mVelocity.x = -0x1200;
            mVelocity.y = 0x2000;
            mVelocity.z = 0;
        }
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (funcStep == -1) {
        mHeadAngle = 0;
    } else if (funcStep == 1) {
        AdvanceVisualsAfterMove();
        mVelocity.x += mAccelPerCall;
        if (mAccelPerCall < 0 && mVelocity.x <= 0) {
            mVelocity.x = 0;
        } else if (mAccelPerCall > 0 && mVelocity.x >= 0) {
            mVelocity.x = 0;
        }
        AdvanceVelocityY();
        if (mRotation.mUnk_06 > 0) {
            if (mVelocity.x > 0) {
                s32 maxBound = mMaxBoundPosX;
                if (GetMinBoundEdgePosX() >= maxBound + 0x10000) {
                    mVelocity.x = 0;
                }
            } else if (mVelocity.x < 0) {
                s32 minBound = mMinBoundPosX;
                if (GetMaxBoundEdgePosX() <= minBound) {
                    mVelocity.x = 0;
                }
            }
        } else {
            if (mVelocity.x > 0) {
                s32 maxBound = mMaxBoundPosX;
                if (GetMaxBoundEdgePosX() >= maxBound + 0x10000) {
                    mVelocity.x = 0;
                }
            } else if (mVelocity.x < 0) {
                s32 minBound = mMinBoundPosX;
                if (GetMinBoundEdgePosX() <= minBound) {
                    mVelocity.x = 0;
                }
            }
        }
        AdvancePositionByAngle();
        if (mTileContact.func_ov000_020a917c() != 0) {
            mVelocity.y = 0;
        }
        if (mTileContact.func_01ffe778(0, 0) != 0) {
            mVelocity.x = 0;
        }
        if (mBodyModel.mFrameIndexCounter.func_0201fe34() != 0) {
            if (func_ov000_0209acd4(this, &mPos) != 0) {
                SetKoopaNewCurrentFunc(this, func_ov013_0213b948_inline(), 1);
            } else {
                SetKoopaNewCurrentFunc(this, func_ov013_0213b770_inline(), 1);
            }
        }
    }
    return 1;
}

BOOL KoopaNew::AdvanceRecoilAfterContact() {
    s8 funcStep = mCurrentFuncStep;
    if (funcStep == 0) {
        mIsHeadAngleEnabled = 0;
        StartRecoilAnimation();
        Unk0213b42c speeds = gRecoilSpeeds;
        s32 startSpeed = speeds.mUnk_00[mHandlerParam & 1];
        if (mRecoilDirection != 0) {
            mAccelPerCall = -startSpeed / 80;
            mVelocity.x = startSpeed;
            mVelocity.y = 0x2000;
            mVelocity.z = 0;
        } else {
            mAccelPerCall = startSpeed / 80;
            mVelocity.x = -startSpeed;
            mVelocity.y = 0x2000;
            mVelocity.z = 0;
        }
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (funcStep == -1) {
        mHeadAngle = 0;
    } else if (funcStep == 1) {
        AdvanceVisualsAfterMove();
        mVelocity.x += mAccelPerCall;
        if (mAccelPerCall < 0 && mVelocity.x <= 0) {
            mVelocity.x = 0;
        } else if (mAccelPerCall > 0 && mVelocity.x >= 0) {
            mVelocity.x = 0;
        }
        AdvanceVelocityY();
        if (mRotation.mUnk_06 > 0) {
            if (mVelocity.x > 0) {
                s32 maxBound = mMaxBoundPosX;
                if (GetMinBoundEdgePosX() >= maxBound + 0x10000) {
                    mVelocity.x = 0;
                }
            } else if (mVelocity.x < 0) {
                s32 minBound = mMinBoundPosX;
                if (GetMaxBoundEdgePosX() <= minBound) {
                    mVelocity.x = 0;
                }
            }
        } else {
            if (mVelocity.x > 0) {
                s32 maxBound = mMaxBoundPosX;
                if (GetMaxBoundEdgePosX() >= maxBound + 0x10000) {
                    mVelocity.x = 0;
                }
            } else if (mVelocity.x < 0) {
                s32 minBound = mMinBoundPosX;
                if (GetMinBoundEdgePosX() <= minBound) {
                    mVelocity.x = 0;
                }
            }
        }
        AdvancePositionByAngle();
        if (mTileContact.func_ov000_020a917c() != 0) {
            mVelocity.y = 0;
        }
        if (mTileContact.func_01ffe778(0, 0) != 0) {
            mVelocity.x = 0;
        }
        if (mBodyModel.mFrameIndexCounter.func_0201fe34() != 0) {
            if (func_ov000_0209acd4(this, &mPos) != 0) {
                SetKoopaNewCurrentFunc(this, func_ov013_0213b7f0_inline(), 1);
            } else {
                SetKoopaNewCurrentFunc(this, func_ov013_0213b898_inline(), 1);
            }
        }
    }
    return 1;
}

BOOL KoopaNew::AdvanceDefeatOnFlag() {
    s8 funcStep = mCurrentFuncStep;
    if (funcStep == 0) {
        StartDefeatOnFlagAnimation();
        ClearShakesWrapper();
        mEndProgress = 1;
        mMainCollider.RemoveFromColliderList();
        mHeadCollider.RemoveFromColliderList();
        mVelocity.x = 0;
        mVelocity.y = 0;
        mVelocity.z = 0;
        mIsHeadAngleEnabled = 0;
        mTimer = 90;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (funcStep == -1) {
    } else if (funcStep == 1) {
        AdvanceVisualsAfterMove();
        StartSoundIdUnlessRunning(210, &mPos);
        if (mRotation.mUnk_06 != -0x4000) {
            mRotation.mUnk_06 = mRotation.mUnk_06 + 0x444;
            if (mRotation.mUnk_06 >= 0x4000) {
                mRotation.mUnk_06 = 0x4000;
            }
        }
        UnkStruct_02039208 groundPos;
        if (mTimer != 0) {
            mTimer--;
        }
        if (func_ov013_02133008_inline(mTimer)) {
            mTimer = 1;
            mCurrentFuncStep = mCurrentFuncStep + 1;
        } else if (mPos.x >= mMaxBoundPosX - 0x8000) {
            mTimer = 64;
            mCurrentFuncStep = mCurrentFuncStep + 1;
        } else if (mPos.TryFindTileTopBelow(&groundPos) == 0) {
            mTimer = 38;
            mCurrentFuncStep = mCurrentFuncStep + 1;
        }
    } else if (funcStep == 2) {
        AdvanceVisualsAfterMove();
        StartSoundIdUnlessRunning(210, &mPos);
        if (mRotation.mUnk_06 != -0x4000) {
            mRotation.mUnk_06 = mRotation.mUnk_06 + 0x444;
            if (mRotation.mUnk_06 >= 0x4000) {
                mRotation.mUnk_06 = 0x4000;
            }
        }
        if (mTimer != 0) {
            mTimer--;
        }
        if (func_ov013_02133008_inline(mTimer)) {
            StartDefeatSequence(1);
        }
    }
    return 1;
}

BOOL KoopaNew::AdvanceDefeatFirstKind() {
    s8 funcStep = mCurrentFuncStep;
    if (funcStep == 0) {
        mPos.z = -0x180000;
        if (func_ov000_0209acd4(this, &mPos) != 0) {
            mAccelPerCall = -0x80;
            mVelocity.x = 0x1400;
            mVelocity.y = 0x2c00;
            mVelocity.z = 0;
        } else {
            mAccelPerCall = 0x80;
            mVelocity.x = -0x1400;
            mVelocity.y = 0x2c00;
            mVelocity.z = 0;
        }
        mPos.z = 0x1ff000;
        mTimer = 10;
        StartDefeatAnimation();
        mIsHeadAngleEnabled = 0;
        mEndProgress = 1;
        mCurrentFuncStep = 1;
    } else if (funcStep == -1) {
    } else if (funcStep == 1) {
        AdvanceVisualsAfterMove();
        AdvanceVelocityY();
        mVelocity.x += mAccelPerCall;
        if (mAccelPerCall < 0 && mVelocity.x <= 0) {
            mVelocity.x = 0;
        } else if (mAccelPerCall > 0 && mVelocity.x >= 0) {
            mVelocity.x = 0;
        }
        if (mVelocity.x > 0) {
            s32 edgePos;
            if (mRotation.mUnk_06 > 0) {
                edgePos = GetMinBoundEdgePosX();
            } else {
                edgePos = GetMaxBoundEdgePosX();
            }
            if (edgePos > mMaxBoundPosX + 0x4000) {
                mVelocity.x = 0;
            }
        }
        AdvancePositionByAngle();
        UpdateHeadAngleTowardSlotObject();
        if (mTimer != 0) {
            if (mTimer != 0) {
                mTimer--;
            }
            if (func_ov013_02133008_inline(mTimer)) {
                StartSoundId(211, &mPos);
            }
        }
        if (mPos.y < data_ov000_020cae0c[gCurrentSlot]) {
            mFirstEmitterHandle = 0;
            mSecondEmitterHandle = 0;
            StartEmittersAtSlotHeight();
            UpdateEmittersAtSlotHeight();
            StartSoundId(212, &mPos);
            mCurrentFuncStep = 2;
        }
    } else if (funcStep == 2) {
        AdvanceVisualsAfterMove();
        AdvanceVelocityY();
        AdvancePositionByAngle();
        if (mPos.y + 0x50000 < data_ov000_020cae0c[gCurrentSlot] - 0x4000) {
            UpdateEmittersAtSlotHeight();
            SetKoopaNewCurrentFunc(this, func_ov013_0213b890_inline(), 1);
        }
    }
    return 1;
}

BOOL KoopaNew::AdvanceJumpCyclesAfterDefeat() {
    s8 funcStep = mCurrentFuncStep;
    if (funcStep == 0) {
        mIsHeadAngleEnabled = 0;
        StartJumpCyclesAnimation();
        UpdateEmittersAtSlotHeight();
        mJumpCycleStep = 0;
        mJumpCyclesRemaining = 1;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (funcStep == -1) {
    } else if (funcStep == 1) {
        AdvanceVisualsAfterMove();
        StartSoundIdUnlessRunning(220, &mPos);
        UpdateEmittersAtSlotHeight();
        if (AdvanceJumpCycle() != 0) {
            mJumpCyclesRemaining = mJumpCyclesRemaining - 1;
            if (mJumpCyclesRemaining <= 0) {
                mTimer = 20;
                mCurrentFuncStep = 2;
            }
        }
    } else if (funcStep == 2) {
        AdvanceVisualsAfterMove();
        StartSoundIdUnlessRunning(220, &mPos);
        UpdateEmittersAtSlotHeight();
        if (mTimer != 0) {
            mTimer--;
        }
        if (func_ov013_02133008_inline(mTimer)) {
            SetKoopaNewCurrentFunc(this, func_ov013_0213b838_inline(), 1);
        }
    }
    return 1;
}

BOOL KoopaNew::AdvanceJumpCycle() {
    s32 hasCompleted = 0;
    s32 groundHeight = data_ov000_020cae0c[gCurrentSlot];
    switch (mJumpCycleStep) {
        case 0:
            mTimer = 20;
            mJumpCycleStep = 1;
            break;
        case 1:
            if (mTimer != 0) {
                mTimer--;
            }
            if (func_ov013_02133008_inline(mTimer)) {
                mVelocity.x = 0;
                mVelocity.y = 0x1100;
                mVelocity.z = 0;
                mJumpCycleStep = 2;
            }
            break;
        case 2:
            AdvancePositionByAngle();
            if (mPos.y + 0x50000 > groundHeight) {
                mRotation.mUnk_06 = gFacingAngleByDirection[func_ov000_0209acd4(this, &mPos)];
                StartSoundId(224, &mPos);
                mJumpCycleStep = 3;
            }
            break;
        case 3:
            AdvancePositionByAngle();
            if (mPos.y + 0x40000 > groundHeight + 0x20000) {
                mTimer = 14;
                mJumpCycleStep = 4;
            }
            break;
        case 4:
            if (mTimer != 0) {
                mTimer--;
            }
            if (func_ov013_02133008_inline(mTimer)) {
                mVelocity.x = 0;
                mVelocity.y = -0xd00;
                mVelocity.z = 0;
                mJumpCycleStep = 5;
            }
            break;
        case 5:
            AdvancePositionByAngle();
            if (mPos.y + 0x50000 < groundHeight - 0x4000) {
                mTimer = 14;
                mRotation.mUnk_06 = gFacingAngleByDirection[func_ov000_0209acd4(this, &mPos)];
                hasCompleted = 1;
                mJumpCycleStep = 1;
            }
            break;
    }
    return hasCompleted;
}

BOOL KoopaNew::AdvanceSecondModelRiseAndFall() {
    s8 funcStep = mCurrentFuncStep;
    if (funcStep == 0) {
        mIsHeadAngleEnabled = 0;
        mVelocity.x = 0;
        mVelocity.y = 0x1100;
        mVelocity.z = 0;
        UpdateEmittersAtSlotHeight();
        StartSoundIdUnlessRunning(220, &mPos);
        mSecondModel.StartAnimation(0, 0, 0x800, 0);
        mDrawFunc = func_ov013_0213b808_inline();
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (funcStep == -1) {
        RequestEndAndAdjustEntry(1);
    } else if (funcStep == 1) {
        mSecondModel.mUnk_90.func_0201feb8();
        StartSoundIdUnlessRunning(220, &mPos);
        UpdateEmittersAtSlotHeight();
        AdvancePositionByAngle();
        if (mPos.y + 0x50000 >= data_ov000_020cae0c[gCurrentSlot]) {
            mRotation.mUnk_06 = gFacingAngleByDirection[func_ov000_0209acd4(this, &mPos)];
            mCurrentFuncStep = 2;
        }
    } else if (funcStep == 2) {
        mSecondModel.mUnk_90.func_0201feb8();
        AdvancePositionByAngle();
        StartSoundIdUnlessRunning(220, &mPos);
        UpdateEmittersAtSlotHeight();
        if (mPos.y + 0x30000 >= data_ov000_020cae0c[gCurrentSlot] + 0x10000) {
            mTimer = 100;
            StartSoundId(224, &mPos);
            mVelocity.x = 0;
            mVelocity.y = 0;
            mVelocity.z = 0;
            mVerticalAcceleration = -0x30;
            mCurrentFuncStep = 3;
        }
    } else if (funcStep == 3) {
        mSecondModel.mUnk_90.func_0201feb8();
        AdvanceVelocityY();
        AdvancePositionByAngle();
        UpdateEmittersAtSlotHeight();
        StartSoundIdUnlessRunning(220, &mPos);
        if (mTimer != 0) {
            mTimer--;
        }
        if (func_ov013_02133008_inline(mTimer)) {
            mCurrentFuncStep = -1;
        }
    }
    return 1;
}

void KoopaNew::StartEmittersAtSlotHeight() {
    UnkStruct_02039208 emitterPos;
    emitterPos.x = mPos.x;
    emitterPos.y = data_ov000_020cae0c[gCurrentSlot];
    emitterPos.z = 0x200000;
    CreateSecondEmitterAt(16, emitterPos);
    CreateSecondEmitterAt(17, emitterPos);
}

void KoopaNew::UpdateEmittersAtSlotHeight() {
    UnkStruct_02039208 emitterPos;
    emitterPos.x = mPos.x;
    emitterPos.y = data_ov000_020cae0c[gCurrentSlot];
    emitterPos.z = 0x200000;
    mFirstEmitterHandle = KeepOrCreateSecondEmitterEntry(mFirstEmitterHandle, 12, emitterPos, 0, 0, 0, 0);
    mSecondEmitterHandle = KeepOrCreateSecondEmitterEntry(mSecondEmitterHandle, 13, emitterPos, 0, 0, 0, 0);
}

void KoopaNew::StartFiveParticlesAt(UnkStruct_02039208 *pos) {
    const u32 *particleIds = gKindParticleIds[mKind];
    for (s32 i = 0; i < 5; i++, particleIds++) {
        CreateSecondEmitterAt(*particleIds, *pos);
    }
}

void KoopaNew::AdvanceMoveEventsWithShake() {
    UnkStruct_02039208 emitPos;
    if (mEventFlags & 2) {
        func_ov013_02132934_inline(&emitPos, mFirstParticlePos.x, mFirstParticlePos.y - 0x8000,
                                   mFirstParticlePos.z + 0xa000);
        CreateSecondEmitterAt(gEventParticleIdsByKind[mKind], mFirstParticlePos);
        StartShakeAndSoundId(0, 208);
        mEventFlags &= 0xfd;
        return;
    } else if (mEventFlags & 4) {
        func_ov013_02132934_inline(&emitPos, mSecondParticlePos.x, mSecondParticlePos.y - 0x8000,
                                   mSecondParticlePos.z + 0xa000);
        CreateSecondEmitterAt(gEventParticleIdsByKind[mKind], mSecondParticlePos);
        StartShakeAndSoundId(0, 208);
        mEventFlags &= 0xfb;
        return;
    } else {
        s32 horizontalSpeed = mVelocity.x;
        u32 framePos = mBodyModel.mFrameIndexCounter.mUnk_04;
        if (horizontalSpeed < 0) {
            u32 prevFramePos = framePos - gEventFramePosWindowByKind[mKind];
            if (framePos >= 0x14000 && prevFramePos < 0x14000) {
                mEventFlags |= 2;
            } else if (framePos >= 0x28000 && prevFramePos < 0x28000) {
                mEventFlags |= 4;
            }
        } else if (horizontalSpeed > 0) {
            u32 prevFramePos = framePos + gEventFramePosWindowByKind[mKind];
            if (framePos <= 0x16000 && prevFramePos > 0x16000) {
                mEventFlags |= 4;
            } else if (framePos <= 0x4000 && prevFramePos > 0x4000) {
                mEventFlags |= 2;
            }
        }
    }
}

void KoopaNew::AdvanceMoveSoundEvents() {
    s32 horizontalSpeed = mVelocity.x;
    u32 framePos = mBodyModel.mFrameIndexCounter.mUnk_04;
    if (horizontalSpeed < 0) {
        u32 prevFramePos = framePos - gEventFramePosWindowByKind[mKind];
        if (framePos >= 0x14000 && prevFramePos < 0x14000) {
            StartSoundId(209, &mPos);
        } else if (framePos >= 0x28000 && prevFramePos < 0x28000) {
            StartSoundId(209, &mPos);
        }
    } else if (horizontalSpeed > 0) {
        u32 prevFramePos = framePos + gEventFramePosWindowByKind[mKind];
        if (framePos <= 0x16000 && prevFramePos > 0x16000) {
            StartSoundId(209, &mPos);
        } else if (framePos <= 0x4000 && prevFramePos > 0x4000) {
            StartSoundId(209, &mPos);
        }
    }
}

void KoopaNew::AdvanceStartEventsWithShake() {
    UnkStruct_02039208 emitPos;
    if (mEventFlags & 2) {
        func_ov013_02132934_inline(&emitPos, mFirstParticlePos.x + 0x3000, mFirstParticlePos.y - 0x8000,
                                   mFirstParticlePos.z + 0xa000);
        CreateSecondEmitterAt(gEventParticleIdsByKind[mKind], mFirstParticlePos);
        StartShakeAndSoundId(0, 208);
        mEventFlags &= 0xfd;
        return;
    } else if (mEventFlags & 4) {
        func_ov013_02132934_inline(&emitPos, mSecondParticlePos.x + 0x3000, mSecondParticlePos.y - 0x8000,
                                   mSecondParticlePos.z + 0xa000);
        CreateSecondEmitterAt(gEventParticleIdsByKind[mKind], mSecondParticlePos);
        StartShakeAndSoundId(0, 208);
        mEventFlags &= 0xfb;
        return;
    } else {
        u32 framePos = mBodyModel.mFrameIndexCounter.mUnk_04;
        u32 prevFramePos = framePos - gEventFramePosWindowByKind[mKind];
        if (framePos >= 0x7000 && prevFramePos < 0x7000) {
            mEventFlags |= 4;
        } else if (framePos >= 0x1800 && prevFramePos < 0x1800) {
            mEventFlags |= 2;
        }
    }
}

void KoopaNew::AdvanceStartEventsWithSound() {
    UnkStruct_02039208 emitPos;
    if (mEventFlags & 2) {
        func_ov013_02132934_inline(&emitPos, mFirstParticlePos.x + 0x3000, mFirstParticlePos.y - 0x8000,
                                   mFirstParticlePos.z + 0xa000);
        CreateSecondEmitterAt(gEventParticleIdsByKind[mKind], mFirstParticlePos);
        StartSoundId(209, &mPos);
        mEventFlags &= 0xfd;
        return;
    } else if (mEventFlags & 4) {
        func_ov013_02132934_inline(&emitPos, mSecondParticlePos.x + 0x3000, mSecondParticlePos.y - 0x8000,
                                   mSecondParticlePos.z + 0xa000);
        CreateSecondEmitterAt(gEventParticleIdsByKind[mKind], mSecondParticlePos);
        StartSoundId(209, &mPos);
        mEventFlags &= 0xfb;
        return;
    } else {
        u32 framePos = mBodyModel.mFrameIndexCounter.mUnk_04;
        u32 prevFramePos = framePos - gEventFramePosWindowByKind[mKind];
        if (framePos >= 0x1800 && prevFramePos < 0x1800) {
            mEventFlags |= 4;
        } else if (framePos >= 0x8000 && prevFramePos < 0x8000) {
            mEventFlags |= 2;
        }
    }
}

void KoopaNew::StartImpactFirstKind() {
    CreateSecondEmitterAt(14, mPos);
    StartShakeAndSoundId(3, 215);
}

void KoopaNew::StartImpactSecondKind() {
    CreateSecondEmitterAt(15, mPos);
    StartShakeAndSoundId(0, 217);
}

void KoopaNew::StartImpactThirdKind() {
    CreateSecondEmitterAt(34, mPos);
    StartShakeAndSoundId(3, 215);
}

void KoopaNew::StartHeadParticles() {
    switch (mParticleKind) {
        case 0:
            CreateSecondEmitterAt(gHeadParticleIdsByKind[mKind].mUnk_00, mHeadPos);
            CreateSecondEmitterAt(gHeadParticleIdsByKind[mKind].mUnk_04, mHeadPos);
            break;
        case 1:
        case 2:
            CreateSecondEmitterAt(19, mHeadPos);
            CreateSecondEmitterAt(20, mHeadPos);
            break;
    }
}

void KoopaNew::StartThreeParticlesAt(UnkStruct_02039208 *pos) {
    CreateSecondEmitterAt(gTripleParticleFirstIdByKind[mKind], *pos);
    CreateSecondEmitterAt(gTripleParticleSecondIdByKind[mKind], *pos);
    CreateSecondEmitterAt(gTripleParticleThirdIdByKind[mKind], *pos);
}

BOOL KoopaNew::AdvanceDefeatSecondKind() {
    s8 funcStep = mCurrentFuncStep;
    if (funcStep == 0) {
        mVelocity.x = 0;
        mVelocity.y = 0x2000;
        mVelocity.z = 0;
        mPos.z = -0x180000;
        StartDefeatAnimation();
        mIsHeadAngleEnabled = 0;
        mTimer = 150;
        if (func_ov000_0209acd4(this, &mPos) != 0) {
            mAccelPerCall = -0x80;
            mVelocity.x = 0x1400;
            mVelocity.y = 0x2c00;
            mVelocity.z = 0;
        } else {
            mAccelPerCall = 0x80;
            mVelocity.x = -0x1400;
            mVelocity.y = 0x2c00;
            mVelocity.z = 0;
        }
        mEndProgress = 1;
        mCurrentFuncStep = 1;
    } else if (funcStep == -1) {
    } else if (funcStep == 1) {
        AdvanceVisualsAfterMove();
        AdvanceVelocityY();
        mVelocity.x += mAccelPerCall;
        if (mAccelPerCall < 0 && mVelocity.x <= 0) {
            mVelocity.x = 0;
        } else if (mAccelPerCall > 0 && mVelocity.x >= 0) {
            mVelocity.x = 0;
        }
        if (mVelocity.x > 0) {
            s32 edgePos;
            if (mRotation.mUnk_06 > 0) {
                edgePos = GetMinBoundEdgePosX();
            } else {
                edgePos = GetMaxBoundEdgePosX();
            }
            if (edgePos > mMaxBoundPosX + 0x4000) {
                mVelocity.x = 0;
            }
        }
        AdvancePositionByAngle();
        if (mTimer != 0) {
            mTimer--;
        }
        if (func_ov013_02132570_inline(mTimer)) {
            StartShakeAndSoundId(6, 213);
            mTimer = 60;
            mCurrentFuncStep = 2;
        } else if (mTimer == 140) {
            StartSoundId(211, &mPos);
        } else if (mTimer == 122) {
            StartSoundId(225, &mPos);
        }
    } else if (funcStep == 2) {
        if (mTimer != 0) {
            mTimer--;
        }
        if (func_ov013_02132570_inline(mTimer)) {
            SetKoopaNewCurrentFunc(this, func_ov013_0213ba30_inline(), 1);
        }
    }
    return 1;
}

BOOL KoopaNew::AdvanceDefeatedIntoPieces() {
    s8 funcStep = mCurrentFuncStep;
    if (funcStep == 0) {
        mIsHeadAngleEnabled = 0;
        mDrawFunc = func_ov013_0213b910_inline();
        UnkStruct_02039208 burstPos;
        func_ov013_021322f4_inline(&burstPos, mPos.x, gViewTop[gCurrentSlot] - 0x90000, mPos.z);
        mFirstEmitterHandle = 0;
        ResetPieces(&burstPos, gDefeatPieceIndices, 8);
        mTimer = 200;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (funcStep == -1) {
        RequestEndAndAdjustEntry(1);
    } else if (funcStep == 1) {
        UnkStruct_02039208 emitterPos;
        emitterPos.x = mPos.x;
        emitterPos.y = -0x90000 - gViewTop[gCurrentSlot];
        emitterPos.z = 0x200000;
        mFirstEmitterHandle =
            KeepOrCreateSecondEmitterEntry(mFirstEmitterHandle, 2, emitterPos, 0, 0, 0, GetEmitterKeeper());
        UnkStruct_02039208 piecePositions[7];
        GetEmitterParticlePositions(piecePositions, mFirstEmitterHandle, 7);
        mPieces[0].AdvanceAtPos(&piecePositions[0]);
        mPieces[1].AdvanceAtPos(&piecePositions[1]);
        mPieces[2].AdvanceAtPos(&piecePositions[2]);
        mPieces[3].AdvanceAtPos(&piecePositions[3]);
        mPieces[4].AdvanceAtPos(&piecePositions[4]);
        mPieces[5].AdvanceAtPos(&piecePositions[5]);
        mPieces[6].AdvanceAtPos(&piecePositions[6]);
        if (mTimer != 0) {
            mTimer--;
        }
        if (mTimer < 190) {
            SetDefeatProgress(2);
        }
        if (func_ov013_02132570_inline(mTimer)) {
            mDrawFunc = 0;
            mCurrentFuncStep = -1;
        }
    }
    return 1;
}

BOOL KoopaNew::AdvanceDefeatThirdKind() {
    s8 funcStep = mCurrentFuncStep;
    if (funcStep == 0) {
        mVelocity.x = 0;
        mVelocity.y = 0x2000;
        mVelocity.z = 0;
        mPos.z = -0x180000;
        StartDefeatAnimation();
        mIsHeadAngleEnabled = 0;
        mTimer = 180;
        if (func_ov000_0209acd4(this, &mPos) != 0) {
            mAccelPerCall = -0x80;
            mVelocity.x = 0x1400;
            mVelocity.y = 0x2c00;
            mVelocity.z = 0;
        } else {
            mAccelPerCall = 0x80;
            mVelocity.x = -0x1400;
            mVelocity.y = 0x2c00;
            mVelocity.z = 0;
        }
        mEndProgress = 1;
        mCurrentFuncStep = 1;
    } else if (funcStep == -1) {
        if (FindNextObjectOfKind(113, 0) == 0) {
            RequestEndAndAdjustEntry(1);
        }
    } else if (funcStep == 1) {
        AdvanceVisualsAfterMove();
        AdvanceVelocityY();
        mVelocity.x += mAccelPerCall;
        if (mAccelPerCall < 0 && mVelocity.x <= 0) {
            mVelocity.x = 0;
        } else if (mAccelPerCall > 0 && mVelocity.x >= 0) {
            mVelocity.x = 0;
        }
        if (mVelocity.x > 0) {
            s32 edgePos;
            if (mRotation.mUnk_06 > 0) {
                edgePos = GetMinBoundEdgePosX();
            } else {
                edgePos = GetMaxBoundEdgePosX();
            }
            if (edgePos > mMaxBoundPosX + 0x4000) {
                mVelocity.x = 0;
            }
        }
        AdvancePositionByAngle();
        if (mTimer != 0) {
            mTimer--;
        }
        if (func_ov013_02132570_inline(mTimer)) {
            StartShakeAndSoundId(9, 215);
            mTimer = 60;
            mCurrentFuncStep = 2;
        } else if (mTimer == 170) {
            StartSoundId(211, &mPos);
        } else if (mTimer == 146) {
            StartSoundId(225, &mPos);
        }
    } else if (funcStep == 2) {
        if (mTimer != 0) {
            mTimer--;
        }
        if (func_ov013_02132570_inline(mTimer)) {
            UnkStruct_02039208 emitterPos;
            emitterPos.x = gViewLeft[gCurrentSlot] + 0x80000;
            emitterPos.y = -0x1a0000;
            emitterPos.z = 0x101000;
            CreateSecondEmitterAt(7, emitterPos);
            CreateSecondEmitterAt(8, emitterPos);
            CreateSecondEmitterAt(9, emitterPos);
            CreateSecondEmitterAt(10, emitterPos);
            CreateSecondEmitterAt(11, emitterPos);
            mEndProgress = 2;
            mTimer = 60;
            mCurrentFuncStep = 3;
        }
    } else if (funcStep == 3) {
        if (mTimer != 0) {
            mTimer--;
        }
        if (func_ov013_02132570_inline(mTimer)) {
            mCurrentFuncStep = -1;
        }
    }
    return 1;
}

s32 KoopaNew::TryInitOnCreate() {
    SetupKindFuncs();
    Unk0213b540 modelFileIds = data_ov013_0213b540;
    if (func_v13(modelFileIds.mUnk_00[mKind], data_0208b720) == 0) {
        return 0;
    }
    SetFacingFromSide();
    mScale.x = 0x1200;
    mScale.y = 0x1200;
    mScale.z = 0x1200;
    InitTileContact();
    (this->*mSetBodyBoxFunc)();
    mMainCollider.AddToColliderList();
    (this->*mSetHeadBoxFunc)();
    mHeadCollider.AddToColliderList();
    mVelocity.x = 0;
    mVelocity.y = 0;
    mVelocity.z = 0;
    mVerticalAcceleration = -0x300;
    mTargetVelocity.x = 0x4000;
    mTargetVelocity.y = -0x8000;
    mTargetVelocity.z = 0;
    mPulseTimer = -1;
    mIsFlashing = 0;
    mIsEdgeZoomRequested = 0;
    mDamageLevelsRemaining = 3;
    mContactTimer = 0;
    mSlotObject = 0;
    mEventFlags = 0;
    mFlashTimer = 0;
    if (mKind == 2) {
        mHealth = 30;
    } else {
        mHealth = 9;
    }
    RefreshBounds();
    s32 scaleValue = gBodyScaleByIndex[mScaleIndex];
    mScale.x = scaleValue;
    mScale.y = scaleValue;
    mScale.z = scaleValue;
    mIsFlagLatched = 0;
    mEndProgress = 0;
    InitTimersAndStartFirstFunc();
    SetAttackRaised(0);
    SetDefeatProgress(0);
    mBodyModel.SetRenderObjectCallback((NNSG3dSbcCallBackFunc) RotateJointByHeadAngle, 0, 6, 2);
    mBodyModel.mRenderObject.mPtrUser = this;
    mPendingReactions = 1;
    mUnk_3e6 = 1;
    return 1;
}

void KoopaNew::AdvanceAllTimers() {
    if (mJumpTimer <= 0) {
        return;
    }
    if (mAttackTimer <= 0) {
        return;
    }
    if (mThrowTimer <= 0) {
        return;
    }
    mAttackTimer--;
    mJumpTimer--;
    mThrowTimer--;
}

void KoopaNew::ResetJumpTimerAndAdvanceAttackTimer() {
    mJumpTimer = 16;
    if (mAttackTimer > 0) {
        mAttackTimer--;
    }
}

BOOL KoopaNew::TryStartBarrage() {
    if (IsAttackRaised() == 0) {
        return 0;
    }
    SetKoopaNewCurrentFunc(this, func_ov013_0213b858_inline(), 1);
    mTryInterruptFunc = func_ov013_0213b8c0_inline();
    return 1;
}

void KoopaNew::SetupKindFuncs() {
    if (mKindNumber == 0x83) {
        Unk021388a8FnA createObjectFunc;
        Unk021388a8Fn headBoxFunc;
        Unk021388a8Fn secondBodyBoxFunc;
        Unk021388a8Fn thirdBodyBoxFunc;
        Unk021388a8Fn fourthBodyBoxFunc;
        Unk021388a8Fn startMoveEventsFunc;
        Unk021388a8Fn impactFunc;
        mKind = 0;
        mScaleIndex = 0;
        mDrawFunc = func_ov013_0213b958_inline();
        mTimerFunc = func_ov013_0213b980_inline();
        mTryActionFunc = func_ov013_0213b9c0_inline();
        func_ov013_0213b9c8_inline(&createObjectFunc);
        mParticleKind = 0;
        mCreateObjectFunc = createObjectFunc;
        mTryInterruptFunc = func_ov013_0213b9e8_inline();
        mEdgeReachedFunc = func_ov013_0213b9f8_inline();
        mContactFunc = func_ov013_0213ba20_inline();
        func_ov013_0213b710_inline(&fourthBodyBoxFunc);
        func_ov013_0213b990_inline(&thirdBodyBoxFunc);
        func_ov013_0213b7d8_inline(&secondBodyBoxFunc);
        func_ov013_0213b7e0_inline(&headBoxFunc);
        mSetBodyBoxFunc = func_ov013_0213ba48_inline();
        mSetHeadBoxFunc = headBoxFunc;
        mSetSecondBodyBoxFunc = secondBodyBoxFunc;
        mSetThirdBodyBoxFunc = thirdBodyBoxFunc;
        mSetFourthBodyBoxFunc = fourthBodyBoxFunc;
        func_ov013_0213b7b0_inline(&impactFunc);
        func_ov013_0213b7b8_inline(&startMoveEventsFunc);
        mMoveEventsFunc = func_ov013_0213b7c0_inline();
        mStartMoveEventsFunc = startMoveEventsFunc;
        mImpactFunc = impactFunc;
    } else if (mKindNumber == 0x84) {
        Unk021388a8FnA createObjectFunc;
        Unk021388a8Fn headBoxFunc;
        Unk021388a8Fn secondBodyBoxFunc;
        Unk021388a8Fn thirdBodyBoxFunc;
        Unk021388a8Fn fourthBodyBoxFunc;
        Unk021388a8Fn startMoveEventsFunc;
        Unk021388a8Fn impactFunc;
        mKind = 1;
        mScaleIndex = 0;
        mDrawFunc = func_ov013_0213b7a8_inline();
        mTimerFunc = func_ov013_0213b7a0_inline();
        mTryActionFunc = func_ov013_0213b928_inline();
        func_ov013_0213b798_inline(&createObjectFunc);
        mParticleKind = 0;
        mCreateObjectFunc = createObjectFunc;
        mTryInterruptFunc = func_ov013_0213b740_inline();
        mEdgeReachedFunc = func_ov013_0213b908_inline();
        mContactFunc = func_ov013_0213b750_inline();
        func_ov013_0213b8b0_inline(&fourthBodyBoxFunc);
        func_ov013_0213ba60_inline(&thirdBodyBoxFunc);
        func_ov013_0213b828_inline(&secondBodyBoxFunc);
        func_ov013_0213b8c8_inline(&headBoxFunc);
        mSetBodyBoxFunc = func_ov013_0213b778_inline();
        mSetHeadBoxFunc = headBoxFunc;
        mSetSecondBodyBoxFunc = secondBodyBoxFunc;
        mSetThirdBodyBoxFunc = thirdBodyBoxFunc;
        mSetFourthBodyBoxFunc = fourthBodyBoxFunc;
        func_ov013_0213b888_inline(&impactFunc);
        func_ov013_0213b800_inline(&startMoveEventsFunc);
        mMoveEventsFunc = func_ov013_0213b8a8_inline();
        mStartMoveEventsFunc = startMoveEventsFunc;
        mImpactFunc = impactFunc;
    } else if (mKindNumber == 0x85) {
        Unk021388a8FnA createObjectFunc;
        Unk021388a8Fn headBoxFunc;
        Unk021388a8Fn secondBodyBoxFunc;
        Unk021388a8Fn thirdBodyBoxFunc;
        Unk021388a8Fn fourthBodyBoxFunc;
        Unk021388a8Fn startMoveEventsFunc;
        Unk021388a8Fn impactFunc;
        mKind = 2;
        mScaleIndex = 1;
        mDrawFunc = func_ov013_0213b818_inline();
        mTimerFunc = func_ov013_0213b820_inline();
        mTryActionFunc = func_ov013_0213b840_inline();
        func_ov013_0213ba58_inline(&createObjectFunc);
        mParticleKind = 1;
        mCreateObjectFunc = createObjectFunc;
        mTryInterruptFunc = func_ov013_0213b8d8_inline();
        mEdgeReachedFunc = func_ov013_0213ba00_inline();
        mContactFunc = func_ov013_0213b988_inline();
        func_ov013_0213b7d0_inline(&fourthBodyBoxFunc);
        func_ov013_0213b700_inline(&thirdBodyBoxFunc);
        func_ov013_0213ba50_inline(&secondBodyBoxFunc);
        func_ov013_0213ba08_inline(&headBoxFunc);
        mSetBodyBoxFunc = func_ov013_0213b9d0_inline();
        mSetHeadBoxFunc = headBoxFunc;
        mSetSecondBodyBoxFunc = secondBodyBoxFunc;
        mSetThirdBodyBoxFunc = thirdBodyBoxFunc;
        mSetFourthBodyBoxFunc = fourthBodyBoxFunc;
        func_ov013_0213b738_inline(&impactFunc);
        func_ov013_0213b728_inline(&startMoveEventsFunc);
        mMoveEventsFunc = func_ov013_0213b718_inline();
        mStartMoveEventsFunc = startMoveEventsFunc;
        mImpactFunc = impactFunc;
    }
}

void KoopaNew::SetFacingFromSide() {
    mFacing = func_ov000_0209acd4(this, &mPos);
    mRotation.mUnk_06 = gFacingAngleByDirection[mFacing];
}

void KoopaNew::InitTileContact() {
    mTileContact.SetBoundsFromObject(this, &data_ov013_0213b4d4, &data_ov013_0213b4e0, &data_ov013_0213b4ec, 0);
}

void KoopaNew::InitTimersAndStartFirstFunc() {
    mMoveDirection = 0;
    if (mKind == 2) {
        mAttackTimer = 24;
    } else {
        mAttackTimer = 1;
    }
    mJumpTimer = 2;
    mThrowTimer = 4;
    if (mKind == 2) {
        SetKoopaNewCurrentFunc(this, func_ov013_0213b748_inline(), 1);
        return;
    }
    u32 paramFlags = mUnk_08 & 0xf;
    if (paramFlags != 0) {
        ToggleDirectionAndStartMoveToEdge();
        return;
    }
    SetKoopaNewCurrentFunc(this, func_ov013_0213b788_inline(), 1);
}

void KoopaNew::RefreshBounds() {
    switch (mKind) {
        case 0:
        case 1:
            mMinBoundPosX = (mPos.x & 0xf00000) + 0x40000;
            mMaxBoundPosX = mMinBoundPosX + 0x84000;
            mMinBoundPosX = mMinBoundPosX - 0x4000;
            mMaxBoundPosX = mMaxBoundPosX - 0x4000;
            break;
        case 2:
            mMinBoundPosX = (mPos.x & 0xf00000) + 0x40000;
            mMaxBoundPosX = mMinBoundPosX + 0x84000;
            mMinBoundPosX = mMinBoundPosX - 0xa0000;
            mMaxBoundPosX = mMaxBoundPosX - 0x90000;
            break;
    }
}

void KoopaNew::SetBodyBoxSmall() {
    mMainCollider.SetupCollider(this, &gBodyBoxSmall, 0);
    if (mRotation.mUnk_06 < 0) {
        return;
    }
    mMainCollider.mUnk_14.mOffsetX = 0x8000 - gBodyBoxSmall.mOffsetX;
    mMainCollider.mUnk_14.mOffsetY = gBodyBoxSmall.mOffsetY;
    mMainCollider.mUnk_14.mHalfWidth = (s32) gBodyBoxSmall.mHalfWidth;
    mMainCollider.mUnk_14.mHalfHeight = gBodyBoxSmall.mHalfHeight;
}

void KoopaNew::SetBodyBoxLarge() {
    mMainCollider.SetupCollider(this, &gBodyBoxLarge, 0);
    if (mRotation.mUnk_06 < 0) {
        return;
    }
    mMainCollider.mUnk_14.mOffsetX = 0x8000 - gBodyBoxLarge.mOffsetX;
    mMainCollider.mUnk_14.mOffsetY = gBodyBoxLarge.mOffsetY;
    mMainCollider.mUnk_14.mHalfWidth = (s32) gBodyBoxLarge.mHalfWidth;
    mMainCollider.mUnk_14.mHalfHeight = gBodyBoxLarge.mHalfHeight;
}

void KoopaNew::SetHeadBoxSmall() {
    mHeadCollider.SetupCollider(this, &gHeadBoxSmall, 0);
    UnkStruct_020391e8 headOffset(mHeadPos.x - mPos.x, mHeadPos.y - mPos.y);
    if (mRotation.mUnk_06 < 0) {
        headOffset.mUnk_04 += gHeadBoxSmall.mOffsetX;
        headOffset.mUnk_08 += gHeadBoxSmall.mOffsetY;
    } else {
        headOffset.mUnk_04 -= gHeadBoxSmall.mOffsetX;
        headOffset.mUnk_08 += gHeadBoxSmall.mOffsetY;
    }
    mHeadCollider.mUnk_14.mOffsetX = headOffset.mUnk_04;
    mHeadCollider.mUnk_14.mOffsetY = headOffset.mUnk_08;
    mHeadCollider.mUnk_14.mHalfWidth = gHeadBoxSmall.mHalfWidth;
    mHeadCollider.mUnk_14.mHalfHeight = gHeadBoxSmall.mHalfHeight;
}

void KoopaNew::SetHeadBoxLarge() {
    mHeadCollider.SetupCollider(this, &gHeadBoxLarge, 0);
    UnkStruct_020391e8 headOffset(mHeadPos.x - mPos.x, mHeadPos.y - mPos.y);
    if (mRotation.mUnk_06 < 0) {
        headOffset.mUnk_04 += gHeadBoxLarge.mOffsetX;
        headOffset.mUnk_08 += gHeadBoxLarge.mOffsetY;
    } else {
        headOffset.mUnk_04 -= gHeadBoxLarge.mOffsetX;
        headOffset.mUnk_08 += gHeadBoxLarge.mOffsetY;
    }
    mHeadCollider.mUnk_14.mOffsetX = headOffset.mUnk_04;
    mHeadCollider.mUnk_14.mOffsetY = headOffset.mUnk_08;
    mHeadCollider.mUnk_14.mHalfWidth = 0x16000;
    mHeadCollider.mUnk_14.mHalfHeight = 0xd000;
}

void KoopaNew::SetSecondBodyBoxSmall() {
    mMainCollider.SetupCollider(this, &gHeadBoxLarge, 0);
    mMainCollider.mUnk_14.mOffsetX = 0;
    mMainCollider.mUnk_14.mOffsetY = 0x14000;
    mMainCollider.mUnk_14.mHalfWidth = 0x14000;
    mMainCollider.mUnk_14.mHalfHeight = 0x14000;
}

void KoopaNew::SetSecondBodyBoxLarge() {
    mMainCollider.SetupCollider(this, &gHeadBoxLarge, 0);
    mMainCollider.mUnk_14.mOffsetX = 0;
    mMainCollider.mUnk_14.mOffsetY = 0x1b000;
    mMainCollider.mUnk_14.mHalfWidth = 0x16000;
    mMainCollider.mUnk_14.mHalfHeight = 0x1b000;
}

void KoopaNew::SetThirdBodyBoxSmall() {
    mMainCollider.SetupCollider(this, &gBodyBoxSmall, 0);
    mMainCollider.mUnk_14.mOffsetX = 0xd000 - gBodyBoxSmall.mOffsetX;
    mMainCollider.mUnk_14.mOffsetY = gBodyBoxSmall.mOffsetY;
    mMainCollider.mUnk_14.mHalfWidth = (s32) gBodyBoxSmall.mHalfWidth + 0x5000;
    mMainCollider.mUnk_14.mHalfHeight = gBodyBoxSmall.mHalfHeight;
}

void KoopaNew::SetThirdBodyBoxLarge() {
    mMainCollider.SetupCollider(this, &gBodyBoxSmall, 0);
    mMainCollider.mUnk_14.mOffsetX = 0x12000 - gBodyBoxLarge.mOffsetX;
    mMainCollider.mUnk_14.mOffsetY = gBodyBoxLarge.mOffsetY;
    mMainCollider.mUnk_14.mHalfWidth = (s32) gBodyBoxLarge.mHalfWidth + 0x9000;
    mMainCollider.mUnk_14.mHalfHeight = gBodyBoxLarge.mHalfHeight;
}

void KoopaNew::SetFourthBodyBoxSmall() {
    mMainCollider.SetupCollider(this, &gBodyBoxSmall, 0);
    UnkStruct_02039208 offsetPos(mHeadPos.x - mPos.x, mHeadPos.y - mPos.y, 0);
    s32 offsetHorizontal = offsetPos.x;
    s32 offsetVertical = offsetPos.y;
    mMainCollider.mUnk_14.mOffsetX = offsetHorizontal + 0x12000;
    mMainCollider.mUnk_14.mOffsetY = offsetVertical - 0x12000;
    mMainCollider.mUnk_14.mHalfWidth = 0xe000;
    mMainCollider.mUnk_14.mHalfHeight = 0x1c000;
}

void KoopaNew::SetFourthBodyBoxLarge() {
    mMainCollider.SetupCollider(this, &gBodyBoxSmall, 0);
    UnkStruct_02039208 offsetPos(mHeadPos.x - mPos.x, mHeadPos.y - mPos.y, 0);
    s32 offsetHorizontal = offsetPos.x;
    s32 offsetVertical = offsetPos.y;
    mMainCollider.mUnk_14.mOffsetX = offsetHorizontal + 0x12000;
    mMainCollider.mUnk_14.mOffsetY = offsetVertical - 0x1a000;
    mMainCollider.mUnk_14.mHalfWidth = 0x14000;
    mMainCollider.mUnk_14.mHalfHeight = 0x22000;
}

void KoopaNew::UpdateHeadPos() {
    MtxFx43 jointMatrix;
    mBodyModel.TryGetNodeMatrix(15, &jointMatrix);
    Vec3 originVec = {0, 0, 0};
    MTX_MultVec43(&originVec, &jointMatrix, &mHeadPos);
}

void KoopaNew::UpdateThrowPos() {
    MtxFx43 jointMatrix;
    mBodyModel.TryGetNodeMatrix(10, &jointMatrix);
    Vec3 originVec = {0, 0, 0};
    MTX_MultVec43(&originVec, &jointMatrix, &mThrowPos);
}

void KoopaNew::UpdateFirstParticlePos() {
    MtxFx43 jointMatrix;
    mBodyModel.TryGetNodeMatrix(3, &jointMatrix);
    Vec3 originVec = {0, 0, 0};
    MTX_MultVec43(&originVec, &jointMatrix, &mFirstParticlePos);
}

void KoopaNew::UpdateSecondParticlePos() {
    MtxFx43 jointMatrix;
    mBodyModel.TryGetNodeMatrix(6, &jointMatrix);
    Vec3 originVec = {0, 0, 0};
    MTX_MultVec43(&originVec, &jointMatrix, &mSecondParticlePos);
}

void KoopaNew::UpdateHeadAngleTowardSlotObject() {
    SlotPlayer *slotObject = GetObjectBySlot(0);
    UnkStruct_02039208 slotPos = func_ov011_0212bbdc(slotObject);
    Vec3 *jointPtr = &slotObject->mUnk_2c4.mNodeMatrices[4].mRows[3];
    UnkStruct_02039208 jointPos(*jointPtr);
    s16 angleToSlot = func_02043b6c(slotPos.x - mHeadPos.x, -(slotPos.y - mHeadPos.y));
    s16 targetAngle;
    if (mRotation.mUnk_06 < 0) {
        targetAngle = angleToSlot + 0x4200;
    } else {
        targetAngle = 0x4200 - angleToSlot;
    }
    func_020433f8(&mHeadAngle, targetAngle, 0x400);
    if (mHeadAngle < -0x2000) {
        mHeadAngle = -0x2000;
    } else if (mHeadAngle > 0x2000) {
        mHeadAngle = 0x2000;
    }
}

BOOL KoopaNew::func_ov013_02130f48() {
    return func_020433f8(&mHeadAngle, 0, 0x400);
}

BOOL KoopaNew::func_ov013_02130f28() {
    return func_020433f8(&mHeadAngle, 0, 0x400);
}

BOOL KoopaNew::EaseHeadAngleToZero() {
    return func_020433f8(&mHeadAngle, 0, 0x400);
}

void KoopaNew::EaseHeadAngleByHeight() {
    SlotPlayer *slotObject = GetObjectBySlot(0);
    UnkStruct_02039208 slotPos = func_ov011_0212bbdc(slotObject);
    Vec3 *jointPtr = &slotObject->mUnk_2c4.mNodeMatrices[4].mRows[3];
    UnkStruct_02039208 jointPos(*jointPtr);
    if (slotPos.y - 0x10000 >= mHeadPos.y) {
        func_020433f8(&mHeadAngle, -0x2000, 0x400);
    } else {
        func_020433f8(&mHeadAngle, 0, 0x400);
    }
}

BOOL KoopaNew::EaseHeadAngleToSlightTilt() {
    return func_020433f8(&mHeadAngle, -0x800, 0x400);
}

BOOL KoopaNew::AdvanceNormalState() {
    if (mFlashTimer != 0) {
        mFlashTimer--;
        mFlashTimer &= 3;
        if (mFlashTimer == 0) {
            mIsFlashing ^= 1;
        }
    }
    if (mContactTimer != 0) {
        mContactTimer--;
    }
    if (mEndProgress == 0) {
        (this->*mSetHeadBoxFunc)();
        mHeadCollider.AddToColliderList();
    }
    if (mIsEdgeZoomRequested != 0) {
        RequestEdgeZoom(mPos.x);
    }
    Unk0212f900A listedFuncs;
    *(Unk021388a8FnD *) &listedFuncs = func_ov013_0213b760_inline();
    if (!func_021388a8_v20_inline(&mCurrentFunc, &listedFuncs) && mEndProgress != 2) {
        UnkStruct_02039208 focusPos;
        focusPos.func_ov010_02105640_inline(mHeadPos.x, mHeadPos.y - 0x8000, mHeadPos.z);
        {
            UnkStruct_02039208 focusPosCopy = focusPos;
            func_0202004c(&focusPosCopy);
        }
        func_0202002c(1);
    }
    LatchFlagAndAdvanceCurrentFunc(0);
    if (mPulseTimer >= 0) {
        mPulseTimer--;
        UpdatePulseScale();
    }
    return 1;
}

s32 KoopaNew::DrawObject() {
    if (mDrawFunc == 0) {
        return 1;
    }
    (this->*mDrawFunc)();
    return 1;
}

void KoopaNew::DrawFirstKind() {
    UnkStruct_02039208 ownPos = mPos;
    UnkStruct_020391f8 ownRotation = mRotation;
    func_02044814(&data_0208b6e8, ownPos.x, ownPos.y, ownPos.z);
    ConcatRotationsYXZ(&data_0208b6e8, ownRotation.mUnk_04, ownRotation.mUnk_06, ownRotation.mUnk_08);
    mBodyModel.mUnk_60 = data_0208b6e8;
    if (mIsFlashing != 0) {
        NNS_G3dMdlSetMdlFogEnableFlagAll(mBodyModel.mUnk_58, 1);
        UnkStruct_02018fb8 *modelPtr = &mBodyModel;
        modelPtr->DrawWithScale(&mScale);
        NNS_G3dMdlSetMdlFogEnableFlagAll(mBodyModel.mUnk_58, 0);
    } else {
        UnkStruct_02018fb8 *modelPtr = &mBodyModel;
        modelPtr->DrawWithScale(&mScale);
    }
    UpdateHeadPos();
    if (mEventFlags & 2) {
        UpdateFirstParticlePos();
    }
    if (mEventFlags & 4) {
        UpdateSecondParticlePos();
    }
}

void KoopaNew::DrawSecondModel() {
    UnkStruct_02039208 ownPos = mPos;
    UnkStruct_020391f8 ownRotation = mRotation;
    func_02044814(&data_0208b6e8, ownPos.x, ownPos.y, ownPos.z);
    ConcatRotationsYXZ(&data_0208b6e8, ownRotation.mUnk_04, ownRotation.mUnk_06, ownRotation.mUnk_08);
    mSecondModel.mUnk_60 = data_0208b6e8;
    UnkStruct_020194e0 *secondModelPtr = &mSecondModel;
    secondModelPtr->DrawWithScale(&mScale);
}

void KoopaNew::DrawSecondKind() {
    UnkStruct_02039208 ownPos = mPos;
    UnkStruct_020391f8 ownRotation = mRotation;
    func_02044814(&data_0208b6e8, ownPos.x, ownPos.y, ownPos.z);
    ConcatRotationsYXZ(&data_0208b6e8, ownRotation.mUnk_04, ownRotation.mUnk_06, ownRotation.mUnk_08);
    mBodyModel.mUnk_60 = data_0208b6e8;
    if (mIsFlashing != 0) {
        NNS_G3dMdlSetMdlFogEnableFlagAll(mBodyModel.mUnk_58, 1);
        UnkStruct_02018fb8 *modelPtr = &mBodyModel;
        modelPtr->DrawWithScale(&mScale);
        NNS_G3dMdlSetMdlFogEnableFlagAll(mBodyModel.mUnk_58, 0);
    } else {
        UnkStruct_02018fb8 *modelPtr = &mBodyModel;
        modelPtr->DrawWithScale(&mScale);
    }
    UpdateHeadPos();
    if (mEventFlags & 1) {
        UpdateThrowPos();
    }
    if (mEventFlags & 2) {
        UpdateFirstParticlePos();
    }
    if (mEventFlags & 4) {
        UpdateSecondParticlePos();
    }
}

void KoopaNew::DrawThirdKind() {
    UnkStruct_02039208 ownPos = mPos;
    UnkStruct_020391f8 ownRotation = mRotation;
    func_02044814(&data_0208b6e8, ownPos.x, ownPos.y, ownPos.z);
    ConcatRotationsYXZ(&data_0208b6e8, ownRotation.mUnk_04, ownRotation.mUnk_06, ownRotation.mUnk_08);
    mBodyModel.mUnk_60 = data_0208b6e8;
    if (mIsFlashing != 0) {
        NNS_G3dMdlSetMdlFogEnableFlagAll(mBodyModel.mUnk_58, 1);
        UnkStruct_02018fb8 *modelPtr = &mBodyModel;
        modelPtr->DrawWithScale(&mScale);
        NNS_G3dMdlSetMdlFogEnableFlagAll(mBodyModel.mUnk_58, 0);
    } else {
        UnkStruct_02018fb8 *modelPtr = &mBodyModel;
        modelPtr->DrawWithScale(&mScale);
    }
    UpdateHeadPos();
    if (mEventFlags & 2) {
        UpdateFirstParticlePos();
    }
    if (mEventFlags & 4) {
        UpdateSecondParticlePos();
    }
}

void KoopaNew::ResetPieces(UnkStruct_02039208 *pos, const s8 *pieceIndices, s32 pieceCount) {
    s32 i;
    for (i = 0; i < 8; i++) {
        if (i >= pieceCount) {
            mPieces[i].ResetAtPos(pos, -1);
        } else {
            mPieces[i].ResetAtPos(pos, pieceIndices[i]);
        }
    }
}

void KoopaNew::DrawPieces() {
    s32 i;
    for (i = 0; i < 8; i++) {
        mPieces[i].Draw(mPieceModels);
    }
}

void RotateJointByHeadAngle(Unk02021108A *callbackInfo) {
    s32 jointIndex;
    s32 headAngle;
    Unk02021108C *renderData = callbackInfo->mUnk_b4;
    Unk02021108D *userData = callbackInfo->mUnk_04;
    MtxFx43 jointMatrix;
    MtxFx43 rotationMatrix;
    if ((callbackInfo->mUnk_08 & 0x10) != 0) {
        jointIndex = callbackInfo->mUnk_ae;
    } else {
        jointIndex = -1;
    }
    KoopaNew *boss = (KoopaNew *) userData->mUnk_2c;
    if (boss->mIsHeadAngleEnabled == 0) {
        return;
    }
    if (jointIndex != 14) {
        return;
    }
    headAngle = (u16) boss->mHeadAngle;
    *(u32 *) renderData &= ~2;
    MTX_Copy33To43_((const MtxFx33 *) &renderData->mUnk_28, &jointMatrix);
    s16 sine = data_02080304[1];
    s16 cosine = data_02080304[0];
    MTX_RotX43_(&rotationMatrix, cosine, sine);
    MTX_Concat43(&jointMatrix, &rotationMatrix, &jointMatrix);
    MTX_RotY43_(&rotationMatrix, cosine, sine);
    MTX_Concat43(&jointMatrix, &rotationMatrix, &jointMatrix);
    s32 tableIndex = (headAngle >> 4) * 2;
    MTX_RotZ43_(&rotationMatrix, data_02080304[tableIndex], data_02080304[tableIndex + 1]);
    MTX_Concat43(&jointMatrix, &rotationMatrix, &jointMatrix);
    CopyMatrix(jointMatrix.mAxes.mElements, renderData->mUnk_28.mAxes.mElements);
}

void KoopaNew::StartPauseAnimation() {
    u16 indicesByKind[3] = {0, 0, 0};
    mBodyModel.StartAnimationBlend(indicesByKind[mKind], 10, 0, 0x800, 0);
}

void KoopaNew::StartRotateThenMoveToEdgeAnimation() {
    u16 indicesByKind[3] = {gRotateBackAnimationByKind[0], gRotateBackAnimationByKind[1],
                            gRotateBackAnimationByKind[2]};
    mBodyModel.StartAnimationBlend(*(u16 *) ((s32) (indicesByKind + mKind)), 4, 0, 0x800, 0);
}

void KoopaNew::StartMoveAnimation() {
    struct Unk021304bc {
        u16 mUnk_00[3];
    };
    Unk021304bc indicesByKind = *(Unk021304bc *) gMoveAnimationByKind;
    Unk021304bc paramsByKind = *(Unk021304bc *) gMoveAnimationSpeedByKind;
    s32 kind = mKind;
    mBodyModel.StartAnimationBlend(indicesByKind.mUnk_00[kind], 10, 0, paramsByKind.mUnk_00[kind], 0);
}

void KoopaNew::StartMoveAnimationReversed() {
    u16 indicesByKind[3] = {gMoveAnimationReversedByKind[0], gMoveAnimationReversedByKind[1],
                            gMoveAnimationReversedByKind[2]};
    u16 paramsByKind[3] = {gMoveAnimationReversedSpeedByKind[0], gMoveAnimationReversedSpeedByKind[1],
                           gMoveAnimationReversedSpeedByKind[2]};
    s32 kind = mKind;
    u32 frameCount = mBodyModel.mFrameIndexCounter.func_0201fe88();
    mBodyModel.StartAnimationBlend(indicesByKind[kind], 10, 0, -paramsByKind[kind], (u16) (frameCount - 1));
}

void KoopaNew::StartCreateObjectNearHeadAnimation() {
    u16 indicesByKind[3] = {gObjectNearHeadAnimationByKind[0], gObjectNearHeadAnimationByKind[1],
                            gObjectNearHeadAnimationByKind[2]};
    mBodyModel.StartAnimationBlend(*(u16 *) ((s32) (indicesByKind + mKind)), 10, 0x40000000, 0x800, 0);
}

void KoopaNew::StartThrowsAnimation() {
    if (mKind != 1) {
        return;
    }
    mBodyModel.StartAnimationBlend(0x10, 10, 0x40000000, 0xc00, 0);
}

void KoopaNew::StartObjectThenImpactAnimation() {
    u16 indicesByKind[3] = {gObjectThenImpactAnimationByKind[0], gObjectThenImpactAnimationByKind[1],
                            gObjectThenImpactAnimationByKind[2]};
    mBodyModel.StartAnimationBlend(*(u16 *) ((s32) (indicesByKind + mKind)), 10, 0x40000000, 0x800, 0);
}

void KoopaNew::StartRotateAndAccelerateAnimation() {
    u16 indicesByKind[3] = {gRotateAndAccelerateAnimationByKind[0], gRotateAndAccelerateAnimationByKind[1],
                            gRotateAndAccelerateAnimationByKind[2]};
    mBodyModel.StartAnimationBlend(*(u16 *) ((s32) (indicesByKind + mKind)), 4, 0x40000000, 0x800, 0);
}

void KoopaNew::StartAccelerateToBoundAnimation() {
    u16 indicesByKind[3] = {gAccelerateToBoundAnimationByKind[0], gAccelerateToBoundAnimationByKind[1],
                            gAccelerateToBoundAnimationByKind[2]};
    mBodyModel.StartAnimationBlend(*(u16 *) ((s32) (indicesByKind + mKind)), 4, 0, 0x800, 0);
}

void KoopaNew::StartReduceSpeedAnimation() {
    u16 indicesByKind[3] = {gReduceSpeedAnimationByKind[0], gReduceSpeedAnimationByKind[1],
                            gReduceSpeedAnimationByKind[2]};
    mBodyModel.StartAnimationBlend(*(u16 *) ((s32) (indicesByKind + mKind)), 4, 0x40000000, 0x800, 0);
}

void KoopaNew::StartJumpAnimation() {
    u16 indicesByKind[3] = {gJumpAnimationByKind[0], gJumpAnimationByKind[1], gJumpAnimationByKind[2]};
    mBodyModel.StartAnimationBlend(*(u16 *) ((s32) (indicesByKind + mKind)), 10, 0x40000000, 0x800, 0);
}

void KoopaNew::StartLandingAnimation() {
    u16 indicesByKind[3] = {gLandingAnimationByKind[0], gLandingAnimationByKind[1], gLandingAnimationByKind[2]};
    mBodyModel.StartAnimationBlend(*(u16 *) ((s32) (indicesByKind + mKind)), 4, 0x40000000, 0x800, 0);
}

void KoopaNew::StartDefeatOnFlagAnimation() {
    u16 indicesByKind[3] = {gDefeatOnFlagAnimationByKind[0], gDefeatOnFlagAnimationByKind[1],
                            gDefeatOnFlagAnimationByKind[2]};
    mBodyModel.StartAnimationBlend(*(u16 *) ((s32) (indicesByKind + mKind)), 10, 0, 0x800, 0);
}

void KoopaNew::StartDefeatAnimation() {
    u16 indicesByKind[3] = {gDefeatAnimationByKind[0], gDefeatAnimationByKind[1], gDefeatAnimationByKind[2]};
    mBodyModel.StartAnimationBlend(*(u16 *) ((s32) (indicesByKind + mKind)), 4, 0, 0x800, 0);
}

void KoopaNew::StartJumpCyclesAnimation() {
    if (mKind != 0) {
        return;
    }
    mBodyModel.StartAnimationBlend(12, 4, 0, 0x800, 0);
}

void KoopaNew::StartFinishAnimation() {
    u16 indicesByKind[3] = {gFinishAnimationByKind[0], gFinishAnimationByKind[1], gFinishAnimationByKind[2]};
    mBodyModel.StartAnimationBlend(*(u16 *) ((s32) (indicesByKind + mKind)), 10, 0x40000000, 0x800, 0);
}

void KoopaNew::StartIntroAnimation() {
    u16 indicesByKind[3] = {gIntroAnimationByKind[0], gIntroAnimationByKind[1], gIntroAnimationByKind[2]};
    mBodyModel.StartAnimationBlend(*(u16 *) ((s32) (indicesByKind + mKind)), 0, 0x40000000, 0x800, 0);
}

void KoopaNew::StartRecoilAnimation() {
    u16 indicesByKind[3] = {gRecoilAnimationByKind[0], gRecoilAnimationByKind[1], gRecoilAnimationByKind[2]};
    mBodyModel.StartAnimationBlend(*(u16 *) ((s32) (indicesByKind + mKind)), 10, 0x40000000, 0x800, 0);
}

void KoopaNew::StartFallAnimation() {
    u16 indicesByKind[3] = {gFallAnimationByKind[0], gFallAnimationByKind[1], gFallAnimationByKind[2]};
    mBodyModel.StartAnimationBlend(*(u16 *) ((s32) (indicesByKind + mKind)), 0, 0x40000000, 0x800, 0x22);
}

void KoopaNew::StartCarryAnimation() {
    u16 indicesByKind[3] = {gCarryAnimationByKind[0], gCarryAnimationByKind[1], gCarryAnimationByKind[2]};
    mBodyModel.StartAnimationBlend(*(u16 *) ((s32) (indicesByKind + mKind)), 10, 0x40000000, 0x1000, 0);
}

s32 KoopaNew::GetMinBoundEdgePosX() {
    Unk0213b54c edgeOffsets = gMinBoundEdgeOffsets;
    s32 isFlipped = mRotation.mUnk_06 < 0;
    return mPos.x + edgeOffsets.mUnk_00[mScaleIndex][isFlipped];
}

s32 KoopaNew::GetMaxBoundEdgePosX() {
    Unk0213b54c edgeOffsets = gMaxBoundEdgeOffsets;
    s32 isFlipped = mRotation.mUnk_06 < 0;
    return mPos.x + edgeOffsets.mUnk_00[mScaleIndex][isFlipped];
}

void KoopaNew::GetEmitterParticlePositions(UnkStruct_02039208 *positions, u32 handle, u32 maxCount) {
    Unk0204f4e0P *node;
    u32 count;
    Unk02021bf0 *record = func_02022a04(handle);
    if (record == 0) {
        return;
    }
    node = record->mUnk_08;
    count = 0;
    if (node == 0) {
        return;
    }
    do {
        s32 firstHorizontal = node->mUnk_08.x;
        s32 secondHorizontal = node->mUnk_38.x;
        s32 firstVertical = node->mUnk_08.y;
        s32 secondVertical = node->mUnk_38.y;
        s32 firstDepth = node->mUnk_08.z;
        s32 secondDepth = node->mUnk_38.z;
        positions->x = firstHorizontal + secondHorizontal;
        positions->y = firstVertical + secondVertical;
        positions->z = firstDepth + secondDepth;
        count++;
        node = node->mUnk_00;
        positions++;
        if (count >= maxCount) {
            return;
        }
    } while (node != 0);
}

void KoopaNew::NotifyEndRequested() {}

s32 KoopaNew::Release() {
    mMainCollider.RemoveFromColliderList();
    mHeadCollider.RemoveFromColliderList();
    SetDefeatProgress(2);
    return 1;
}

void UnkStruct_0212fae0::ResetAtPos(UnkStruct_02039208 *pos, s32 pieceIndex) {
    u32 randomValue = AdvanceRandomAndSetCaller();
    mPieceIndex = pieceIndex;
    mRotation.mUnk_04 = 0;
    mRotation.mUnk_06 = 0;
    mRotation.mUnk_08 = (((randomValue & 0x7fff) * 0x7fff >> 15) & 15) * 0x1000 - 0x8000;
    mRotationPerCall = 0x300;
    mPos.x = pos->x;
    mPos.y = pos->y;
    mPos.z = pos->z;
}

void UnkStruct_0212fae0::AdvanceAtPos(UnkStruct_02039208 *pos) {
    mPos.x = pos->x;
    mPos.y = pos->y;
    mPos.z = pos->z;
    mRotation.mUnk_08 += mRotationPerCall;
}

void UnkStruct_0212fae0::Draw(UnkStruct_02019948 *modelList) {
    s32 pieceIndex = mPieceIndex;
    if (pieceIndex < 0 || pieceIndex >= 6) {
        return;
    }
    UnkStruct_02039208 *posPtr = &mPos;
    UnkStruct_02039208 ownPos(*posPtr);
    UnkStruct_020391f8 ownRotation(mRotation);
    UnkStruct_02039208 unitScale;
    unitScale.x = 0x1000;
    unitScale.y = 0x1000;
    unitScale.z = 0x1000;
    func_02044814(&data_0208b6e8, ownPos.x, ownPos.y, ownPos.z);
    ConcatRotationsYXZ(&data_0208b6e8, ownRotation.mUnk_04, ownRotation.mUnk_06, ownRotation.mUnk_08);
    modelList[pieceIndex].mUnk_60 = data_0208b6e8;
    modelList[pieceIndex].DrawWithScale(&unitScale);
}

void KoopaNew::AdvanceVisualsAfterMove() {
    mBodyModel.AdvanceAnimationBlend();
}

BOOL KoopaNew::IsOutsideView() {
    return 0;
}

UnkStruct_0212fae0::~UnkStruct_0212fae0() {}

inline KoopaNew::~KoopaNew() {}
