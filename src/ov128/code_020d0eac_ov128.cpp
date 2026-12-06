#include "ov128/code_020d0940_ov128.h"
#include "ov130/code_021251b0_ov130.h"
#include "ov128/unk_types.h"
#include "autoload_2/data_02080304.h"
#include "ov128/code_020d1e18_ov128.h"
#include "ov128/code_020d330c_ov128.h"
#include "ov128/code_020d3a94_ov128.h"
#include "ov128/code_020d4838_ov128.h"
#include "main/unk_types.h"
#include "ov128/code_020b8920_ov128.h"
#include "code_01ffc968.h"

u16 data_ov128_02105d20;
u16 gSharedAppearanceBits;
s16 gMoveKind;
s16 gSharedAppearanceCount;
u16 gSharedAppearanceIndices[4];
Unk02105d34 gRiseMarker[1];
u16 gAppearanceByIndex[16];
Unk02105d94 gDropMarkers[16];

void *gSegmentImages[11] = {data_ov127_020b3e0c,         data_ov127_020b3e18,    data_ov127_020b3e00,
                            data_ov127_020b3e3c[0],      data_ov127_020b3e48,    data_ov127_020b3f20.mUnk_00,
                            data_ov127_020b3f20.mUnk_04, data_ov127_020b3eb4[0], data_ov127_020b3eb4[3],
                            data_ov127_020b3eb4[6],      data_ov127_020b3eb4[9]};

typedef struct Unk020ff2bc {
    /* 00 */ UnkStruct_020d0eac *(*mUnk_00)(void);
    /* 04 */ s16 mUnk_04;
    /* 06 */ s16 mUnk_06;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 *mUnk_10;
} Unk020ff2bc;

extern s32 data_ov128_020ff1a4[];
Unk020ff2bc data_ov128_020ff2bc = {func_ov128_020d49b4, 353, 353, 2, 14, data_ov128_020ff1a4};

static inline void func_ov128_020d1844_inline(UnkStruct_020391e8 *a, const UnkStruct_020391e8 &b) {
    a->mUnk_04 += b.mUnk_04;
    a->mUnk_08 += b.mUnk_08;
}

void UnkStruct_020d0f3c::AdvanceReactionStartTimerThenShrink() {
    if (func_0204354c(&mReactionStartTimer, 0, 1)) {
        mUnk_a8 = 0;
        mIsReacting = 1;
        mReactionTimer = 33;
        mTargetSpeed = 4096;
        mWaveAnglePerCall = 2304;
        mHeadImageIndex = 6;
    } else {
        (this->*mResumeHandlerFunc)();
        if (mReactionStartTimer == 48) {
            if (mHeadImageIndex != 4) {
                mHeadImageIndex = 3;
            }
        }
    }
    if (mHeadImageIndex != 6) {
        return;
    }
    mShrinkFrames++;
    for (s32 i = 0; i < 5; i++) {
        if (mShrinkFrames > (5 - i) * 3) {
            func_020437a4(&mSegmentLength[i], 0x9800, 0x400, 0x200 + i * 320);
        }
    }
    RefreshSegmentsFromTail();
}

void UnkStruct_020d0f3c::AdvanceMoveThenShrink() {
    (this->*mResumeHandlerFunc)();
    if (mHeadImageIndex != 5) {
        return;
    }
    mShrinkFrames++;
    for (s32 i = 0; i < 5; i++) {
        if (mShrinkFrames > (5 - i) * 3) {
            func_020437a4(&mSegmentLength[i], 0x9800, 0x400, 0x200 + i * 320);
        }
    }
    RefreshSegmentsFromTail();
}

void UnkStruct_020d0f3c::DrawSegments() {
    s32 e;
    for (s32 i = 0; i < 5; i++) {
        s16 c = mSegmentAngle[i];
        UnkStruct_020391e8 b(mSegmentPos[i]);
        UnkStruct_020391e8 a(0, 4096);
        s16 d = mWaveAngle - i * 6144;
        a.func_02045c28(c);
        if (mUnk_a8 == 0) {
            if (i == 0) {
                c += (s16) (data_02080304[((u16) d >> 4) * 2] >> 1);
            } else {
                c += (s16) data_02080304_inline1(data_02080304_inline2(d), 6144 - i * 512);
            }
        }
        if (gChainCount >= 6) {
            c = (s16) (c & 0xfc00);
        }
        func_ov128_020d1844_inline(&b, a.func_02045f60(data_02080304[((u16) (d << 1) >> 4) * 2]));
        s32 v = ComputeSegmentDrawArg(i);
        s32 x = b.mUnk_08 >> 12;
        s32 y = b.mUnk_04 >> 12;
        s32 w = GetSegmentImageIndex(i);
        func_ov130_0212632c(1, gSegmentImages[w], y, x, v, -1, 4096, (u16) c);
        if (i == 0) {
            if (mUnk_a8 != 0 && mUnk_5c > 0) {
                e = (12288 - mUnk_5c) >> 12;
                UnkStruct_020391e8 g(8192, -98304);
                g.func_02045c28(c);
                g.mUnk_04 += b.mUnk_04;
                g.mUnk_08 += b.mUnk_08;
                s32 h = e != 0 ? 4096 : FX_Inv((data_02080304[((u16) d >> 4) * 2] >> 2) + 3072);
                func_ov130_0212632c(1, data_ov127_020b3f14[e], g.mUnk_04 >> 12, g.mUnk_08 >> 12, -1, -1, h, (u16) c);
            } else if (mHandlerFunc == &UnkStruct_020d0f3c::AdvanceReactionStartTimerThenReact) {
                if (mReactionStartTimer > 26 && mReactionStartTimer < 48) {
                    UnkStruct_020391e8 g(0, -81920);
                    s32 m = 0;
                    if (mReactionStartTimer < 38) {
                        g.mUnk_08 -= (48 - mReactionStartTimer) * 1536;
                        m = 1;
                    }
                    g.func_02045c28(c);
                    g.mUnk_04 += b.mUnk_04;
                    g.mUnk_08 += b.mUnk_08;
                    func_ov130_0212632c(1, data_ov127_020b3ee4[m], g.mUnk_04 >> 12, g.mUnk_08 >> 12, -1, -1, 4096,
                                        (u16) (c & 0xf800));
                }
            }
        }
    }
}

void UnkStruct_020d0f3c::DrawSegmentsInRow() {
    UnkStruct_020391e8 p[5];
    p[4].mUnk_04 = 737280;
    p[4].mUnk_08 = 524288;
    for (s32 j = 3; j >= 1; j--) {
        p[j].mUnk_04 = p[j + 1].mUnk_04;
        p[j].mUnk_08 = p[j + 1].mUnk_08;
        p[j].mUnk_04 -= mSegmentLength[j] + ((j + 1) << 13);
    }
    p[0].mUnk_04 = p[1].mUnk_04;
    p[0].mUnk_08 = p[1].mUnk_08;
    p[0].mUnk_04 -= mSegmentLength[0] + 8192;
    for (s32 i = 0; i < 5; i++) {
        s16 c = -16384;
        UnkStruct_020391e8 q(p[i].mUnk_04, p[i].mUnk_08);
        UnkStruct_020391e8 a(0, 4096);
        s16 d = mWaveAngle - i * 6144;
        a.func_02045c28(c);
        if (mUnk_a8 == 0) {
            if (i == 0) {
                c += (s16) (data_02080304[((u16) d >> 4) * 2] >> 1);
            } else {
                c += (s16) data_02080304_inline1(data_02080304_inline2(d), 6144 - i * 512);
            }
        }
        func_ov128_020d1844_inline(&q, a.func_02045f60(data_02080304[((u16) (d << 1) >> 4) * 2]));
        s32 v = ComputeSegmentDrawArg(i);
        s32 x = q.mUnk_08 >> 12;
        s32 y = q.mUnk_04 >> 12;
        s32 w = GetSegmentImageIndex(i);
        func_ov130_0212632c(0, gSegmentImages[w], y, x, v, -1, 4096, (u16) c);
        if (i == 0 && mUnk_a8 != 0 && IsTouchable()) {
            UnkStruct_020391e8 t(8192, -98304);
            t.func_02045c28(c);
            t.mUnk_04 += q.mUnk_04;
            t.mUnk_08 += q.mUnk_08;
            s32 h = FX_Inv((data_02080304[((u16) d >> 4) * 2] >> 2) + 3072);
            func_ov130_0212632c(0, data_ov127_020b3f14[0], t.mUnk_04 >> 12, t.mUnk_08 >> 12, -1, -1, h, (u16) c);
        }
    }
}

void ClearInactiveDropMarkers(void) {
    for (s32 i = 0; i < 16; i++) {
        if (gDropMarkers[i].mIsActive == 0) {
            gDropMarkers[i].mIsActive = 0;
            gDropMarkers[i].mIsShown = 0;
        }
    }
}

void AddDropMarker(s32 markerX, s32 markerY) {
    for (s32 i = 0; i < 16; i++) {
        if (gDropMarkers[i].mIsActive == 0) {
            gDropMarkers[i].mIsActive = 1;
            gDropMarkers[i].mIsShown = 1;
            gDropMarkers[i].mTimer = 24;
            if (markerX < 81920) {
                markerX = 81920;
            } else if (markerX > 983040) {
                markerX = 983040;
            }
            gDropMarkers[i].mPosX = markerX;
            gDropMarkers[i].mPosY = markerY;
            gDropMarkers[i].mVelocityY = 2048;
            gDropMarkers[i].mIsHolding = 0;
            return;
        }
    }
}

void UpdateDropMarkers(void) {
    for (s32 i = 0; i < 16; i++) {
        if (gDropMarkers[i].mIsActive != 0) {
            if (gDropMarkers[i].mPosY > 753664) {
                gDropMarkers[i].mPosY = 753664;
            }
            if (gDropMarkers[i].mIsHolding == 0) {
                if (gDropMarkers[i].mTimer != 0) {
                    gDropMarkers[i].mTimer--;
                    if ((s16) gDropMarkers[i].mTimer < 0) {
                        gDropMarkers[i].mTimer = 0;
                    }
                    gDropMarkers[i].mPosY += gDropMarkers[i].mVelocityY;
                    gDropMarkers[i].mVelocityY += 256;
                } else {
                    gDropMarkers[i].mTimer = 64;
                    gDropMarkers[i].mIsHolding++;
                }
            } else if (gDropMarkers[i].mTimer != 0) {
                gDropMarkers[i].mTimer--;
                if ((s16) gDropMarkers[i].mTimer < 0) {
                    gDropMarkers[i].mTimer = 0;
                }
            } else {
                gDropMarkers[i].mTimer = 0;
                gDropMarkers[i].mIsActive = 0;
                gDropMarkers[i].mIsShown = 0;
            }
        }
    }
}

void DrawDropMarkers(void) {
    for (s32 i = 0; i < 16; i++) {
        if (gDropMarkers[i].mIsShown != 0) {
            s32 b = gDropMarkers[i].mPosX >> 12;
            s32 a = gDropMarkers[i].mPosY >> 12;
            DrawMatrixEntryOnLowerAsIs(data_ov128_02100dec[11], b - 16, a, 0);
            DrawMatrixEntryOnLowerAsIs(data_ov128_02103088[41], b, a, 0);
            DrawMatrixEntryOnLowerAsIs(data_ov128_02103088[40], b + 16, a, 0);
        }
    }
}

void ClearRiseMarker(void) {
    Unk02105d34 *a;
    a = (Unk02105d34 *) (&gRiseMarker[0]);
    a->mIsActive = 0;
    a->mIsShown = 0;
}

void StartRiseMarker(s32 markerX, s32 markerY) {
    Unk02105d34 *marker = gRiseMarker;
    if (marker->mIsActive != 0) {
        return;
    }
    marker->mIsActive = 1;
    if (markerX < 0x10000) {
        markerX = 0x10000;
    } else if (markerX > 999424) {
        markerX = 999424;
    }
    marker->mPosX = markerX;
    marker->mPosY = markerY;
    marker->mCounter = 24;
    marker->mStep = 0;
    marker->mIsShown = 1;
    marker->mBonusSecondsRemaining = 5;
    marker->mVelocityY = -2048;
}

void UpdateRiseMarker(s32 *a) {
    for (s32 i = 0; i < 1; i++) {
        if (gRiseMarker[i].mIsActive == 1) {
            if (gRiseMarker[i].mPosY < 0x8000) {
                gRiseMarker[i].mPosY = 0x8000;
            }
            if (gRiseMarker[i].mStep == 0) {
                gRiseMarker[i].mPosY += gRiseMarker[i].mVelocityY;
                gRiseMarker[i].mVelocityY -= 0x100;
                if (gRiseMarker[i].mCounter != 0) {
                    gRiseMarker[i].mCounter--;
                    if ((s32) (u8) gRiseMarker[i].mCounter < 0) {
                        gRiseMarker[i].mCounter = 0;
                    }
                    return;
                }
                gRiseMarker[i].mCounter = 64;
                gRiseMarker[i].mStep++;
            } else if (gRiseMarker[i].mStep == 1) {
                if (gRiseMarker[i].mCounter != 0) {
                    gRiseMarker[i].mCounter--;
                    if ((s32) (u8) gRiseMarker[i].mCounter < 0) {
                        gRiseMarker[i].mCounter = 0;
                    }
                    return;
                }
                gRiseMarker[i].mIsShown = 0;
                gRiseMarker[i].mStep++;
                UnkStruct_020bb3b4 *p = gLiveObject;
                if (p != NULL) {
                    if (p->mTallyCount < 9999) {
                        p->mTallyCount++;
                    }
                    if (p->mTallyCount > p->mHighestTallyCount) {
                        p->mHighestTallyCount = p->mTallyCount;
                    }
                }
                SetLatestValueAndBeatBestIfLive(gLiveObject != NULL ? gLiveObject->mTallyCount : 0);
            } else if (gRiseMarker[i].mBonusSecondsRemaining != 0) {
                gRiseMarker[i].mCounter++;
                if (gRiseMarker[i].mCounter >= 8) {
                    gRiseMarker[i].mCounter = 0;
                    gRiseMarker[i].mBonusSecondsRemaining--;
                    if (a != NULL) {
                        func_02043464(a, 50, 1);
                    }
                }
            } else {
                gRiseMarker[i].mIsActive = 0;
            }
        }
    }
}

void DrawRiseMarker(void) {
    Unk02105d34 *p = gRiseMarker;
    if (p->mIsShown != 1) {
        return;
    }
    s32 a = p->mPosX >> 12;
    s32 b = p->mPosY >> 12;
    DrawMatrixEntryOnLowerAsIs(data_ov128_02100dec[10], a - 8, b, 0);
    DrawMatrixEntryOnLowerAsIs(data_ov128_02103088[25], a + 8, b, 0);
}

UnkStruct_020d0f3c::~UnkStruct_020d0f3c() {}

UnkStruct_020d0eac::~UnkStruct_020d0eac() {}
