#include "ov000/code_020a9c8c.h"
#include "main/code_020119e8.h"
#include "ov000/code_020a6c28.h"
#include "ov000/code_020a9a58.h"
#include "ov000/code_020a94c8.h"
#include "ov000/code_020a8198.h"
#include "ov000/code_020a6d3c.h"
#include "ov000/code_020a5b28.h"
#include "ov011/code_0212b160.h"
#include "ov010/code_02108bec.h"
#include "ov000/code_020a6c9c.h"
#include "ov000/code_020a6b7c.h"
#include "ov000/code_020a6b24.h"
#include "ov000/code_020a6568.h"
#include "ov000/code_020a521c.h"
#include "ov000/code_020a3e04.h"
#include "main/code_020a0edc.h"
#include "ov000/code_020c3194.h"
#include "main/code_02025a44.h"
#include "main/code_0201e64c.h"
#include "main/code_020204d0.h"
#include "main/code_02021d78.h"
#include "main/code_02022a50.h"
#include "ov000/code_020ab18c.h"
#include "ov000/code_020abcfc.h"
#include "ov000/code_020ac7bc.h"
#include "ov000/code_020b2408.h"
#include "code_01ffef50.h"
#include "main/code_02006b64.h"
#include "ov000/code_020acd84.h"

static inline Unk020a8d20Fn data_ov000_020c6f50_inline();
static inline Unk020a8d20Fn data_ov000_020c6f48_inline();
static inline TileContactVoidNoArgFn data_ov000_020c6f60_inline();
static inline TileContactVoidNoArgFn data_ov000_020c6f20_inline();
static inline TileContactVoidNoArgFn data_ov000_020c6f18_inline();
static inline Unk020a8d20Fn data_ov000_020c6fa0_inline();
static inline Unk020a8d20Fn data_ov000_020c6f90_inline();
static inline TileContactVoidNoArgFn data_ov000_020c6f40_inline();
static inline TileContactVoidNoArgFn data_ov000_020c6fe8_inline();
static inline TileContactVoidNoArgFn data_ov000_020c6f28_inline();
static inline TileContactVoidNoArgFn data_ov000_020c6ff8_inline();
static inline TileContactVoidNoArgFn data_ov000_020c6f88_inline();
static inline TileContactVoidNoArgFn data_ov000_020c6fc8_inline();
static inline TileContactVoidNoArgFn data_ov000_020c6fb8_inline();
static inline Unk020a8d20Fn data_ov000_020c6f98_inline();
static inline TileContactVoidNoArgFn data_ov000_020c6f30_inline();
static inline TileContactVoidNoArgFn data_ov000_020c6f38_inline();
static inline TileContactVoidNoArgFn data_ov000_020c6ff0_inline();
static inline TileContactVoidNoArgFn data_ov000_020c6fd0_inline();
static inline Unk020a8d20Fn data_ov000_020c6fc0_inline();
static inline TileContactVoidNoArgFn data_ov000_020c6f70_inline();
static inline TileContactVoidNoArgFn data_ov000_020c6f58_inline();
static inline Unk020a8d20Fn data_ov000_020c6fe0_inline();
static inline TileContactVoidNoArgFn data_ov000_020c6fd8_inline();
static inline Unk020a8d20Fn data_ov000_020c6fb0_inline();

static inline Unk020a8d20Fn data_ov000_020c6f50_inline() {
    return &TileContact::AdvanceCrawlLeft;
}
static inline Unk020a8d20Fn data_ov000_020c6f48_inline() {
    return &TileContact::AdvanceCornerTop;
}
extern "C" const u8 gTileRankByKind[20] = {0x3, 0x5, 0xd, 0x4, 0x0, 0x1, 0x2,  0x6, 0x7, 0x8,
                                           0x9, 0xa, 0xb, 0xc, 0xe, 0xf, 0x10, 0x0, 0x0, 0x0};
static inline TileContactVoidNoArgFn data_ov000_020c6f60_inline() {
    return &TileContact::NopHandler;
}
static inline TileContactVoidNoArgFn data_ov000_020c6f20_inline() {
    return &TileContact::NopHandler;
}
static inline TileContactVoidNoArgFn data_ov000_020c6f18_inline() {
    return &TileContact::ApplySinkDrift;
}
extern "C" const s32 gFixedScaleFactors[5] = {0x0, 0x400, 0x800, 0x1000, 0x2000};
extern "C" const u8 gSlopeClassByShape[20] = {0x3, 0x3, 0x2, 0x2, 0x2, 0x2, 0x4, 0x4, 0x4, 0x4,
                                              0x0, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x0};
u32 data_ov000_020c6f78[2] = {0x88b90000, 0x48d90000};
static inline Unk020a8d20Fn data_ov000_020c6fa0_inline() {
    return &TileContact::AdvanceCornerRight;
}
extern "C" const u8 gSlopeSideByShape[20] = {0x1, 0x0, 0x1, 0x1, 0x0, 0x0, 0x1, 0x1, 0x0, 0x0,
                                             0x0, 0x1, 0x1, 0x1, 0x1, 0x0, 0x0, 0x0, 0x0, 0x0};
static inline Unk020a8d20Fn data_ov000_020c6f90_inline() {
    return &TileContact::AdvanceCornerLeft;
}
extern "C" const s32 gSlopeClassScales[5] = {0x1000, 0x1a00, 0x2b00, 0x3000, 0x1a00};
extern "C" const s32 data_ov000_020c25fc[6] = {0x10000, 0x0, 0x8000, 0x18000, 0x8000, -0x8000};
static inline TileContactVoidNoArgFn data_ov000_020c6f40_inline() {
    return &TileContact::NopHandler;
}
extern "C" const SlopeAngles gSlopeAnglesByShape[19] = {
    {0x2000, -0x2000}, {-0x2000, 0x2000}, {0x12ea, -0x12ea}, {0x12ea, -0x12ea}, {-0x12ea, 0x12ea},
    {-0x12ea, 0x12ea}, {0x2d16, -0x2d16}, {0x2d16, -0x2d16}, {-0x2d16, 0x2d16}, {-0x2d16, 0x2d16},
    {0x0, 0x0},        {0x9fb, -0x9fb},   {0x9fb, -0x9fb},   {0x9fb, -0x9fb},   {0x9fb, -0x9fb},
    {-0x9fb, 0x9fb},   {-0x9fb, 0x9fb},   {-0x9fb, 0x9fb},   {-0x9fb, 0x9fb}};
static inline TileContactVoidNoArgFn data_ov000_020c6fe8_inline() {
    return &TileContact::NopHandler;
}
static inline TileContactVoidNoArgFn data_ov000_020c6f28_inline() {
    return &TileContact::NopHandler;
}
extern "C" const s16 gUndersideSlopeAngles[38] = {
    0x6000,  -0x2000, -0x6000, 0x2000,  0x6d16,  -0x12ea, 0x6d16,  -0x12ea, -0x6d16, 0x12ea, -0x6d16, 0x12ea, 0x52ea,
    -0x2d16, 0x52ea,  -0x2d16, -0x52ea, 0x2d16,  -0x52ea, 0x2d16,  -0x8000, 0x0,     0x7605, -0x9fb,  0x7605, -0x9fb,
    0x7605,  -0x9fb,  0x7605,  -0x9fb,  -0x7605, 0x9fb,   -0x7605, 0x9fb,   -0x7605, 0x9fb,  -0x7605, 0x9fb};
static inline TileContactVoidNoArgFn data_ov000_020c6ff8_inline() {
    return &TileContact::NopHandler;
}
extern "C" const NeighborSlopeRule gNeighborSlopeRules[8][2] = {
    {{0x8000, 0x3, 0x2}, {0x8000, 0x4, 0x5}},   {{0x8000, 0xc, 0xb}, {0x8000, 0x11, 0x12}},
    {{0x8000, 0xd, 0xc}, {0x8000, 0x10, 0x11}}, {{0x8000, 0xe, 0xd}, {0x8000, 0xf, 0x10}},
    {{0xa57e, 0x0, 0x0}, {0x5a82, 0x1, 0x1}},   {{0x8000, 0x2, 0x3}, {0x8000, 0x5, 0x4}},
    {{0xb619, 0x6, 0x7}, {0x49e7, 0x8, 0x9}},   {{0x8000, 0xb, 0xe}, {0x8000, 0x12, 0xf}}};
static inline TileContactVoidNoArgFn data_ov000_020c6f88_inline() {
    return &TileContact::NopHandler;
}
extern "C" const s32 gSlopeAccelerationScales[19][2] = {
    {0x500, 0x1100},  {0x1100, 0x500}, {0x800, 0x1100}, {0x800, 0x1100}, {0x1100, 0x800},
    {0x1100, 0x800},  {0x200, 0x1100}, {0x200, 0x1100}, {0x1100, 0x200}, {0x1100, 0x200},
    {0x1000, 0x1000}, {0x800, 0x1100}, {0x800, 0x1100}, {0x800, 0x1100}, {0x800, 0x1100},
    {0x1100, 0x800},  {0x1100, 0x800}, {0x1100, 0x800}, {0x1100, 0x800}};
extern "C" const s32 gSlopeBrakeScales[19][2] = {{0x800, 0x500},  {0x500, 0x800},  {0x1100, 0x800},  {0x1100, 0x800},
                                                 {0x800, 0x1100}, {0x800, 0x1100}, {0x1100, 0x200},  {0x1100, 0x200},
                                                 {0x200, 0x1100}, {0x200, 0x1100}, {0x1000, 0x1000}, {0x1100, 0x800},
                                                 {0x1100, 0x800}, {0x1100, 0x800}, {0x1100, 0x800},  {0x800, 0x1100},
                                                 {0x800, 0x1100}, {0x800, 0x1100}, {0x800, 0x1100}};
extern "C" const SlopeOrigin gSlopeOrigins[19] = {{0x0, -0x10000}, {0x0, 0x0},     {0x0, -0x10000}, {0x0, -0x8000},
                                                  {0x0, 0x0},      {0x0, -0x8000}, {0x0, -0x10000}, {0x8000, -0x10000},
                                                  {0x8000, 0x0},   {0x0, 0x0},     {0x0, 0x0},      {0x0, -0x10000},
                                                  {0x0, -0xc000},  {0x0, -0x8000}, {0x0, -0x4000},  {0x0, 0x0},
                                                  {0x0, -0x4000},  {0x0, -0x8000}, {0x0, -0xc000}};
static inline TileContactVoidNoArgFn data_ov000_020c6fc8_inline() {
    return &TileContact::ApplyLeftDrift;
}
extern "C" const UndersideSlopeProfile gForcedUndersideProfiles[19] = {
    {0x0, 0x1000, 0x1000},      {0x10000, -0x1000, 0x1000}, {0x0, 0x800, 0x1000},    {0x8000, 0x800, 0x1000},
    {0x10000, -0x800, 0x1000},  {0x8000, -0x800, 0x1000},   {0x0, 0x2000, 0x1000},   {-0x10000, 0x2000, 0x1000},
    {0x20000, -0x2000, 0x1000}, {0x10000, -0x2000, 0x1000}, {0x10000, 0x0, 0x0},     {0x0, 0x400, 0x1000},
    {0x4000, 0x400, 0x1000},    {0x8000, 0x400, 0x1000},    {0xc000, 0x400, 0x1000}, {0x10000, -0x400, 0x1000},
    {0xc000, -0x400, 0x1000},   {0x8000, -0x400, 0x1000},   {0x4000, -0x400, 0x1000}};
static inline TileContactVoidNoArgFn data_ov000_020c6fb8_inline() {
    return &TileContact::NopHandler;
}
extern "C" const TopSlopeProfile gTopSlopeProfiles[19] = {{0x10000, -0x1000, 0x1000},
                                                          {0x0, 0x1000, 0x1000},
                                                          {0x10000, -0x800, 0x1000},
                                                          {0x8000, -0x800, 0x1000},
                                                          {0x0, 0x800, 0x1000},
                                                          {0x8000, 0x800, 0x1000},
                                                          {0x10000, -0x2000, 0x1000},
                                                          {0x20000, -0x2000, 0x1000},
                                                          {-0x10000, 0x2000, 0x1000},
                                                          {0x0, 0x2000, 0x1000},
                                                          {0x0, 0x0, 0x0},
                                                          {0x10000, -0x400, 0x1000},
                                                          {0xc000, -0x400, 0x1000},
                                                          {0x8000, -0x400, 0x1000},
                                                          {0x4000, -0x400, 0x1000},
                                                          {0x0, 0x400, 0x1000},
                                                          {0x4000, 0x400, 0x1000},
                                                          {0x8000, 0x400, 0x1000},
                                                          {0xc000, 0x400, 0x1000}};
extern "C" const UndersideSlopeProfile gUndersideProfiles[19] = {
    {0x0, 0x1000, 0x1000},      {0x10000, -0x1000, 0x1000}, {0x0, 0x800, 0x1000},    {0x8000, 0x800, 0x1000},
    {0x10000, -0x800, 0x1000},  {0x8000, -0x800, 0x1000},   {0x0, 0x2000, 0x1000},   {-0x10000, 0x2000, 0x1000},
    {0x20000, -0x2000, 0x1000}, {0x10000, -0x2000, 0x1000}, {0x0, 0x0, 0x0},         {0x0, 0x400, 0x1000},
    {0x4000, 0x400, 0x1000},    {0x8000, 0x400, 0x1000},    {0xc000, 0x400, 0x1000}, {0x10000, -0x400, 0x1000},
    {0xc000, -0x400, 0x1000},   {0x8000, -0x400, 0x1000},   {0x4000, -0x400, 0x1000}};
extern "C" const s32 gSlopeRunScales[19][6] = {
    {0x800, 0x1700, 0x800, 0x1700, 0x800, 0x1d00},    {0x1700, 0x800, 0x1700, 0x800, 0x1d00, 0x800},
    {0xb00, 0x1400, 0xb00, 0x1400, 0xb00, 0x1800},    {0xb00, 0x1400, 0xb00, 0x1400, 0xb00, 0x1800},
    {0x1400, 0xb00, 0x1400, 0xb00, 0x1800, 0xb00},    {0x1400, 0xb00, 0x1400, 0xb00, 0x1800, 0xb00},
    {0x0, 0x1a00, 0x0, 0x1a00, 0x400, 0x2b00},        {0x0, 0x1a00, 0x0, 0x1a00, 0x400, 0x2b00},
    {0x1a00, 0x0, 0x1a00, 0x0, 0x2b00, 0x400},        {0x1a00, 0x0, 0x1a00, 0x0, 0x2b00, 0x400},
    {0x1000, 0x1000, 0x1000, 0x1000, 0x1000, 0x1000}, {0xb00, 0x1400, 0xb00, 0x1400, 0xb00, 0x1800},
    {0xb00, 0x1400, 0xb00, 0x1400, 0xb00, 0x1800},    {0xb00, 0x1400, 0xb00, 0x1400, 0xb00, 0x1800},
    {0xb00, 0x1400, 0xb00, 0x1400, 0xb00, 0x1800},    {0x1400, 0xb00, 0x1400, 0xb00, 0x1800, 0xb00},
    {0x1400, 0xb00, 0x1400, 0xb00, 0x1800, 0xb00},    {0x1400, 0xb00, 0x1400, 0xb00, 0x1800, 0xb00},
    {0x1400, 0xb00, 0x1400, 0xb00, 0x1800, 0xb00}};
static inline Unk020a8d20Fn data_ov000_020c6f98_inline() {
    return &TileContact::AdvanceCornerUnderside;
}
static inline TileContactVoidNoArgFn data_ov000_020c6f30_inline() {
    return &TileContact::NopHandler;
}
static inline TileContactVoidNoArgFn data_ov000_020c6f38_inline() {
    return &TileContact::NopHandler;
}
u16 data_ov000_020cab10;
u32 data_ov000_020c6f68[2] = {0x200000, 0x400000};
static inline TileContactVoidNoArgFn data_ov000_020c6ff0_inline() {
    return &TileContact::NopHandler;
}
u16 data_ov000_020cab0c;
s32 data_ov000_020cab18;
static inline TileContactVoidNoArgFn data_ov000_020c6fd0_inline() {
    return &TileContact::ApplyRightDrift;
}
static inline Unk020a8d20Fn data_ov000_020c6fc0_inline() {
    return &TileContact::AdvanceCrawlUnderside;
}
u32 data_ov000_020c6fa8[2] = {0x400000, 0x200000};
static inline TileContactVoidNoArgFn data_ov000_020c6f70_inline() {
    return &TileContact::NopHandler;
}
s32 gContactStamp;
u32 data_ov000_020c6f80[2] = {0x48d90000, 0x88b90000};
TileContactVoidNoArgFn data_ov000_020cab5c[17] = {
    data_ov000_020c6fd0_inline(), data_ov000_020c6fc8_inline(), data_ov000_020c6f40_inline(),
    data_ov000_020c6fb8_inline(), data_ov000_020c6f18_inline(), data_ov000_020c6fd8_inline(),
    data_ov000_020c6f58_inline(), data_ov000_020c6f60_inline(), data_ov000_020c6f20_inline(),
    data_ov000_020c6f88_inline(), data_ov000_020c6f30_inline(), data_ov000_020c6f70_inline(),
    data_ov000_020c6fe8_inline(), data_ov000_020c6f38_inline(), data_ov000_020c6ff0_inline(),
    data_ov000_020c6f28_inline(), data_ov000_020c6ff8_inline(),
};
static inline TileContactVoidNoArgFn data_ov000_020c6f58_inline() {
    return &TileContact::NopHandler;
}
static inline Unk020a8d20Fn data_ov000_020c6fe0_inline() {
    return &TileContact::AdvanceCrawlTop;
}
Unk020a8d20Fn data_ov000_020cab1c[4] = {
    data_ov000_020c6fe0_inline(),
    data_ov000_020c6fb0_inline(),
    data_ov000_020c6fc0_inline(),
    data_ov000_020c6f50_inline(),
};
static inline TileContactVoidNoArgFn data_ov000_020c6fd8_inline() {
    return &TileContact::NopHandler;
}
static inline Unk020a8d20Fn data_ov000_020c6fb0_inline() {
    return &TileContact::AdvanceCrawlRight;
}
Unk020a8d20Fn data_ov000_020cab3c[4] = {
    data_ov000_020c6f48_inline(),
    data_ov000_020c6fa0_inline(),
    data_ov000_020c6f98_inline(),
    data_ov000_020c6f90_inline(),
};

inline Vector::Vector() {}

static inline BOOL func_ov000_020aa11c_inline(u32 v, u32 c) {
    if (!(v & 0x100000)) {
        return FALSE;
    }
    if (!(c & 0x2000000)) {
        return FALSE;
    }
    if ((v & 0x100) && !(c & 0x8000000)) {
        return FALSE;
    }
    return TRUE;
}

static inline BOOL func_ov000_020a94c8_inline1(s8 a) {
    return a == SLOT_PLAYER_STATE_POWER_GIANT;
}

static inline BOOL IsTinyPower(s8 a) {
    return a == SLOT_PLAYER_STATE_POWER_TINY;
}

static inline BOOL func_ov000_020a70a0_inline2(u32 a, u32 b, u32 c) {
    if (!(a & 0x100000)) {
        return 0;
    }
    if (b == 0) {
        return 0;
    }
    if ((a & 0x100) && c == 0) {
        return 0;
    }
    return 1;
}

static inline s32 func_ov000_020a6d3c_inline(u32 v, s32 v1) {
    return gTopSlopeProfiles[v & 0xff].mLeftDepth +
           (s32) ((s64) (v1 & 0xffff) * gTopSlopeProfiles[v & 0xff].mDepthSlope + 0x800 >> 12);
}

TileContact::TileContact() {
    ResetBounds();
    mLineAttachment = 0;
    data_ov000_020cab18 = 0;
}

TileContact::~TileContact() {}

void TileContact::ResetBounds() {
    mTopBounds = 0;
    mUndersideBounds = 0;
    mSideBounds = 0;
    mOwnerSlot = -1;
    ResetResult();
}

void TileContact::ResetResult() {
    mContactFlags = 0;
    mDeferredContactFlags = 0;
    mSlopeIndex = 10;
    mUndersideSlopeIndex = 10;
    mUphillKind = 2;
    mBestTileRank = 3;
    mUndersideTileRank = 3;
    mSideTileRanks[0] = 3;
    mSideTileRanks[1] = 3;
    mDamageFlags = 0;
    mSlopeFollowActive = 0;
    mUnk_b4 = 0;
    mUnk_b5 = 0;
    mSurfaceVelocity.x = 0;
    mSurfaceVelocity.y = 0;
    mSurfaceVelocity.z = 0;
}

void TileContact::SetBoundsFromObject(ReactiveObject *a, const TileBoundsRecord *b, const TileBoundsRecord *c,
                                      const TileBoundsRecord *d, const TileBoundsRecord *e) {
    mOwner = a;
    mTopBounds = b;
    mUndersideBounds = c;
    mSideBounds = d;
    mBodyBounds = e;
    mPosition = (Vector *) ((s32) a + 0x5c);
    mVelocity = (Vector *) ((s32) a + 0xcc);
    mOwnerSlotPtr = (s8 *) ((s32) a + 0x11e);
    mOwnerSlot = *mOwnerSlotPtr;
}

void TileContact::SetBoundsFromPointers(Vector *a, Vector *b, s8 *c, const TileBoundsRecord *d,
                                        const TileBoundsRecord *e, const TileBoundsRecord *f,
                                        const TileBoundsRecord *g) {
    mOwner = 0;
    mTopBounds = d;
    mUndersideBounds = e;
    mSideBounds = f;
    mBodyBounds = g;
    mPosition = a;
    mVelocity = b;
    mOwnerSlotPtr = c;
    mOwnerSlot = *mOwnerSlotPtr;
}

BOOL TryGetTopBounds(void *a, Vector *b) {
    TileContact *t = (TileContact *) a;
    const TileBoundsRecord *p = t->mTopBounds;
    if (p != 0) {
        switch (p->mFlags & 1) {
            case 0:
                b->x = p->mFirst;
                b->y = t->mTopBounds->mFirst;
                b->z = t->mTopBounds->mSecond;
                break;
            case 1:
                if (p->mFirst < p->mSecond) {
                    b->x = p->mFirst;
                    b->y = t->mTopBounds->mSecond;
                } else {
                    b->x = p->mSecond;
                    b->y = t->mTopBounds->mFirst;
                }
                b->z = t->mTopBounds->mThirdValues[0];
                break;
        }
        return TRUE;
    }
    return FALSE;
}

BOOL TileContact::TryGetUndersideBounds(Vector *a) {
    const TileBoundsRecord *p = mUndersideBounds;
    if (p != 0) {
        switch (p->mFlags & 1) {
            case 0:
                a->x = p->mFirst;
                a->y = mUndersideBounds->mFirst;
                a->z = mUndersideBounds->mSecond;
                break;
            case 1:
                if (p->mFirst < p->mSecond) {
                    a->x = p->mFirst;
                    a->y = mUndersideBounds->mSecond;
                } else {
                    a->x = p->mSecond;
                    a->y = mUndersideBounds->mFirst;
                }
                a->z = mUndersideBounds->mThirdValues[0];
                break;
        }
        return TRUE;
    }
    return FALSE;
}

BOOL TileContact::TryGetSideBounds(Vector *a, u32 b) {
    const TileBoundsRecord *p = mSideBounds;
    if (p != 0) {
        switch (p->mFlags & 1) {
            case 0:
                a->x = p->mFirst;
                a->y = mSideBounds->mSecond;
                a->z = mSideBounds->mSecond;
                break;
            case 1:
                a->x = p->mThirdValues[0];
                if (mSideBounds->mFirst < mSideBounds->mSecond) {
                    a->y = mSideBounds->mFirst;
                    a->z = mSideBounds->mSecond;
                } else {
                    a->y = mSideBounds->mSecond;
                    a->z = mSideBounds->mFirst;
                }
                break;
        }
        if (b != 0) {
            a->x = -0x1000 - a->x;
        }
        return TRUE;
    }
    return FALSE;
}

void TileContact::CollectCoinTile(u16 column, u16 row, s32 tileValue, Vector *position) {
    BOOL showsCount = gLinkSessionKind != 0;
    if (showsCount) {
        s8 slot = mOwnerSlot;
        AddCoinTransient(position, GetCoinCount(slot), slot);
    }
    TryAddCoin(mOwnerSlot);
    AddScore(mOwnerSlot, 100);
    if (tileValue != 0) {
        gTileMapView->WriteTileValueFromTable(column, row, 0, 0);
    }
    CreateCoinTileEmitter(*position, tileValue);
    StartSoundId(SE_OBJ_GET_COIN, position);
}

void CreateCoinTileEmitter(Vector &pos, u32 b) {
    if (b == 0x20004) {
        CreateEmitterAt(149, &pos);
        return;
    }
    func_020222ec(pos.x, pos.y, pos.z);
}

u32 TileContact::GetSlopeSnapSkipBits(u32 tileValue, u32 requestFlags) {
    u32 slopeShape = tileValue & 0xff;
    s32 speedX = mVelocity->x;
    u32 movesLeft = 0;
    if (speedX < 0) {
        movesLeft = 1;
    }
    if (mContactFlags & TILE_CONTACT_FLAG_SLOPE) {
        if ((requestFlags & 0x8000) && mUphillKind == 1 && movesLeft == mMoveDirectionIndex) {
            if (mPrevBestTileRank == 7) {
                return 0x8000000;
            }
            if (LookupShapeUphill(movesLeft, slopeShape) != 1) {
                return 0x100;
            }
        }
        return 0;
    }
    if (gSlopeClassByShape[slopeShape] != 4) {
        return 0;
    }
    if (speedX < 0) {
        speedX = -speedX;
    }
    if (speedX <= 0x1800) {
        return 0;
    }
    if (movesLeft != 0) {
        if (gSlopeSideByShape[slopeShape] == 0) {
            return 0;
        }
    } else {
        if (gSlopeSideByShape[slopeShape] == 1) {
            return 0;
        }
    }
    return 0x100;
}

BOOL TileContact::TryStoreBestTileSevenAsZero(u32 a) {
    if ((a & 0xf000) == 0x7000) {
        a &= ~0xf000;
    }
    return TryStoreBestTile(a);
}

BOOL TileContact::TryStoreBestTile(u32 a) {
    u32 t = a & 0xf0ff;
    u8 c = gTileRankByKind[t >> 12];
    if (mBestTileRank > c) {
        mBestTileRank = c;
        mBestTileValue = t;
    }
    if (mBestTileRank == 4) {
        return FALSE;
    }
    return TRUE;
}

s32 TrySetBestTileType(void *a, s32 b) {
    TileContact *t = (TileContact *) a;
    u32 c = (b << 12) & 0xf0ff;
    t->mBestTileRank = gTileRankByKind[c >> 12];
    t->mBestTileValue = c;
    return t->mBestTileRank != 4;
}

void TileContact::NopHandler() {}

void TileContact::ApplySinkDrift() {
    if (mTopBounds->mFlags & TILE_BOUNDS_RECORD_FLAG_NO_SINK_DRIFT) {
        return;
    }
    if (mVelocity->y <= 0) {
        mSurfaceVelocity.y = -0x360;
    }
}

void TileContact::ApplyRightDrift() {
    if (mTopBounds->mFlags & TILE_BOUNDS_RECORD_FLAG_NO_SIDE_DRIFT) {
        return;
    }
    if (mTopTileValue & 1) {
        mSurfaceVelocity.x = 0x1000;
    } else {
        mSurfaceVelocity.x = 0x800;
    }
}

void TileContact::ApplyLeftDrift() {
    if (mTopBounds->mFlags & TILE_BOUNDS_RECORD_FLAG_NO_SIDE_DRIFT) {
        return;
    }
    if (mTopTileValue & 1) {
        mSurfaceVelocity.x = -0x1000;
    } else {
        mSurfaceVelocity.x = -0x800;
    }
}

u32 TileContact::RefreshContactFlags(u32 a) {
    TileContact *t = this;
    u32 r;
    u32 f;
    data_ov000_020cab10 = 0xffff;
    data_ov000_020cab0c = 0xffff;
    t->mPrevUndersideTileRank = t->mUndersideTileRank;
    t->mUndersideTileRank = 16;
    r = 0;
    t->mUndersideTileValue = 0;
    t->mDamageFlags &= ~2;
    t->mAttachedTo[1] = 0;
    if (t->mUndersideBounds != 0) {
        f = t->mUndersideBounds->mFlags;
        if (data_ov000_020cab18 != 0) {
            f &= ~0x1800;
        }
        if (a & 0x1f40) {
            f |= 0x80000000;
        }
        r = t->SnapToUndersideSlope(f);
        if (r == 0) {
            t->mUndersideSlopeIndex = 10;
            switch (f & 1) {
                case 0:
                    r = t->ProbeTilePoint(t->mUndersideBounds, f);
                    break;
                case 1:
                    r = t->ProbeTileSpan(t->mUndersideBounds, f);
                    break;
            }
            if (!(f & 0x200)) {
                u32 g = (t->*gFindUndersideContactsFunc)(f, 0);
                if (g != 0) {
                    r = (r & ~TILE_CONTACT_UNDERSIDE_MASK) | g;
                }
            }
        }
    }
    if (t->mDamageFlags & 0x80) {
        t->mDamageFlags &= ~0x82;
    }
    t->mContactFlags &= 0x7fef1fff;
    t->mContactFlags |= r;
    return r;
}

u32 TileContact::ProbeTilePoint(const TileBoundsRecord *a, u32 b) {
    u32 r = ProbeUndersideTile(a->mFirst, a->mSecond, b) & 0x7fffffff;
    Unk020abcfcF f;
    data_ov000_020cab10 = 0xffff;
    data_ov000_020cab0c = 0xffff;
    f.mUnk_08 = 0;
    r |= ProbeUndersideBumpTile(a->mFirst, a->mSecond, b, &f);
    if (f.mUnk_08 != 0 && (f.mUnk_08 & 0x40000)) {
        ResolveTileStrike(f.mUnk_00, f.mUnk_04, f.mUnk_08 & 0xc3f, 0, 2, 0, mOwnerSlot, GetOwnerGroup());
    }
    SnapBelowUndersideTile(r, a->mSecond, b);
    return r;
}

u32 TileContact::ProbeTileSpan(const TileBoundsRecord *a, u32 b) {
    s32 n1;
    u32 r;
    s32 v1;
    s32 v2;
    s32 n2;
    s32 p;
    s32 t;
    s32 i;
    Unk020abcfcF f;
    r = 0;
    v2 = a->mSecond;
    p = a->mFirst;
    if (p < v2) {
        v1 = p;
    } else {
        v1 = v2;
        v2 = p;
    }
    t = a->mThirdValues[0];
    n1 = 0;
    n2 = 0;
    for (i = v1; i < v2; i += 0x10000) {
        r |= ProbeUndersideTile(i, t, b);
        if (r & 0x100000) {
            n2++;
        }
        if (r & TILE_CONTACT_UNDERSIDE_MASK) {
            n1++;
        }
    }
    r |= ProbeUndersideTile(v2, t, b);
    if (r & 0x100000) {
        n2++;
    }
    if (r & TILE_CONTACT_UNDERSIDE_MASK) {
        n1++;
    }
    data_ov000_020cab10 = 0xffff;
    data_ov000_020cab0c = 0xffff;
    t = a->mThirdValues[0];
    if (r & 0x80000000) {
        v1 -= 0x1000;
        v2 += 0x1000;
        r &= ~0x80000000;
    }
    f.mUnk_08 = 0;
    for (; v1 < v2; v1 += 0x10000) {
        r |= ProbeUndersideBumpTile(v1, t, b, &f);
        if (r & 0x100000) {
            n2++;
        }
    }
    r |= ProbeUndersideBumpTile(v2, t, b, &f);
    if (r & 0x100000) {
        n2++;
    }
    if (f.mUnk_08 != 0 && (f.mUnk_08 & 0x40000)) {
        ResolveTileStrike(f.mUnk_00, f.mUnk_04, f.mUnk_08 & 0xc3f, 0, 2, 0, mOwnerSlot, GetOwnerGroup());
    }
    SnapBelowUndersideTile(r, t, b);
    if (n1 != n2) {
        r &= ~0x100000;
    }
    return r;
}

u32 TileContact::ProbeUndersideTile(s32 a, s32 b, u32 c) {
    u32 r;
    u16 v1;
    u16 v2;
    u32 v;
    s32 v3;
    u32 v4;
    s32 y = mPosition->y;
    s32 x = mPosition->x;
    v1 = (x + a) >> 12;
    v2 = -(y + b) >> 12;
    v4 = (v1 & 0xfff0) << 12;
    v3 = -((v2 & 0xfff0) << 12);
    r = 0;
    if (TrySetTileBlock(v1, v2)) {
        v = GetTileValueAt(v1, v2);
        if (data_ov000_020cab18 != 0) {
            if (v & 0x40000) {
                v &= ~0x10000;
            }
            v &= ~0x1c0000;
        }
        Vector o;
        o.x = v4 + 0x8000;
        o.y = v3 - 0x8000;
        o.z = 0;
        if (v >= 0x28 && v < 0x2b) {
            if (c & 0x200000) {
                gTileMapView->QueueTileWriteWithTimer(v, v1, v2);
            }
        } else if (v & 0x20000) {
            if (c & 0x100000) {
                CollectCoinTile(v1, v2, v, &o);
            } else if (c & 0x80000) {
                ClearTileCreateCoin(v4, v3, mOwnerSlot);
            }
        } else {
            if ((v & 0x10000000) && ((v & 4) || (v & 3) == 3)) {
                mDamageFlags |= 2;
                if (mDamageKind < (s8) (u8) v) {
                    mDamageKind = (u8) v;
                }
            } else if (v & 0x48990000) {
                mDamageFlags |= 0x80;
            }
            if ((c & 0x2000) && (v & 0x1c0000) && (!(v & 0x20000000) || mVelocity->y > 0)) {
                s32 m = 1;
                if (v & 0x40000) {
                    m = 0;
                }
                if (v & 0x80000) {
                    m = 2;
                }
                WriteTileAndBreakBlock(v4, v3, v & 0xff, m, 2, mOwnerSlot, GetOwnerGroup());
                if (GetOwnerGroup() == 1) {
                    AddGaugeValueClamped(mOwnerSlot, 10);
                }
                if (c & 0x4000000) {
                    StartSoundId(SE_PLY_STAR_ATTACK, &o);
                }
                r |= 0x100000;
            } else if (v & 0x48990000) {
                if (v & 0x140000) {
                    r |= 0x80000000;
                }
                if (v & 0x100000) {
                    if (c & 0x10000000) {
                        v = 0;
                    }
                } else if (v & 0x1000000) {
                    if (c & 0x1800) {
                        CreateTileRun(v, v1, v2, 3, mOwnerSlot);
                    }
                }
                if (!(v & 0x20000000) || mVelocity->y > 0) {
                    if (v != 0 && (v & 0x8000000)) {
                        if ((v & 0xf) & (1 << (((v1 & 8) >> 3) + ((v2 & 8) >> 2)))) {
                            r |= 0x8000;
                            KeepBestUndersideTile(v);
                        }
                    } else {
                        r |= 0x2000;
                        KeepBestUndersideTile(v);
                    }
                }
            }
        }
    }
    return r;
}

u32 TileContact::ProbeUndersideBumpTile(s32 a, s32 b, u32 c, Unk020abcfcF *d) {
    u32 r;
    u16 v1;
    u16 v2;
    u32 v;
    u32 v3;
    s32 v4;
    s32 y = mPosition->y;
    s32 x = mPosition->x;
    v1 = (x + a) >> 12;
    v2 = -(y + b) >> 12;
    v3 = (v1 & 0xfff0) << 12;
    v4 = -((v2 & 0xfff0) << 12);
    r = 0;
    if (TrySetTileBlock(v1, v2)) {
        BOOL v5;
        v = GetTileValueAt(v1, v2);
        if (data_ov000_020cab18 != 0) {
            if (v & 0x40000) {
                v &= ~0x10000;
            }
            v &= ~0x1c0000;
        }
        Vector o;
        o.x = v1 << 12;
        o.y = -(v2 << 12);
        o.z = 0;
        v5 = 0;
        if (v & 0x20000000) {
            if (mVelocity->y > 0 && (v2 & 15) >= 8) {
                v5 = 1;
            }
        } else {
            v5 = 1;
        }
        if (v5) {
            if (v & 0x40000) {
                if (c & 0x400000) {
                    ResolveTileStrike(v3, v4, v & 0x3f, 0, 2, 0, mOwnerSlot, GetOwnerGroup());
                    r |= 0x80002000;
                }
            } else if (v & 0x100000) {
                BOOL w = func_ov000_020aa11c_inline(v, c);
                if (w) {
                    if (ResolveTileStrike(v3, v4, v & 0xff, 1, 2, 0, mOwnerSlot, GetOwnerGroup())) {
                        r |= 0x80000000;
                    } else {
                        r |= 0x100000;
                    }
                    if (c & 0x4000000) {
                        StartSoundId(SE_PLY_STAR_ATTACK, &o);
                    }
                } else if (c & 0x1000000) {
                    ResolveTileStrike(v3, v4, v & 0xff, 1, 2, 1, mOwnerSlot, GetOwnerGroup());
                    r |= 0x80000000;
                }
            }
        }
    }
    if (d != 0 && d->mUnk_08 != 0) {
        if (d->mUnk_08 & 0x40000) {
            ResolveTileStrike(d->mUnk_00, d->mUnk_04, d->mUnk_08 & 0xc3f, 0, 2, 0, mOwnerSlot, GetOwnerGroup());
        }
        d->mUnk_08 = 0;
    }
    return r;
}

void TileContact::SnapBelowUndersideTile(u32 a, s32 b, u32 c) {
    s32 y = mPosition->y;
    s32 n = -(y + b);
    s32 r;
    s32 t;
    if (c & 0xc0000000) {
        return;
    }
    if (a & 0x8000) {
        r = 0x7000 - (n & 0x7000);
        t = -y;
        if (r > 0) {
            t = (t + r) & -0x1000;
        }
        mPosition->y = -t;
        return;
    }
    if (a != 0) {
        r = 0xf000 - (n & 0xf000);
        t = -y;
        if (r > 0) {
            t = (t + r) & -0x1000;
        }
        mPosition->y = -t;
    }
}

u32 TileContact::SnapToUndersideSlope(u32 a) {
    s32 v1;
    u32 r;
    s32 x;
    s32 y;
    s32 b;
    u32 v;
    u16 c;
    y = mPosition->y;
    b = -y;
    x = mPosition->x;
    r = 0;
    switch (mUndersideBounds->mFlags & 1) {
        case 0:
            b -= mUndersideBounds->mSecond;
            break;

        case 1:
            b -= mUndersideBounds->mThirdValues[0];
            break;
    }

    v1 = x >> 12;
    c = (u16) v1;
    v = GetTileValueAt(c, b >> 12);
    if (v & 0x400000) {
        s32 t;
        s32 e;
        u32 i;
        if ((v & 0x4000ff) == 0x40000a) {
            u32 w;
            t = b + 0x1000 & -0x10000;
            w = GetTileValueAt((u16) v1, t >> 12);
            if (w & 0x400000) {
                v = w;
                b = t;
            }
        }
        i = v & 0xff;
        x &= 0xffff;
        e = gUndersideProfiles[i].mLeftDepth + (t = (s32) ((s64) x * gUndersideProfiles[i].mDepthSlope + 0x800 >> 12));
        if ((b & 0xffff) > e - 1) {
            goto done;
        }
        if (!(a & 0xc0000000)) {
            mPosition->y = y + (b - ((b & -0x10000) + e + 1));
            mUndersideSlopeIndex = i;
        }
        r = 0x4000;
        if (v == 0x40000a) {
            r = 0x2000;
        }
        KeepBestUndersideTile(v);
    }
done:
    return r;
}

u32 TileContact::ForceSnapToUndersideSlope(u32) {
    u32 r;
    s32 x;
    s32 y;
    s32 b;
    u32 v;
    s32 v1;
    s32 b0;
    s32 a;
    y = mPosition->y;
    b = -y;
    x = mPosition->x;
    r = 0;
    switch (mUndersideBounds->mFlags & 1) {
        case 0:
            b -= mUndersideBounds->mSecond;
            break;

        case 1:
            b -= mUndersideBounds->mThirdValues[0];
            break;
    }

    v1 = x >> 12;
    b0 = b;
    v = GetTileValueAt((u16) v1, b >> 12);
    if (v & 0x400000) {
        s32 t;
        s32 e;
        u32 i;
        if ((v & 0x4000ff) == 0x40000a) {
            u32 w;
            r = b + 0x1000 & -0x10000;
            a = (u16) v1;
            w = GetTileValueAt(a, r >> 12);
            if (w & 0x400000) {
                v = w;
                b = r;
            }
        }
        i = v & 0xff;
        t = (s64) gForcedUndersideProfiles[i].mDepthSlope * (x & 0xffff) + 0x800 >> 12;
        e = gForcedUndersideProfiles[i].mLeftDepth + (t = t);
        mPosition->y = y + (b0 - ((b & -0x10000) + e + 1));
        mUndersideSlopeIndex = i;
        r = 0x4000;
        if (v == 0x40000a) {
            r = 0x2000;
        }
        KeepBestUndersideTile(v);
    }
    return r;
}

void TileContact::KeepBestUndersideTile(u32 a) {
    u32 t = a & 0xf0ff;
    u8 c = gTileRankByKind[t >> 12];
    if (mUndersideTileRank > c) {
        mUndersideTileRank = c;
        mUndersideTileValue = t;
    }
}

s32 TileContact::TrySetTileBlock(s32 a, s32 b) {
    u32 x = a & 0xfff0;
    if (data_ov000_020cab0c != (u16) x || data_ov000_020cab10 != (u16) (b & 0xfff0)) {
        data_ov000_020cab0c = x;
        data_ov000_020cab10 = b & 0xfff0;
        return 1;
    }
    return 0;
}

u32 GetTileValueAt(u32 coordColumn, u16 coordRow) {
    return gTileMapView->GetTileFlagsForSlot((u16) (coordColumn & ((s32) gWrapMask >> 12)), coordRow, gCurrentSlot);
}

u32 TileContact::ClearDeltaRefreshTopContactWithLine() {
    u32 r = 0;
    mDamageKind = -1;
    mPosDelta.mX = 0;
    mPosDelta.mY = 0;
    r |= RefreshTopContactFlags(0);
    if (mLineAttachment != 0) {
        if (mLineAttachment->TryFindLine(r, 0, 0) != 0) {
            mContactFlags |= TILE_CONTACT_FLAG_LINE_FOUND;
            r |= TILE_CONTACT_FLAG_LINE_FOUND;
        }
    }
    return r;
}

u32 TileContact::RefreshPlayerTopContacts(Unk020a94c8D *player) {
    u32 topResult;
    u32 lineFlags;
    const TileBoundsRecord *bounds;
    Unk0201cd7c *lineRecord;
    u8 lineTileType;
    s32 v1;
    u32 useNeighbor;
    s32 rowOffset;
    u32 result;
    s32 v2;

    BOOL hasPowerThree;

    result = 0;
    hasPowerThree = player->mPower == SLOT_PLAYER_STATE_POWER_GIANT;
    useNeighbor = 0;
    if (hasPowerThree) {
        useNeighbor = 1;
    }
    topResult = RefreshTopContactFlags(useNeighbor);
    result |= topResult;
    if (mAttachedTo[0] != 0) {
        if (player->mUnk_778 & PLAYER_FLAG_GROUND_POUND_DIVE) {
            mAttachedTo[0]->mScanFlags |= 1;
        }
    }
    if (mLineAttachment != 0) {
        lineFlags = mLineAttachment->mAttachFlags;
        if (mVelocity->y > 0) {
            lineFlags |= 1;
        }
        if (mLineAttachment->TryFindLine(topResult, lineFlags, useNeighbor)) {
            if ((lineFlags & 1) == 0) {
                mContactFlags |= TILE_CONTACT_FLAG_LINE_FOUND;
                result |= TILE_CONTACT_FLAG_LINE_FOUND;
                if (mLineAttachment->mLineKind == 4) {
                    result |= 0x04000800;
                    mContactFlags |= 0x04000800;
                }
                if (GetSlopeClass()) {
                    result |= TILE_CONTACT_FLAG_SLOPE;
                    mContactFlags |= TILE_CONTACT_FLAG_SLOPE;
                }
                lineRecord = mLineAttachment->GetLineOrFoundLine();
                if (lineRecord != 0) {
                    if (player->mUnk_778 & PLAYER_FLAG_GROUND_POUND_DIVE) {
                        lineRecord->mUnk_54 |= 1;
                    }
                    lineTileType = lineRecord->mUnk_55;
                    if (lineTileType != 0) {
                        TryStoreBestTile(lineTileType << 12);
                    }
                    if ((u16) (lineRecord->mUnk_4e & 0x200)) {
                        result &= ~(TILE_CONTACT_FLAG_SLOPE | TILE_CONTACT_FLAG_LINE_FOUND);
                        mContactFlags &= ~(TILE_CONTACT_FLAG_SLOPE | TILE_CONTACT_FLAG_LINE_FOUND);
                    }
                }
            }
        }
    }
    if ((mContactFlags & TILE_CONTACT_TOP_MASK) == 0) {
        bounds = mTopBounds;
        result |= 0x800000;
        rowOffset = bounds->mThirdValues[0];
        if (bounds->mFirst < bounds->mSecond) {
            v1 = bounds->mFirst;
            v2 = bounds->mSecond;
        } else {
            v1 = bounds->mSecond;
            v2 = bounds->mFirst;
        }
        for (; v1 < v2; v1 += 0x10000) {
            if (GetTileValueAt((u16) ((mPosition->x + v1) >> 12), -(mPosition->y + rowOffset) >> 12) != 0xa000) {
                result &= ~0x800000;
            }
        }
        if (GetTileValueAt((u16) ((mPosition->x + v2) >> 12), -(mPosition->y + rowOffset) >> 12) != 0xa000) {
            result &= ~0x800000;
        }
    }
    topResult = result & ~0x400;
    hasPowerThree = player->mPower == SLOT_PLAYER_STATE_POWER_TINY;
    if (hasPowerThree) {
        topResult &= ~0x1000;
    }
    return result | RefreshContactFlags(topResult);
}

u32 TileContact::RefreshPlayerSideContacts(Unk020a94c8D *a) {
    s32 y;
    u32 z;
    u32 g;
    const TileBoundsRecord *d;
    u32 e;
    u32 f;
    s32 h;
    s32 i;
    u32 j;
    s32 k;
    s32 l;
    s32 m;
    s32 n;
    s32 o;
    u32 p;
    s32 u2;
    s32 u;
    s32 r;
    s32 t;
    s32 v;
    s32 s;
    u32 q;
    u32 x;
    u32 w;
    u32 c;

    z = 0;
    d = mSideBounds;
    mSideTileRanks[2] = mSideTileRanks[0];
    mSideTileRanks[3] = mSideTileRanks[1];
    mSideTileRanks[0] = 16;
    mSideTileRanks[1] = 16;
    mSideTileValues[0] = z;
    mSideTileValues[1] = z;
    e = 0;
    f = 0;
    x = 0;
    q = d->mFlags;
    if (data_ov000_020cab18 != 0) {
        q &= ~0x1800;
    }
    t = d->mSecond;
    if (d->mFirst < t) {
        r = d->mFirst;
    } else {
        r = t;
        t = d->mFirst;
    }
    y = mPosition->x + d->mThirdValues[0] - 0x1000;
    s32 yy = mPosition->y;
    u = yy + r;
    v = yy + t;
    w = 0;
    h = 0;
    for (; u < v; u += 0x10000) {
        if (GetSolidBitsAtPosition(y, u)) {
            x |= 1;
            w++;
        }
        h++;
    }
    if (GetSolidBitsAtPosition(y, v)) {
        w++;
        x |= 1;
    }
    if (h + 1 == w) {
        x |= 0x10;
    }
    w = 0;
    u = mPosition->y + r;
    o = mPosition->x - d->mThirdValues[0];
    l = 0;
    for (; u < v; u += 0x10000) {
        if (GetSolidBitsAtPosition(o, u)) {
            x |= 2;
            w++;
        }
        l++;
    }
    if (GetSolidBitsAtPosition(o, v)) {
        w++;
        x |= 2;
    }
    if (l + 1 == w) {
        x |= 0x20;
    }
    if (IsTinyPower(a->mPower)) {
        x = (x & 0x30) >> 4;
    }
    j = x & 3;
    if (j == 3 || (mContactFlags & TILE_CONTACT_FLAG_BOTH_SIDES_SOLID)) {
        if (!func_ov000_020a94c8_inline1(a->mPower)) {
            if (!(a->mUnk_784 & 0x40)) {
                q |= 0x80000000;
                a->mUnk_60 += 0x1000;
            }
        }
    }
    n = d->mThirdValues[0];
    s = r;
    u2 = 0;
    g = 0;
    i = 8;
    w = 0;
    k = 0;
    if (mPosDelta.mX < 0) {
        n = -0x1000 - n;
        u2 = 1;
        g = 1;
        i = 4;
    } else if (mPosDelta.mX == 0) {
        u2 = 2;
    }
    if (r < t) {
        do {
            c = ProbeSideTile(n, s, q, g, u2);
            e |= c;
            s += 0x10000;
            k++;
            if (c & 12) {
                w++;
            }
        } while (s < t);
    }
    c = ProbeSideTile(n, t, q, g, u2);
    if (c & 12) {
        w++;
    }
    e |= c;
    if (k + 1 == w) {
        e |= 16 << g;
    }
    if (e & 0x10000000) {
        e = (e & ~0x10000000) | 0x20000000;
    }
    c = (this->*gFindSideContactsFunc)(q, g, 0);
    if (c != 0) {
        e = c;
    }
    if (mDamageFlags & 0x80) {
        mDamageFlags &= ~(i | 0x80);
    }
    if (mDamageFlags & i) {
        e = 0;
    }
    m = -0x1000 - n;
    p = u2 ^ 1;
    if (e != 0) {
        q |= 0x80000000;
    }
    s = 0;
    w = 0;
    for (; r < t; r += 0x10000) {
        c = ProbeSideTile(m, r, q, p, u2);
        f |= c;
        if (c & 12) {
            s++;
        }
        w++;
    }
    c = ProbeSideTile(m, t, q, p, u2);
    f |= c;
    if (c & 12) {
        s++;
    }
    if (w + 1 == s) {
        f |= 16 << p;
    }
    c = (this->*gFindSideContactsFunc)(q, p, 0);
    if (c != 0) {
        f = c;
    }
    if (mDamageFlags & 0x80) {
        mDamageFlags &= ~(((i ^ 12) & 0xff) | 0x80);
    }
    if (mDamageFlags & ((i ^ 12) & 0xff)) {
        f = 0;
    }
    if (j == 3 && !func_ov000_020a94c8_inline1(a->mPower) && !(a->mUnk_784 & 0x40)) {
        mContactFlags |= TILE_CONTACT_FLAG_BOTH_SIDES_SOLID;
    } else if (x == 0) {
        mContactFlags &= ~TILE_CONTACT_FLAG_BOTH_SIDES_SOLID;
    }
    e |= f;
    mContactFlags = mContactFlags & 0xdfdfffc0;
    z |= e & ~0x80000000;
    mContactFlags |= z;
    return z;
}

u32 TileContact::RefreshPlayerContacts(Unk020a94c8D *a) {
    s32 c;
    u32 r;
    u32 f;
    s32 b;
    s32 d;
    s32 e;
    s32 t;
    u32 h;
    mDamageKind = -1;
    r = 0;
    mDamageFlags = 0;
    mUnk_a8 &= ~2;
    if ((u32) (data_02088bd8 - gContactStamp) > 1) {
        mPrevPos.mX = a->mUnk_70;
        mPrevPos.mY = a->mUnk_74;
    }
    mPosDelta.mX = mPosition->x - mPrevPos.mX;
    mPosDelta.mY = mPosition->y - mPrevPos.mY;
    t = mPosDelta.mY;
    if (t > 0) {
        if (t < 0x1000) {
            mPosDelta.mY = 0x1000;
        }
    } else {
        if (t > -0x1000) {
            mPosDelta.mY = -0x1000;
        }
    }
    mSlopeAngle = 0;
    r |= RefreshPlayerTopContacts(a);
    r |= RefreshPlayerSideContacts(a);
    if (mContactFlags & 3) {
        if (mLineAttachment != 0) {
            f = 0;
            if (mVelocity->y > 0) {
                f |= 1;
            }
            if (mLineAttachment->TryKeepFoundLine(r & TILE_CONTACT_TOP_MASK, f, 0) == 0) {
                mContactFlags &= ~TILE_CONTACT_FLAG_LINE_FOUND;
            }
        }
    }
    mBodyOnNet = 0;
    c = mBodyBounds->mSecond;
    b = mBodyBounds->mFirst;
    if (b >= c) {
        c = b;
    }
    e = mPosition->y;
    d = mBodyBounds->mThirdValues[0];
    b = mPosition->x;
    t = e + c;
    h = ProbeBodyCornerTiles(t, e + 0x1000, b + d, b - (d + 0x1000));
    if ((u8) (mUnk_a8 & 1) && h != 0) {
        if (mVelocity->y > 0) {
            if ((h & 0x30000) == 0) {
                mPosition->y = -((0xf000 - t & -0x10000) + c);
                h |= 0x30000;
            }
        }
    }
    r |= h;
    mContactFlags &= ~0xf0000;
    mContactFlags |= h;
    mPrevPos.mX = mPosition->x;
    t = mPosition->y;
    mPrevPos.mY = t;
    SetContactStamp();
    return r;
}

u32 TileContact::ProbeBodyCornerTiles(s32 rowTop, s32 rowBottom, s32 columnRight, s32 columnLeft) {
    s32 leftColumnCopy;
    u32 result;
    s32 tileColumnRight;
    s32 tileRowBottom;
    s32 tileColumnLeft;
    u32 tileValue;
    s32 tileRowTop;
    s32 tileBit;
    tileRowTop = -(rowTop >> 12);
    tileColumnRight = columnRight >> 12;
    result = 0;
    tileValue = GetTileValueAt((u16) tileColumnRight, (u16) tileRowTop);
    if (tileValue & 0x4000000) {
        result |= 0x20000;
        if (tileValue >= 0x4000002) {
            mBodyOnNet = 1;
        }
    }
    tileRowBottom = -(rowBottom >> 12);
    tileValue = GetTileValueAt((s64) ((u16) tileColumnRight), (u16) tileRowBottom);
    if (tileValue & 0x4000000) {
        result |= 0x80000;
        if (tileValue >= 0x4000002) {
            mBodyOnNet = 1;
        }
    }
    tileColumnLeft = columnLeft >> 12;
    tileValue = GetTileValueAt((u16) tileColumnLeft, (u16) tileRowTop);
    if (tileValue & 0x4000000) {
        result |= 0x10000;
        if (tileValue >= 0x4000002) {
            mBodyOnNet = 1;
        }
    }
    leftColumnCopy = (u16) tileColumnLeft;
    tileValue = GetTileValueAt(leftColumnCopy, (u16) tileRowBottom);
    tileBit = tileValue & 0x4000000;
    if (tileBit) {
        result |= 0x40000;
        if (tileValue >= 0x4000002) {
            mBodyOnNet = 1;
        }
    }
    return result;
}

u32 TileContact::RefreshTopContactWithLine() {
    u32 r;
    TileContact *p = this;

    r = 0;
    p->mDamageKind = -1;
    r |= RefreshTopContactFlags(0);
    if (p->mLineAttachment != 0) {
        if (p->mLineAttachment->TryFindLine(r, 0, 0)) {
            r |= TILE_CONTACT_FLAG_LINE_FOUND;
            p->mContactFlags |= TILE_CONTACT_FLAG_LINE_FOUND;
        }
    }
    return r;
}

u32 TileContact::RefreshSideContactFlagsAndStorePrev(s32 *a, u32 b) {
    TileContact *p = this;

    u32 r = 0;
    r |= RefreshSideContactFlags((u32 *) a, b);
    p->mPrevPos.mX = p->mPosition->x;
    return r;
}

u32 TileContact::SetupFromPointers(Vector *a, Vector *b, s8 *c, const TileBoundsRecord *d, const TileBoundsRecord *e,
                                   const TileBoundsRecord *f, LineAttachment *g, u8 h) {
    u32 r;

    mLineAttachment = g;
    g->SetupPosition(a, h);
    g->mTileContact = this;
    SetBoundsFromPointers(a, b, c, d, e, f, 0);
    mDamageKind = -1;
    r = 0;
    r |= RefreshTopContactFlags(0);
    if (mLineAttachment != 0) {
        if (mLineAttachment->TryFindLine(r, 0, 0)) {
            mContactFlags |= TILE_CONTACT_FLAG_LINE_FOUND;
        }
    }
    RefreshContactFlags(0);
    RefreshSideContactFlags(0, 0);
    return mContactFlags;
}

void TileContact::SetSlopeFollowAndDirection(u8 a, u8 b) {
    if (mSlopeFollowActive == 0 && a != 0) {
        SetCrawlSideAndDirection(0, b);
    }
    mCrawlDirection = b;
    mSlopeFollowActive = a;
}

void TileContact::SetCrawlSideAndDirection(u8 a, u8 b) {
    mCrawlSide = a;
    mCrawlDirection = b;
    mSlopeAngle = a << 14;
    SetCrawlTileFromPosition(this, mPosition->x, mPosition->y);
}

void TileContact::ReverseCrawlAt(PlaneVector *target) {
    PlaneVector newPos(*target);
    PlaneVector oldPos(*(PlaneVector *) mPosition);
    switch (mCrawlSide) {
        case TILE_CONTACT_CRAWL_SIDE_TOP:
            if (oldPos.mY != newPos.mY) {
                if (oldPos.mY > newPos.mY) {
                    if ((oldPos.mX & 0xffff) < 0x8000) {
                        if (oldPos.mX >= newPos.mX) {
                            mCrawlSide = TILE_CONTACT_CRAWL_SIDE_RIGHT;
                        } else {
                            mCrawlSide = TILE_CONTACT_CRAWL_SIDE_LEFT;
                        }
                    } else {
                        if (oldPos.mX > newPos.mX) {
                            mCrawlSide = TILE_CONTACT_CRAWL_SIDE_RIGHT;
                        } else {
                            mCrawlSide = TILE_CONTACT_CRAWL_SIDE_LEFT;
                        }
                    }
                } else {
                    if (oldPos.mX > newPos.mX) {
                        mCrawlSide = TILE_CONTACT_CRAWL_SIDE_LEFT;
                    } else {
                        mCrawlSide = TILE_CONTACT_CRAWL_SIDE_RIGHT;
                    }
                }
            }
            break;
        case TILE_CONTACT_CRAWL_SIDE_RIGHT:
            if (oldPos.mX != newPos.mX) {
                if (oldPos.mX > newPos.mX) {
                    if (oldPos.mY > newPos.mY) {
                        mCrawlSide = TILE_CONTACT_CRAWL_SIDE_TOP;
                    } else {
                        mCrawlSide = TILE_CONTACT_CRAWL_SIDE_UNDERSIDE;
                    }
                } else {
                    if (((-oldPos.mY) & 0xffff) < 0x8000) {
                        if (oldPos.mY > newPos.mY) {
                            mCrawlSide = TILE_CONTACT_CRAWL_SIDE_UNDERSIDE;
                        } else {
                            mCrawlSide = TILE_CONTACT_CRAWL_SIDE_TOP;
                        }
                    } else {
                        if (oldPos.mY >= newPos.mY) {
                            mCrawlSide = TILE_CONTACT_CRAWL_SIDE_UNDERSIDE;
                        } else {
                            mCrawlSide = TILE_CONTACT_CRAWL_SIDE_TOP;
                        }
                    }
                }
            }
            break;
        case TILE_CONTACT_CRAWL_SIDE_UNDERSIDE:
            if (oldPos.mY != newPos.mY) {
                if (oldPos.mY < newPos.mY) {
                    if ((oldPos.mX & 0xffff) < 0x8000) {
                        if (oldPos.mX >= newPos.mX) {
                            mCrawlSide = TILE_CONTACT_CRAWL_SIDE_RIGHT;
                        } else {
                            mCrawlSide = TILE_CONTACT_CRAWL_SIDE_LEFT;
                        }
                    } else {
                        if (oldPos.mX > newPos.mX) {
                            mCrawlSide = TILE_CONTACT_CRAWL_SIDE_RIGHT;
                        } else {
                            mCrawlSide = TILE_CONTACT_CRAWL_SIDE_LEFT;
                        }
                    }
                } else {
                    if (oldPos.mX > newPos.mX) {
                        mCrawlSide = TILE_CONTACT_CRAWL_SIDE_LEFT;
                    } else {
                        mCrawlSide = TILE_CONTACT_CRAWL_SIDE_RIGHT;
                    }
                }
            }
            break;
        case TILE_CONTACT_CRAWL_SIDE_LEFT:
            if (oldPos.mX != newPos.mX) {
                if (oldPos.mX < newPos.mX) {
                    if (oldPos.mY >= newPos.mY) {
                        mCrawlSide = TILE_CONTACT_CRAWL_SIDE_TOP;
                    } else {
                        mCrawlSide = TILE_CONTACT_CRAWL_SIDE_UNDERSIDE;
                    }
                } else {
                    if (((-oldPos.mY) & 0xffff) < 0x8000) {
                        if (oldPos.mY > newPos.mY) {
                            mCrawlSide = TILE_CONTACT_CRAWL_SIDE_UNDERSIDE;
                        } else {
                            mCrawlSide = TILE_CONTACT_CRAWL_SIDE_TOP;
                        }
                    } else {
                        if (oldPos.mY >= newPos.mY) {
                            mCrawlSide = TILE_CONTACT_CRAWL_SIDE_UNDERSIDE;
                        } else {
                            mCrawlSide = TILE_CONTACT_CRAWL_SIDE_TOP;
                        }
                    }
                }
            }
            break;
    }
    mPosition->x = newPos.mX;
    mPosition->y = newPos.mY;
    mCrawlDirection ^= 1;
    SetCrawlSideAndDirection(mCrawlSide, mCrawlDirection);
}

u32 TileContact::AdvanceCrawl() {
    u32 result;
    u32 positionX;
    u32 positionY;
    u16 tileColumn;
    u16 tileRow;

    mDamageKind = -1;
    positionY = mPosition->y;
    positionX = mPosition->x;
    tileColumn = (positionX & ~0xffff) >> 12;
    tileRow = (-positionY & ~0xffff) >> 12;
    result = 0;
    if (tileColumn != mCrawlTileColumn || tileRow != mCrawlTileRow) {
        result = (this->*data_ov000_020cab3c[mCrawlSide])();
    }
    if (result != 0) {
        return result;
    }
    return (this->*data_ov000_020cab1c[mCrawlSide])();
}

u32 TileContact::AdvanceCrawlTop() {
    u32 requestFlags;
    u32 result;

    mDamageFlags &= ~1;
    requestFlags = mTopBounds->mFlags & ~0x7c00000;
    result = SnapToTopSlope(requestFlags, 0);
    if (result == 0) {
        mSlopeIndex = 10;
        result = ProbeTopTile(0, 0, requestFlags);
    }
    mContactFlags &= 0x6fffe0bf;
    mContactFlags |= result;
    if (result != 0) {
        mSlopeAngle = gSlopeAnglesByShape[mSlopeIndex].mAngle;
        SetCrawlTileFromPosition(this, mPosition->x, mPosition->y);
    }
    return result;
}

u32 TileContact::AdvanceCornerTop() {
    u32 r;
    s32 t;
    u16 x;
    u16 y;
    u32 v;
    u32 p;
    u32 q;

    q = mPosition->y;
    p = mPosition->x;
    x = (p & ~0xffff) >> 12;
    y = (-q & ~0xffff) >> 12;
    r = 0;
    if (y < mCrawlTileRow) {
        v = GetTileValueAt(x, y);
    } else {
        v = GetTileValueAt(x, y - 16);
    }
    if (v & 0x08190000) {
        if (mCrawlDirection != 0) {
            mCrawlSide = TILE_CONTACT_CRAWL_SIDE_LEFT;
            mPosition->x = 0xffff + (x << 12);
            mSlopeAngle = -0x4000;
            r = 2;
        } else {
            r = 1;
            mCrawlSide = TILE_CONTACT_CRAWL_SIDE_RIGHT;
            mPosition->x = 0xfff + (x << 12);
            mSlopeAngle = 0x4000;
        }
        if (y < mCrawlTileRow) {
            SetCrawlTile(this, x, y);
        } else {
            mPosition->y = -((y << 12) - 1);
            SetCrawlTile(this, x, y - 1);
        }
    } else if (y < mCrawlTileRow && (GetTileValueAt(x, mCrawlTileRow) & 0x88b90000)) {
        t = mPosition->y;
        mPosition->y = t - 0x10000;
        r = AdvanceCrawlTop();
        if (r == 0) {
            mPosition->y = t;
        }
        SetCrawlTile(this, x, mCrawlTileRow);
    } else if ((GetTileValueAt(x, y) & 0x88b90000) == 0) {
        if (mCrawlDirection != 0) {
            r = 1;
            mCrawlSide = TILE_CONTACT_CRAWL_SIDE_RIGHT;
            mPosition->x = mCrawlTileColumn << 12;
            mSlopeAngle = 0x4000;
        } else {
            mCrawlSide = TILE_CONTACT_CRAWL_SIDE_LEFT;
            mPosition->x = 0xffff + (mCrawlTileColumn << 12);
            mSlopeAngle = -0x4000;
            r = 2;
        }
        mPosition->y = -(y << 12);
        SetCrawlTile(this, mCrawlTileColumn, y);
    }
    return r;
}

u32 TileContact::AdvanceCrawlUnderside() {
    u32 requestFlags;
    u32 result;

    data_ov000_020cab10 = 0xffff;
    data_ov000_020cab0c = 0xffff;
    mDamageFlags &= ~2;
    requestFlags = mUndersideBounds->mFlags;
    result = ForceSnapToUndersideSlope(requestFlags & ~0x7c00000);
    if (result == 0) {
        requestFlags &= ~0x7c00000;
        mUndersideSlopeIndex = 10;
        result = ProbeUndersideTile(0, 0, requestFlags);
        SnapBelowUndersideTile(result, 0, requestFlags);
    }
    mContactFlags &= 0x7fff1fff;
    mContactFlags |= result;
    if (result != 0) {
        mSlopeAngle = gUndersideSlopeAngles[mUndersideSlopeIndex * 2];
        SetCrawlTileFromPosition(this, mPosition->x, mPosition->y);
    }
    return result;
}

u32 TileContact::AdvanceCornerUnderside() {
    u32 r;
    s32 t;
    u16 x;
    u16 y;
    u32 v;
    u32 p;
    u32 q;

    q = mPosition->y;
    p = mPosition->x;
    x = (p & ~0xffff) >> 12;
    y = (-q & ~0xffff) >> 12;
    r = 0;
    if (y > mCrawlTileRow) {
        v = GetTileValueAt(x, y);
    } else {
        v = GetTileValueAt(x, y + 16);
    }
    if (v & 0x08190000) {
        if (mCrawlDirection != 0) {
            r = 1;
            mCrawlSide = TILE_CONTACT_CRAWL_SIDE_RIGHT;
            mPosition->x = x << 12;
            mSlopeAngle = 0x4000;
        } else {
            mCrawlSide = TILE_CONTACT_CRAWL_SIDE_LEFT;
            mPosition->x = 0xffff + (x << 12);
            mSlopeAngle = -0x4000;
            r = 2;
        }
        if (y > mCrawlTileRow) {
            SetCrawlTile(this, x, y);
        } else {
            t = y + 16;
            mPosition->y = -t << 12;
            SetCrawlTile(this, x, t);
        }
    } else if (y > mCrawlTileRow && GetTileValueAt(x, y) == 0 && (GetTileValueAt(x, mCrawlTileRow) & 0x48d90000)) {
        t = mPosition->y;
        mPosition->y = t + 0x10000;
        r = AdvanceCrawlUnderside();
        if (r == 0) {
            mPosition->y = t;
        }
        SetCrawlTile(this, x, mCrawlTileRow);
    } else if ((GetTileValueAt(x, y) & 0x48d90000) == 0) {
        if (mCrawlDirection != 0) {
            mCrawlSide = TILE_CONTACT_CRAWL_SIDE_LEFT;
            mPosition->x = 0xffff + (mCrawlTileColumn << 12);
            mSlopeAngle = -0x4000;
            r = 2;
        } else {
            r = 1;
            mCrawlSide = TILE_CONTACT_CRAWL_SIDE_RIGHT;
            mPosition->x = mCrawlTileColumn << 12;
            mSlopeAngle = 0x4000;
        }
        mPosition->y = -(0xffff + (y << 12));
        SetCrawlTile(this, mCrawlTileColumn, y);
    }
    return r;
}

u32 TileContact::AdvanceCrawlRight() {
    u32 r;

    mDamageFlags &= ~8;
    mPosition->x += 0x1000;
    r = ProbeSideTile(0, 0, mSideBounds->mFlags & ~0x7c00000, 0, 0);
    mContactFlags &= ~0x80000003;
    mContactFlags |= r;
    if (r != 0) {
        mPosition->x &= -0x1000;
        mSlopeAngle = 0x4000;
        SetCrawlTileFromPosition(this, mPosition->x, mPosition->y);
    }
    return r;
}

u32 TileContact::AdvanceCornerRight() {
    u32 r;
    u16 x;
    u16 y;
    u32 e;
    s32 z;
    u32 p;
    u32 q;

    p = mPosition->x;
    q = mPosition->y;
    x = (p & ~0xffff) >> 12;
    y = (-q & ~0xffff) >> 12;
    z = x - 16;
    e = mCrawlDirection;
    r = 0;
    if (data_ov000_020c6f80[e] & GetTileValueAt((u16) z, y)) {
        if (e != 0) {
            mCrawlSide = TILE_CONTACT_CRAWL_SIDE_TOP;
            mPosition->y = -y << 12;
            mSlopeAngle = 0;
            r = 0x100;
        } else {
            mCrawlSide = TILE_CONTACT_CRAWL_SIDE_UNDERSIDE;
            mPosition->y = -(0xffff + (y << 12));
            mSlopeAngle = -0x8000;
            r = 0x2000;
        }
        mPosition->x = (x << 12) - 1;
        SetCrawlTile(this, z, y);
    } else {
        e = mCrawlDirection;
        if (data_ov000_020c6f68[e] & GetTileValueAt(x, y)) {
            if (e == 0) {
                mCrawlSide = TILE_CONTACT_CRAWL_SIDE_TOP;
                mSlopeAngle = 0;
                r = 0x100;
            } else {
                mCrawlSide = TILE_CONTACT_CRAWL_SIDE_UNDERSIDE;
                mSlopeAngle = -0x8000;
                r = 0x2000;
            }
            mPosition->x = x << 12;
            SetCrawlTile(this, x, mCrawlTileRow);
        } else if ((GetTileValueAt(x, y) & 0x08190000) == 0) {
            if (mCrawlDirection != 0) {
                mCrawlSide = TILE_CONTACT_CRAWL_SIDE_UNDERSIDE;
                mPosition->y = -(0xffff + (mCrawlTileRow << 12));
                mSlopeAngle = -0x8000;
                r = 0x2000;
            } else {
                mCrawlSide = TILE_CONTACT_CRAWL_SIDE_TOP;
                mPosition->y = -mCrawlTileRow << 12;
                mSlopeAngle = 0;
                r = 0x100;
            }
            mPosition->x = x << 12;
            SetCrawlTile(this, x, mCrawlTileRow);
        }
    }
    return r;
}

u32 TileContact::AdvanceCrawlLeft() {
    u32 r;

    mDamageFlags &= ~4;
    mPosition->x -= 0x1000;
    r = ProbeSideTile(0, 0, mSideBounds->mFlags & ~0x7c00000, 1, 1);
    mContactFlags &= ~0x80000003;
    mContactFlags |= r;
    if (r != 0) {
        mPosition->x &= -0x1000;
        mPosition->x |= 0xfff;
        mSlopeAngle = -0x4000;
        SetCrawlTileFromPosition(this, mPosition->x, mPosition->y);
    }
    return r;
}

u32 TileContact::AdvanceCornerLeft() {
    u32 r;
    u16 x;
    u16 y;
    u32 e;
    s32 z;
    u32 p;
    u32 q;

    p = mPosition->x;
    q = mPosition->y;
    x = (p & ~0xffff) >> 12;
    y = (-q & ~0xffff) >> 12;
    z = x + 16;
    e = mCrawlDirection;
    r = 0;
    if (data_ov000_020c6f78[e] & GetTileValueAt((u16) z, y)) {
        if (e != 0) {
            mCrawlSide = TILE_CONTACT_CRAWL_SIDE_UNDERSIDE;
            mPosition->y = -(0xffff + (y << 12));
            mSlopeAngle = -0x8000;
            r = 0x2000;
        } else {
            mCrawlSide = TILE_CONTACT_CRAWL_SIDE_TOP;
            mPosition->y = -y << 12;
            mSlopeAngle = 0;
            r = 0x100;
        }
        mPosition->x = (x << 12) + 0x10000;
        SetCrawlTile(this, z, y);
    } else {
        e = mCrawlDirection;
        if (data_ov000_020c6fa8[e] & GetTileValueAt(x, y)) {
            if (e != 0) {
                mCrawlSide = TILE_CONTACT_CRAWL_SIDE_TOP;
                mSlopeAngle = 0;
                r = 2;
            } else {
                mCrawlSide = TILE_CONTACT_CRAWL_SIDE_UNDERSIDE;
                mSlopeAngle = -0x8000;
                r = 1;
            }
            mPosition->x = 0xffff + (x << 12);
            SetCrawlTile(this, x, mCrawlTileRow);
        } else if ((GetTileValueAt(x, y) & 0x08190000) == 0) {
            if (mCrawlDirection != 0) {
                mCrawlSide = TILE_CONTACT_CRAWL_SIDE_TOP;
                mPosition->y = -mCrawlTileRow << 12;
                r = 2;
                mSlopeAngle = 0;
            } else {
                mCrawlSide = TILE_CONTACT_CRAWL_SIDE_UNDERSIDE;
                mPosition->y = -(0xffff + (mCrawlTileRow << 12));
                mSlopeAngle = -0x8000;
                r = 1;
            }
            mPosition->x = 0xffff + (x << 12);
            SetCrawlTile(this, x, mCrawlTileRow);
        }
    }
    return r;
}

void SetCrawlTileFromPosition(TileContact *a, s32 b, s32 c) {
    a->mCrawlTileColumn = (u32) (b & 0xffff0000) >> 12;
    a->mCrawlTileRow = (u32) (-c & 0xffff0000) >> 12;
}

void SetCrawlTile(TileContact *a, u16 b, u16 c) {
    a->mCrawlTileColumn = b & 0xfffff0;
    a->mCrawlTileRow = c & 0xfffff0;
}

u32 TileContact::GetBestTileType() {
    return (u16) (mBestTileValue & 0xf000);
}

u32 TileContact::GetUndersideTileType() {
    return (u16) (mUndersideTileValue & 0xf000);
}

u32 TileContact::GetSideTileType(u32 b) {
    return (u16) (mSideTileValues[b] & 0xf000);
}

s32 TileContact::GetSlopeShapeIndex() {
    s16 r = mSlopeIndex;
    if ((mContactFlags & TILE_CONTACT_FLAG_LINE_FOUND) && mLineAttachment != 0) {
        s16 v = mLineAttachment->mAngle;
        if (v < 0) {
            r = -v;
        } else {
            r = v;
        }
        if (r < 0x975) {
            r = 10;
        } else if (r < 0x1975) {
            if (v > 0) {
                r = 2;
            } else {
                r = 4;
            }
        } else if (r < 0x268b) {
            if (v > 0) {
                r = 0;
            } else {
                r = 1;
            }
        } else {
            if (v > 0) {
                r = 6;
            } else {
                r = 8;
            }
        }
    }
    return r;
}

BOOL TileContact::GetSlopeClass() {
    return GetSlopeClassForAngle(GetSlopeAngle(0));
}

u32 GetSlopeClassForAngle(s16 a) {
    if (a < 0) {
        a = -a;
    }
    if (a < 0x4fd) {
        return 0;
    }
    if (a < 0xe72) {
        return 1;
    }
    if (a < 0x1975) {
        return 2;
    }
    if (a < 0x268b) {
        return 3;
    }
    return 4;
}

BOOL TileContact::GetSlopeSide() {
    return GetSlopeAngle(0) > 0;
}

u8 TileContact::IsUphillToward(u32 b) {
    u8 r = GetSlopeSide();
    if (b) {
        r ^= 1;
    }
    return r;
}

u8 TileContact::LookupShapeUphill(u32 b, u32 c) {
    s16 v = gSlopeAnglesByShape[c].mAngle;
    u8 r = 0;
    if (v == 0) {
        return 2;
    }
    if (v > 0) {
        r = 1;
    }
    if (b) {
        r ^= 1;
    }
    return r;
}

s32 TileContact::LookupSlopeClassScale() {
    return gSlopeClassScales[GetSlopeClass()];
}

s16 TileContact::GetSlopeAngle(u32 b) {
    s16 v = (&gSlopeAnglesByShape[mSlopeIndex].mAngle)[b];
    if ((mContactFlags & TILE_CONTACT_FLAG_LINE_FOUND) && mLineAttachment != 0) {
        if (mLineAttachment->GetLineOrFoundLine() != 0 &&
            (u16) (mLineAttachment->GetLineOrFoundLine()->mUnk_4e & 0x4000)) {
            v = 0;
        } else {
            v = mLineAttachment->mAngle;
            if (b != 0) {
                v = -v;
            }
        }
    }
    return v;
}

u32 TileContact::GetSlopeDirectionAngle(u8 b) {
    s16 r = GetSlopeAngle(0);
    if (b != 0) {
        r += 0x8000;
    }
    return r;
}

s32 TileContact::LookupSlopeAccelerationScale(u32 b) {
    return gSlopeAccelerationScales[GetSlopeShapeIndex()][b];
}

s32 TileContact::LookupSlopeBrakeScale(u32 b) {
    return gSlopeBrakeScales[GetSlopeShapeIndex()][b];
}

s32 TileContact::LookupSlopeNormalScale(u32 b) {
    return ((const s32(*)[6]) & gSlopeRunScales[0][2])[GetSlopeShapeIndex()][b];
}

s32 TileContact::LookupSlopeRunScale(u32 b) {
    return gSlopeRunScales[GetSlopeShapeIndex()][b];
}

// Down pipe tile at the owner position: with a Vector it writes the snapped position and looks up the course entry.
u32 TileContact::ProbePipeEntranceBelow(Vector *position) {
    u32 result;
    s32 v1;
    s32 e;
    s32 k;
    u32 tileValue;
    s32 x;
    s32 v2;
    s32 d;
    s32 z;
    const TileBoundsRecord *p = mTopBounds;
    u16 u;
    v1 = p->mSecond;
    x = p->mFirst;
    result = 0;
    if (x < v1) {
        v2 = x;
    } else {
        v2 = v1;
        v1 = x;
    }
    if (v1 - v2 > 0x1f000) {
        return 0;
    }
    d = mPosition->x;
    k = 16;
    e = mPosition->y;
    z = mPosition->z;
    u = d + v2 >> 12;
    tileValue = GetTileValueAt(u, -e >> 12) & ~0xe0;
    if (tileValue == 0x01010000) {
        k = 32;
    } else if (tileValue == 0x01010010) {
        if (mOwnerSlot < 0) {
            return 0;
        }
        BOOL isTiny = GetObjectBySlot(mOwnerSlot)->mPower == SLOT_PLAYER_STATE_POWER_TINY;
        if (!isTiny) {
            return 0;
        }
    } else if (tileValue != 0x01010001) {
        return 0;
    }
    if (position == NULL) {
        return 1;
    }
    {
        u16 g = k + (u & 0xfff0);
        if ((u16) (d + v1 >> 12) < g) {
            if (tileValue == 0x01010010) {
                position->x = (s16) g - 8 << 12;
            } else {
                position->x = (s16) g - 16 << 12;
            }
            position->y = e;
            position->z = z;
            result = ResolveEntryAtPositionForSlot(position->x, position->y, mOwnerSlot);
            if (result != 0) {
                if (result == 1) {
                    SetSlotEntryById(gEntryId, mOwnerSlot);
                    if (tileValue == 0x01010010) {
                        position->y -= 0x10000;
                    } else {
                        position->y -= 0x20000;
                    }
                }
                if (tileValue == 0x01010010) {
                    result |= 0x10;
                }
            }
        }
    }
    return result;
}

// Up pipe tile above the underside bounds: writes the snapped position and looks up the course entry.
u32 TileContact::ProbePipeEntranceAbove(Vector *position) {
    u32 result = 0;
    u32 tileValue;
    s32 e;
    s32 z;
    const TileBoundsRecord *p = mUndersideBounds;
    s32 v1 = p->mSecond;
    s32 x = p->mFirst;
    s32 v2;
    u16 u;
    u16 w;
    s32 d;
    s32 k;
    if (x < v1) {
        v2 = x;
    } else {
        v2 = v1;
        v1 = x;
    }
    if (v1 - v2 > 0x1f000) {
        return 0;
    }
    d = mPosition->x;
    e = mPosition->y;
    z = mPosition->z;
    u = d + v2 >> 12;
    u = (u16) u;
    w = -(e + p->mThirdValues[0] + 0x1000) >> 12;
    k = 16;
    tileValue = GetTileValueAt(u, w) & ~0xe0;
    tileValue = (s32) tileValue;
    if (tileValue == 0x01010002) {
        k = 32;
    } else if (tileValue == 0x01010012) {
        if (mOwnerSlot < 0) {
            return 0;
        }
        BOOL f = GetObjectBySlot(mOwnerSlot)->mPower == SLOT_PLAYER_STATE_POWER_TINY;
        if (!f) {
            return 0;
        }
    } else if (tileValue != 0x01010003) {
        return 0;
    }
    {
        u16 g = k + (u & 0xfff0);
        if ((u16) (d + v1 >> 12) < g) {
            if (tileValue == 0x01010012) {
                position->x = (s16) g - 8 << 12;
            } else {
                position->x = (s16) g - 16 << 12;
            }
            position->y = -(w & 0xfff0) << 12;
            position->z = z;
            result = ResolveEntryAtPositionForSlot(position->x, position->y, mOwnerSlot);
            if (result != 0) {
                if (result == 1) {
                    SetSlotEntryById(gEntryId, mOwnerSlot);
                }
                position->y -= 0x10000;
                if (tileValue == 0x01010012) {
                    result |= 0x10;
                }
            }
        }
    }
    return result;
}

// Side pipe tile beside the owner, on the side the argument gives: writes the snapped position, looks up the entry.
u32 TileContact::ProbePipeEntranceSide(Vector *position, s32 facing) {
    const TileBoundsRecord *p = mSideBounds;
    s32 x;
    s32 d;
    s32 e;
    s32 f;
    s32 z;
    s32 v2;
    u32 k7;
    u32 k8;
    u32 k6;
    u32 tileValue;
    s32 v1;
    u32 result;
    s32 m;
    s32 n;
    s32 c;
    v1 = p->mSecond;
    x = p->mFirst;
    if (x < v1) {
        v2 = x;
    } else {
        v2 = v1;
        v1 = x;
    }
    z = p->mThirdValues[0] + 0x1000;
    d = mPosition->x;
    e = mPosition->y;
    f = mPosition->z;
    k7 = 0x01010009;
    k8 = 0x01010008;
    k6 = 0x01010018;
    if (facing != 0) {
        k8 = 0x0101000a;
        k7 = 0x0101000b;
        k6 = 0x0101001a;
        z = -0x1000 - z;
    }
    m = d + z;
    c = m >> 12;
    n = (e + v2) >> 12;
    tileValue = ((u32(*)(u16, u16)) GetTileValueAt)(c, -n) & ~0xe0;
    if (tileValue == k6) {
        if (mOwnerSlot < 0) {
            return 0;
        }
        BOOL g = GetObjectBySlot(mOwnerSlot)->mPower == SLOT_PLAYER_STATE_POWER_TINY;
        if (!g) {
            return 0;
        }
    } else if (tileValue != k7) {
        return 0;
    }
    n = (e + v1) >> 12;
    tileValue = ((u32(*)(u16, u16)) GetTileValueAt)(c, -n) & ~0xe0;
    if (tileValue == k6) {
        if (mOwnerSlot < 0) {
            return 0;
        }
        BOOL g = GetObjectBySlot(mOwnerSlot)->mPower == SLOT_PLAYER_STATE_POWER_TINY;
        if (!g) {
            return 0;
        }
    } else if (tileValue != k8 && tileValue != k7) {
        return 0;
    }
    position->x = m & 0xffff0000;
    position->y = e;
    position->z = f;
    result = ResolveEntryAtPositionForSlot(position->x, position->y + 0x1000, mOwnerSlot);
    if (result != 0) {
        if (result == 1) {
            SetSlotEntryById(gEntryId, mOwnerSlot);
        }
        if (tileValue == k6) {
            position->x += 0x8000;
            result |= 0x10;
        } else if (facing == 0) {
            position->x += 0x10000;
        }
    }
    return result;
}

// Door tile at the owner x on the top row: writes the snapped position, returns a table value by the tile low byte.
u32 TileContact::ProbeDoorEntrance(Vector *position) {
    s32 x;
    s32 y;
    s32 z;
    u32 tileValue;
    Vector *p = mPosition;
    y = p->y;
    x = p->x;
    z = p->z;
    tileValue = GetTileValueAt((u16) (x >> 12), (u16) (-(y + mTopBounds->mThirdValues[0] + 0x1000) >> 12));
    if ((tileValue & 0x1000000) && !(tileValue & 0x10000)) {
        if (tileValue == 0x01000002) {
            if (mOwnerSlot < 0) {
                return 0;
            }
            BOOL f = GetObjectBySlot(mOwnerSlot)->mPower == SLOT_PLAYER_STATE_POWER_TINY;
            if (!f) {
                return 0;
            }
        }
        position->x = x & 0xffff0000;
        position->y = y;
        position->z = z;
        position->x += data_ov000_020c25fc[tileValue & 0xff];
        if (ResolveEntryAtPositionForSlot(position->x, position->y + 0x1000, mOwnerSlot) != 0) {
            SetSlotEntryById(gEntryId, mOwnerSlot);
            return data_ov000_020c7050[tileValue & 0xff];
        }
    }
    return 0;
}

void NopAfterFogInit() {}

BOOL IsSolidAtWrappedPosition(s32 a, s32 b) {
    return GetTileBitsAtWrappedPos(a, b, 0x08990000);
}

BOOL func_ov000_020a7684(u32 a, s32 b) {
    if (GetTileBitsAtWrappedPos(a, b, 0x08990000)) {
        return TRUE;
    }
    if (IsPointInsideAnyBoundsWithFilter(a, b, 0)) {
        return TRUE;
    }
    return FALSE;
}

u32 GetTileBitsAtWrappedPos(u32 a, s32 b, u32 c) {
    u32 v = GetTileValueAt(((a & gWrapMask) << 4) >> 16, -b >> 12);
    return v & c;
}

u32 GetSolidBitsAtPosition(s32 a, s32 b) {
    u16 x = a >> 12;
    u16 y = -b >> 12;
    u32 t = GetTileValueAt(x, y);
    if (data_ov000_020cab18 != 0) {
        if (t & 0x40000) {
            t &= ~0x10000;
        }
        t &= ~0x1c0000;
    }
    if (!(t & 0x8000000)) {
        return t & 0x08990000;
    }
    return t & (1 << ((x & 8) >> 3) + ((y & 8) >> 2));
}

u32 GetTileBitsAlongSpan(u32 a, s32 b, s32 c, u32 d) {
    s32 n = c / 0x10000;
    u32 p;
    s32 i;
    u32 r;
    for (p = a, i = 0; i < n; i++, p += 0x10000) {
        r = GetTileBitsAtWrappedPos(p, b, d);
        if (r) {
            return r;
        }
    }
    return GetTileBitsAtWrappedPos(a + c, b, d);
}

void Unk020a70a0::ProbeTilesInRect(u32 requestFlags, u8 direction, s8 ownerSlot, u8 d) {
    u16 x0;
    u16 n1;
    u16 n2;
    s32 f;
    u16 j;
    u16 i;
    WorldObject *q;
    u32 m1;
    u32 m2;
    u32 m3;
    u32 m4;
    u32 m5;
    u32 m6;
    u32 m7;
    u32 m8;
    s32 v2;
    s32 v3;
    u32 tileValue;
    u16 x;
    u16 y;
    s32 v1;
    s32 g;
    s8 e;
    q = mUnk_04;
    f = 0;
    y = -(q->mPos.y + mUnk_18 + mUnk_20) >> 12;
    x0 = (q->mPos.x + mUnk_14 - mUnk_1c) >> 12;
    n1 = mUnk_1c >> 11;
    n2 = mUnk_20 >> 11;
    m1 = requestFlags & 0x1800;
    m2 = requestFlags & 0x2000;
    m3 = requestFlags & 0x4000000;
    m4 = requestFlags & 0x200000;
    m5 = requestFlags & 0x100000;
    m6 = requestFlags & 0x400000;
    m7 = requestFlags & 0x2000000;
    m8 = requestFlags & 0x8000000;
    Vector o;
    for (j = 0; j <= n2; j += 16) {
        i = 0;
        x = x0;
        v2 = -(((y & 0xfff0) + 8) << 12);
        v3 = -((y & 0xfff0) << 12);
        for (; i <= n1; x += 16, i += 16) {
            tileValue = GetTileValueAt(x, y);
            o.y = v2;
            o.z = 0;
            v1 = x & 0xfff0;
            o.x = (v1 + 8) << 12;
            if ((tileValue & 0x01010000) == 0x01010000 && m1 != 0 && f == 0) {
                f = 1;
                CreateTileRun(tileValue, x, y, direction, ownerSlot);
            }
            if (m2 != 0 && (tileValue & 0x1c0000) != 0) {
                g = 1;
                if (tileValue & 0x40000) {
                    g = 0;
                }
                if (tileValue & 0x80000) {
                    g = 2;
                }
                WriteTileAndBreakBlock(v1 << 12, v3, tileValue & 0xff, g, direction, ownerSlot, d);
                if (d == 1) {
                    AddGaugeValueClamped(ownerSlot, 10);
                }
                if (m3 != 0) {
                    StartSoundId(SE_PLY_STAR_ATTACK, &o);
                }
            } else if (tileValue >= 40 && tileValue < 43) {
                if (m4 != 0) {
                    gTileMapView->QueueTileWriteWithTimer(tileValue, x, y);
                }
            } else if (tileValue & 0x20000) {
                if (m5 != 0) {
                    e = q->mOwnerSlot;
                    if (gLinkSessionKind != 0 ? 1 : 0) {
                        AddCoinTransient(&o, GetCoinCount(e), e);
                    }
                    TryAddCoin(e);
                    AddScore(q->mOwnerSlot, 100);
                    gTileMapView->WriteTileValueFromTable(x, y, 0, 0);
                    CreateCoinTileEmitter(o, tileValue);
                    StartSoundId(SE_OBJ_GET_COIN, &o);
                }
            } else if (tileValue & 0x40000) {
                if (m6 != 0) {
                    ResolveTileStrike(v1 << 12, v3, tileValue & 0xff, 0, direction, 0, ownerSlot, d);
                }
            } else if (func_ov000_020a70a0_inline2(tileValue, m7, m8)) {
                WriteTileAndBreakBlock(v1 << 12, v3, tileValue & 0xff, 1, direction, ownerSlot, d);
                if (m3 != 0) {
                    StartSoundId(SE_PLY_STAR_ATTACK, &o);
                }
            } else if (tileValue & 0x80000) {
                if (m7 != 0) {
                    ResolveTileStrike(v1 << 12, v3, tileValue & 0xff, 2, direction, 0, ownerSlot, d);
                    if (m3 != 0) {
                        StartSoundId(SE_PLY_STAR_ATTACK, &o);
                    }
                }
            }
        }
        y += 16;
    }
}

u32 GetTileBitsAlongDirection(s32 a, s32 b, s32 c, s32 d) {
    u16 x;
    u16 y;
    s32 p;
    s32 q;
    s32 i;
    u32 t;
    u32 v;
    u16 u;
    u16 w;
    b = -b;
    p = a;
    q = b;
    t = data_ov000_020c70c0[d].mUnk_04;
    i = 0;
    if (c > 0) {
        do {
            x = p >> 12;
            y = q >> 12;
            v = GetTileValueAt(x, y);
            if (v & 0x8000000) {
                u32 m = v & (1 << ((x & 8) >> 3) + ((y & 8) >> 2));
                if (m) {
                    return m;
                }
            } else if (v & t) {
                return v;
            }
            i += 0x10000;
            p += data_ov000_020c70a0[d].mUnk_00 << 16;
            q += data_ov000_020c70a0[d].mUnk_04 << 16;
            t = data_ov000_020c70c0[d].mUnk_00;
        } while (i < c);
    }
    u = (c * data_ov000_020c70a0[d].mUnk_00 + a) >> 12;
    w = (c * data_ov000_020c70a0[d].mUnk_04 + b) >> 12;
    v = GetTileValueAt(u, w);
    if (v & 0x8000000) {
        return v & (1 << ((u & 8) >> 3) + ((w & 8) >> 2));
    }
    if (v & t) {
        return v;
    }
    return 0;
}

BOOL IsInFlaggedTileOrBelowLimit(s32 a, s32 b, s32 *c, s32 d) {
    s32 r = data_ov000_020cae0c[gCurrentSlot];
    u32 x;
    u16 y;
    if (c) {
        *c = r;
    }
    if (r >= b) {
        return (d == -1) ? (1) : (data_ov000_020cace0[d]);
    }
    b = -b;
    x = (u16) (a >> 12);
    y = b >> 12;
    if (GetTileValueAt(x, y) & 0x2000000) {
        if (c) {
            y = y & 0xfff0;
            while (y != 0) {
                y -= 16;
                if (!(GetTileValueAt(x, y) & 0x2000000)) {
                    y += 16;
                    break;
                }
            }

            *c = -y << 12;
        }
        return 1;
    }
    return 0;
}

BOOL TryFindTileTopBelow(Vector &pos, Vector *b) {
    u32 v;
    u16 x;
    u16 y;
    s32 i;
    x = pos.x >> 12;
    y = -pos.y >> 12;
    i = 0;
    do {
        v = GetTileValueAt(x, y);
        if (v & 0x200000) {
            u32 v1 = pos.x;
            i = y << 12 & 0xffff0000;
            i += func_ov000_020a6d3c_inline(v, v1);
            b->x = v1;
            b->y = -i;
            b->z = pos.z;
            return 1;
        }
        if (v & 0x88990000) {
            b->x = pos.x;
            b->y = -((u16) (y & 0xfff0)) << 12;
            b->z = pos.z;
            return 1;
        }
        y = (u16) (y + 16);
        y = (u16) y;
        i++;
    } while (i < 16);
    return 0;
}

s32 GetTileValueAtFixedPos(s32 a, s32 b) {
    return GetTileValueAt((u16) (a >> 12), -(b >> 12));
}

BOOL IsTileKindAtFixedPos(s32 a, s32 b, u32 c) {
    u32 v = GetTileValueAt((u16) (a >> 12), -b >> 12) & 0xf000;
    if (v == c) {
        return TRUE;
    }
    return FALSE;
}

// Multiplies value by the 12 bit fixed point factor at index, rounded.
s32 ComputeFixedScaleByIndex(s32 a, s32 b) {
    return ((s64) a * gFixedScaleFactors[b] + 0x800) >> 12;
}

u8 TileContact::GetOwnerGroup() {
    if (mOwner != NULL) {
        return mOwner->mGroup;
    }
    return 0;
}

BOOL func_ov000_020a6c9c(void *a) {
    return ((TileContact *) a)->mContactFlags & 0x1c40;
}

BOOL TileContact::IsOnSlope() {
    if (!(mContactFlags & TILE_CONTACT_FLAG_SLOPE)) {
        return FALSE;
    }
    if (GetSlopeClass()) {
        return TRUE;
    }
    return FALSE;
}

BOOL TileContact::func_ov000_020a6c34() {
    if (!(mContactFlags & TILE_CONTACT_FLAG_SLOPE)) {
        return FALSE;
    }
    if (GetSlopeClass()) {
        return TRUE;
    }
    return FALSE;
}

u32 TileContact::GetSlopeContactBit() {
    return mContactFlags & TILE_CONTACT_FLAG_SLOPE;
}

BOOL TileContact::IsOnClassThreeSlideSlope() {
    if (!IsOnSlope()) {
        return FALSE;
    }
    if (GetSlopeClass() != 3) {
        return FALSE;
    }
    if (GetBestTileType() == 0xb000) {
        return FALSE;
    }
    if (GetBestTileType() != 0xc000) {
        return TRUE;
    }
    return FALSE;
}

BOOL TileContact::IsOnSlideSlope() {
    if (!IsOnSlope()) {
        return FALSE;
    }
    if (mContactFlags & 0x4000000) {
        return FALSE;
    }
    if (GetBestTileType() == 0xb000) {
        return FALSE;
    }
    if (GetBestTileType() != 0xc000) {
        return TRUE;
    }
    return FALSE;
}

void TileRunScan::StartSoundAtCoord() {
    Vector position;
    position.x = mCoordColumn << 12;
    position.y = -(mCoordRow << 12);
    position.z = 0;
    StartSoundId(SE_OBJ_DOKAN_BREAK, &position);
}

void TileRunScan::CreateColumnPairRun() {
    u16 tileCount;
    u32 v = mTileValue;
    u32 column = mCoordColumn;
    u16 row = mCoordRow;
    u16 y3;
    u32 s = (u8) ((v & 0xc0) >> 5);
    u32 tileKind = v & 0x1f;
    u16 y2;
    u32 w;
    switch (tileKind) {
        case 1:
        case 3:
        case 5:
        case 19:
        case 23:
            column = (u16) (column - 16);
            v = GetTileValueAt(column, row);
    }
    tileKind = v & 0x1f;
    while ((v & 0x1000000) && (tileKind == 4 || tileKind == 21 || tileKind == 17 || tileKind == 2 || tileKind == 0)) {
        row -= 16;
        v = GetTileValueAt(column, row);
        tileKind = v & 0x1f;
    }
    row += 16;
    v = GetTileValueAt(column, row);
    w = v;
    y2 = row;
    tileCount = 0;
    do {
        if (!(v & 0x20)) {
            if (tileCount == 0) {
                y3 = y2;
            }
            tileCount++;
        }
        y2 += 16;
        v = GetTileValueAt(column, y2);
        tileKind = v & 0x1f;
    } while ((v & 0x1000000) && (tileKind == 4 || tileKind == 21 || tileKind == 2));
    if (tileCount == 0) {
        mKindAndSetIndex = 50;
        return;
    }
    v = GetTileValueAt(column, y2 - 16);
    u32 direction = mDirection;
    u8 z = 0;
    if (direction == 2) {
        if (!(w & 0x20)) {
            z++;
        }
    }
    if (direction == 3) {
        if (!(v & 0x20)) {
            z++;
        }
    }
    if (z != 0) {
        u32 a = w & 0x1f;
        if (a == 0 && (v & 0x1f) == 2) {
            if (direction == 2) {
                mKindAndSetIndex = 15;
            } else {
                mKindAndSetIndex = 16;
            }
        } else {
            if (a == 0) {
                mKindAndSetIndex = 13;
            }
            if ((v & 0x1f) == 2) {
                mKindAndSetIndex = 14;
                row = y3;
            }
        }
    } else {
        u32 a = GetTileValueAt(column, y3) & 0x1f;
        u32 b = GetTileValueAt(column, (u16) (y3 + tileCount * 16 - 16)) & 0x1f;
        if (a == 0 && b == 2) {
            mKindAndSetIndex = 3;
        } else if (a == 19 && b == 23) {
            mKindAndSetIndex = 2;
            v = GetTileValueAt(column, (u16) (y3 - 16));
            if ((v & 0x1000000) && v == 4) {
                gTileMapView->WriteTileValueFromTable(column, y3 - 16, data_ov000_020c7068[s + 6], 0);
                gTileMapView->WriteTileValueFromTable(column + 16, y3 - 16, data_ov000_020c7068[s + 7], 0);
            }
            y3 += tileCount * 16;
            v = GetTileValueAt(column, y3);
            if ((v & 0x1000000) && (v & 0x1f) == 4) {
                gTileMapView->WriteTileValueFromTable(column, y3, data_ov000_020c7068[s], 0);
                gTileMapView->WriteTileValueFromTable(column + 16, y3, data_ov000_020c7068[s + 1], 0);
            }
        } else if (b == 2) {
            mKindAndSetIndex = 1;
            row = y3;
            v = GetTileValueAt(column, (u16) (y3 - 16));
            if ((v & 0x1000000) && (v & 0x1f) == 4) {
                gTileMapView->WriteTileValueFromTable(column, y3 - 16, data_ov000_020c7068[s + 6], 0);
                gTileMapView->WriteTileValueFromTable(column + 16, y3 - 16, data_ov000_020c7068[s + 7], 0);
            }
        } else if (a == 0) {
            row = y3;
            y3 += tileCount * 16;
            mKindAndSetIndex = 0;
            v = GetTileValueAt(column, y3);
            if ((v & 0x1000000) && (v & 0x1f) == 4) {
                gTileMapView->WriteTileValueFromTable(column, y3, data_ov000_020c7068[s], 0);
                gTileMapView->WriteTileValueFromTable(column + 16, y3, data_ov000_020c7068[s + 1], 0);
            }
        }
        StartSoundAtCoord();
        AddGaugeValueClamped(mOwnerSlot, 100);
    }
    mKindAndSetIndex |= s << 5;
    if (((BOOL(*)(s32, s32, u16, u8, u8, u8, s8)) TryCreateTileRunProcess)(
            column << 12, -(row << 12), mKindAndSetIndex, tileCount, tileCount, mDirection, mOwnerSlot) == 0) {
        return;
    }
    if (tileCount == 0) {
        return;
    }
    do {
        gTileMapView->WriteTileValueFromTable(column, row, 0, 0);
        gTileMapView->WriteTileValueFromTable(column + 16, row, 0, 0);
        row += 16;
    } while (--tileCount);
}

void TileRunScan::CreateRowPairRun() {
    u16 tileCount;
    u32 v;
    u32 tileKind;
    u16 row;
    u16 column;
    u8 s;
    if ((u8) (mDirection + 254) <= 1) {
        mKindAndSetIndex = 50;
        return;
    }
    v = mTileValue;
    column = mCoordColumn;
    s = (v & 0xc0) >> 5;
    row = mCoordRow;
    switch (v & 0x1f) {
        case 9:
        case 11:
        case 13:
        case 15:
            row -= 16;
            v = GetTileValueAt(column, row);
    }
    tileKind = (u16) (v & 0x1f);
    while ((v & 0x1000000) && (tileKind == 8 || tileKind == 10 || tileKind == 12)) {
        column -= 16;
        v = GetTileValueAt(column, row);
        tileKind = v & 0x1f;
    }
    column += 16;
    v = GetTileValueAt(column, row);
    u16 x2 = column;
    u16 v1;
    u32 a = v & 0x1f;
    tileCount = 0;
    do {
        if (!(v & 0x20)) {
            if (tileCount == 0) {
                v1 = x2;
            }
            tileCount++;
        }
        x2 += 16;
        v = GetTileValueAt(x2, row);
        tileKind = v & 0x1f;
    } while ((v & 0x1000000) && (tileKind == 8 || tileKind == 10 || tileKind == 12));
    if (tileCount == 0) {
        mKindAndSetIndex = 50;
        return;
    }
    u32 c = GetTileValueAt((u16) (x2 - 16), row) & 0x1f;
    if (a == 8 && c == 10) {
        if (mDirection == 1) {
            mKindAndSetIndex = 23;
            column = v1;
        } else {
            mKindAndSetIndex = 24;
        }
    } else {
        if (mDirection == 1) {
            mKindAndSetIndex = 21;
            column = v1;
        } else {
            mKindAndSetIndex = 22;
        }
    }
    mKindAndSetIndex |= s << 5;
    if (TryCreateTileRunProcess(column << 12, -(row << 12), (u16) mKindAndSetIndex, (u8) tileCount, (u8) tileCount,
                                mDirection, mOwnerSlot) == 0) {
        return;
    }
    if (tileCount == 0) {
        return;
    }
    do {
        gTileMapView->WriteTileValueFromTable(column, (u32) row, 0, 0);
        gTileMapView->WriteTileValueFromTable(column, row + 16, 0, 0);
        column += 16;
    } while (--tileCount);
}

void TileRunScan::CreateColumnRun() {
    u16 tileCount;
    u32 v;
    u32 tileKind;
    u16 column;
    u16 row;
    u16 v1;
    u32 e;
    u32 w;
    v = mTileValue;
    column = mCoordColumn;
    tileKind = v & 0x1f;
    row = mCoordRow;
    while ((v & 0x1000000) &&
           (tileKind == 16 || tileKind == 18 || tileKind == 25 || tileKind == 27 || tileKind == 28)) {
        row -= 16;
        v = GetTileValueAt(column, row);
        tileKind = v & 0x1f;
    }
    row += 16;
    v = GetTileValueAt(column, row);
    w = v;
    u16 y2 = row;
    tileCount = 0;
    do {
        if (!(v & 0x20)) {
            if (tileCount == 0) {
                v1 = y2;
            }
            tileCount++;
        }
        y2 += 16;
        v = GetTileValueAt(column, y2);
        tileKind = v & 0x1f;
    } while ((v & 0x1000000) && (tileKind == 18 || tileKind == 25 || tileKind == 28));
    if (tileCount == 0) {
        mKindAndSetIndex = 50;
        return;
    }
    v = GetTileValueAt(column, (u16) (y2 - 16));
    u32 direction = mDirection;
    u8 z = 0;
    if (direction == 2) {
        if (!(w & 0x20)) {
            z++;
        }
    }
    if (direction == 3) {
        if (!(v & 0x20)) {
            z++;
        }
    }
    if (z != 0) {
        u32 a = w & 0x1f;
        if (a == 16 && (v & 0x1f) == 18) {
            if (direction == 2) {
                mKindAndSetIndex = 40;
            } else {
                mKindAndSetIndex = 41;
            }
        } else {
            if (a == 16) {
                mKindAndSetIndex = 38;
            }
            if ((v & 0x1f) == 18) {
                mKindAndSetIndex = 39;
                row = v1;
            }
        }
    } else {
        e = GetTileValueAt(column, v1) & 0x1f;
        u32 f = GetTileValueAt(column, (u16) (v1 + tileCount * 16 - 16)) & 0x1f;
        if (e == 16 && f == 18) {
            mKindAndSetIndex = 28;
        } else if (e == 27 && f == 25) {
            e = v1 - 16;
            mKindAndSetIndex = 27;
            v = GetTileValueAt(column, e);
            if ((v & 0x1000000) && v == 28) {
                gTileMapView->WriteTileValueFromTable(column, e, 120, 0);
            }
            v1 += tileCount * 16;
            v = GetTileValueAt(column, v1);
            if ((v & 0x1000000) && (v & 0x1f) == 28) {
                gTileMapView->WriteTileValueFromTable(column, v1, 119, 0);
            }
        } else {
            if (f == 18) {
                u32 g = v1 - 16;
                row = v1;
                mKindAndSetIndex = 26;
                e = GetTileValueAt(column, g);
                if ((e & 0x1000000) && (e & 0x1f) == 28) {
                    gTileMapView->WriteTileValueFromTable(column, g, 119, 0);
                }
            }
            if (e == 16) {
                row = v1;
                v1 += tileCount * 16;
                mKindAndSetIndex = 25;
                v = GetTileValueAt(column, v1);
                if ((v & 0x1000000) && (v & 0x1f) == 28) {
                    gTileMapView->WriteTileValueFromTable(column, v1, 120, 0);
                }
            }
        }
        StartSoundAtCoord();
        AddGaugeValueClamped(mOwnerSlot, 100);
    }
    if (TryCreateTileRunProcess(column << 12, -(row << 12), (u16) mKindAndSetIndex, (u8) tileCount, (u8) tileCount,
                                mDirection, mOwnerSlot) == 0) {
        return;
    }
    if (tileCount == 0) {
        return;
    }
    do {
        gTileMapView->WriteTileValueFromTable(column, row, 0, 0);
        row += 16;
    } while (--tileCount);
}

void TileRunScan::CreateRowRun() {
    u16 tileCount;
    u32 v;
    u32 tileKind;
    u16 row;
    u16 column;
    if ((u8) (mDirection + 254) <= 1) {
        mKindAndSetIndex = 50;
        return;
    }
    v = mTileValue;
    u32 q = v & 0x1f;
    if (q == 24) {
        mDirection = 0;
    }
    if (q == 26) {
        mDirection = 1;
    }
    tileKind = (u16) q;
    column = mCoordColumn;
    row = mCoordRow;
    while ((v & 0x1000000) && (tileKind == 24 || tileKind == 26 || tileKind == 29)) {
        column -= 16;
        v = GetTileValueAt(column, row);
        tileKind = v & 0x1f;
    }
    column += 16;
    v = GetTileValueAt(column, row);
    u16 x2 = column;
    u16 v1;
    u32 a = v & 0x1f;
    tileCount = 0;
    do {
        if (!(v & 0x20)) {
            if (tileCount == 0) {
                v1 = x2;
            }
            tileCount++;
        }
        x2 += 16;
        v = GetTileValueAt(x2, row);
        tileKind = v & 0x1f;
    } while ((v & 0x1000000) && (tileKind == 24 || tileKind == 26 || tileKind == 29));
    if (tileCount == 0) {
        mKindAndSetIndex = 50;
        return;
    }
    if (a == 24 && tileKind == 26) {
        if (mDirection == 1) {
            mKindAndSetIndex = 48;
            column = v1;
        } else {
            mKindAndSetIndex = 49;
        }
    } else {
        if (mDirection == 1) {
            mKindAndSetIndex = 46;
            column = v1;
        } else {
            mKindAndSetIndex = 47;
        }
    }
    if (TryCreateTileRunProcess(column << 12, -(row << 12), (u16) mKindAndSetIndex, (u8) tileCount, (u8) tileCount,
                                mDirection, mOwnerSlot) == 0) {
        return;
    }
    if (tileCount == 0) {
        return;
    }
    do {
        gTileMapView->WriteTileValueFromTable(column, (u32) row, 0, 0);
        column += 16;
    } while (--tileCount);
}

s32 CreateTileRun(u32 tileValue, s32 coordColumn, s32 coordRow, u8 direction, s8 ownerSlot) {
    TileRunScan o;
    if (!(tileValue & 0x1000000)) {
        return -1;
    }
    if (!(tileValue & 0x10000)) {
        return -1;
    }
    if (tileValue == 0x0101001f) {
        return -1;
    }
    if (tileValue & 0x20) {
        return -1;
    }
    o.mTileValue = tileValue;
    o.mCoordColumn = coordColumn & 0xfff0;
    o.mCoordRow = coordRow & 0xfff0;
    o.mDirection = direction;
    o.mOwnerSlot = ownerSlot;
    u32 tileKind = tileValue & 0x1f;
    switch (tileKind) {
        case 0:
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
        case 20:
            o.CreateColumnPairRun();
            break;
        case 8:
        case 9:
        case 10:
        case 11:
        case 12:
        case 13:
            if (direction < 2) {
                if (tileKind - 8 <= 1) {
                    o.mDirection = 0;
                }
                if (tileKind - 10 <= 1) {
                    o.mDirection = 1;
                }
                o.CreateRowPairRun();
            }
            break;
        case 16:
        case 18:
        case 28:
            o.CreateColumnRun();
            break;
        case 24:
        case 26:
        case 29:
            o.CreateRowRun();
            break;
        case 6:
        case 7:
        case 14:
        case 15:
        case 17:
        case 19:
        case 21:
        case 22:
        case 23:
        case 25:
        case 27:
        case 31:
            return -1;
    }
    if ((s32) o.mKindAndSetIndex >= 50) {
        return -1;
    }
    return data_ov000_020c7168[o.mKindAndSetIndex & 0x1f];
}

u16 TileRunWriter::ComputeTileInSet(u16 tileNumber) {
    if (mSetIndex == 1) {
        tileNumber = tileNumber + 36;
    } else if (mSetIndex == 2) {
        tileNumber = tileNumber + 64;
    }
    return tileNumber;
}

BOOL TileRunWriter::WriteColumnPairHead() {
    u16 column = mCoordColumn;
    u16 tileNumber;
    u32 row = mCoordRow;
    if (mKind == 14 || mKind == 16) {
        if (mTileCountRemaining >= 1) {
            mCoordRow += 16;
        }
        if (mTileCountRemaining == 1) {
            u16 pairTile = ComputeTileInSet(39);
            gTileMapView->WriteTileValueFromTable(column, row + 16, pairTile, 0);
            gTileMapView->WriteTileValueFromTable(column + 16, row + 16, pairTile + 1, 0);
            return TRUE;
        }
    }
    u16 currentRow = mCoordRow;
    u16 tableIndex = mKind - 13;
    u32 tileValue = GetTileValueAt(column, currentRow);
    u16 setTile;
    if (tileValue != 0) {
        if (!(tileValue & 0x1000000)) {
            if (mKind == 14 || mKind == 16) {
                if (mTileCountRemaining != 0) {
                    mCoordRow += 16;
                    return FALSE;
                }
            }
            return TRUE;
        }
        u32 tileKind = tileValue & 31;
        if (tileKind != 0 && tileKind != 2 && tileKind != 4) {
            if (mTileCountRemaining == 0) {
                return TRUE;
            }
            mCoordRow += 16;
            currentRow = mCoordRow;
            GetTileValueAt(column, currentRow);
            if (mTileCountRemaining == 1) {
                tileNumber = 39;
            } else {
                tileNumber = 37;
            }
            setTile = ComputeTileInSet(tileNumber);
            gTileMapView->WriteTileValueFromTable(column, currentRow, setTile, 0);
            gTileMapView->WriteTileValueFromTable(column + 16, currentRow, setTile + 1, 0);
            mCoordRow += 16;
            mTileCountRemaining--;
            return mTileCountRemaining <= 0;
        }
    }
    if (mTileCountRemaining == 0) {
        if (mKind == 14 || mKind == 16) {
            if (tileValue & 0x20) {
                tileNumber = 23;
            } else {
                tileNumber = 39;
            }
        } else {
            tileNumber =
                (tileValue & 0x20) ? data_ov000_020c7020[tableIndex].mUnk_00 : data_ov000_020c7020[tableIndex].mUnk_02;
        }
    } else {
        tileNumber =
            (tileValue & 0x20) ? data_ov000_020c7020[tableIndex].mUnk_00 : data_ov000_020c7020[tableIndex].mUnk_02;
    }
    setTile = ComputeTileInSet(tileNumber);
    gTileMapView->WriteTileValueFromTable(column, currentRow, setTile, 0);
    gTileMapView->WriteTileValueFromTable(column + 16, currentRow, setTile + 1, 0);
    mCoordRow += 16;
    mTileCountRemaining--;
    return mTileCountRemaining <= 0;
}

BOOL TileRunWriter::WriteColumnPairBody() {
    u32 column = mCoordColumn;
    if (mTileCountRemaining > 1) {
        u32 rightColumn = column + 16;
        do {
            u32 setTile;
            if (GetTileValueAt(column, mCoordRow) & 0x20) {
                setTile = ComputeTileInSet(31);
            } else {
                setTile = ComputeTileInSet(37);
            }
            gTileMapView->WriteTileValueFromTable(column, mCoordRow, setTile, 0);
            gTileMapView->WriteTileValueFromTable(rightColumn, mCoordRow, setTile + 1, 0);
            mCoordRow += 16;
            mTileCountRemaining--;
        } while (mTileCountRemaining > 1);
    }
    return FALSE;
}

void TileRunWriter::WriteColumnPairTail() {
    u16 column = mCoordColumn;
    u16 tableIndex = mKind - 4;
    u32 tileValue = GetTileValueAt(column, mCoordRow);
    if (tileValue != 0) {
        if (!(tileValue & 0x1000000)) {
            return;
        }
        u32 tileKind = tileValue & 31;
        if (tileKind != 0 && tileKind != 2 && tileKind != 4) {
            return;
        }
    }
    u16 setTile = ComputeTileInSet((tileValue & 0x20) ? data_ov000_020c7100[tableIndex].mUnk_00
                                                      : data_ov000_020c7100[tableIndex].mUnk_02);
    gTileMapView->WriteTileValueFromTable(column, mCoordRow, setTile, 0);
    gTileMapView->WriteTileValueFromTable(column + 16, mCoordRow, setTile + 1, 0);
}

BOOL TileRunWriter::WriteRowPairHead() {
    u16 column = mCoordColumn;
    u16 row = mCoordRow;
    u16 tableIndex = mKind - 21;
    u32 tileValue = GetTileValueAt(column, row);
    u16 setTile;
    u16 tileNumber;
    if (tileValue != 0) {
        if (!(tileValue & 0x1000000)) {
            if (mKind == 21 || mKind == 23) {
                if (mTileCountRemaining != 0) {
                    mCoordColumn += 16;
                    return FALSE;
                }
            }
            return TRUE;
        }
        u32 tileKind = tileValue & 31;
        if (tileKind != 8 && tileKind != 10 && tileKind != 12) {
            if (mTileCountRemaining == 0) {
                return TRUE;
            }
            mCoordColumn += 16;
            column = mCoordColumn;
            GetTileValueAt(column, row);
            if (mTileCountRemaining == 1) {
                tileNumber = 47;
            } else {
                tileNumber = 45;
            }
            setTile = ComputeTileInSet(tileNumber);
            gTileMapView->WriteTileValueFromTable(column, row, setTile, 0);
            gTileMapView->WriteTileValueFromTable(column, row + 16, setTile + 1, 0);
            mCoordColumn += 16;
            mTileCountRemaining--;
            return mTileCountRemaining <= 0;
        }
    }
    if (mTileCountRemaining == 0) {
        if (mKind == 22 || mKind == 24) {
            if (tileValue & 0x20) {
                tileNumber = 25;
            } else {
                tileNumber = 43;
            }
        } else {
            if (tileValue & 0x20) {
                tileNumber = 27;
            } else {
                tileNumber = 47;
            }
        }
    } else {
        tileNumber =
            (tileValue & 0x20) ? data_ov000_020c7010[tableIndex].mUnk_00 : data_ov000_020c7010[tableIndex].mUnk_02;
    }
    setTile = ComputeTileInSet(tileNumber);
    gTileMapView->WriteTileValueFromTable(column, row, setTile, 0);
    gTileMapView->WriteTileValueFromTable(column, row + 16, setTile + 1, 0);
    mCoordColumn += 16;
    mTileCountRemaining--;
    return mTileCountRemaining < 0;
}

BOOL TileRunWriter::WriteRowPairBody() {
    u32 row = mCoordRow;
    u32 tileValue = GetTileValueAt(mCoordColumn, mCoordRow);
    s32 nextTile;
    if (tileValue != 0) {
        if (!(tileValue & 0x1000000)) {
            return 1;
        }
        u32 tileKind = tileValue & 31;
        if (tileKind != 8 && tileKind != 10 && tileKind != 12) {
            return 1;
        }
    }
    if (mTileCountRemaining == 0) {
        u32 endTile = ComputeTileInSet(47);
        if (mKind == 21 || mKind == 23) {
            gTileMapView->WriteTileValueFromTable(mCoordColumn, row, endTile, 0);
            gTileMapView->WriteTileValueFromTable(mCoordColumn, row + 16, endTile + 1, 0);
            return 1;
        }
    }
    u32 setTile = ComputeTileInSet(45);
    while (mTileCountRemaining > 1) {
        gTileMapView->WriteTileValueFromTable(mCoordColumn, row, setTile, 0);
        nextTile = setTile + 1;
        gTileMapView->WriteTileValueFromTable(mCoordColumn, (s32) row + 16, nextTile, 0);
        mCoordColumn += 16;
        mTileCountRemaining--;
    }

    return 0;
}

void TileRunWriter::WriteRowPairTail() {
    u16 row = mCoordRow;
    u16 tableIndex = (u16) (mKind - 17);
    u32 tileValue = GetTileValueAt(mCoordColumn, row);
    if (tileValue != 0) {
        if (!(tileValue & 0x1000000)) {
            return;
        }
        u32 tileKind = tileValue & 31;
        if (tileKind != 8 && tileKind != 10 && tileKind != 12) {
            return;
        }
    }
    u16 tableTile;
    if (tileValue & 0x20) {
        tableTile = data_ov000_020c7080[tableIndex].mUnk_00;
    } else {
        tableTile = data_ov000_020c7080[tableIndex].mUnk_02;
    }
    u16 setTile = ComputeTileInSet(tableTile);
    gTileMapView->WriteTileValueFromTable(mCoordColumn, row, setTile, 0);
    gTileMapView->WriteTileValueFromTable(mCoordColumn, row + 16, setTile + 1, 0);
}

BOOL TileRunWriter::WriteColumnHead() {
    u16 column = mCoordColumn;
    u16 row = mCoordRow;
    u16 tableIndex = (u16) (mKind - 38);
    u32 tileValue = GetTileValueAt(column, row);
    u16 tile;
    if (tileValue != 0) {
        if (!(tileValue & 0x1000000)) {
            return TRUE;
        }
        u32 tileKind = tileValue & 31;
        if (tileKind != 16 && tileKind != 24 && tileKind != 28) {
            if (mTileCountRemaining == 0) {
                return TRUE;
            }
            mCoordRow += 16;
            u16 nextRow = mCoordRow;
            GetTileValueAt(column, nextRow);
            if (mTileCountRemaining == 1) {
                tile = 124;
            } else {
                tile = 121;
            }
            gTileMapView->WriteTileValueFromTable(column, nextRow, tile, 0);
            mCoordRow += 16;
            mTileCountRemaining -= 1;
            return mTileCountRemaining <= 0;
        }
    }
    if (mTileCountRemaining == 0) {
        if (mKind == 39 || mKind == 41) {
            if (tileValue & 0x20) {
                tile = 114;
            } else {
                tile = 124;
            }
        } else if (tileValue & 0x20) {
            tile = data_ov000_020c7040[tableIndex].mUnk_00;
        } else {
            tile = data_ov000_020c7040[tableIndex].mUnk_02;
        }
    } else if (tileValue & 0x20) {
        tile = data_ov000_020c7040[tableIndex].mUnk_00;
    } else {
        tile = data_ov000_020c7040[tableIndex].mUnk_02;
    }
    gTileMapView->WriteTileValueFromTable(column, row, tile, 0);
    mCoordRow += 16;
    mTileCountRemaining -= 1;
    return mTileCountRemaining <= 0;
}

BOOL TileRunWriter::WriteColumnBody() {
    u16 column;
    column = mCoordColumn;
    if (mTileCountRemaining > 1) {
        u16 *p = &mCoordRow;
        s16 *q = &mTileCountRemaining;
        do {
            u32 tileValue = GetTileValueAt(column = (u16) column, mCoordRow);
            u16 tile;
            if (tileValue & 0x20) {
                tile = 117;
            } else {
                tile = 121;
            }
            gTileMapView->WriteTileValueFromTable(column, mCoordRow, tile, 0);
            mCoordRow += 16;
            mTileCountRemaining -= 1;
        } while (mTileCountRemaining > 1);
    }
    return 0;
}

void TileRunWriter::WriteColumnTail() {
    u16 column = mCoordColumn;
    u16 tableIndex = (u16) (mKind - 29);
    u32 tileValue = GetTileValueAt(column, mCoordRow);
    if (tileValue != 0) {
        if (!(tileValue & 0x1000000)) {
            return;
        }
        u32 tileKind = tileValue & 31;
        if (tileKind != 16 && tileKind != 24 && tileKind != 28) {
            return;
        }
    }
    u16 tile;
    if (tileValue & 0x20) {
        tile = data_ov000_020c7134[tableIndex].mUnk_00;
    } else {
        tile = data_ov000_020c7134[tableIndex].mUnk_02;
    }
    gTileMapView->WriteTileValueFromTable(column, mCoordRow, tile, 0);
}

BOOL TileRunWriter::WriteRowHead() {
    u16 column = mCoordColumn;
    u16 row = mCoordRow;
    u16 tableIndex = (u16) (mKind - 46);
    u32 tileValue = GetTileValueAt(column, row);
    u16 tile;
    if (tileValue != 0) {
        if (!(tileValue & 0x1000000)) {
            if (mKind == 46 || mKind == 48) {
                if (mTileCountRemaining != 0) {
                    mCoordColumn += 16;
                    return FALSE;
                }
            }
            return TRUE;
        }
        u32 tileKind = tileValue & 31;
        if (tileKind != 24 && tileKind != 26 && tileKind != 29) {
            if (mTileCountRemaining == 0) {
                return TRUE;
            }
            mCoordColumn += 16;
            u16 nextColumn = mCoordColumn;
            GetTileValueAt(nextColumn, row);
            u16 tileNumber;
            if (mTileCountRemaining == 1) {
                tileNumber = 126;
            } else {
                tileNumber = 122;
            }
            tile = ComputeTileInSet(tileNumber);
            gTileMapView->WriteTileValueFromTable(nextColumn, row, tile, 0);
            mCoordColumn += 16;
            mTileCountRemaining -= 1;
            return mTileCountRemaining <= 0;
        }
    }
    if (mTileCountRemaining == 0) {
        if (mKind == 47 || mKind == 49) {
            if (tileValue & 0x20) {
                tile = 115;
            } else {
                tile = 125;
            }
        } else if (tileValue & 0x20) {
            tile = 116;
        } else {
            tile = 126;
        }
    } else if (tileValue & 0x20) {
        tile = data_ov000_020c7030[tableIndex].mUnk_00;
    } else {
        tile = data_ov000_020c7030[tableIndex].mUnk_02;
    }
    gTileMapView->WriteTileValueFromTable(column, row, tile, 0);
    mCoordColumn += 16;
    mTileCountRemaining -= 1;
    return mTileCountRemaining < 0;
}

BOOL TileRunWriter::WriteRowBody() {
    u32 tileValue = GetTileValueAt(mCoordColumn, mCoordRow);
    if (tileValue != 0) {
        if (!(tileValue & 0x1000000)) {
            return TRUE;
        }
        tileValue &= 31;
        if (tileValue != 24 && tileValue != 26 && tileValue != 29) {
            return TRUE;
        }
    }
    if (mTileCountRemaining == 0) {
        if (mKind == 46 || mKind == 48) {
            gTileMapView->WriteTileValueFromTable(mCoordColumn, mCoordRow, 126, 0);
            return TRUE;
        }
    }
    if (mTileCountRemaining > 1) {
        do {
            gTileMapView->WriteTileValueFromTable(mCoordColumn, mCoordRow, 122, 0);
            mCoordColumn += 16;
            mTileCountRemaining -= 1;
        } while (mTileCountRemaining > 1);
    }
    return FALSE;
}

void TileRunWriter::WriteRowTail() {
    u16 row = mCoordRow;
    u16 tableIndex = (u16) (mKind - 42);
    u32 tileValue = GetTileValueAt(mCoordColumn, row);
    if (tileValue != 0) {
        if (!(tileValue & 0x1000000)) {
            return;
        }
        u32 tileKind = tileValue & 31;
        if (tileKind != 8 && tileKind != 10 && tileKind != 12) {
            return;
        }
    }
    u16 tile;
    if (tileValue & 0x20) {
        tile = data_ov000_020c70e0[tableIndex].mUnk_00;
    } else {
        tile = data_ov000_020c70e0[tableIndex].mUnk_02;
    }
    gTileMapView->WriteTileValueFromTable(mCoordColumn, row, tile, 0);
}

void WriteTileRun(s32 columnPosition, s32 rowPosition, s32 tileCount, s32 kind, s32 setIndex) {
    TileRunWriter writer;
    writer.mCoordColumn = columnPosition >> 12;
    writer.mCoordRow = -rowPosition >> 12;
    writer.mTileCountRemaining = tileCount;
    writer.mKind = kind;
    writer.mSetIndex = setIndex;
    if (kind < 25) {
        if (kind >= 0 && kind <= 16) {
            if (writer.WriteColumnPairHead()) {
                return;
            }
            if (writer.WriteColumnPairBody()) {
                return;
            }
            writer.WriteColumnPairTail();
            return;
        }
        if (writer.WriteRowPairHead()) {
            return;
        }
        if (writer.WriteRowPairBody()) {
            return;
        }
        writer.WriteRowPairTail();
        return;
    }
    if (kind >= 25 && kind <= 41) {
        if (writer.WriteColumnHead()) {
            return;
        }
        if (writer.WriteColumnBody()) {
            return;
        }
        writer.WriteColumnTail();
        return;
    }
    if (writer.WriteRowHead()) {
        return;
    }
    if (writer.WriteRowBody()) {
        return;
    }
    writer.WriteRowTail();
}

BOOL IsTileRunKind(u32 tileValue, s32 b, s32 c) {
    if ((tileValue & 0x1000000) && (tileValue & 0x10000)) {
        switch (tileValue & 31) {
            case 6:
            case 7:
            case 14:
            case 15:
            case 17:
            case 19:
            case 21:
            case 22:
            case 23:
            case 25:
            case 27:
            case 31:
                return FALSE;
            default:
                return TRUE;
        }
    }
    return FALSE;
}

void SetContactStamp(void) {
    gContactStamp = data_02088bd8;
}
