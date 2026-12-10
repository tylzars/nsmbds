#include "autoload_3/data_0208b0f4.h"
#include "ov000/code_020b8e44.h"
#include "ov011/code_0212b160.h"
#include "ov010/code_02108bec.h"
#include "ov000/code_020b7f28.h"
#include "ov000/code_020b793c.h"
#include "ov000/code_020b73d4.h"
#include "ov000/code_020b5e8c.h"
#include "ov010/code_020f9900.h"
#include "ov000/code_020b3924.h"
#include "ov000/code_020b2408.h"
#include "ov000/code_020b16a0.h"
#include "ov000/code_020acd84.h"
#include "ov000/code_020adc74.h"
#include "code_0204baf0.h"
#include "code_02066e64.h"
#include "itcm/code_01fff93c.h"
#include "ov000/code_020b1d6c.h"
#include "ov000/code_020b063c.h"
#include "main/code_020119e8.h"
#include "ov000/code_020af0cc.h"
#include "ov000/code_020ac7bc.h"
#include "autoload_3/data_02087650.h"
#include "main/code_02007f70.h"
#include "main/code_02008a6c.h"
#include "main/code_02009560.h"
#include "main/code_0200aed8.h"
#include "main/code_0200da60.h"
#include "main/code_02010c18.h"
#include "main/code_0201e64c.h"
#include "main/code_0201f2e0.h"
#include "main/code_020204d0.h"
#include "ov000/code_020a25ac.h"
#include "ov000/code_020a9c8c.h"
#include "ov000/code_020abcfc.h"
#include "registers.h"
#include "code_02061d7c.h"
#include "code_01ff8378.h"
#include "code_02065cb0.h"
#include "code_02044cc8.h"
#include "code_02060d78.h"
#include "code_0206320c.h"
#include "code_02066e98.h"
#include "code_01ff83fc.h"
#include "code_01ffc968.h"
#include "code_01ffcedc.h"
#include "autoload_3/data_02085a04.h"
#include "autoload_3/data_02085bc0.h"
#include "ov000/code_020a03ac.h"
#include "ov000/code_020a12dc.h"

// Amount added to or taken off the key scroll ramp in a call that moves it.
#define KEY_SCROLL_RAMP_PER_CALL 0x199
// The key scroll ramp saturates at plus or minus this value, then the offset moves.
#define KEY_SCROLL_RAMP_LIMIT 0x1000
// Amount added to or taken off the key scroll offset in a call where the ramp reaches its limit.
#define KEY_SCROLL_OFFSET_PER_CALL 0x1000
// The key scroll offset is held within plus or minus this value.
#define KEY_SCROLL_OFFSET_LIMIT 0x30000
// Step ApproachZero uses to ease the key scroll offset toward zero.
#define KEY_SCROLL_OFFSET_TO_ZERO_PER_CALL 0x2000
inline Vector::Vector() {}

static inline s32 func_ov000_020b8ca8_inline1(s64 a, s64 b) {
    return (a * b + 0x800) >> 12;
}

static inline void func_ov000_020b807c_inline(const void *a, void *b, s32 c) {
    MIi_CpuCopy16(a, b, c);
}

static inline s32 func_ov000_020b807c_inline2(s32 k) {
    return (u16) ((u16) k + 8) + 16;
}

static inline s32 func_ov000_020b807c_inline3(s32 k) {
    return (u16) ((u16) k + 8) + 16;
}

static inline u16 *func_ov000_020b37e0_inline(TileMapView *t, u16 x, u16 y) {
    return gTilePages[t->GetTilePageIndex(x, y)] + ((x & 0xf0) >> 4) + (y & 0xf0);
}

static inline Vector *func_020b2408_inline(u32 c) {
    return &gSlotViewVelocity[c];
}

static inline Unk020b16a0A *func_020b1d6c_inline(TileMapView *a, s32 b) {
    return (Unk020b16a0A *) ((u8 *) a + b * 16 + 0x600);
}

static inline s32 func_020b16a0_mul(s32 a, s32 b) {
    return MUL_FIXED12_ROUNDED(a, b);
}

static inline Unk020b16a0A *func_020b063c_inline(TileMapView *a, s32 b) {
    return (Unk020b16a0A *) ((u8 *) a + b * 16 + 0x600);
}

static inline BOOL func_020b0c48_inline(void) {
    return gLinkSessionKind != 0;
}

static inline void func_020ad270_inline(s32 i, s16 a, s16 c) {
    data_02085bcc[i] = a;
    data_02085bc4[i] = c;
}

static inline Unk020ba33c func_ov000_020ba33c_inline() {
    return *(volatile Unk020ba33c *) &reg_G2_BG1CNT;
}

void TileMapView::RefreshBg1HorizontalParallax(s32 slotIndex) {
    s32 parallaxScroll;
    s32 parallaxFactor;

    s32 scrollFromLeft = gHorizontalScrolls[slotIndex].mMainScroll - gSlotRectLeftRightFixed[slotIndex][0];
    parallaxFactor = gParallaxFactors[mBg1Layers[slotIndex].mHorizontalMode & BG_LAYER_MODE_PARALLAX_INDEX_MASK];
    parallaxScroll = MUL_FIXED12_ROUNDED(scrollFromLeft, parallaxFactor);
    if ((u8) (gCourseTables[0]->mBits & 0x20) == 0) {
        if (parallaxScroll < 0) {
            parallaxScroll = 0;
        } else if (parallaxScroll >= mBg1ParallaxLimit[slotIndex]) {
            parallaxScroll = mBg1ParallaxLimit[slotIndex];
        }
    }
    gHorizontalScrolls[slotIndex].mBg1Scroll = parallaxScroll;
}

void TileMapView::RefreshBg1HorizontalAutoScroll(s32 slotIndex) {
    s32 speed;
    u32 offset;
    u32 nextOffset;
    RefreshBg1HorizontalParallax(slotIndex);
    u8 executeBlocked = gExecuteBlockedMask & 4;
    gHorizontalScrolls[slotIndex].mBg1Scroll =
        gHorizontalScrolls[slotIndex].mBg1Scroll + (offset = mAutoScrollOffset[slotIndex]);
    if (executeBlocked != 0) {
        return;
    }
    speed = mAutoScrollSpeed[slotIndex];
    if (gIsAutoScrollActive[slotIndex] != 0) {
        if ((speed = speed + 0x1000) < 0x8000) {
            speed = speed;
        } else {
            speed = 0x8000;
        }
    } else if (speed != 0) {
        speed = ApproachZero(speed, 0x1000);
    }
    mAutoScrollSpeed[slotIndex] = speed;
    nextOffset = mAutoScrollOffset[slotIndex] + speed;
    mAutoScrollOffset[slotIndex] = nextOffset;
}

// Same result as RefreshBg1FromBottom, written another way; slot 0 of the Bg1 vertical table.
void TileMapView::func_ov000_020ba770(s32 slotIndex) {
    s32 negatedBottom;
    s32 parallaxFactor;
    s32 scrollWithOffset;
    s32 parallaxScroll;
    negatedBottom = ComputeNegatedViewBottomPlusOffset(this, slotIndex);
    parallaxFactor = gParallaxFactors[mBg1Layers[slotIndex].mVerticalMode & BG_LAYER_MODE_PARALLAX_INDEX_MASK];
    parallaxScroll = (s32) ((s64) negatedBottom * parallaxFactor + 0x800 >> 12);
    scrollWithOffset = 0x140000 - parallaxScroll + mBg1Layers[slotIndex].mVerticalOffset;
    gVerticalScrolls[slotIndex].mBg1Scroll = scrollWithOffset - ComputeZoomScrollOffset(this, slotIndex);
}

// Same statements as RefreshBg1FromTop; slot 1 of the Bg1 vertical table.
void TileMapView::func_ov000_020ba6f8(s32 slotIndex) {
    s32 scrollPlusOffset;
    s32 parallaxFactor;
    s32 scrollWithOffset;
    s32 parallaxScroll;
    scrollPlusOffset = ComputeVerticalScrollPlusOffset(this, slotIndex);
    parallaxFactor = gParallaxFactors[mBg1Layers[slotIndex].mVerticalMode & BG_LAYER_MODE_PARALLAX_INDEX_MASK];
    parallaxScroll = (s32) ((s64) scrollPlusOffset * parallaxFactor + 0x800 >> 12);
    scrollWithOffset = parallaxScroll + mBg1Layers[slotIndex].mVerticalOffset;
    gVerticalScrolls[slotIndex].mBg1Scroll = scrollWithOffset - ComputeZoomScrollOffset(this, slotIndex);
}

void TileMapView::RefreshBg1FromBottom(s32 slotIndex) {
    s32 negatedBottom;
    s32 parallaxFactor;
    s32 scrollWithOffset;
    s32 bottomScroll;
    negatedBottom = ComputeNegatedViewBottomPlusOffset(this, slotIndex);
    parallaxFactor = gParallaxFactors[mBg1Layers[slotIndex].mVerticalMode & BG_LAYER_MODE_PARALLAX_INDEX_MASK];
    bottomScroll = 0x140000 - (s32) ((s64) negatedBottom * parallaxFactor + 0x800 >> 12);
    scrollWithOffset = bottomScroll + mBg1Layers[slotIndex].mVerticalOffset;
    gVerticalScrolls[slotIndex].mBg1Scroll = scrollWithOffset - ComputeZoomScrollOffset(this, slotIndex);
}

void TileMapView::RefreshBg1FromTop(s32 slotIndex) {
    s32 scrollWithOffset;
    s32 parallaxFactor;
    s32 scrollPlusOffset;
    s32 parallaxScroll;
    scrollPlusOffset = ComputeVerticalScrollPlusOffset(this, slotIndex);
    parallaxFactor = gParallaxFactors[mBg1Layers[slotIndex].mVerticalMode & BG_LAYER_MODE_PARALLAX_INDEX_MASK];
    parallaxScroll = (s32) ((s64) scrollPlusOffset * parallaxFactor + 0x800 >> 12);
    scrollWithOffset = parallaxScroll + mBg1Layers[slotIndex].mVerticalOffset;
    gVerticalScrolls[slotIndex].mBg1Scroll = scrollWithOffset - ComputeZoomScrollOffset(this, slotIndex);
}

void TileMapView::RefreshBg1FromBottomAndBg1Control(s32 slotIndex) {
    s32 negatedBottom;
    s32 parallaxFactor;
    s32 scrollWithOffset;
    s32 scroll;
    s32 bottomScroll;
    Unk020ba33c bg1ControlWord;

    negatedBottom = ComputeNegatedViewBottomPlusOffset(this, slotIndex);
    parallaxFactor = gParallaxFactors[mBg1Layers[slotIndex].mVerticalMode & BG_LAYER_MODE_PARALLAX_INDEX_MASK];
    bottomScroll = 0x140000 - MUL_FIXED12_ROUNDED(negatedBottom, parallaxFactor);
    scrollWithOffset = bottomScroll + mBg1Layers[slotIndex].mVerticalOffset;
    bg1ControlWord = func_ov000_020ba33c_inline();
    if (scrollWithOffset < 0x10000) {
        if (bg1ControlWord.mUnk_0e == 3) {
            reg_G2_BG1CNT = (bg1ControlWord.mUnk_07 << 7) | ((reg_G2_BG1CNT & 0x43) | 0x4000) |
                            (bg1ControlWord.mUnk_08 << 8) | (bg1ControlWord.mUnk_02 << 2) |
                            (bg1ControlWord.mUnk_0d << 13);
        }
    } else {
        if (bg1ControlWord.mUnk_0e != 3) {
            reg_G2_BG1CNT = (bg1ControlWord.mUnk_07 << 7) | ((reg_G2_BG1CNT & 0x43) | 0xc000) |
                            (bg1ControlWord.mUnk_08 << 8) | (bg1ControlWord.mUnk_02 << 2) |
                            (bg1ControlWord.mUnk_0d << 13);
        }
    }
    scroll = scrollWithOffset - ComputeZoomScrollOffset(this, slotIndex);
    gVerticalScrolls[slotIndex].mBg1Scroll = scroll;
    if (scroll + 0xc0000 > 0x200000) {
        gVerticalScrolls[slotIndex].mBg1Scroll = gVerticalScrolls[slotIndex].mBg1Scroll - (scroll - 0x140000);
    }
}

void TileMapView::RefreshBg1FromTopAndBg1Control(s32 slotIndex) {
    s32 scrollPlusOffset;
    s32 parallaxFactor;
    s32 scrollWithOffset;
    s32 scroll;
    s32 parallaxScroll;
    Unk020ba33c bg1ControlWord;

    scrollPlusOffset = ComputeVerticalScrollPlusOffset(this, slotIndex);
    parallaxFactor = gParallaxFactors[mBg1Layers[slotIndex].mVerticalMode & BG_LAYER_MODE_PARALLAX_INDEX_MASK];
    parallaxScroll = MUL_FIXED12_ROUNDED(scrollPlusOffset, parallaxFactor);
    scrollWithOffset = parallaxScroll + mBg1Layers[slotIndex].mVerticalOffset;
    scroll = scrollWithOffset - ComputeZoomScrollOffset(this, slotIndex);
    gVerticalScrolls[slotIndex].mBg1Scroll = scroll;
    bg1ControlWord = func_ov000_020ba33c_inline();
    if (scroll + 0xc0000 > 0x1f0000) {
        if (bg1ControlWord.mUnk_0e != 3) {
            return;
        }
        reg_G2_BG1CNT = (bg1ControlWord.mUnk_07 << 7) | ((reg_G2_BG1CNT & 0x43) | 0x8000) |
                        ((bg1ControlWord.mUnk_08 + 2) << 8) | (bg1ControlWord.mUnk_02 << 2) |
                        (bg1ControlWord.mUnk_0d << 13);
    } else {
        if (bg1ControlWord.mUnk_0e == 3) {
            return;
        }
        s32 screenBlock = mBg1ScreenBlock[slotIndex];
        reg_G2_BG1CNT = (bg1ControlWord.mUnk_07 << 7) | ((reg_G2_BG1CNT & 0x43) | 0xc000) | (screenBlock << 8) |
                        (bg1ControlWord.mUnk_02 << 2) | (bg1ControlWord.mUnk_0d << 13);
    }
}

// Moves the scroll so the zoomed view stays between the left and right bounds;
// mHorizontalLimited is set when the left edge is at or past the left bound or the right edge is past the right bound.
s32 TileMapView::ClampHorizontalScrollToBounds(ViewTransform *viewTransform, s32 scroll, s32 slotIndex) {
    Vector zoomedPoint;
    s32 boundOverride;
    s32 bound;
    u8 *limitedFlagPointer;

    limitedFlagPointer = mHorizontalLimited;
    limitedFlagPointer = limitedFlagPointer + slotIndex;
    *limitedFlagPointer = FALSE;
    WriteZoomedPoint(this, scroll, gVerticalScrolls[slotIndex].mMainScroll, &zoomedPoint, viewTransform);
    bound = data_ov000_020cadc4[slotIndex];
    boundOverride = gLeftBoundOverrides[slotIndex];
    if (boundOverride != 0) {
        bound = boundOverride;
    }
    if (zoomedPoint.x <= bound) {
        *limitedFlagPointer = TRUE;
        scroll = scroll + FX_Div(bound - zoomedPoint.x, gZoom[slotIndex]);
        if (gZoom[slotIndex] < 0x1000) {
            scroll = (scroll + 0xfff) & -0x1000;
        } else if (gZoom[slotIndex] != 0x1000) {
            scroll = (scroll + 0xfff) & -0x1000;
        }
    }
    zoomedPoint.x = zoomedPoint.x + gViewWidth[slotIndex];
    bound = data_ov000_020cadf4[slotIndex];
    if (zoomedPoint.x > bound) {
        *limitedFlagPointer = TRUE;
        scroll = scroll - FX_Div(zoomedPoint.x - bound, gZoom[slotIndex]);
        if (gZoom[slotIndex] < 0x1000) {
            scroll = (scroll + 0xfff) & -0x1000;
        } else if (gZoom[slotIndex] != 0x1000) {
            scroll = (scroll + 0xfff) & -0x1000;
        }
    }
    return scroll;
}

void TileMapView::AdvanceKeyScrollOffset(s32 slotIndex) {
    s32 ramp;
    s32 currentSlot;
    s32 offset;
    s32 slotBit;
    u16 downBits;
    currentSlot = gCurrentSlot;
    offset = mKeyScrollOffset[slotIndex];
    slotBit = 4 << slotIndex;
    if ((gCourseEndFlags & slotBit) != 0 || (gCourseEndFlags & (u32) 0x80000000 << slotIndex) != 0 ||
        data_ov000_020cacb4[slotIndex] != 0 || (data_ov000_020cad08 & 1) != 0) {
        if (offset != 0) {
            mKeyScrollOffset[slotIndex] = ApproachZero(offset, KEY_SCROLL_OFFSET_TO_ZERO_PER_CALL);
            if (slotIndex != currentSlot) {
                return;
            }
            if (mKeyScrollSoundOn[slotIndex] == 0) {
                return;
            }
            StartSoundId(SE_SYS_BACK, 0);
            mKeyScrollSoundOn[slotIndex] = FALSE;
            return;
        }
        mKeyScrollRamp[slotIndex] = 0;
        return;
    }
    if ((u8) (gExecuteBlockedMask & 4) != 0) {
        return;
    }
    ramp = mKeyScrollRamp[slotIndex];
    downBits = data_02087650[slotIndex].mDownBits;
    if ((downBits & 0x200) != 0 && gScrollEdgeKind[slotIndex] != 2) {
        ramp -= KEY_SCROLL_RAMP_PER_CALL;
        if (ramp <= -KEY_SCROLL_RAMP_LIMIT) {
            offset = offset - KEY_SCROLL_OFFSET_PER_CALL;
            ramp = -KEY_SCROLL_RAMP_LIMIT;
            if (offset <= -KEY_SCROLL_OFFSET_LIMIT) {
                offset = -KEY_SCROLL_OFFSET_LIMIT;
            } else if (slotIndex == currentSlot && mHorizontalLimited[slotIndex] == 0) {
                mKeyScrollSoundOn[slotIndex] = TRUE;
                StartSoundIdUnlessRunning(SE_SYS_CAMERA_MOVE, 0);
            }
        }
    } else if ((downBits & 0x100) != 0) {
        ramp = ramp + KEY_SCROLL_RAMP_PER_CALL;
        if (ramp >= KEY_SCROLL_RAMP_LIMIT) {
            offset = offset + KEY_SCROLL_OFFSET_PER_CALL;
            ramp = KEY_SCROLL_RAMP_LIMIT;
            if (offset >= KEY_SCROLL_OFFSET_LIMIT) {
                offset = KEY_SCROLL_OFFSET_LIMIT;
            } else if (slotIndex == currentSlot && mHorizontalLimited[slotIndex] == 0) {
                mKeyScrollSoundOn[slotIndex] = TRUE;
                StartSoundIdUnlessRunning(SE_SYS_CAMERA_MOVE, 0);
            }
        }
    } else if (offset != 0) {
        offset = ApproachZero(offset, KEY_SCROLL_OFFSET_TO_ZERO_PER_CALL);
        if (slotIndex == currentSlot) {
            if (mKeyScrollSoundOn[slotIndex] != 0) {
                StartSoundId(SE_SYS_BACK, 0);
                mKeyScrollSoundOn[slotIndex] = FALSE;
            }
        }
    } else {
        ramp = 0;
    }
    mKeyScrollRamp[slotIndex] = ramp;
    mKeyScrollOffset[slotIndex] = offset;
}

void TileMapView::AdvanceHorizontalLead(s32 position, Vector *velocity, s32 slotIndex) {
    s32 lead;
    s32 leadAmount;

    lead = mHorizontalLead[slotIndex];
    if ((gCourseEndFlags & (4 << slotIndex)) != 0) {
        if (lead < 0x28000) {
            lead = Approach(lead, 0x28000, 0x1000);
        }
    } else {
        if ((u8) (gExecuteBlockedMask & 4) != 0) {
            return;
        }
        if (position != mPrevLeadPosition[slotIndex]) {
            if (mHorizontalLimited[slotIndex] != 0 || (data_ov000_020cad08 & 1) != 0) {
                if (lead != 0) {
                    lead = ApproachZero(lead, 0x800);
                }
            } else {
                leadAmount = (velocity->x & -0x200) >> 1;
                if (leadAmount < 0) {
                    if (lead > -0x20000) {
                        if (lead > 0) {
                            lead += leadAmount >> 1;
                        }
                        lead += leadAmount;
                        if (lead < -0x20000) {
                            lead = -0x20000;
                        }
                    }
                } else if (leadAmount > 0) {
                    if (lead < 0x20000) {
                        if (lead < 0) {
                            lead += leadAmount >> 1;
                        }
                        lead += leadAmount;
                        if (lead > 0x20000) {
                            lead = 0x20000;
                        }
                    }
                }
            }
        }
        mPrevLeadPosition[slotIndex] = position;
    }
    mHorizontalLead[slotIndex] = lead;
    mHorizontalLeadPixels[slotIndex] = lead >> 12;
}

s32 TileMapView::AdvanceHorizontalCatchUp(s32 scroll, s32 position, s32 slotIndex) {
    s32 gap;
    s32 *gapPointer;
    u8 *statePointer;

    statePointer = &mScrollCatchUps[slotIndex].mHorizontalState;
    switch (*statePointer) {
        case 1:
            *statePointer = 2;
            mScrollCatchUps[slotIndex].mHorizontalGap =
                (scroll - mScrollCatchUps[slotIndex].mSavedHorizontalScroll + 0xfff) & -0x1000;
        case 2:
            gapPointer = &mScrollCatchUps[slotIndex].mHorizontalGap;
            gap = *gapPointer;
            scroll = scroll - gap;
            if (gap > -0x20000 && gap < 0x20000) {
                mHorizontalLead[slotIndex] = 0x80000 - (position - gHorizontalScrolls[slotIndex].mMainScroll);
                *statePointer = 0;
                gap = 0;
            } else if (gap <= -0x20000) {
                gap += 0x1000;
                if (gap >= -0x20000 || mHorizontalLimited[slotIndex] != 0) {
                    *statePointer = 0;
                    mHorizontalLead[slotIndex] = 0x20000;
                    gap = 0;
                }
            } else {
                gap -= 0x1000;
                if (gap <= 0x20000 || mHorizontalLimited[slotIndex] != 0) {
                    *statePointer = 0;
                    mHorizontalLead[slotIndex] = -0x20000;
                    gap = 0;
                }
            }
            *gapPointer = gap;
            break;
        default:
            break;
    }
    return scroll;
}

void TileMapView::UpdateHorizontalScroll(ViewTransform *viewTransform, Vector *velocity, Vector *position,
                                         s32 slotIndex) {
    TileMapView *t;
    TileMapView *u;
    s32 offsetSum;
    s32 scroll;
    s32 newScroll;

    t = this;
    u = this;
    if (t->mFrozenScrollX != 0) {
        gHorizontalScrolls[slotIndex].mMainScroll = t->mFrozenScrollX;
        return;
    }
    if ((gCourseEndFlags & 0x2000) != 0) {
        return;
    }
    if (gViewScrollMode == 2) {
        newScroll = gHorizontalScrolls[slotIndex].mMainScroll;
        newScroll = newScroll + data_ov000_020cacf4;
        data_ov000_020cacf4 = 0;
        gHorizontalScrolls[slotIndex].mMainScroll = newScroll;
        return;
    }
    if ((u8) (gCourseTables[0]->mBits & 0x20) == 0 || t->mWrapMask >= TILE_MAP_VIEW_WRAP_MASK_LIMIT) {
        if (gMirrorTransitionState == 0 && (u8) (data_ov000_020ca880 & COURSE_START_BANNER_ACTIVE) == 0 &&
            t->mScrollCatchUps[slotIndex].mHorizontalState == 0 && t->mScrollCatchUps[slotIndex].mHorizontalGap == 0) {
            t->AdvanceKeyScrollOffset(slotIndex);
            t->AdvanceHorizontalLead(position->x, velocity, slotIndex);
        }
    }
    offsetSum = t->mKeyScrollOffset[slotIndex] + t->mHorizontalLead[slotIndex];
    offsetSum = offsetSum + u->mZoneOffset[slotIndex];
    if (offsetSum < 0) {
        if (offsetSum <= -0x80000) {
            offsetSum = -0x80000;
        }
    } else if (offsetSum >= 0x80000) {
        offsetSum = 0x80000;
    }
    scroll = position->x - (0x80000 - offsetSum);
    scroll = scroll + gHorizontalScrollOffset;
    if (offsetSum < 0) {
        offsetSum += 0x20000;
    } else if (offsetSum != 0) {
        offsetSum -= 0x10000;
    }
    t->mFillOffset[slotIndex] = 0xfff0 & (offsetSum >> 12);
    if (t->mScrollCatchUps[slotIndex].mHorizontalState != 0) {
        scroll = t->AdvanceHorizontalCatchUp(scroll, position->x, slotIndex);
    }
    if ((u8) (gCourseTables[0]->mBits & 0x20) == 0 || t->mWrapMask < TILE_MAP_VIEW_WRAP_MASK_LIMIT) {
        scroll = ClampHorizontalScrollToBounds(viewTransform, scroll, slotIndex);
    }
    gHorizontalScrolls[slotIndex].mMainScroll = scroll;
}

void TileMapView::AdvanceHorizontalToTarget(Vector *position, s32 slotIndex) {
    TileMapView *t;
    s32 scroll;
    s32 target;
    s32 newScroll;
    s32 perCall;
    s32 *perCallPointer;

    t = this;
    scroll = gHorizontalScrolls[slotIndex].mMainScroll;
    target = data_ov000_020cacf4;
    if (scroll >= target) {
        newScroll = target;
    } else {
        perCallPointer = &t->mScrollLimits[slotIndex].mScrollPerCall;
        perCall = *perCallPointer;
        if (scroll + 0x40000 < position->x) {
            perCall += 0x100;
            if (perCall >= 0x3000) {
                perCall = 0x3000;
            }
        } else if (perCall != 0x1000) {
            perCall = Approach(perCall, 0x1000, 0x180);
        }
        *perCallPointer = perCall;
        newScroll = Approach(scroll, target, perCall);
        if (newScroll >= target) {
            newScroll = target;
        }
    }
    gHorizontalScrolls[slotIndex].mMainScroll = newScroll;
}

// Moves the scroll so the zoomed view stays above the bottom bound minus the view height
// and, unless gViewScrollMode is 1, below the top bound.
s32 TileMapView::ClampVerticalScrollToBounds(ViewTransform *viewTransform, s32 scroll, s32 slotIndex) {
    TileMapView *t;
    ViewTransform *p;
    s32 zoomedScroll;
    s32 bottomLimit;
    s32 z;
    s32 zoom;

    t = this;
    p = viewTransform;
    gNegativeYBlockedLatch[slotIndex] = 0;
    zoom = gZoom[slotIndex];
    z = scroll - (p->mCenterY << 12);
    zoomedScroll = (s32) (((s64) z * zoom + 0x800) >> 12) + (p->mCenterY << 12);
    bottomLimit = t->mBottomBound[slotIndex] - gViewHeight[slotIndex];
    if (gBottomBoundOverrides[slotIndex] != 0) {
        bottomLimit = gBottomBoundOverrides[slotIndex] - gViewHeight[slotIndex];
    }
    if (zoomedScroll >= bottomLimit) {
        scroll = scroll - FX_Div(zoomedScroll - bottomLimit, zoom);
        if (gZoom[slotIndex] == 0x1400) {
            if (scroll >= gVerticalScrolls[slotIndex].mMainScroll) {
                scroll = gVerticalScrolls[slotIndex].mMainScroll;
            }
        }
    } else {
        if (gViewScrollMode != 1) {
            z = data_ov000_020cad74[slotIndex];
            if (zoomedScroll < z) {
                scroll = scroll + FX_Div(z - zoomedScroll, zoom);
            }
        }
    }
    return scroll;
}

s32 TileMapView::AdvanceVerticalCatchUp(s32 scroll, s32 slotIndex) {
    SlotPlayer *player;

    player = GetObjectBySlot(slotIndex);
    switch (mScrollCatchUps[slotIndex].mVerticalState) {
        case 1:
            if (player->mActionsBlocked != 0) {
                return mScrollCatchUps[slotIndex].mSavedVerticalScroll;
            }
            mScrollCatchUps[slotIndex].mVerticalState = 2;
            mScrollCatchUps[slotIndex].mVerticalGap =
                (scroll - mScrollCatchUps[slotIndex].mSavedVerticalScroll + 0xfff) & -0x1000;
        case 2: {
            s32 gap;

            gap = mScrollCatchUps[slotIndex].mVerticalGap;
            scroll = scroll - gap;
            if (gap <= 0) {
                gap += 0x1000;
                if (gap >= 0) {
                    gap = 0;
                    mScrollCatchUps[slotIndex].mVerticalState = 0;
                }
            } else {
                gap -= 0x1000;
                if (gap <= 0) {
                    gap = 0;
                    mScrollCatchUps[slotIndex].mVerticalState = 0;
                }
            }
            mScrollCatchUps[slotIndex].mVerticalGap = gap;
        } break;
        default:
            break;
    }
    return scroll;
}

void TileMapView::ApproachFollowOffsets(s32 slotIndex) {
    SlotPlayer *player;
    s32 giantCount;
    s32 target;

    player = GetObjectBySlot(slotIndex);
    giantCount = 0;
    if (player != NULL) {
        BOOL isGiant;

        isGiant = player->mPower == SLOT_PLAYER_STATE_POWER_GIANT;
        if (isGiant != 0) {
            giantCount++;
        }
    }
    if (gIsAlternateFollowActive[slotIndex] != 0) {
        target = mUnk_7244[slotIndex].mTopAlternateFollowTarget;
        if (giantCount != 0) {
            target += 0x30000;
            if (0x20000 - target > 0) {
                target = -0x20000;
            }
        }
        if (target != mUnk_7244[slotIndex].mTopFollowOffset) {
            mUnk_7244[slotIndex].mTopFollowOffset = Approach(mUnk_7244[slotIndex].mTopFollowOffset, target, 0x800);
        }
        target = mUnk_7244[slotIndex].mBottomAlternateFollowTarget;
        if (giantCount != 0) {
            target += 0x30000;
            if (target + 0x20000 < 0) {
                target = 0x20000;
            }
        }
        if (target == mUnk_7244[slotIndex].mBottomFollowOffset) {
            return;
        }
        mUnk_7244[slotIndex].mBottomFollowOffset = Approach(mUnk_7244[slotIndex].mBottomFollowOffset, target, 0x800);
    } else {
        target = mUnk_7244[slotIndex].mTopFollowTarget;
        if (giantCount != 0) {
            target += 0x30000;
            if (0x20000 - target > 0) {
                target = -0x20000;
            }
        }
        if (target != mUnk_7244[slotIndex].mTopFollowOffset) {
            mUnk_7244[slotIndex].mTopFollowOffset = Approach(mUnk_7244[slotIndex].mTopFollowOffset, target, 0x800);
        }
        target = mUnk_7244[slotIndex].mBottomFollowTarget;
        if (giantCount != 0) {
            target += 0x30000;
            if (target + 0x20000 < 0) {
                target = 0x20000;
            }
        }
        if (target == mUnk_7244[slotIndex].mBottomFollowOffset) {
            return;
        }
        mUnk_7244[slotIndex].mBottomFollowOffset = Approach(mUnk_7244[slotIndex].mBottomFollowOffset, target, 0x800);
    }
}

// Eases the follow offsets, then returns the scroll for the target against the top and bottom follow lines.
s32 TileMapView::AdvanceVerticalFollowScroll(ViewTransform *viewTransform, s32 target, s32 slotIndex) {
    s32 zoomedScroll;
    s32 centerY;
    s32 zoomShift;
    s32 zoomedFollow;
    s32 bottomFollow;
    s32 topFollow;
    s32 newScroll;
    s32 flagBit;

    centerY = viewTransform->mCenterY;
    zoomedScroll = MUL_FIXED12_ROUNDED(gVerticalScrolls[slotIndex].mMainScroll - (centerY << 12), gZoom[slotIndex]) +
                   (centerY << 12);
    zoomShift = MUL_FIXED12_ROUNDED(0x60000, gZoom[slotIndex]) - 0x60000;
    ApproachFollowOffsets(slotIndex);
    flagBit = data_ov000_020ca880 & COURSE_START_BANNER_ACTIVE;
    if ((u8) flagBit != 0) {
        topFollow = 0x60000 - (0x20000 - mUnk_a8c4[slotIndex]);
    } else {
        topFollow = 0x60000 - (0x20000 - mUnk_7244[slotIndex].mTopFollowOffset);
    }
    zoomedFollow = MUL_FIXED12_ROUNDED(topFollow, gZoom[slotIndex]);
    mUnk_7244[slotIndex].mUnk_20 = zoomedScroll + zoomedFollow;
    if (zoomedScroll + zoomedFollow < target) {
        if ((u8) flagBit != 0) {
            bottomFollow = mUnk_a8c4[slotIndex] + 0x80000;
        } else {
            bottomFollow = mUnk_7244[slotIndex].mBottomFollowOffset + 0x80000;
        }
        zoomedFollow = MUL_FIXED12_ROUNDED(bottomFollow, gZoom[slotIndex]);
        mUnk_7244[slotIndex].mUnk_24 = zoomedScroll + zoomedFollow;
        if (zoomedScroll + zoomedFollow <= target) {
            if (gZoom[slotIndex] >= 0x1000) {
                newScroll = target - zoomedFollow;
                newScroll = newScroll + zoomShift;
            } else {
                newScroll = target - FX_Div(zoomedFollow, gZoom[slotIndex]);
            }
        } else {
            newScroll = gVerticalScrolls[slotIndex].mMainScroll;
        }
        if (gViewScrollMode == 1) {
            if (newScroll < gVerticalScrolls[slotIndex].mMainScroll) {
                newScroll = gVerticalScrolls[slotIndex].mMainScroll;
            }
        }
    } else {
        if (gViewScrollMode == 1) {
            return gVerticalScrolls[slotIndex].mMainScroll;
        }
        if (gZoom[slotIndex] >= 0x1000) {
            newScroll = target - zoomedFollow;
            newScroll = newScroll + zoomShift;
        } else {
            newScroll = target - FX_Div(zoomedFollow, gZoom[slotIndex]);
        }
    }
    newScroll = newScroll - gVerticalScrollOffsets[slotIndex];
    if ((gCourseEndFlags & (4 << slotIndex)) != 0) {
        newScroll &= -0x1000;
    }
    return newScroll;
}

void TileMapView::UpdateVerticalScroll(ViewTransform *viewTransform, Vector *position, s32 slotIndex) {
    TileMapView *t;
    ViewTransform *p;
    s32 bottomLimit;
    s32 followScroll;
    s32 newScroll;

    t = this;
    p = viewTransform;
    bottomLimit = t->mBottomBound[slotIndex] - gViewHeight[slotIndex];
    if (gBottomBoundOverrides[slotIndex] != 0) {
        bottomLimit = gBottomBoundOverrides[slotIndex] - gViewHeight[slotIndex];
    }
    if ((gCourseEndFlags & (4 << slotIndex)) != 0) {
        if (gVerticalScrolls[slotIndex].mMainScroll >= bottomLimit) {
            return;
        }
    }
    if (t->mFrozenScrollY != 0) {
        gVerticalScrolls[slotIndex].mMainScroll = t->mFrozenScrollY;
        return;
    }
    followScroll = t->AdvanceVerticalFollowScroll(p, -position->y, slotIndex);
    if (t->mScrollCatchUps[slotIndex].mVerticalState != 0) {
        followScroll = t->AdvanceVerticalCatchUp(followScroll, slotIndex);
    }
    newScroll = ClampVerticalScrollToBounds(p, followScroll, slotIndex);
    if ((u8) (data_ov000_020ca880 & COURSE_START_BANNER_ACTIVE) == 0) {
        if (gViewScrollMode == 0) {
            p->mCenterY = newScroll >> 12;
            p->mCenterY += 0x60;
        }
    }
    gVerticalScrolls[slotIndex].mMainScroll = newScroll;
}

void TileMapView::RefreshBg3ParallaxAndSwapHalves(s32 slotIndex) {
    TileMapView *p;
    TileMapView *q;
    s32 parallaxScroll;
    u8 *screenSecondHalf;
    u8 *backupSource;
    u16 i;

    p = this;
    q = this;
    parallaxScroll = MUL_FIXED12_ROUNDED(
        gHorizontalScrolls[slotIndex].mMainScroll - gSlotRectLeftRightFixed[slotIndex][0],
        gParallaxFactors[q->mBg3Layers[slotIndex].mHorizontalMode & BG_LAYER_MODE_PARALLAX_INDEX_MASK]);
    if (gFileAndHandlerTableIndex != 30) {
        if ((u8) (gCourseTables[0]->mBits & 0x20) == 0) {
            if (parallaxScroll < 0) {
                parallaxScroll = 0;
            } else if (parallaxScroll >= q->mBg3ParallaxLimit[slotIndex]) {
                parallaxScroll = q->mBg3ParallaxLimit[slotIndex];
            }
        }
    }
    gHorizontalScrolls[slotIndex].mBg3Scroll = parallaxScroll;
    if (p->mBg3Layers[slotIndex].mScreenIndex != 8) {
        return;
    }
    screenSecondHalf = BG3_SCR_U8() + 0x1000;
    backupSource = data_ov000_020cad5c[slotIndex];
    if (parallaxScroll > 0x100000) {
        if (p->mBg3HalvesSwapped[slotIndex] != 0) {
            return;
        }
        backupSource += 0x40;
        for (i = 0; i < 32; i++) {
            MIi_CpuCopy16(backupSource, screenSecondHalf, 0x40);
            backupSource += 0x80;
            screenSecondHalf += 0x80;
        }
        p->mBg3HalvesSwapped[slotIndex] = TRUE;
    } else {
        if (p->mBg3HalvesSwapped[slotIndex] == 0) {
            return;
        }
        for (i = 0; i < 32; i++) {
            MIi_CpuCopy16(backupSource, screenSecondHalf, 0x40);
            backupSource += 0x80;
            screenSecondHalf += 0x80;
        }
        p->mBg3HalvesSwapped[slotIndex] = FALSE;
    }
}

// Same statements as RefreshBg3FromBottom; slot 0 of the Bg3 vertical table.
void TileMapView::func_ov000_020b90dc(s32 slotIndex) {
    s32 negatedBottom;
    s32 parallaxFactor;
    s32 scrollWithOffset;

    negatedBottom = ComputeNegatedViewBottomPlusOffset(this, slotIndex);
    parallaxFactor = gParallaxFactors[mBg3Layers[slotIndex].mVerticalMode & BG_LAYER_MODE_PARALLAX_INDEX_MASK];
    scrollWithOffset = 0x140000 - (s32) (((s64) negatedBottom * parallaxFactor + 0x800) >> 12);
    scrollWithOffset = scrollWithOffset + mBg3Layers[slotIndex].mVerticalOffset;
    gVerticalScrolls[slotIndex].mBg3Scroll = scrollWithOffset - ComputeZoomScrollOffset(this, slotIndex);
}

// Same statements as RefreshBg3FromTop; slot 1 of the Bg3 vertical table.
void TileMapView::func_ov000_020b9064(s32 slotIndex) {
    s32 scrollPlusOffset;
    s32 parallaxFactor;
    s32 scrollWithOffset;

    scrollPlusOffset = ComputeVerticalScrollPlusOffset(this, slotIndex);
    parallaxFactor = gParallaxFactors[mBg3Layers[slotIndex].mVerticalMode & BG_LAYER_MODE_PARALLAX_INDEX_MASK];
    scrollWithOffset = (s32) (((s64) scrollPlusOffset * parallaxFactor + 0x800) >> 12);
    scrollWithOffset = scrollWithOffset + mBg3Layers[slotIndex].mVerticalOffset;
    gVerticalScrolls[slotIndex].mBg3Scroll = scrollWithOffset - ComputeZoomScrollOffset(this, slotIndex);
}

void TileMapView::RefreshBg3FromBottom(s32 slotIndex) {
    s32 negatedBottom;
    s32 parallaxFactor;
    s32 scrollWithOffset;

    negatedBottom = ComputeNegatedViewBottomPlusOffset(this, slotIndex);
    parallaxFactor = gParallaxFactors[mBg3Layers[slotIndex].mVerticalMode & BG_LAYER_MODE_PARALLAX_INDEX_MASK];
    scrollWithOffset = 0x140000 - (s32) (((s64) negatedBottom * parallaxFactor + 0x800) >> 12);
    scrollWithOffset = scrollWithOffset + mBg3Layers[slotIndex].mVerticalOffset;
    gVerticalScrolls[slotIndex].mBg3Scroll = scrollWithOffset - ComputeZoomScrollOffset(this, slotIndex);
}

void TileMapView::RefreshBg3FromTop(s32 slotIndex) {
    s32 scrollPlusOffset;
    s32 parallaxFactor;
    s32 scrollWithOffset;

    scrollPlusOffset = ComputeVerticalScrollPlusOffset(this, slotIndex);
    parallaxFactor = gParallaxFactors[mBg3Layers[slotIndex].mVerticalMode & BG_LAYER_MODE_PARALLAX_INDEX_MASK];
    scrollWithOffset = (s32) (((s64) scrollPlusOffset * parallaxFactor + 0x800) >> 12);
    scrollWithOffset = scrollWithOffset + mBg3Layers[slotIndex].mVerticalOffset;
    gVerticalScrolls[slotIndex].mBg3Scroll = scrollWithOffset - ComputeZoomScrollOffset(this, slotIndex);
}

void TileMapView::RefreshBg3FromBottomCopyHalves(s32 slotIndex) {
    u8 *screen;
    s32 negatedBottom;
    s32 parallaxFactor;
    s32 scrollWithOffset;
    s32 scroll;

    screen = BG3_SCR_U8();
    negatedBottom = ComputeNegatedViewBottomPlusOffset(this, slotIndex);
    parallaxFactor = gParallaxFactors[mBg3Layers[slotIndex].mVerticalMode & BG_LAYER_MODE_PARALLAX_INDEX_MASK];
    scrollWithOffset = 0x140000 - (s32) (((s64) negatedBottom * parallaxFactor + 0x800) >> 12);
    scrollWithOffset = scrollWithOffset + mBg3Layers[slotIndex].mVerticalOffset;
    scroll = scrollWithOffset - ComputeZoomScrollOffset(this, slotIndex);
    gVerticalScrolls[slotIndex].mBg3Scroll = scroll;
    if (data_ov000_020cad5c[slotIndex] == NULL) {
        return;
    }
    if (scroll < 0x10000) {
        if (mBg3HalvesSwapped[slotIndex] == 0) {
            MIi_CpuCopy16(screen, screen + 0x1000, 0x1000);
            mBg3HalvesSwapped[slotIndex] = TRUE;
        }
    } else {
        if (mBg3HalvesSwapped[slotIndex] != 0) {
            MIi_CpuCopy16(data_ov000_020cad5c[slotIndex], screen + 0x1000, 0x1000);
            mBg3HalvesSwapped[slotIndex] = FALSE;
        }
    }
    if (scroll + 0xc0000 > 0x200000) {
        gVerticalScrolls[slotIndex].mBg3Scroll = gVerticalScrolls[slotIndex].mBg3Scroll - (scroll - 0x140000);
    }
}

void TileMapView::RefreshBg3FromTopCopyHalves(s32 slotIndex) {
    u8 *screen;
    s32 scrollPlusOffset;
    s32 scrollWithOffset;
    s32 scroll;
    s32 parallaxFactor;
    s32 parallaxScroll;
    screen = BG3_SCR_U8();
    scrollPlusOffset = ComputeVerticalScrollPlusOffset(this, slotIndex);
    parallaxFactor = gParallaxFactors[mBg3Layers[slotIndex].mVerticalMode & BG_LAYER_MODE_PARALLAX_INDEX_MASK];
    parallaxScroll = (s32) ((s64) scrollPlusOffset * parallaxFactor + 0x800 >> 12);
    scrollWithOffset = parallaxScroll + mBg3Layers[slotIndex].mVerticalOffset;
    scroll = scrollWithOffset - ComputeZoomScrollOffset(this, slotIndex);
    gVerticalScrolls[slotIndex].mBg3Scroll = scroll;
    if (data_ov000_020cad5c[slotIndex] == NULL) {
        return;
    }
    if (scroll + 0xc0000 > 0x1f0000) {
        if (mBg3HalvesSwapped[slotIndex] != 0) {
            return;
        }
        MIi_CpuCopy16(screen + 0x1000, screen, 0x1000);
        mBg3HalvesSwapped[slotIndex] = TRUE;
    } else {
        if (mBg3HalvesSwapped[slotIndex] == 0) {
            return;
        }
        MIi_CpuCopy16(data_ov000_020cad5c[slotIndex], screen, 0x1000);
        mBg3HalvesSwapped[slotIndex] = FALSE;
    }
}

void WriteZoomedPoint(void *tileMapView, s32 scrollX, s32 scrollY, Vector *zoomedPoint, ViewTransform *viewTransform) {
    s32 currentSlot = gCurrentSlot;
    scrollX = scrollX - (viewTransform->mCenterX << 12);
    scrollY = scrollY - (viewTransform->mCenterY << 12);
    scrollX = func_ov000_020b8ca8_inline1(gZoom[currentSlot], scrollX);
    s32 zoomedX = scrollX + (viewTransform->mCenterX << 12);
    zoomedPoint->x = zoomedX;
    scrollY = func_ov000_020b8ca8_inline1(gZoom[currentSlot], scrollY);
    scrollY += viewTransform->mCenterY << 12;
    zoomedPoint->y = scrollY;
}

s32 ComputeNegatedViewBottomPlusOffset(void *tileMapView, s32 slotIndex) {
    s32 heightWithOffset;

    heightWithOffset = gSlotRectTopBottomNegatedFixed[slotIndex][1] + gViewHeight[slotIndex];
    return -(heightWithOffset + gViewTop[slotIndex]);
}

s32 ComputeVerticalScrollPlusOffset(void *tileMapView, s32 slotIndex) {
    return gVerticalScrolls[slotIndex].mMainScroll + gSlotRectTopBottomNegatedFixed[slotIndex][0];
}

s32 ComputeZoomScrollOffset(void *tileMapView, s32 slotIndex) {
    s32 scroll;
    s32 shiftedScroll;
    s32 zoomedDelta;
    s32 offset;
    offset = 0;
    if ((u8) (data_ov000_020ca880 & COURSE_START_BANNER_ACTIVE) == 0) {
        goto done;
    }
    scroll = gVerticalScrolls[slotIndex].mMainScroll;
    shiftedScroll = scroll + 0x60000;
    zoomedDelta = (s64) (scroll - shiftedScroll) * gZoom[slotIndex] + 0x800 >> 12;
    offset = (s64) (zoomedDelta + shiftedScroll - scroll) * gZoom[slotIndex] + 0x800 >> 12;
done:
    return offset;
}

void TileMapView::UpdateSlotScroll(Vector *position, Vector *velocity, u8 slotIndex) {
    ViewTransform *viewTransform;
    u16 layerMode;

    viewTransform = mSlotViews[slotIndex].mViews;
    if (gScrollCatchUpRequested[slotIndex] == 0) {
        if (gDeathStartedForScroll[slotIndex] != 0) {
            if ((u8) (gCourseTables[0]->mBits & 0x20) == 0 || mWrapMask < TILE_MAP_VIEW_WRAP_MASK_LIMIT) {
                gHorizontalScrolls[slotIndex].mMainScroll = ClampHorizontalScrollToBounds(
                    mSlotViews[slotIndex].mViews, gHorizontalScrolls[slotIndex].mMainScroll, slotIndex);
            }
            gVerticalScrolls[slotIndex].mMainScroll = ClampVerticalScrollToBounds(
                mSlotViews[slotIndex].mViews, gVerticalScrolls[slotIndex].mMainScroll, slotIndex);
            if (gZoom[slotIndex] == 0x1000) {
                mUnk_5a4[slotIndex] = 0;
            } else if (gZoom[slotIndex] >= 0x1200) {
                mUnk_5a4[slotIndex] >>= 1;
            }
        } else if (gPathScrollNextPointIndex[slotIndex] >= 2) {
            AdvancePathScroll(viewTransform, position, velocity, slotIndex);
        } else {
            if (data_ov000_020cac70 != 0) {
                AdvanceHorizontalToTarget(position, slotIndex);
            } else {
                UpdateHorizontalScroll(viewTransform, velocity, position, slotIndex);
                if (gPathScrollNextPointIndex[slotIndex] != 0) {
                    AdvanceToNextPathPointIfReached(position, slotIndex);
                }
            }
            UpdateVerticalScroll(viewTransform, position, slotIndex);
        }
    } else if (gZoom[slotIndex] > 0x1000) {
        gVerticalScrolls[slotIndex].mMainScroll = ClampVerticalScrollToBounds(
            mSlotViews[slotIndex].mViews, gVerticalScrolls[slotIndex].mMainScroll, slotIndex);
    }
    RefreshScaledScroll(slotIndex);
    if (gViewScrollMode != 2) {
        layerMode = mBg1Layers[slotIndex].mHorizontalMode;
        if (layerMode != 0xffff) {
            if (layerMode >= 0x100) {
                RefreshBg1HorizontalAutoScroll(slotIndex);
            } else {
                RefreshBg1HorizontalParallax(slotIndex);
            }
        }
        layerMode = mBg1Layers[slotIndex].mVerticalMode;
        if (layerMode != 0xffff) {
            (this->*data_ov000_020caf80[((u32) layerMode << 12) >> 16])(slotIndex);
        }
        layerMode = mBg3Layers[slotIndex].mHorizontalMode;
        if (layerMode != 0xffff) {
            RefreshBg3ParallaxAndSwapHalves(slotIndex);
        }
        layerMode = mBg3Layers[slotIndex].mVerticalMode;
        if (layerMode != 0xffff) {
            (this->*data_ov000_020cafb0[((u32) layerMode << 12) >> 16])(slotIndex);
        }
    }
    data_ov000_020caddc[slotIndex] = -0x100000 - gVerticalScrolls[slotIndex].mMainScroll;
}

u16 TileMapView::FindScrollZoneIndex(s32 horizontal, s32 vertical) {
    u16 i;
    u16 zoneCount;

    zoneCount = mScrollZoneCount;
    for (i = 0; i < zoneCount; i++) {
        if (mScrollZones[i].mTop < vertical && mScrollZones[i].mBottom >= vertical &&
            mScrollZones[i].mLeft <= horizontal && mScrollZones[i].mRight > horizontal) {
            return i;
        }
    }
    return 0xffff;
}

void TileMapView::RefreshZoneOffset(s32 horizontal, s32 vertical, u32 slot) {
    s32 offsetSum;
    u16 i;
    u16 zoneCount;
    u16 zoneIndex;

    zoneIndex = FindScrollZoneIndex(horizontal, vertical);
    if (zoneIndex != 0xffff) {
        mScrollZones[slot].mCurrentOffset =
            (s32) (((s64) ((horizontal - mScrollZones[zoneIndex].mLeft) << 12) * mScrollZones[zoneIndex].mOffsetRatio +
                    0x800) >>
                   12);
    }
    zoneCount = mScrollZoneCount;
    offsetSum = 0;
    for (i = 0; i < zoneCount; i++) {
        offsetSum += mScrollZones[i].mCurrentOffset;
    }
    mZoneOffset[slot] = offsetSum;
}

void TileMapView::InsertSortedScrollEdge(s32 edge, s32 isLeft, u8 regionIndex, s32 slotIndex) {
    s16 i;
    s16 j;

    if (isLeft != 0) {
        for (i = 0; i < 4; i++) {
            if (edge <= mRegionScrollEdges[regionIndex].mLeftEdges[i][slotIndex]) {
                break;
            }
        }
        if (i >= 4) {
            return;
        }
        for (j = 3; j != i; j--) {
            mRegionScrollEdges[regionIndex].mLeftEdges[j][slotIndex] =
                mRegionScrollEdges[regionIndex].mLeftEdges[j - 1][slotIndex];
        }
        mRegionScrollEdges[regionIndex].mLeftEdges[i][slotIndex] = edge;
        mRegionScrollEdges[regionIndex].mLeftEdgeCounts[slotIndex]++;
    } else {
        for (i = 0; i < 4; i++) {
            if (edge >= mRegionScrollEdges[regionIndex].mRightEdges[i][slotIndex]) {
                break;
            }
        }
        if (i >= 4) {
            return;
        }
        for (j = 3; j != i; j--) {
            mRegionScrollEdges[regionIndex].mRightEdges[j][slotIndex] =
                mRegionScrollEdges[regionIndex].mRightEdges[j - 1][slotIndex];
        }
        mRegionScrollEdges[regionIndex].mRightEdges[i][slotIndex] = edge;
        mRegionScrollEdges[regionIndex].mRightEdgeCounts[slotIndex]++;
    }
}

void TileMapView::AddScrollZone(ScrollZone *zone, u32 rectId) {
    RectRecord *rectRecord;
    u16 zoneIndex;

    rectRecord = FindRectById(rectId, 0);
    zoneIndex = mScrollZoneCount;
    if (zoneIndex >= 16) {
        return;
    }
    mScrollZones[zoneIndex].mTop = zone->mTop;
    if (zone->mBottom != zone->mTop) {
        mScrollZones[zoneIndex].mBottom = zone->mBottom;
    } else {
        mScrollZones[zoneIndex].mBottom = rectRecord->mTop + rectRecord->mHeight;
    }
    mScrollZones[zoneIndex].mLeft = zone->mLeft;
    if (zone->mRight != zone->mLeft) {
        mScrollZones[zoneIndex].mRight = zone->mRight;
    } else {
        mScrollZones[zoneIndex].mRight = rectRecord->mLeft + rectRecord->mWidth;
    }
    mScrollZones[zoneIndex].mOffset = zone->mOffset;
    mScrollZones[zoneIndex].mOffsetRatio = zone->mOffsetRatio;
    mScrollZones[zoneIndex].mCurrentOffset = 0;
    mScrollZoneCount = zoneIndex + 1;
}

// Returns when the buffer exists or the file id is 0x7a5; else allocates the 0x3400 byte buffer and loads into it.
void LoadCompressedFileUnlessLoaded(void *tileMapView, s32 tableIndex) {
    u8 *buffer;

    buffer = gTileImageFileBuffer;
    if (buffer != NULL) {
        return;
    }
    if (gTileImageFileIds[tableIndex] == 0x7a5) {
        return;
    }
    if (buffer == NULL) {
        buffer = (u8 *) func_0204c0c4(0x3400);
        gTileImageFileBuffer = buffer;
    }
    LoadCompressedFileInto(gTileImageFileIds[tableIndex], buffer);
}

void TileMapView::CopyBg2FrameImages(s32 frameIndex) {
    u8 *charData;
    u16 imageIndex;
    charData = BG2_CHAR_U8();
    if (mBg2CopyFlags & 1) {
        MIi_CpuCopy16(gBg2CharSourceBlock + ((u16) ((s64) (frameIndex << 1)) << 6), charData + 0x380, 0x80);
        MIi_CpuCopy16(gBg2CharSourceBlock + ((u32) ((u16) ((s64) (frameIndex << 1))) + 8 << 6), charData + 0x400, 0x80);
    }
    if (mBg2CopyFlags & 2) {
        imageIndex = frameIndex << 1;
        MIi_CpuCopy16(gBg2CharSourceBlock + (imageIndex << 6), charData + 0x180, 0x80);
        imageIndex = frameIndex << 1;
        MIi_CpuCopy16(gBg2CharSourceBlock + (imageIndex + 8 << 6), charData + 0x200, 0x80);
    }
    if ((mBg2CopyFlags & 4) == 0) {
        imageIndex = frameIndex << 1;
        MIi_CpuCopy16(gBg2CharSourceBlock + (imageIndex << 6), charData + 0x1380, 0x80);
        imageIndex = frameIndex << 1;
        MIi_CpuCopy16(gBg2CharSourceBlock + (imageIndex + 8 << 6), charData + 0x1b80, 0x80);
    }
    if ((mBg2CopyFlags & 8) != 0) {
        imageIndex = frameIndex << 1;
        MIi_CpuCopy16(gBg2CharSourceBlock + (imageIndex << 6), charData + 0x1480, 0x80);
        imageIndex = frameIndex << 1;
        MIi_CpuCopy16(gBg2CharSourceBlock + (imageIndex + 8 << 6), charData + 0x1c80, 0x80);
    }
}

void TileMapView::func_ov000_020b8184() {
    u8 *charData;
    s32 imageOffset;
    u8 holdFrame;
    s32 c;
    charData = BG2_CHAR_U8();
    if (data_ov000_020cac8c & 1) {
        if (mBg2CopyFlags & 5) {
            mBg2CopyFlags ^= 5;
        }
        MIi_CpuCopy16(gBg2CharSourceBlock + 0x400, charData + 0x380, 0x80);
        MIi_CpuCopy16(gBg2CharSourceBlock + 0x600, charData + 0x400, 0x80);
        MIi_CpuCopy16(gBg2CharSourceBlock + 0x400, charData + 0x2380, 0x80);
        MIi_CpuCopy16(gBg2CharSourceBlock + 0x600, charData + 0x2400, 0x80);
        MIi_CpuCopy16(gBg2CharSourceBlock + 0x400, charData + 0x2480, 0x80);
        MIi_CpuCopy16(gBg2CharSourceBlock + 0x600, charData + 0x2500, 0x80);
        MIi_CpuCopy16(gBg2CharSourceBlock + 0x400, charData + 0x2580, 0x80);
        MIi_CpuCopy16(gBg2CharSourceBlock + 0x600, charData + 0x2600, 0x80);
        holdFrame = gHoldFrameIndex;
        if (holdFrame == mShownHoldFrame) {
            return;
        }
        imageOffset = holdFrame << 1;
        mShownHoldFrame = holdFrame;
        c = (u16) imageOffset;
        MIi_CpuCopy16(gBg2CharSourceBlock + (c + 16 << 6), charData + 0x880, 0x80);
        MIi_CpuCopy16(gBg2CharSourceBlock + ((u16) ((u16) imageOffset + 8) + 16 << 6), charData + 0x900, 0x80);
    } else {
        if ((mBg2CopyFlags & 4) == 0) {
            MIi_CpuClear16(0, charData + 0x1380, 0x80);
            MIi_CpuClear16(0, charData + 0x1b80, 0x80);
        }
        if ((mBg2CopyFlags & 5) == 0) {
            mShownCycleFrame = gCycleFrameIndex + 1;
        }
        mBg2CopyFlags |= 5;
    }
}

void TileMapView::CycleBg2HoldTileImages() {
    u8 *charData;
    u8 holdFrame;
    u32 imageOffset;
    holdFrame = gHoldFrameIndex;
    charData = BG2_CHAR_U8();
    if (data_ov000_020cac8c & 1) {
        if ((mBg2CopyFlags & 2) == 0) {
            mBg2CopyFlags |= 2;
        }
        return;
    }
    if (mBg2CopyFlags & 2) {
        mBg2CopyFlags ^= 2;
        mShownHoldFrame = 0xffff;
    }
    if (holdFrame == mShownHoldFrame) {
        return;
    }
    imageOffset = holdFrame << 1;
    mShownHoldFrame = holdFrame;
    MIi_CpuCopy16(gBg2CharSourceBlock + ((u16) imageOffset + 16 << 6), charData + 0x180, 0x80);
    MIi_CpuCopy16(gBg2CharSourceBlock + ((u16) imageOffset + 16 << 6), charData + 0x880, 0x80);
    func_ov000_020b807c_inline(gBg2CharSourceBlock + (func_ov000_020b807c_inline2(imageOffset) << 6), charData + 0x200,
                               0x80);
    MIi_CpuCopy16(gBg2CharSourceBlock + (func_ov000_020b807c_inline3(imageOffset) << 6), charData + 0x900, 0x80);
}

void TileMapView::CycleBg2QuarterTileImages() {
    u8 quarterFrame;
    u8 *charData;
    quarterFrame = gQuarterFrameIndex;
    if (quarterFrame == mShownQuarterFrame) {
        return;
    }
    mShownQuarterFrame = quarterFrame;
    charData = BG2_CHAR_U8();
    MIi_CpuCopy16(gBg2CharSourceBlock + ((s32) ((u16) (quarterFrame << 1)) + 32 << 6), charData + 0x80, 0x80);
    MIi_CpuCopy16(gBg2CharSourceBlock + ((u16) ((u16) ((s32) ((s32) (quarterFrame << 1))) + 8) + 32 << 6),
                  charData + 0x100, 0x80);
}

void TileMapView::CycleBg2TenTileImages() {
    u16 i;
    u16 j;
    u16 imageIndex;
    u8 *charData;

    i = mBg2TenCount + 1;
    if (i >= 7) {
        i = 0;
        j = mBg2TenIndex + 1;
        if (j >= 10) {
            j = i;
        }
        mBg2TenIndex = j;
        imageIndex = gBg2TenImageIndices[j];
        charData = BG2_CHAR_U8();
        MIi_CpuCopy16(gBg2CharSourceBlock + ((imageIndex + 48) << 6), charData + 0x980, 0x80);
        MIi_CpuCopy16(gBg2CharSourceBlock + (((u16) (imageIndex + 12) + 48) << 6), charData + 0xa00, 0x80);
    }
    mBg2TenCount = i;
}

void TileMapView::AdvanceBg2ImagePhases() {
    u8 *charData;
    s32 a;
    s32 b;
    u16 c;
    u16 d;
    s32 e;
    s32 phasePerCall;
    u16 g;
    s32 h;
    u16 k;

    charData = BG2_CHAR_U8();
    a = mFirstPhase + mPhasePerCall;
    if (a >= 0x2000) {
        a &= 0xfff;
        c = mFirstImageIndex;
        if (data_ov000_020cac88 != 0) {
            c = c - 1;
            if (c & 0x8000) {
                c = 7;
            }
        } else {
            c = c + 1;
            if (c >= 8) {
                c = 0;
            }
        }
        mFirstImageIndex = c;
        e = c + 24;
        MIi_CpuCopy16(gTileImageFileBuffer + (e << 6), charData + 0x4540, 0x40);
        MIi_CpuCopy16(gTileImageFileBuffer + (e << 6), charData + 0x4580, 0x40);
        MIi_CpuCopy16(gTileImageFileBuffer + (e << 6), charData + 0x7b00, 0x40);
        MIi_CpuCopy16(gTileImageFileBuffer + (e << 6), charData + 0x7b40, 0x40);
        e = c + 32;
        MIi_CpuCopy16(gTileImageFileBuffer + (e << 6), charData + 0x4d40, 0x40);
        MIi_CpuCopy16(gTileImageFileBuffer + (e << 6), charData + 0x4d80, 0x40);
        MIi_CpuCopy16(gTileImageFileBuffer + (e << 6), charData + 0x7300, 0x40);
        MIi_CpuCopy16(gTileImageFileBuffer + (e << 6), charData + 0x7340, 0x40);
        d = c << 1;
        MIi_CpuCopy16(gTileImageFileBuffer + ((d + 96) << 6), charData + 0x9100, 0x80);
        MIi_CpuCopy16(gTileImageFileBuffer + ((d + 112) << 6), charData + 0x9900, 0x80);
        MIi_CpuCopy16(gTileImageFileBuffer + ((d + 128) << 6), charData + 0x9180, 0x80);
        MIi_CpuCopy16(gTileImageFileBuffer + ((d + 144) << 6), charData + 0x9980, 0x80);
        d = 14 - d;
        d = d & 15;
        MIi_CpuCopy16(gTileImageFileBuffer + ((d + 96) << 6), charData + 0x9200, 0x80);
        MIi_CpuCopy16(gTileImageFileBuffer + ((d + 112) << 6), charData + 0x9a00, 0x80);
        MIi_CpuCopy16(gTileImageFileBuffer + ((d + 128) << 6), charData + 0x9280, 0x80);
        MIi_CpuCopy16(gTileImageFileBuffer + ((d + 144) << 6), charData + 0x9a80, 0x80);
    }
    mFirstPhase = a;
    e = mSecondPhase + mPhasePerCall;
    if (e >= 0x1000) {
        e &= 0xfff;
        d = mSecondImageIndex;
        if (data_ov000_020cac88 != 0) {
            d = d - 1;
            if (d & 0x8000) {
                d = 7;
            }
        } else {
            d = d + 1;
            if (d >= 8) {
                d = 0;
            }
        }
        mSecondImageIndex = d;
        a = d + 24;
        MIi_CpuCopy16(gTileImageFileBuffer + (a << 6), charData + 0x45c0, 0x40);
        MIi_CpuCopy16(gTileImageFileBuffer + (a << 6), charData + 0x4600, 0x40);
        MIi_CpuCopy16(gTileImageFileBuffer + (a << 6), charData + 0x7b80, 0x40);
        MIi_CpuCopy16(gTileImageFileBuffer + (a << 6), charData + 0x7bc0, 0x40);
        a = d + 32;
        MIi_CpuCopy16(gTileImageFileBuffer + (a << 6), charData + 0x4dc0, 0x40);
        MIi_CpuCopy16(gTileImageFileBuffer + (a << 6), charData + 0x4e00, 0x40);
        MIi_CpuCopy16(gTileImageFileBuffer + (a << 6), charData + 0x7380, 0x40);
        MIi_CpuCopy16(gTileImageFileBuffer + (a << 6), charData + 0x73c0, 0x40);
        d = d << 1;
        MIi_CpuCopy16(gTileImageFileBuffer + ((d + 96) << 6), charData + 0x9300, 0x80);
        MIi_CpuCopy16(gTileImageFileBuffer + ((d + 112) << 6), charData + 0x9b00, 0x80);
        MIi_CpuCopy16(gTileImageFileBuffer + ((d + 128) << 6), charData + 0x9380, 0x80);
        MIi_CpuCopy16(gTileImageFileBuffer + ((d + 144) << 6), charData + 0x9b80, 0x80);
        d = 14 - d;
        d = d & 15;
        MIi_CpuCopy16(gTileImageFileBuffer + ((d + 96) << 6), charData + 0x9400, 0x80);
        MIi_CpuCopy16(gTileImageFileBuffer + ((d + 112) << 6), charData + 0x9c00, 0x80);
        MIi_CpuCopy16(gTileImageFileBuffer + ((d + 128) << 6), charData + 0x9480, 0x80);
        MIi_CpuCopy16(gTileImageFileBuffer + ((d + 144) << 6), charData + 0x9c80, 0x80);
    }
    mSecondPhase = e;
    phasePerCall = mPhasePerCall;
    switch (data_ov000_020cac78) {
        case 1:
            phasePerCall -= 0x1000;
            if (phasePerCall <= 0) {
                data_ov000_020cac78 = 2;
                phasePerCall = 0;
            }
            break;
        case 2:
            data_ov000_020cac78 = 3;
            if (data_ov000_020cac88 != 0) {
                data_ov000_020cac88 = 0;
            } else {
                data_ov000_020cac88 = 1;
            }
            mUnk_528 = 0;
            break;
        case 3:
            phasePerCall += 0x1000;
            if (phasePerCall >= 0x1000) {
                data_ov000_020cac78 = 4;
                phasePerCall = 0x1000;
            }
            break;
        case 0:
            if ((gFlags & 0x4000000000000000ULL) != 0) {
                data_ov000_020cac78 = 1;
            }
            break;
        case 4:
            break;
    }
    mPhasePerCall = phasePerCall;
}

void TileMapView::CycleBg1FourTileImageSet() {
    u8 *charData;
    u16 imageOffset;

    mImageSetFrames++;
    if (mImageSetFrames < 5) {
        return;
    }
    mImageSetFrames = 0;
    mImageSetIndex++;
    if (mImageSetIndex >= 8) {
        mImageSetIndex = 0;
    }
    charData = BG1_CHAR_U8();
    imageOffset = gBg1FourTileImageOffsets[mImageSetIndex];
    MIi_CpuCopy16(gTileImageFileBuffer + (imageOffset << 6), charData + 0x8000, 0x100);
    MIi_CpuCopy16(gTileImageFileBuffer + ((u16) (imageOffset + 16) << 6), charData + 0x8800, 0x100);
    MIi_CpuCopy16(gTileImageFileBuffer + ((u16) (imageOffset + 32) << 6), charData + 0x8100, 0x100);
    MIi_CpuCopy16(gTileImageFileBuffer + ((u16) (imageOffset + 48) << 6), charData + 0x8900, 0x100);
}

void TileMapView::CycleBg1ThreeTileImageSetLow() {
    u8 *charData;
    u16 imageOffset;

    mImageSetFrames++;
    if (mImageSetFrames < 5) {
        return;
    }
    mImageSetFrames = 0;
    mImageSetIndex++;
    if (mImageSetIndex >= 8) {
        mImageSetIndex = 0;
    }
    charData = BG1_CHAR_U8();
    imageOffset = data_ov000_020c75c8[mImageSetIndex];
    MIi_CpuCopy16(gTileImageFileBuffer + (imageOffset << 6), charData + 0x4380, 0x100);
    MIi_CpuCopy16(gTileImageFileBuffer + ((u16) (imageOffset + 16) << 6), charData + 0x4b80, 0x100);
    MIi_CpuCopy16(gTileImageFileBuffer + ((u16) (imageOffset + 32) << 6), charData + 0x5380, 0x100);
}

void TileMapView::CycleBg2SixTileImages() {
    u8 *charData;
    u16 imageIndex;

    charData = BG2_CHAR_U8();
    mBg2SixFrames++;
    if (mBg2SixFrames >= 7) {
        mBg2SixFrames = 0;
        mBg2SixIndex++;
        if (mBg2SixIndex >= 6) {
            mBg2SixIndex = 0;
        }
        imageIndex = mBg2SixIndex << 1;
        MIi_CpuCopy16(gTileImageFileBuffer + (imageIndex << 6), charData + 0x6200, 0x80);
        MIi_CpuCopy16(gTileImageFileBuffer + ((imageIndex + 12) << 6), charData + 0x6a00, 0x80);
    }
    AdvanceBg2ImagePhases();
}

void TileMapView::CycleBg1FiveTileImageSet() {
    u8 *charData;
    u16 imageOffset;

    mImageSetFrames++;
    if (mImageSetFrames < 5) {
        return;
    }
    mImageSetFrames = 0;
    mImageSetIndex++;
    if (mImageSetIndex >= 8) {
        mImageSetIndex = 0;
    }
    charData = BG1_CHAR_U8();
    imageOffset = gFiveTileImageOffsets[mImageSetIndex];
    MIi_CpuCopy16(gTileImageFileBuffer + (imageOffset << 6), charData + 0x9000, 0x100);
    MIi_CpuCopy16(gTileImageFileBuffer + ((u16) (imageOffset + 16) << 6), charData + 0x9800, 0x100);
    MIi_CpuCopy16(gTileImageFileBuffer + ((u16) (imageOffset + 32) << 6), charData + 0xa000, 0x100);
    MIi_CpuCopy16(gTileImageFileBuffer + ((u16) (imageOffset + 48) << 6), charData + 0xa800, 0x100);
    MIi_CpuCopy16(gTileImageFileBuffer + ((u16) (imageOffset + 64) << 6), charData + 0xb000, 0x100);
}

void TileMapView::CycleBg3FiveTileImageSet() {
    u8 *charData;
    u16 imageOffset;

    mImageSetFrames++;
    if (mImageSetFrames < 5) {
        return;
    }
    mImageSetFrames = 0;
    mImageSetIndex++;
    if (mImageSetIndex >= 8) {
        mImageSetIndex = 0;
    }
    charData = BG3_CHAR_U8();
    imageOffset = gFiveTileImageOffsets[mImageSetIndex];
    MIi_CpuCopy16(gTileImageFileBuffer + (imageOffset << 6), charData + 0x8000, 0x100);
    MIi_CpuCopy16(gTileImageFileBuffer + ((u16) (imageOffset + 16) << 6), charData + 0x8800, 0x100);
    MIi_CpuCopy16(gTileImageFileBuffer + ((u16) (imageOffset + 32) << 6), charData + 0x8100, 0x100);
    MIi_CpuCopy16(gTileImageFileBuffer + ((u16) (imageOffset + 48) << 6), charData + 0x8900, 0x100);
    MIi_CpuCopy16(gTileImageFileBuffer + ((u16) (imageOffset + 64) << 6), charData + 0x8200, 0x100);
}

void TileMapView::CycleBg1ThreeTileImageSetHigh() {
    u8 *charData;
    u16 imageOffset;

    mImageSetFrames++;
    if (mImageSetFrames < 5) {
        return;
    }
    mImageSetFrames = 0;
    mImageSetIndex++;
    if (mImageSetIndex >= 8) {
        mImageSetIndex = 0;
    }
    charData = BG1_CHAR_U8();
    imageOffset = data_ov000_020c75c8[mImageSetIndex];
    MIi_CpuCopy16(gTileImageFileBuffer + (imageOffset << 6), charData + 0x8800, 0x100);
    MIi_CpuCopy16(gTileImageFileBuffer + ((u16) (imageOffset + 16) << 6), charData + 0x8900, 0x100);
    MIi_CpuCopy16(gTileImageFileBuffer + ((u16) (imageOffset + 32) << 6), charData + 0x8a00, 0x100);
}

void TileMapView::CycleBg1SixTileImageSet() {
    u8 *charData;
    u16 imageOffset;

    mImageSetFrames++;
    if (mImageSetFrames < 5) {
        return;
    }
    mImageSetFrames = 0;
    mImageSetIndex++;
    if (mImageSetIndex >= 8) {
        mImageSetIndex = 0;
    }
    charData = BG1_CHAR_U8();
    imageOffset = gBg1SixTileImageOffsets[mImageSetIndex];
    MIi_CpuCopy16(gTileImageFileBuffer + (imageOffset << 6), charData + 0xd500, 0x100);
    MIi_CpuCopy16(gTileImageFileBuffer + ((u16) (imageOffset + 16) << 6), charData + 0xdd00, 0x100);
    MIi_CpuCopy16(gTileImageFileBuffer + ((u16) (imageOffset + 32) << 6), charData + 0xd600, 0x100);
    MIi_CpuCopy16(gTileImageFileBuffer + ((u16) (imageOffset + 48) << 6), charData + 0xde00, 0x100);
    MIi_CpuCopy16(gTileImageFileBuffer + ((u16) (imageOffset + 64) << 6), charData + 0xd700, 0x100);
    MIi_CpuCopy16(gTileImageFileBuffer + ((u16) (imageOffset + 80) << 6), charData + 0xdf00, 0x100);
}

void TileMapView::CycleIndexEveryEightCalls() {
    mTileCycleFrames++;
    if (mTileCycleFrames < 8) {
        return;
    }
    mTileCycleFrames = 0;
    mTileCycleIndex++;
    if (mTileCycleIndex >= 4) {
        mTileCycleIndex = 0;
    }
}

void TileMapView::CycleBg3ThreeTileImageSet() {
    u8 *charData;
    u16 imageOffset;

    mImageSetFrames++;
    if (mImageSetFrames < 5) {
        return;
    }
    mImageSetFrames = 0;
    mImageSetIndex++;
    if (mImageSetIndex >= 8) {
        mImageSetIndex = 0;
    }
    charData = BG3_CHAR_U8();
    imageOffset = data_ov000_020c75c8[mImageSetIndex];
    MIi_CpuCopy16(gTileImageFileBuffer + (imageOffset << 6), charData + 0x8800, 0x100);
    MIi_CpuCopy16(gTileImageFileBuffer + ((u16) (imageOffset + 16) << 6), charData + 0x8900, 0x100);
    MIi_CpuCopy16(gTileImageFileBuffer + ((u16) (imageOffset + 32) << 6), charData + 0x8a00, 0x100);
}

void TileMapView::AdvanceFlagFadeImagesAndBg3Cycle() {
    u8 *p;
    u16 i;
    u32 t = (u32) (gFlags >> 13);
    u8 r7 = mLastFlagBits;
    u8 f = t & 7;
    u8 r6 = mFadingFlagBits;
    u8 e = f ^ r7;
    p = BG2_CHAR_U8();
    for (i = 0; i < 3; i++) {
        u8 *k = gFlagFadeMasks + i;
        u8 b = *k;
        if (r6 & b) {
            mImageSteps[i].mStepFrames++;
            u16 v = mImageSteps[i].mStepIndex;
            if (mImageSteps[i].mStepFrames >= gFlagFadeStepFrames[v]) {
                mImageSteps[i].mStepFrames = 0;
                b = *k;
                if (r7 & b) {
                    v--;
                    if ((s16) v <= 0) {
                        v = 0;
                        r6 &= -1 - b;
                    }
                } else {
                    v = v + 1;
                    if (v >= 3) {
                        v = 3;
                        r6 &= -1 - b;
                    }
                }
                mImageSteps[i].mStepIndex = v;
                s32 m = v * 3;
                MIi_CpuCopy16(gTileImageFileBuffer + ((u16) m << 6), p + gFlagFadeCharOffsets[i], 0xc0);
                m = (u16) m;
                m += 12;
                MIi_CpuCopy16(gTileImageFileBuffer + ((u16) m << 6), p + gFlagFadeCharOffsets[i] + 0x800, 0xc0);
            }
        } else if (e & b) {
            if (r7 & b) {
                r7 &= -1 - b;
            } else {
                r7 |= b;
            }
            r6 |= b;
            mImageSteps[i].mStepFrames = 0;
        }
    }
    mLastFlagBits = r7;
    mFadingFlagBits = r6;
    mImageSteps[3].mStepFrames++;
    if (mImageSteps[3].mStepFrames < 6) {
        return;
    }
    mImageSteps[3].mStepFrames = 0;
    mImageSteps[3].mStepIndex++;
    if (mImageSteps[3].mStepIndex >= 8) {
        mImageSteps[3].mStepIndex = 0;
    }
    p = BG3_CHAR_U8();
    u16 w = gBg3CycleImageOffsets[mImageSteps[3].mStepIndex];
    MIi_CpuCopy16(gTileImageFileBuffer + (w << 6), p + 0x4000, 0x100);
    MIi_CpuCopy16(gTileImageFileBuffer + ((u16) (w + 16) << 6), p + 0x4100, 0x100);
    MIi_CpuCopy16(gTileImageFileBuffer + ((u16) (w + 32) << 6), p + 0x4200, 0x100);
    MIi_CpuCopy16(gTileImageFileBuffer + ((u16) (w + 48) << 6), p + 0x4300, 0x100);
}

void TileMapView::CycleBg1FourTileImages() {
    u8 *p;
    u16 v;

    mBg1FourFrames++;
    if (mBg1FourFrames < 15) {
        return;
    }
    mBg1FourFrames = 0;
    p = BG1_CHAR_U8();
    v = mBg1FourIndex * 6;
    MIi_CpuCopy16(gTileImageFileBuffer + ((v + 96) << 6), p + 0x9380, 0x180);
    mBg1FourIndex++;
    if (mBg1FourIndex >= 4) {
        mBg1FourIndex = 0;
    }
}

void TileMapView::AdvanceBg3ImageSequence() {
    s32 r5;
    u16 *p;
    u16 r4;
    u16 r1;
    u8 *q;

    r5 = gCurrentSlot;
    mBg3SequenceFrames++;
    r1 = mBg3SequencePosition;
    if (r1 & 0x8000) {
        p = gBg3SequenceFrameTables[0];
    } else {
        p = gBg3SequenceFrameTables[(r1 >> 8) & 3];
    }
    if (mBg3SequenceFrames < p[r1 & 1]) {
        return;
    }
    r1 += 1;
    mBg3SequenceFrames = 0;
    if (!(r1 & 0x8000)) {
        if ((r1 & 0xff) >= gBg3SequenceLengths[(r1 >> 8) & 3]) {
            r1 = (u16) ((u16) (r1 & 0xff00) + 0x100);
            if (r1 >= 0x300) {
                r1 = 0;
            }
        }
    }
    mBg3SequencePosition = r1;
    if (r1 & 0x8000) {
        p = gBg3SequenceImageTables[0];
    } else {
        p = gBg3SequenceImageTables[(r1 >> 8) & 3];
    }
    r4 = p[r1 & 1];
    if ((gCourseEndFlags & COURSE_END_SLOT_BITS) == 0 && mBg3Layers[r5].mScreenIndex != 0x38 && r4 == 5) {
        Vector v;

        v.x = gHorizontalScrolls[r5].mBg3Scroll;
        v.y = gVerticalScrolls[r5].mBg3Scroll;
        v.x = v.x & 0xff000;
        v.y = v.y & 0x1ff000;
        if (mBg3Layers[r5].mScreenIndex == 15) {
            v.x = 0x2a000 - v.x;
            v.y = 0x150000 - v.y;
        } else {
            v.x = 0x38000 - v.x;
            v.y = 0x148000 - v.y;
        }
        v.x += gHorizontalScrolls[r5].mMainScroll;
        v.y += gVerticalScrolls[r5].mMainScroll;
        v.y *= -1;
        v.z = 0;
        func_ov054_02162f00(v, mRegionIndex[r5]);
        v.x = v.x + 0x100000;
        func_ov054_02162f00(v, mRegionIndex[r5]);
        if (gZoom[r5] == 0x1000 && mShake.mAmplitude == 0) {
            StartShake();
        }
    }
    q = BG3_CHAR_U8();
    if (mBg3Layers[r5].mScreenIndex == 15 || mBg3Layers[r5].mScreenIndex == 0x38) {
        MIi_CpuCopy16(gTileImageFileBuffer + ((u16) (r4 << 4) << 6), q + 0x8c00, 0x400);
    } else {
        MIi_CpuCopy16(gTileImageFileBuffer + ((u16) (r4 << 4) << 6), q + 0x79c0, 0x400);
    }
}

void TileMapView::RefreshAlternateImagePair() {
    u8 *p;

    p = BG2_CHAR_U8();
    if ((data_ov000_020cac8c & 2) || (data_ov000_020cac8c & 4)) {
        if (mAlternatePairLatch != 0) {
            return;
        }
        MIi_CpuCopy16(gBg2CharSourceBlock + 0x1400, p + 0x1500, 0x80);
        MIi_CpuCopy16(gBg2CharSourceBlock + 0x1480, p + 0x1d00, 0x80);
        mAlternatePairLatch = 1;
    } else {
        if (mAlternatePairLatch == 0) {
            return;
        }
        MIi_CpuCopy16(gBg2CharSourceBlock + 0x1200, p + 0x1500, 0x80);
        MIi_CpuCopy16(gBg2CharSourceBlock + 0x1280, p + 0x1d00, 0x80);
        mAlternatePairLatch = 0;
    }
}

void TileMapView::RefreshAlternateImage() {
    u8 *p;

    p = BG2_CHAR_U8();
    if (data_ov000_020cac8c & 2) {
        if (mAlternateImageLatch != 0) {
            return;
        }
        mBg2CopyFlags |= 8;
        mAlternateImageLatch = 1;
    } else {
        if (mAlternateImageLatch == 0) {
            return;
        }
        mBg2CopyFlags ^= 8;
        MIi_CpuCopy16(gBg2CharSourceBlock + 0x1300, p + 0x1480, 0x80);
        MIi_CpuCopy16(gBg2CharSourceBlock + 0x1380, p + 0x1c80, 0x80);
        mAlternateImageLatch = 0;
    }
}

void TileMapView::CycleBg3FourTileImages() {
    u8 *p;
    u16 v;

    mImageSetFrames++;
    if (mImageSetFrames < 7) {
        return;
    }
    mImageSetFrames = 0;
    mImageSetIndex++;
    if (mImageSetIndex >= 4) {
        mImageSetIndex = 0;
    }
    p = BG3_CHAR_U8();
    v = gBg3FourTileImageOffsets[mImageSetIndex];
    MIi_CpuCopy16(gTileImageFileBuffer + (v << 6), p + 0x8000, 0x180);
    MIi_CpuCopy16(gTileImageFileBuffer + ((u16) (v + 16) << 6), p + 0x8800, 0x180);
}

void TileMapView::CycleThemeTileImages() {
    s32 r6;
    u16 x;
    u8 y;

    r6 = gCurrentSlot;
    if (gMenuOpen != 0) {
        return;
    }
    func_ov000_020b8184();
    CycleBg2HoldTileImages();
    CycleBg2QuarterTileImages();
    CycleBg2TenTileImages();
    x = mBg1Layers[r6].mScreenIndex;
    if (x != 0xffff) {
        if (data_ov000_020cb8a0[x] != 0) {
            (this->*data_ov000_020cb8a0[x])();
        }
    }
    if (data_ov000_020cbb00[gFileAndHandlerTableIndex] != 0) {
        (this->*data_ov000_020cbb00[gFileAndHandlerTableIndex])();
    }
    x = mBg3Layers[r6].mScreenIndex;
    if (x != 0xffff) {
        if (data_ov000_020cb3e0[x] != 0) {
            (this->*data_ov000_020cb3e0[x])();
        }
    }
    RefreshAlternateImagePair();
    RefreshAlternateImage();
    y = gCycleFrameIndex;
    if (y != mShownCycleFrame) {
        mShownCycleFrame = y;
        CopyBg2FrameImages(y);
    }
}

void TileMapView::CycleTwoBgPalettes() {
    mFirstPaletteFrames++;
    if (mFirstPaletteFrames >= 16) {
        mFirstPaletteFrames = 0;
        mFirstPaletteIndex++;
        if (mFirstPaletteIndex >= 8) {
            mFirstPaletteIndex = 0;
        }
        DC_FlushRange(gFirstPaletteTable + (mFirstPaletteIndex << 5), 16);
        GX_BeginLoadBGExtPltt();
        GX_LoadBGExtPltt(gFirstPaletteTable + (mFirstPaletteIndex << 5), 0x74a0, 16);
        GX_EndLoadBGExtPltt();
    }
    mSecondPaletteFrames++;
    if (mSecondPaletteFrames < 8) {
        return;
    }
    mSecondPaletteFrames = 0;
    mSecondPaletteIndex++;
    if (mSecondPaletteIndex >= 8) {
        mSecondPaletteIndex = 0;
    }
    DC_FlushRange(gSecondPaletteTable + (mSecondPaletteIndex << 5), 16);
    GX_BeginLoadBGExtPltt();
    GX_LoadBGExtPltt(gSecondPaletteTable + (mSecondPaletteIndex << 5), 0x70a0, 16);
    GX_EndLoadBGExtPltt();
}

void TileMapView::CycleFourBgPalettes() {
    u16 c;
    u16 v;
    u16 d;
    s32 k;
    u8 i;
    for (i = 0; i < 4; i++) {
        v = mPaletteCycles[i].mTimer;
        if (v != 0) {
            c = v - 1;
        } else {
            mPaletteCycles[i].mStepIndex = mPaletteCycles[i].mStepIndex + 1;
            c = 4;
            d = mPaletteCycles[i].mStepIndex;
            if (d >= 6) {
                d = 0;
                c = AdvanceRandomAndSetCaller() >> 8 & 0x7f;
            }
            mPaletteCycles[i].mStepIndex = d;
            k = gPaletteCycleStepOffsets[d] + (i << 2) << 4;
            DC_FlushRange(gPaletteCycleTable + k, 16);
            GX_BeginLoadBGExtPltt();
            GX_LoadBGExtPltt(gPaletteCycleTable + k, (i << 5) + 0x4600, 16);
            GX_EndLoadBGExtPltt();
        }
        mPaletteCycles[i].mTimer = c;
    }
}

void TileMapView::AdvancePathOffsetHorizontal(s32 slot) {
    s32 w;
    s32 s;
    s32 *q;
    s32 v;
    q = &mPathScroll[slot].mHorizontalSpeed;
    s = mPathScroll[slot].mHorizontalTargetSpeed;
    v = *q;
    if (s == 0) {
        w = v - mPathScroll[slot].mHorizontalSpeedPerCall;
        if (mPathScroll[slot].mHorizontalSpeedPerCall > 0) {
            if (w < 0) {
                w = 0;
            }
        } else {
            if (w > 0) {
                w = 0;
            }
        }
    } else {
        w = v + mPathScroll[slot].mHorizontalSpeedPerCall;
        if (s > 0) {
            if (w >= s) {
                w = s;
            }
        } else {
            if (w <= s) {
                w = s;
            }
        }
    }
    *q = w;
    s = ClampHorizontalScrollToBounds(
        mSlotViews[slot].mViews, w + gHorizontalScrolls[slot].mMainScroll + mPathScroll[slot].mHorizontalOffset, slot);
    gHorizontalScrolls[slot].mMainScroll = s;
    gLeftScrollBounds[slot] = s;
    data_ov000_020cadec[slot] = s + 0x100000;
    mPathScroll[slot].mHorizontalOffset = ApproachZero(mPathScroll[slot].mHorizontalOffset, 0x100);
}

void TileMapView::AdvancePathOffsetVertical(s32 slot) {
    s32 w;
    s32 s;
    s32 *q;
    s32 v;
    u32 b;
    v = mPathScroll[slot].mVerticalSpeed;
    s = mPathScroll[slot].mVerticalTargetSpeed;
    q = &mPathScroll[slot].mVerticalSpeed;
    if (s == 0) {
        w = v - mPathScroll[slot].mVerticalSpeedPerCall;
        if (mPathScroll[slot].mVerticalSpeedPerCall > 0) {
            if (w < 0) {
                w = 0;
            }
        } else {
            if (w > 0) {
                w = 0;
            }
        }
    } else {
        w = v + mPathScroll[slot].mVerticalSpeedPerCall;
        if (s >= 0) {
            if (w >= s) {
                w = s;
            }
        } else {
            if (w <= s) {
                w = s;
            }
        }
    }
    *q = w;
    b = gVerticalScrolls[slot].mMainScroll;
    gVerticalScrolls[slot].mMainScroll = ClampVerticalScrollToBounds(mSlotViews[slot].mViews, b + w, slot);
}

BOOL TileMapView::IsPathPointReachedHorizontally(s32 slot) {
    PathPoint *p;
    s32 x;
    s32 t;
    s32 s;
    u16 v;
    s32 y;
    u8 w;
    PathScroll *e;
    if (GetObjectBySlot(slot) == NULL) {
        return FALSE;
    }
    v = mPathScroll[slot].mContainingRectId;
    w = GetObjectBySlot(slot)->mContainingRectId;
    if (w != (u8) v) {
        return FALSE;
    }
    e = &mPathScroll[slot];
    p = mPathScroll[slot].mTargetPoint;
    t = gHorizontalScrolls[slot].mMainScroll + 0x80000;
    y = p->mX;
    x = y << 12;
    if (p == e->mFirstPoint) {
        if (y <= p[1].mX) {
            if (t < x) {
                return FALSE;
            }
        } else {
            if (t > x) {
                return FALSE;
            }
        }
    } else {
        s = mPathScroll[slot].mHorizontalSpeedPerCall;
        if (s == 0) {
            return TRUE;
        }
        if (s > 0) {
            if (t < x) {
                return FALSE;
            }
        } else {
            if (t > x) {
                return FALSE;
            }
        }
    }
    return TRUE;
}

BOOL TileMapView::IsPathPointReachedVertically(s32 slot) {
    PathPoint *p;
    s32 x;
    s32 t;
    s32 s;
    u16 v;
    s32 y;
    u8 w;
    PathScroll *e;
    if (GetObjectBySlot(slot) == NULL) {
        return FALSE;
    }
    v = mPathScroll[slot].mContainingRectId;
    w = GetObjectBySlot(slot)->mContainingRectId;
    if (w != (u8) v) {
        return FALSE;
    }
    e = &mPathScroll[slot];
    p = mPathScroll[slot].mTargetPoint;
    t = gVerticalScrolls[slot].mMainScroll + 0x60000;
    y = p->mY;
    x = y << 12;
    if (p == e->mFirstPoint) {
        if (y <= p[1].mY) {
            if (t < x) {
                return FALSE;
            }
        } else {
            if (t > x) {
                return FALSE;
            }
        }
    } else {
        s = mPathScroll[slot].mVerticalSpeedPerCall;
        if (s == 0) {
            return TRUE;
        }
        if (s > 0) {
            if (t < x) {
                return FALSE;
            }
        } else {
            if (t > x) {
                return FALSE;
            }
        }
    }
    return TRUE;
}

void TileMapView::StartScrollCatchUpAndClearOffsets(s32 slotIndex) {
    gScrollCatchUpRequested[slotIndex] = 1;
    StartScrollCatchUp(slotIndex);
    mHorizontalLead[slotIndex] = 0;
    mKeyScrollOffset[slotIndex] = 0;
}

void TileMapView::AdvanceToNextPathPoint(Vector *a, s32 slot) {
    u8 *p;
    PathPoint *r7;
    PathPoint *r6;
    s32 t;
    s32 s;
    s32 v1;
    u32 n;
    s32 q;
    s32 t0;
    s32 t1;
    PathPoint **v2;
    Vector *z;
    p = &gPathScrollNextPointIndex[slot];
    n = *p;
    if (n == 0x7f) {
        return;
    }
    v2 = &mPathScroll[slot].mTargetPoint;
    r6 = *v2;
    if (n >= mPathScroll[slot].mPointCount) {
        switch (mPathScroll[slot].mEndAction) {
            case PATH_SCROLL_END_ACTION_CLEAR_OFFSETS:
                if (mPathScroll[slot].mLoopStartIndex != 0) {
                    *p = 0x7f;
                } else {
                    *p = 0;
                }
                gLeftScrollBounds[slot] = 0;
                data_ov000_020cadec[slot] = 0;
                StartScrollCatchUpAndClearOffsets(slot);
                return;

            case PATH_SCROLL_END_ACTION_ZERO_SPEEDS:
                *p = 0x7f;
                mPathScroll[slot].mHorizontalTargetSpeed = 0;
                mPathScroll[slot].mVerticalTargetSpeed = 0;
                return;

            case PATH_SCROLL_END_ACTION_LEFT_EDGE:
                *p = 0;
                StartScrollCatchUpAndClearOffsets(slot);
                InsertSortedScrollEdge(gHorizontalScrolls[slot].mMainScroll, 1, mRegionIndex[slot], slot);
                return;

            case PATH_SCROLL_END_ACTION_RIGHT_EDGE:
                *p = 0;
                StartScrollCatchUpAndClearOffsets(slot);
                InsertSortedScrollEdge(gHorizontalScrolls[slot].mMainScroll + 0x100000, 0, mRegionIndex[slot], slot);
                return;

            case PATH_SCROLL_END_ACTION_LOOP:
                s = mPathScroll[slot].mLoopStartIndex;
                r7 = mPathScroll[slot].mFirstPoint;
                n = 0;
                if (s != 0) {
                    do {
                        n = (u16) (n + 1);
                        r7 += 1;
                    } while (n != s);
                }
                *p = n;
                break;
        }

    } else {
        r7 = r6 + 1;
    }
    if (n == 1) {
        z = &gSlotViewVelocity[slot];
        mPathScroll[slot].mHorizontalOffset = z->x;
    }
    mPathScroll[slot].mTargetX = r7->mX << 12;
    mPathScroll[slot].mTargetY = r7->mY << 12;
    q = FX_Atan2Idx(r7->mY - r6->mY << 12, r7->mX - r6->mX << 12) >> 4;
    t = data_02080304[q * 2 + 1];
    t0 = (s32) ((s64) t * r6->mTargetSpeed + 0x800 >> 12);
    mPathScroll[slot].mHorizontalTargetSpeed = t0;
    if (t0 != 0) {
        mPathScroll[slot].mHorizontalSpeedPerCall = (s32) ((s64) t * r6->mSpeedPerCall + 0x800 >> 12);
    }
    v1 = data_02080304[q * 2];
    t1 = (s32) ((s64) v1 * r6->mTargetSpeed + 0x800 >> 12);
    mPathScroll[slot].mVerticalTargetSpeed = t1;
    if (t1 != 0) {
        mPathScroll[slot].mVerticalSpeedPerCall = (s32) ((s64) v1 * r6->mSpeedPerCall + 0x800 >> 12);
    }
    *v2 = r7;
    gPathScrollNextPointIndex[slot]++;
}

void TileMapView::StartPathScroll(u32 pathCode, u16 rectId) {
    Path *entry;
    PathPoint *element;
    u32 shifted;
    u32 nibble;

    entry = FindPathById(pathCode);
    mPathScroll[0].mPointCount = entry->mPointCount;
    mPathScroll[1].mPointCount = entry->mPointCount;
    element = (PathPoint *) gCourseTables[11] + entry->mFirstPointIndex;
    mPathScroll[0].mFirstPoint = element;
    mPathScroll[0].mTargetPoint = element;
    mPathScroll[1].mTargetPoint = element;
    gPathScrollNextPointIndex[0] = 1;
    gPathScrollNextPointIndex[1] = 1;
    mUnk_5a4[0] = 0;
    mUnk_5a4[1] = 0;
    mPathScroll[0].mContainingRectId = rectId;
    mPathScroll[1].mContainingRectId = rectId;
    nibble = (u8) (pathCode >> 4) & 0xf;
    shifted = pathCode >> 8;
    mPathScroll[0].mUnk_38 = nibble;
    mPathScroll[1].mUnk_38 = nibble;
    mPathScroll[0].mLoopStartIndex = shifted;
    mPathScroll[1].mLoopStartIndex = shifted;
    mPathScroll[0].mEndAction = (u8) (pathCode >> 16) & 0xf;
    mPathScroll[1].mEndAction = (u8) (pathCode >> 16) & 0xf;
    mPathScroll[0].mAxisMode = (u8) (pathCode >> 20) & 0xf;
    mPathScroll[1].mAxisMode = (u8) (pathCode >> 20) & 0xf;
    pathCode >>= 24;
    if (pathCode != 0) {
        u16 reduced = entry->mPointCount - pathCode;
        mPathScroll[0].mPointCount = reduced;
        mPathScroll[1].mPointCount = reduced;
        for (; pathCode != 0; pathCode--) {
            element += 1;
        }
        mPathScroll[0].mTargetPoint = element;
        mPathScroll[1].mTargetPoint = element;
    }
}

void TileMapView::AdvanceToNextPathPointIfReached(Vector *a, s32 slot) {
    switch (mPathScroll[slot].mAxisMode) {
        default:
        case PATH_SCROLL_AXIS_MODE_BOTH:
            if (IsPathPointReachedHorizontally(slot) != 1) {
                return;
            }
            if (IsPathPointReachedVertically(slot) != 1) {
                return;
            }
            AdvanceToNextPathPoint(a, slot);
            break;
        case PATH_SCROLL_AXIS_MODE_HORIZONTAL:
            if (IsPathPointReachedHorizontally(slot) != 1) {
                return;
            }
            AdvanceToNextPathPoint(a, slot);
            break;
        case PATH_SCROLL_AXIS_MODE_VERTICAL:
            if (IsPathPointReachedVertically(slot) != 1) {
                return;
            }
            AdvanceToNextPathPoint(a, slot);
            break;
    }
}

void TileMapView::AdvancePathScroll(ViewTransform *a, Vector *b, Vector *c, s32 slot) {
    if ((gCourseEndFlags & COURSE_END_SLOT_BITS) != 0) {
        gPathScrollNextPointIndex[slot] = 0;
        gLeftScrollBounds[slot] = 0;
        gLeftBoundOverrides[slot] = 0;
        data_ov000_020cadec[slot] = 0;
        data_ov000_020cade4[slot] = 0;
        StartScrollCatchUpAndClearOffsets(slot);
        return;
    }
    if ((u8) (gExecuteBlockedMask & 4) != 0) {
        return;
    }
    switch (mPathScroll[slot].mAxisMode) {
        default:
        case PATH_SCROLL_AXIS_MODE_BOTH:
            AdvancePathOffsetHorizontal(slot);
            AdvancePathOffsetVertical(slot);
            if (IsPathPointReachedHorizontally(slot) == 1 && IsPathPointReachedVertically(slot) == 1) {
                AdvanceToNextPathPoint(b, slot);
            }
            break;
        case PATH_SCROLL_AXIS_MODE_HORIZONTAL:
            AdvancePathOffsetHorizontal(slot);
            if (IsPathPointReachedHorizontally(slot) == 1) {
                AdvanceToNextPathPoint(b, slot);
            }
            UpdateVerticalScroll(a, b, slot);
            break;
        case PATH_SCROLL_AXIS_MODE_VERTICAL:
            UpdateHorizontalScroll(a, c, b, slot);
            AdvancePathOffsetVertical(slot);
            if (IsPathPointReachedVertically(slot) == 1) {
                AdvanceToNextPathPoint(b, slot);
            }
            break;
    }
    if (data_ov000_020caca4[slot] == 0) {
        return;
    }
    gPathScrollNextPointIndex[slot] = 0;
    gLeftScrollBounds[slot] = 0;
    gLeftBoundOverrides[slot] = 0;
    data_ov000_020cadec[slot] = 0;
    data_ov000_020cade4[slot] = 0;
    StartScrollCatchUpAndClearOffsets(slot);
}

s32 TileMapView::GetPathOffsetHorizontal(s32 slot) {
    return mPathScroll[slot].mHorizontalSpeed;
}

void TileMapView::GetOrCreateTilePage(TileRectWriter *writer) {
    u32 i;
    u16 r7;
    u16 *p;
    u8 *q;
    u8 *b;
    if (writer->mColumn >= TILE_RECT_WRITER_COLUMN_LIMIT || writer->mRow >= TILE_RECT_WRITER_ROW_LIMIT) {
        writer->mPageIndex = TILE_RECT_WRITER_NO_PAGE;
        return;
    }
    i = (u16) (((u32) (writer->mRow >> 4 << 21) >> 16) + ((u32) (writer->mColumn << 12) >> 16));
    q = &mTilePageIndices[i];
    if (*q == 0) {
        r7 = mNextTilePageIndex;
        b = (u8 *) this;
        (b + i)[0x64] = r7;
        if (((u8 *) this + i)[0x264] == 0) {
            ((u8 *) this + i)[0x264] = r7;
        }
        if (gTilePages[r7] == NULL) {
            p = (u16 *) func_0204c0c4(0x200);
            MIi_CpuClear16(data_ov000_020c7eac[14], p, 0x200);
            gTilePages[r7] = p;
        }
        mNextTilePageIndex = r7 + 1;
    }
    if (writer->mTileValue >= 1 && writer->mTileValue <= TILE_RECT_WRITER_ATTRIBUTE_TILE_LAST) {
        mAttributePageIndices[i] = gAttributePageIndicesByTileValue[writer->mTileValue - 1];
    }
    writer->mPageIndex = *q;
    writer->mPageEntryIndex = writer->mColumn & 0xf;
    writer->mPageEntryIndex = writer->mPageEntryIndex | (u32) ((u16) (writer->mRow & 0xf) << 20) >> 16;
}

void TileMapView::ReplaceSixTileValuesAtRandom(TileRectWriter *writer) {
    u32 draw;

    draw = (AdvanceRandomAndSetCaller() << 8) >> 16;
    if (writer->mTileValue >= TILE_RECT_WRITER_RANDOM_TILE_FIRST &&
        writer->mTileValue <= TILE_RECT_WRITER_RANDOM_TILE_LAST) {
        writer->mTileValue = gSixAndFourRandomTileValues[draw & 7];
    }
}

void TileMapView::ReplaceSixAndHighTileValuesAtRandom(TileRectWriter *writer) {
    u32 draw;

    draw = (AdvanceRandomAndSetCaller() << 8) >> 16;
    if (writer->mTileValue >= TILE_RECT_WRITER_RANDOM_TILE_FIRST &&
        writer->mTileValue <= TILE_RECT_WRITER_RANDOM_TILE_LAST) {
        writer->mTileValue = gSixAndHighRandomTileValues[draw & 7];
    } else if (writer->mTileValue >= TILE_RECT_WRITER_SIX_HIGH_RANDOM_TILE_FIRST &&
               writer->mTileValue <= TILE_RECT_WRITER_SIX_HIGH_RANDOM_TILE_LAST) {
        writer->mTileValue = gSixAndHighRandomTileValues[draw & 7] + 0x30;
    }
}

void TileMapView::func_ov000_020b585c(TileRectWriter *writer) {
    u32 t;

    t = (AdvanceRandomAndSetCaller() << 8) >> 16;
    if (writer->mTileValue >= TILE_RECT_WRITER_RANDOM_TILE_FIRST &&
        writer->mTileValue <= TILE_RECT_WRITER_RANDOM_TILE_LAST) {
        writer->mTileValue = data_ov000_020c7658[t & 7];
    }
}

void TileMapView::func_ov000_020b5810(TileRectWriter *writer) {
    u32 t;

    t = (AdvanceRandomAndSetCaller() << 8) >> 16;
    if (writer->mTileValue >= TILE_RECT_WRITER_RANDOM_TILE_FIRST &&
        writer->mTileValue <= TILE_RECT_WRITER_RANDOM_TILE_LAST) {
        writer->mTileValue = gSixAndFourRandomTileValues[t & 7];
    }
}

void TileMapView::ReplaceThreeTileValuesAtRandom(TileRectWriter *writer) {
    u32 draw;

    draw = (AdvanceRandomAndSetCaller() << 8) >> 16;
    if (writer->mTileValue >= TILE_RECT_WRITER_RANDOM_TILE_FIRST &&
        writer->mTileValue <= TILE_RECT_WRITER_THREE_RANDOM_TILE_LAST) {
        writer->mTileValue = gThreeRandomTileValues[draw & 3];
    }
}

void TileMapView::ReplaceFourTileValuesAtRandom(TileRectWriter *writer) {
    u32 draw;

    draw = (AdvanceRandomAndSetCaller() << 8) >> 16;
    if (writer->mTileValue >= TILE_RECT_WRITER_RANDOM_TILE_FIRST &&
        writer->mTileValue <= TILE_RECT_WRITER_FOUR_RANDOM_TILE_LAST) {
        writer->mTileValue = gSixAndFourRandomTileValues[draw & 3];
    }
}

void TileMapView::ReplaceFourHighTileValuesAtRandom(TileRectWriter *writer) {
    u32 draw;

    draw = (AdvanceRandomAndSetCaller() << 8) >> 16;
    if (writer->mTileValue >= TILE_RECT_WRITER_FOUR_HIGH_RANDOM_TILE_FIRST &&
        writer->mTileValue <= TILE_RECT_WRITER_FOUR_HIGH_RANDOM_TILE_LAST) {
        writer->mTileValue = gSixAndFourRandomTileValues[draw & 3];
        writer->mTileValue += 0x60;
    }
}

void TileMapView::ReplaceFlaggedTileValue(TileRectWriter *writer, u32 listIndex) {
    u16 x;
    u16 y;
    u16 z;
    u16 w;
    s32 b;
    x = (u16) ((writer->mRow & 0xf0) >> 4 << 9);
    y = writer->mRow & 0xf;
    x = x + y;
    z = writer->mColumn & 0x1f0;
    x = x + z;
    w = writer->mColumn & 0xf;
    b = data_ov000_020cae50[writer->mFlagTableIndex][x];
    if ((b & data_ov000_020c77d8[w]) == 0) {
        return;
    }
    writer->mTileValue = data_ov000_020c7eac[gFlaggedTileValueIndices[listIndex]];
}

void TileMapView::ReadTileEntry(TileRectWriter *writer, s32 offset) {
    writer->mTileValue = writer->mEntries[offset] & 0xff;
    writer->mTileValue = writer->mTileValue | ((u16) ((writer->mEntries[offset + 1] & 0xff) << 8));
}

void TileMapView::StoreDecodedTile(TileRectWriter *writer) {
    u16 listIndex;
    u16 matched;
    s32 isLinkSession;

    if (writer->mTileValue >= 1 && writer->mTileValue <= TILE_RECT_WRITER_ATTRIBUTE_TILE_LAST) {
        return;
    }
    if (gFileAndHandlerTableIndex != 0xffff && gRandomTileValueHandlers[gFileAndHandlerTableIndex] != 0) {
        (this->*(gRandomTileValueHandlers[gFileAndHandlerTableIndex]))(writer);
    }
    isLinkSession = gLinkSessionKind != 0;
    if (isLinkSession == 0) {
        listIndex = 0;
        matched = 0;
        while (data_ov000_020c7818[listIndex] != 0xffff) {
            listIndex++;
            if (writer->mTileValue == data_ov000_020c7818[listIndex]) {
                matched++;
                break;
            }
        }
        if (matched != 0) {
            ReplaceFlaggedTileValue(writer, listIndex);
        }
    }
    gTilePages[writer->mPageIndex][writer->mPageEntryIndex] = writer->mTileValue;
}

void TileMapView::WriteEntryRow(TileRectWriter *writer, s32 *position, s32 count) {
    s32 h;
    s32 i;
    s32 rowEnd;
    s32 j;
    s32 l;

    s32 entryIndex = *position;
    s32 scanIndex = entryIndex;
    u8 *entryPointer = writer->mEntries + scanIndex;
    for (;;) {
        if ((*entryPointer & 1) == 1) {
            break;
        }
        if (writer->mEntries[scanIndex] == TILE_RECT_WRITER_ENTRY_ROW_END) {
            break;
        }
        entryPointer += 3;
        scanIndex += 3;
    }
    s32 secondRunEnd = scanIndex;
    entryPointer = writer->mEntries + secondRunEnd;
    for (;;) {
        if ((*entryPointer & 1) != 1) {
            break;
        }
        if (writer->mEntries[secondRunEnd] == TILE_RECT_WRITER_ENTRY_ROW_END) {
            break;
        }
        entryPointer += 3;
        secondRunEnd += 3;
    }
    rowEnd = secondRunEnd;
    entryPointer = writer->mEntries + rowEnd;
    for (;;) {
        if (*entryPointer == TILE_RECT_WRITER_ENTRY_ROW_END) {
            break;
        }
        rowEnd++;
        entryPointer++;
    }
    u32 startColumn = writer->mColumn;
    if (scanIndex == secondRunEnd && scanIndex == rowEnd) {
        if (count < 0) {
            count = -count;
            writer->mColumn = startColumn + (count - 1);
            scanIndex -= 3;
            h = 0;
            for (; h < count; h++) {
                if (writer->mEntries[scanIndex] != TILE_RECT_WRITER_ENTRY_TILE) {
                    break;
                }
                ReadTileEntry(writer, scanIndex + 1);
                GetOrCreateTilePage(writer);
                if (writer->mPageIndex != TILE_RECT_WRITER_NO_PAGE) {
                    StoreDecodedTile(writer);
                }
                writer->mColumn--;
                scanIndex -= 3;
                if (scanIndex < entryIndex) {
                    break;
                }
            }
            if (scanIndex >= entryIndex) {
                i = scanIndex;
                for (; i >= entryIndex; i -= 3) {
                    if (writer->mEntries[i] == TILE_RECT_WRITER_ENTRY_TILE) {
                        break;
                    }
                }
                if (i >= entryIndex && writer->mEntries[i] == TILE_RECT_WRITER_ENTRY_TILE) {
                    s32 p = scanIndex;
                    j = count - (i / 3 + 1);
                    for (; h < j; h++) {
                        ReadTileEntry(writer, p + 1);
                        GetOrCreateTilePage(writer);
                        if (writer->mPageIndex != TILE_RECT_WRITER_NO_PAGE) {
                            StoreDecodedTile(writer);
                        }
                        writer->mColumn--;
                        p -= 3;
                        if (p <= i) {
                            p = scanIndex;
                        }
                    }
                    for (; h < count; h++) {
                        ReadTileEntry(writer, i + 1);
                        GetOrCreateTilePage(writer);
                        if (writer->mPageIndex != TILE_RECT_WRITER_NO_PAGE) {
                            StoreDecodedTile(writer);
                        }
                        writer->mColumn--;
                        i -= 3;
                    }
                } else {
                    i = scanIndex;
                    for (; h < count; h++) {
                        ReadTileEntry(writer, i + 1);
                        GetOrCreateTilePage(writer);
                        if (writer->mPageIndex != TILE_RECT_WRITER_NO_PAGE) {
                            StoreDecodedTile(writer);
                        }
                        writer->mColumn--;
                        i -= 3;
                        if (i < entryIndex) {
                            i = scanIndex;
                        }
                    }
                }
            }
            writer->mColumn = startColumn;
            writer->mRow++;
        } else {
            h = 0;
            for (; h < count; h++) {
                if (writer->mEntries[entryIndex] != TILE_RECT_WRITER_ENTRY_TILE) {
                    break;
                }
                ReadTileEntry(writer, entryIndex + 1);
                GetOrCreateTilePage(writer);
                if (writer->mPageIndex != TILE_RECT_WRITER_NO_PAGE) {
                    StoreDecodedTile(writer);
                }
                writer->mColumn++;
                entryIndex += 3;
                if (entryIndex >= scanIndex) {
                    break;
                }
            }
            if (entryIndex < scanIndex) {
                i = entryIndex;
                for (; i < scanIndex; i += 3) {
                    if (writer->mEntries[i] == TILE_RECT_WRITER_ENTRY_TILE) {
                        break;
                    }
                }
                if (writer->mEntries[i] == TILE_RECT_WRITER_ENTRY_TILE) {
                    j = count - (scanIndex - i) / 3;
                    scanIndex = entryIndex;
                    for (; h < j; h++) {
                        ReadTileEntry(writer, scanIndex + 1);
                        GetOrCreateTilePage(writer);
                        if (writer->mPageIndex != TILE_RECT_WRITER_NO_PAGE) {
                            StoreDecodedTile(writer);
                        }
                        writer->mColumn++;
                        scanIndex += 3;
                        if (scanIndex >= i) {
                            scanIndex = entryIndex;
                        }
                    }
                    for (; h < count; h++) {
                        ReadTileEntry(writer, i + 1);
                        GetOrCreateTilePage(writer);
                        if (writer->mPageIndex != TILE_RECT_WRITER_NO_PAGE) {
                            StoreDecodedTile(writer);
                        }
                        writer->mColumn++;
                        i += 3;
                    }
                    writer->mColumn = startColumn;
                    writer->mRow++;
                } else {
                    i = entryIndex;
                    for (; h < count; h++) {
                        ReadTileEntry(writer, i + 1);
                        GetOrCreateTilePage(writer);
                        if (writer->mPageIndex != TILE_RECT_WRITER_NO_PAGE) {
                            StoreDecodedTile(writer);
                        }
                        writer->mColumn++;
                        i += 3;
                        if (i >= scanIndex) {
                            i = entryIndex;
                        }
                    }
                    writer->mColumn = startColumn;
                    writer->mRow++;
                }
            }
        }
    } else {
        s32 lastRunCount = (rowEnd - secondRunEnd) / 3;
        if (count < 0) {
            count = -count;
        }
        l = count - lastRunCount;
        j = entryIndex;
        h = 0;
        for (; h < count; h++) {
            if (entryIndex + h * 3 >= scanIndex) {
                break;
            }
            ReadTileEntry(writer, j + 1);
            GetOrCreateTilePage(writer);
            if (writer->mPageIndex != TILE_RECT_WRITER_NO_PAGE) {
                StoreDecodedTile(writer);
            }
            writer->mColumn++;
            j += 3;
            if (j >= scanIndex) {
                j = entryIndex;
            }
        }
        entryIndex = scanIndex;
        for (; h < count; h++) {
            if (h >= l) {
                break;
            }
            ReadTileEntry(writer, entryIndex + 1);
            GetOrCreateTilePage(writer);
            if (writer->mPageIndex != TILE_RECT_WRITER_NO_PAGE) {
                StoreDecodedTile(writer);
            }
            writer->mColumn++;
            entryIndex += 3;
            if (entryIndex >= secondRunEnd) {
                entryIndex = scanIndex;
            }
        }
        entryIndex = secondRunEnd;
        for (; h < count; h++) {
            ReadTileEntry(writer, entryIndex + 1);
            GetOrCreateTilePage(writer);
            if (writer->mPageIndex != TILE_RECT_WRITER_NO_PAGE) {
                StoreDecodedTile(writer);
            }
            writer->mColumn++;
            entryIndex += 3;
            if (entryIndex >= rowEnd) {
                entryIndex = secondRunEnd;
            }
        }
        writer->mColumn = startColumn;
        writer->mRow++;
    }
    *position = rowEnd;
}

void TileMapView::WriteBlockAt(TileRectWriter *writer, s32 column, s32 row, TileEntryBlock *blocks) {
    s32 l;
    s32 i;
    s32 n;
    s32 o;
    s32 p;
    s32 e;
    s32 f;
    s32 g;
    s32 h;

    if (*writer->mEntries == TILE_RECT_WRITER_BLOCKS_LAST_ROW_FIRST_COLUMN) {
        s32 j;
        s32 m;
        for (i = 0; i < blocks->mRowCount; i++) {
            e = row - i;
            if (e < 0) {
                break;
            }
            writer->mRow = writer->mTop + e;
            l = blocks->mRowOffsets[blocks->mRowCount - i - 1];
            for (j = 0; j < blocks->mColumnCount; j++) {
                if (column + j >= writer->mWidth) {
                    break;
                }
                writer->mColumn = j + (writer->mLeft + column);
                ReadTileEntry(writer, l + 1);
                GetOrCreateTilePage(writer);
                if (writer->mPageIndex != TILE_RECT_WRITER_NO_PAGE) {
                    StoreDecodedTile(writer);
                }
                l += 3;
            }
        }
        if (column + blocks->mColumnCount < writer->mWidth && blocks[2].mRowOffsets != NULL) {
            m = blocks[2].mRowCount - 1;
            for (i = 0; i < blocks->mRowCount; i++) {
                e = row - i;
                if (e < 0) {
                    break;
                }
                writer->mColumn = blocks->mColumnCount + (writer->mLeft + column);
                writer->mRow = writer->mTop + e;
                l = blocks[2].mRowOffsets[m];
                WriteEntryRow(writer, &l, writer->mWidth - column - blocks->mColumnCount);
                if (m == 0) {
                    m = blocks[2].mRowCount - 1;
                } else {
                    m--;
                }
            }
        }
        if (column <= 0) {
            return;
        }
        if (blocks[1].mRowOffsets == NULL) {
            return;
        }
        m = blocks[1].mRowCount - 1;
        for (i = 0; i < blocks->mRowCount; i++) {
            e = row - i;
            if (e < 0) {
                return;
            }
            writer->mColumn = writer->mLeft;
            writer->mRow = writer->mTop + e;
            l = blocks[1].mRowOffsets[m];
            if (column > writer->mWidth) {
                WriteEntryRow(writer, &l, writer->mWidth);
            } else {
                WriteEntryRow(writer, &l, column);
            }
            if (m == 0) {
                m = blocks[1].mRowCount - 1;
            } else {
                m--;
            }
        }
    } else if (*writer->mEntries == TILE_RECT_WRITER_BLOCKS_LAST_ROW_LAST_COLUMN) {
        s32 j;
        s32 m;
        for (p = 0; p < blocks->mRowCount; p++) {
            e = row - p;
            if (e < 0) {
                break;
            }
            writer->mColumn = writer->mLeft + column + blocks->mColumnCount - 1;
            writer->mRow = writer->mTop + e;
            l = blocks->mRowOffsets[blocks->mRowCount - p - 1] + (1 - blocks->mColumnCount) * -3;
            for (j = blocks->mColumnCount - 1; j >= 0; j--) {
                if (column + j < 0) {
                    break;
                }
                ReadTileEntry(writer, l + 1);
                GetOrCreateTilePage(writer);
                if (writer->mPageIndex != TILE_RECT_WRITER_NO_PAGE) {
                    StoreDecodedTile(writer);
                }
                writer->mColumn--;
                l -= 3;
            }
        }
        if (column > 0 && blocks[2].mRowOffsets != NULL) {
            m = blocks[2].mRowCount - 1;
            for (g = 0; g < blocks->mRowCount; g++) {
                e = row - g;
                if (e < 0) {
                    break;
                }
                writer->mColumn = writer->mLeft;
                writer->mRow = writer->mTop + e;
                l = blocks[2].mRowOffsets[m];
                if (column > writer->mWidth) {
                    WriteEntryRow(writer, &l, -writer->mWidth);
                } else {
                    WriteEntryRow(writer, &l, -column);
                }
                if (m == 0) {
                    m = blocks[2].mRowCount - 1;
                } else {
                    m--;
                }
            }
        }
        if (column + blocks->mColumnCount >= writer->mWidth) {
            return;
        }
        if (blocks[1].mRowOffsets == NULL) {
            return;
        }
        m = blocks[1].mRowCount - 1;
        for (p = 0; p < blocks->mRowCount; p++) {
            e = row - p;
            if (e < 0) {
                return;
            }
            l = blocks[1].mRowOffsets[m];
            writer->mRow = writer->mTop + e;
            if (column + blocks->mColumnCount < 0) {
                writer->mColumn = writer->mLeft;
                WriteEntryRow(writer, &l, writer->mWidth);
            } else {
                writer->mColumn = writer->mLeft + column + blocks->mColumnCount;
                WriteEntryRow(writer, &l, writer->mWidth - column - blocks->mColumnCount);
            }
            if (m == 0) {
                m = blocks[1].mRowCount - 1;
            } else {
                m--;
            }
        }
    } else if (*writer->mEntries == TILE_RECT_WRITER_BLOCKS_FIRST_ROW_FIRST_COLUMN) {
        s32 j;
        s32 m;
        for (o = 0; o < blocks->mRowCount; o++) {
            e = row + o;
            if (e >= writer->mHeight) {
                break;
            }
            writer->mColumn = writer->mLeft + column;
            writer->mRow = writer->mTop + e;
            l = blocks->mRowOffsets[o];
            for (j = 0; j < blocks->mColumnCount; j++) {
                if (column + j >= writer->mWidth) {
                    break;
                }
                ReadTileEntry(writer, l + 1);
                GetOrCreateTilePage(writer);
                if (writer->mPageIndex != TILE_RECT_WRITER_NO_PAGE) {
                    StoreDecodedTile(writer);
                }
                writer->mColumn++;
                l += 3;
            }
        }
        if (column + blocks->mColumnCount < writer->mWidth && blocks[2].mRowOffsets != NULL) {
            m = 0;
            for (o = 0; o < blocks->mRowCount; o++) {
                e = row + o;
                if (e >= writer->mHeight) {
                    break;
                }
                writer->mColumn = writer->mLeft + column + blocks->mColumnCount;
                writer->mRow = writer->mTop + e;
                l = blocks[2].mRowOffsets[m];
                WriteEntryRow(writer, &l, writer->mWidth - column - blocks->mColumnCount);
                m++;
                if (m == blocks[2].mRowCount) {
                    m = 0;
                }
            }
        }
        if (column <= 0) {
            return;
        }
        if (blocks[1].mRowOffsets == NULL) {
            return;
        }
        m = 0;
        for (o = 0; o < blocks->mRowCount; o++) {
            e = row + o;
            if (e >= writer->mHeight) {
                return;
            }
            writer->mColumn = writer->mLeft;
            writer->mRow = writer->mTop + e;
            l = blocks[1].mRowOffsets[m];
            if (column > writer->mWidth) {
                WriteEntryRow(writer, &l, writer->mWidth);
            } else {
                WriteEntryRow(writer, &l, column);
            }
            m++;
            if (m == blocks[1].mRowCount) {
                m = 0;
            }
        }
    } else if (*writer->mEntries == TILE_RECT_WRITER_BLOCKS_FIRST_ROW_LAST_COLUMN) {
        s32 j;
        s32 m;
        for (n = 0; n < blocks->mRowCount; n++) {
            e = row + n;
            if (e >= writer->mHeight) {
                break;
            }
            writer->mColumn = writer->mLeft + column + blocks->mColumnCount - 1;
            writer->mRow = writer->mTop + e;
            f = (1 - blocks->mColumnCount) * -3;
            l = blocks->mRowOffsets[n] + f;
            for (j = blocks->mColumnCount - 1; j >= 0; j--) {
                if (column + j < 0) {
                    break;
                }
                ReadTileEntry(writer, l + 1);
                GetOrCreateTilePage(writer);
                if (writer->mPageIndex != TILE_RECT_WRITER_NO_PAGE) {
                    StoreDecodedTile(writer);
                }
                writer->mColumn--;
                l -= 3;
            }
        }
        if (column > 0 && blocks[2].mRowOffsets != NULL) {
            m = 0;
            for (h = 0; h < blocks->mRowCount; h++) {
                e = row + h;
                if (e >= writer->mHeight) {
                    break;
                }
                writer->mColumn = writer->mLeft;
                writer->mRow = writer->mTop + e;
                l = blocks[2].mRowOffsets[m];
                if (column > writer->mWidth) {
                    WriteEntryRow(writer, &l, -writer->mWidth);
                } else {
                    WriteEntryRow(writer, &l, -column);
                }
                m++;
                if (m == blocks[2].mRowCount) {
                    m = 0;
                }
            }
        }
        if (column + blocks->mColumnCount >= writer->mWidth) {
            return;
        }
        if (blocks[1].mRowOffsets == NULL) {
            return;
        }
        m = 0;
        for (n = 0; n < blocks->mRowCount; n++) {
            e = row + n;
            if (e >= writer->mHeight) {
                return;
            }
            l = blocks[1].mRowOffsets[m];
            writer->mRow = writer->mTop + e;
            if (column + blocks->mColumnCount < 0) {
                writer->mColumn = writer->mLeft;
                WriteEntryRow(writer, &l, writer->mWidth);
            } else {
                writer->mColumn = writer->mLeft + column + blocks->mColumnCount;
                WriteEntryRow(writer, &l, writer->mWidth - column - blocks->mColumnCount);
            }
            m++;
            if (m == blocks[1].mRowCount) {
                m = 0;
            }
        }
    }
}

void TileMapView::WriteRectFromBlocks(TileRectWriter *writer) {
    TileEntryBlock blocks[3];
    s32 i;
    s32 j;
    s32 columnCount;
    s32 k;
    s32 entryByte;
    s32 offset = 0;
    s32 row;
    u32 firstEntryByte;
    s32 ascendingColumn;
    s32 column;
    blocks[2].mRowOffsets = NULL;
    blocks[1].mRowOffsets = NULL;
    blocks[0].mRowOffsets = NULL;
    for (i = 0; i < 3; i++) {
        blocks[i].mRowCount = 0;
        blocks[i].mColumnCount = blocks[i].mRowCount;
    }

    k = 0;
    j = 0;
    columnCount = 0;
    offset = 0;
    while (writer->mEntries[offset] != TILE_RECT_WRITER_ENTRY_END) {
        entryByte = writer->mEntries[offset];
        if (entryByte == TILE_RECT_WRITER_ENTRY_ROW_END) {
            blocks[k].mColumnCount = columnCount;
            blocks[k].mRowCount += 1;
            columnCount = 0;
            offset++;
        } else if ((entryByte & TILE_RECT_WRITER_HEADER_FLAG) != 0) {
            if (entryByte == 0x84) {
                k = 1;
            } else if (entryByte == 0x85) {
                k = 2;
            } else {
                k = 0;
            }
            blocks[k].mRowCount = 0;
            blocks[k].mColumnCount = blocks[k].mRowCount;
            columnCount = 0;
            offset++;
        } else {
            columnCount++;
            offset += 3;
        }
    }

    for (i = 0, offset = 0; i < 3; i++, offset += 0x100) {
        if (blocks[i].mRowCount > 0) {
            blocks[i].mRowOffsets = (s32 *) writer + (s64) offset;
        }
    }

    k = 0;
    j = 0;
    columnCount = 0;
    offset = 0;
    while (writer->mEntries[offset] != TILE_RECT_WRITER_ENTRY_END) {
        entryByte = writer->mEntries[offset];
        if (entryByte == TILE_RECT_WRITER_ENTRY_ROW_END) {
            j++;
            offset++;
            if (j < blocks[k].mRowCount) {
                blocks[k].mRowOffsets[j] = offset;
            }
        } else if ((entryByte & TILE_RECT_WRITER_HEADER_FLAG) != 0) {
            if (entryByte == 0x84) {
                k = 1;
            } else if (entryByte == 0x85) {
                k = 2;
            } else {
                k = 0;
            }
            offset++;
            j = 0;
            *blocks[k].mRowOffsets = offset;
        } else {
            offset += 3;
        }
    }

    firstEntryByte = writer->mEntries[0];
    if (writer->mEntries[0] == TILE_RECT_WRITER_BLOCKS_LAST_ROW_FIRST_COLUMN) {
        ascendingColumn = 0;
        row = writer->mHeight - 1;
        while (row >= 0) {
            WriteBlockAt(writer, ascendingColumn, row, blocks);
            ascendingColumn += blocks[0].mColumnCount;
            row -= blocks[0].mRowCount;
        }

    } else if (writer->mEntries[0] == TILE_RECT_WRITER_BLOCKS_LAST_ROW_LAST_COLUMN) {
        column = writer->mWidth - blocks[0].mColumnCount;
        row = writer->mHeight - 1;
        while (row >= 0) {
            WriteBlockAt(writer, column, row, blocks);
            column -= blocks[0].mColumnCount;
            row -= blocks[0].mRowCount;
        }

    } else if (firstEntryByte == TILE_RECT_WRITER_BLOCKS_FIRST_ROW_FIRST_COLUMN) {
        row = 0;
        column = 0;
        while (row < writer->mHeight) {
            WriteBlockAt(writer, column, row, blocks);
            column += blocks[0].mColumnCount;
            row += blocks[0].mRowCount;
        }

    } else if (writer->mEntries[0] == TILE_RECT_WRITER_BLOCKS_FIRST_ROW_LAST_COLUMN) {
        column = writer->mWidth - blocks[0].mColumnCount;
        row = 0;
        while (row < writer->mHeight) {
            WriteBlockAt(writer, column, row, blocks);
            column -= blocks[0].mColumnCount;
            row += blocks[0].mRowCount;
        }
    }
}

void TileMapView::WriteRectFromRowEntries(TileRectWriter *writer) {
    s32 i;
    s32 t;
    s32 j;
    s32 k;
    s32 m;
    u8 *p;
    u8 *q;
    s32 n;
    s32 o;
    p = writer->mEntries;
    j = 0;
    for (;;) {
        if ((p[(u32) j] & 2) == 2) {
            break;
        }
        q = p + j;
        if (*q == TILE_RECT_WRITER_ENTRY_END) {
            break;
        }
        for (;;) {
            if (*q == TILE_RECT_WRITER_ENTRY_ROW_END) {
                break;
            }
            q += 3;
            j += 3;
        }
        j++;
    }
    q = p + j;
    if (*q != TILE_RECT_WRITER_ENTRY_END) {
        k = j;
        for (;;) {
            if (*q == TILE_RECT_WRITER_ENTRY_ROW_END) {
                break;
            }
            q += 3;
            k += 3;
        }
        k++;
        for (;;) {
            if ((p[(u32) k] & 2) != 2) {
                break;
            }
            q = p + k;
            if (*q == TILE_RECT_WRITER_ENTRY_END) {
                break;
            }
            for (;;) {
                if (*q == TILE_RECT_WRITER_ENTRY_ROW_END) {
                    break;
                }
                q += 3;
                k += 3;
            }
            k++;
        }
        m = k;
        p += k;
        n = 0;
        for (;;) {
            if (*p == TILE_RECT_WRITER_ENTRY_ROW_END) {
                n++;
            }
            if (*p == TILE_RECT_WRITER_ENTRY_END) {
                break;
            }
            p++;
            m++;
        }
        o = writer->mHeight - n;
        writer->mColumn = writer->mLeft;
        writer->mRow = writer->mTop;
        i = 0;
        t = 0;
        for (; i < writer->mHeight; i++) {
            if (t >= j) {
                break;
            }
            WriteEntryRow(writer, &t, writer->mWidth);
            t++;
        }
        t = j;
        for (; i < writer->mHeight; i++) {
            if (i >= o) {
                break;
            }
            WriteEntryRow(writer, &t, writer->mWidth);
            t++;
            if (t >= k) {
                t = j;
            }
        }
        t = k;
        for (; i < writer->mHeight; i++) {
            if (t >= m) {
                break;
            }
            WriteEntryRow(writer, &t, writer->mWidth);
            t++;
        }
        return;
    }
    writer->mColumn = writer->mLeft;
    writer->mRow = writer->mTop;
    i = 0;
    t = 0;
    for (; i < writer->mHeight; i++) {
        WriteEntryRow(writer, &t, writer->mWidth);
        t++;
        if (t >= j) {
            t = 0;
        }
    }
}

void TileMapView::LoadTileMapFiles(u32 fileIndex) {
    TileRectWriter writer;
    u16 *rectRecords;
    u16 *baseOffsets;
    u16 *extraOffsets;
    u16 *noharaOffsets;
    u8 *baseEntries;
    u8 *extraEntries;
    u8 *noharaEntries;
    u16 i;
    u16 entriesId;
    u32 offsetIndex;
    u16 secondWord;
    s32 isLinkSession;

    rectRecords = (u16 *) AllocFromHeapEx(gMainHeap, 0x4000, -4);
    baseOffsets = (u16 *) AllocFromHeapEx(gMainHeap, 0x400, -4);
    baseEntries = (u8 *) AllocFromHeapEx(gMainHeap, 0x800, -4);
    extraOffsets = (u16 *) AllocFromHeapEx(gMainHeap, 0x800, -4);
    extraEntries = (u8 *) AllocFromHeapEx(gMainHeap, 0x2000, -4);
    isLinkSession = gLinkSessionKind != 0;
    if (isLinkSession == 0) {
        noharaOffsets = (u16 *) AllocFromHeapEx(gMainHeap, 0x800, -4);
        noharaEntries = (u8 *) AllocFromHeapEx(gMainHeap, 0x2000, -4);
    }
    TryLoadIndexedFile(fileIndex, rectRecords);
    ReadFileToBuffer(0xc0010258, baseOffsets);
    ReadFileToBuffer(0xc0000257, baseEntries);
    if (gFileAndHandlerTableIndex != 0xffff && gEntryOffsetsFileIds[gFileAndHandlerTableIndex] != 0x7a5) {
        ReadFileToBuffer(gEntryOffsetsFileIds[gFileAndHandlerTableIndex], extraOffsets);
        ReadFileToBuffer(gEntryDataFileIds[gFileAndHandlerTableIndex], extraEntries);
    }
    isLinkSession = gLinkSessionKind != 0;
    if (isLinkSession == 0) {
        ReadFileToBuffer(FILE_BG_UNT_I_S_NOHARA_HD_BIN, noharaOffsets);
        ReadFileToBuffer(FILE_BG_UNT_I_S_NOHARA_BIN, noharaEntries);
    }
    writer.mFlagTableIndex = data_02085a3c;
    i = 0;
    while (rectRecords[i] != 0xffff) {
        writer.mEntriesId = rectRecords[i];
        writer.mLeft = rectRecords[i + 1];
        writer.mTop = rectRecords[i + 2];
        entriesId = writer.mEntriesId;
        offsetIndex = ((u32) entriesId << 17) >> 16;
        writer.mWidth = rectRecords[i + 3];
        writer.mHeight = rectRecords[i + 4];
        if (entriesId != 0x1fff) {
            if (entriesId < 0x1000) {
                writer.mEntriesOffset = baseOffsets[offsetIndex];
                secondWord = baseOffsets[(u16) (offsetIndex + 1)];
                writer.mEntries = baseEntries + writer.mEntriesOffset;
            } else if (entriesId >= 0x2000) {
                writer.mEntriesOffset = noharaOffsets[(u16) (offsetIndex & 0x1fff)];
                secondWord = noharaOffsets[(u16) ((u16) (offsetIndex & 0x1fff) + 1)];
                writer.mEntries = noharaEntries + writer.mEntriesOffset;
            } else {
                writer.mEntriesOffset = extraOffsets[(u16) (offsetIndex & 0x1fff)];
                secondWord = extraOffsets[(u16) ((u16) (offsetIndex & 0x1fff) + 1)];
                writer.mEntries = extraEntries + writer.mEntriesOffset;
            }
            writer.mUnk_c04 = secondWord;
            writer.mUnk_c05 = secondWord >> 8;
            if ((*writer.mEntries & TILE_RECT_WRITER_HEADER_FLAG) != 0) {
                WriteRectFromBlocks(&writer);
            } else {
                WriteRectFromRowEntries(&writer);
            }
        }
        i = i + 5;
    }
    isLinkSession = gLinkSessionKind != 0;
    if (isLinkSession == 0) {
        FreeToHeapWrapper(gMainHeap, noharaEntries);
        FreeToHeapWrapper(gMainHeap, noharaOffsets);
    }
    FreeToHeapWrapper(gMainHeap, extraEntries);
    FreeToHeapWrapper(gMainHeap, extraOffsets);
    FreeToHeapWrapper(gMainHeap, baseEntries);
    FreeToHeapWrapper(gMainHeap, baseOffsets);
    FreeToHeapWrapper(gMainHeap, rectRecords);
}

void TileMapView::CopyTileRegion(u16 destX, u16 destY, u16 sourceX, u16 sourceY) {
    u16 i;
    u16 j;
    u16 *p;
    u16 *q;
    u32 k;
    u32 m;

    if (mFilledRight < destX) {
        mFilledRight = destX;
    }
    for (i = 0; i < 0x200; i += 16) {
        for (j = 0; j < 0xc0; j += 16) {
            p = func_ov000_020b37e0_inline(this, destX + i, destY + j);
            q = func_ov000_020b37e0_inline(this, sourceX + i, sourceY + j);
            *p = *q;
        }
    }
}

void TileMapView::InitAttributePageIndices() {
    u16 i;
    u8 v;

    for (i = 0; i < 0x200; i++) {
        v = mAttributePageIndices[i];
        if (v != 0) {
            if (v >= 0xf1 && v <= 0xf4) {
                if (v == 0xf1) {
                    mAttributePageIndices[i] = 2;
                }
                if (v == 0xf2) {
                    mAttributePageIndices[i] = 3;
                }
                if (v == 0xf3) {
                    mAttributePageIndices[i] = 4;
                }
                if (v == 0xf4) {
                    mAttributePageIndices[i] = 5;
                }
            } else {
                mAttributePageIndices[i] = 0;
            }
        } else {
            mAttributePageIndices[i] = 1;
        }
    }
    mNextAttributePageIndex = 6;
}

u32 TileMapView::GetOrCreateAttributePage(u16 xPosition, u16 yPosition) {
    u32 r = 1;
    u16 t;
    u8 k;
    u32 v1;
    if ((u8) (gCourseTables[0]->mBits & 0x20)) {
        xPosition &= mWrapMask;
    }
    v1 = (xPosition >> 8) + (yPosition >> 8 << 5);
    if (xPosition < 0x2000 && yPosition < 0x1000) {
        r = mAttributePageIndices[(s64) v1];
        if (r != 1 && r < 6) {
            t = mNextAttributePageIndex;
            k = t;
            r = k;
            mAttributePageIndices[v1] = k;
            if (data_ov000_020cb1e0[k] == NULL) {
                data_ov000_020cb1e0[k] = (u16 *) func_0204c0c4(0x200);
            }
            MIi_CpuClear16(0, data_ov000_020cb1e0[k], 0x200);
            mNextAttributePageIndex = t + 1;
        }
    }
    return r;
}

void TileMapView::StoreAttributeColumn(u16 attribute, u16 top, u16 yPosition, u16 xPosition) {
    u16 *t;
    u32 k;
    s32 x;

    if (yPosition < top) {
        return;
    }
    x = (xPosition >> 4) & 15;
    do {
        k = GetOrCreateAttributePage(xPosition, yPosition);
        if (k >= 6) {
            t = data_ov000_020cb1e0[k];
            u16 v1 = x + (yPosition & 0xf0);
            t[v1] &= 0xff80;
            t[v1] |= attribute;
        }
        yPosition -= 16;
    } while (yPosition >= top);
}

// ORs a flag word into the top row cells of the rect; with flag 0x100 a second word goes into the rows above it.
void TileMapView::ApplyAttributeRectTopEdge(AttributeRect *rect) {
    s16 y;
    s16 x;
    u16 *t;
    u32 k;
    u16 f;
    u16 g;
    s32 c;
    s16 e;
    u32 h;
    u32 i;
    y = rect->mTop;
    x = rect->mLeft;
    f = (y & 15) + 0x8000;
    if ((f & 15) == 0) {
        f = 0x8010;
    }
    c = rect->mFlags;
    if (c & 8) {
        f |= 0x80;
    }
    for (; x < rect->mRight; x += 16) {
        k = GetOrCreateAttributePage(x, y);
        if (k >= 6) {
            t = data_ov000_020cb1e0[k];
            e = (s16) 4;
            h = x >> e & 15;
            i = h + (y & 0xf0);
            t[i] |= f;
        }
    }

    if (rect->mFlags & ATTRIBUTE_RECT_FLAG_ROWS_ABOVE) {
        g = (f & 0xff80) + 16;
        y -= 16;
        if (y < rect->mContainingTop) {
            return;
        }
        do {
            for (x = rect->mLeft; x < rect->mRight; x += 16) {
                k = GetOrCreateAttributePage(x, y);
                if (k >= 6) {
                    t = data_ov000_020cb1e0[k];
                    i = t[(x >> 4 & 15) + (y & 0xf0)];
                    t[(x >> 4 & 15) + (y & 0xf0)] = i | g;
                }
            }

            y -= 16;
        } while (y >= rect->mContainingTop);
    }
}

// ORs a flag word into the bottom row cells of the rect; with flag 0x200 a second word goes into the rows below it.
void TileMapView::ApplyAttributeRectBottomEdge(AttributeRect *rect) {
    s16 y;
    s16 z;
    u16 f;
    u16 g = 0;
    u16 *t;
    u32 k;
    u32 c;
    u32 d;
    y = rect->mBottom;
    f = (y & 15) + 0x4010;
    if (rect->mFlags & ATTRIBUTE_RECT_FLAG_ADD_CELL_BIT) {
        f |= 0x80;
    }
    for (z = rect->mLeft; z < rect->mRight; z += 16) {
        k = GetOrCreateAttributePage(z, y);
        if (k >= 6) {
            t = data_ov000_020cb1e0[k];
            g = *((volatile u16 *) (&t[(z >> 4 & 15) + (y & 0xf0)]));
            t[(z >> 4 & 15) + (y & 0xf0)] = g | f;
        }
    }

    if (rect->mFlags & ATTRIBUTE_RECT_FLAG_ROWS_BELOW) {
        g = (f & 0xff80) + 16;
        y += 16;
        if (y >= rect->mContainingBottom) {
            return;
        }
        do {
            for (z = rect->mLeft; z < rect->mRight; z = (s16) (z + 16)) {
                c = GetOrCreateAttributePage(z, y);
                if (c >= 6) {
                    t = data_ov000_020cb1e0[c];
                    t[(z >> 4 & 15) + (y & 0xf0)] |= g;
                    if (g & 0x80) {
                        g &= ~0x80;
                    }
                }
            }

            y += 16;
        } while (y < rect->mContainingBottom);
    }
}

void TileMapView::ApplyAttributeRect(AttributeRect *b) {
    u16 f;
    u16 x;
    u16 y;
    u16 g;
    u32 k;
    u16 *t;

    if (b->mFlags & ATTRIBUTE_RECT_FLAG_TOP_EDGE) {
        ApplyAttributeRectTopEdge(b);
    }
    if (b->mFlags & ATTRIBUTE_RECT_FLAG_BOTTOM_EDGE) {
        ApplyAttributeRectBottomEdge(b);
    }
    f = 0x800;
    x = b->mLeft;
    if (b->mFlags & ATTRIBUTE_RECT_FLAG_ADD_CELL_BIT) {
        f |= 0x80;
    }
    for (; x < (u16) b->mRight; x += 16) {
        y = b->mFillTop;
        if (y < (u16) b->mFillBottom) {
            g = (x >> 4) & 15;
            do {
                k = GetOrCreateAttributePage(x, y);
                if (k >= 6) {
                    t = data_ov000_020cb1e0[k];
                    t[(u16) (g + (u16) (y & 0xf0))] |= f;
                }
                y += 16;
            } while (y < (u16) b->mFillBottom);
        }
    }
    if (b->mFlags & ATTRIBUTE_RECT_FLAG_LEFT_COLUMN) {
        b->mLeft -= 1;
        StoreAttributeColumn((b->mLeft & 15) + 0x2030, b->mTop, b->mBottom, b->mLeft);
    }
    if (b->mFlags & ATTRIBUTE_RECT_FLAG_RIGHT_COLUMN) {
        StoreAttributeColumn((b->mRight & 15) + 0x1020, b->mTop, b->mBottom, b->mRight);
    }
}

u32 TileMapView::GetAttributePageIndex(u16 xPosition, u16 yPosition) {
    if ((u8) (gCourseTables[0]->mBits & 0x20)) {
        xPosition &= mWrapMask;
    }
    return mAttributePageIndices[(xPosition >> 8) + ((yPosition >> 8) << 5)];
}

void TileMapView::SuspendOrResumeMinVerticalTarget(u32 slot) {
    if (gIsAlternateFollowActive[slot] != 0) {
        if (mUnk_7244[slot].mMinVerticalTarget != 0) {
            mUnk_7244[slot].mSuspendedMinVerticalTarget = mUnk_7244[slot].mMinVerticalTarget;
            mUnk_7244[slot].mMinVerticalTarget = 0;
        }
    } else if (mUnk_7244[slot].mSuspendedMinVerticalTarget != 0) {
        if (mUnk_7244[slot].mSuspendedMinVerticalTarget <= gVerticalScrolls[slot].mMainScroll) {
            mUnk_7244[slot].mMinVerticalTarget = mUnk_7244[slot].mSuspendedMinVerticalTarget;
            mUnk_7244[slot].mSuspendedMinVerticalTarget = 0;
        }
    }
}

s32 TileMapView::ComputeValueTowardTarget(s32 current, s32 target, s32 perCall) {
    if (target != current) {
        if (target > current) {
            current += perCall;
            if (target < current) {
                return target;
            }
        } else {
            current -= perCall;
            if (target > current) {
                return target;
            }
        }
    }
    return current;
}

void TileMapView::RefreshPointAttribute(Unk01fffe10B *pointRecord) {
    u32 pageIndex;

    if (pointRecord->mUnk_14 < pointRecord->mUnk_10 || pointRecord->mUnk_14 >= pointRecord->mUnk_12 ||
        pointRecord->mUnk_16 < pointRecord->mUnk_0c || pointRecord->mUnk_16 >= pointRecord->mUnk_0e) {
        pointRecord->mUnk_1a = 0;
        pointRecord->mUnk_1c = 1;
        return;
    }
    pageIndex = GetAttributePageIndex(pointRecord->mUnk_14, pointRecord->mUnk_16);
    pointRecord->mUnk_1c = pageIndex;
    pointRecord->mUnk_1a =
        data_ov000_020cb1e0[pageIndex][(u16) (((pointRecord->mUnk_14 >> 4) & 15) + (pointRecord->mUnk_16 & 0xf0))];
}

// Steps the top scroll bound toward its target; loops until reached if the last argument (+1 on one path) is set.
void TileMapView::ApproachTopScrollBound(Unk01fffe10B *pointRecord, s32 perCall, u32 slot, s32 e) {
    s32 target;
    s32 g;
    s32 h;

    if ((!(pointRecord->mUnk_1a & 0x800) && !(pointRecord->mUnk_1a & 0xc000)) || gPathScrollNextPointIndex[slot] > 1) {
        if (mBoundFlags[slot] & 0x8000) {
            mBoundFlags[slot] &= ~0x8000;
        }
        target = mScrollLimits[slot].mTopLimit;
        if (target == 0) {
            if (pointRecord->mUnk_1c == 0) {
                pointRecord->mUnk_18 = 0x8000;
                func_01fffd5c(pointRecord, 0, 0, -16, 1);
                target = pointRecord->mUnk_16 << 12;
            } else if (pointRecord->mUnk_1c == 1) {
                target = data_ov000_020cad74[slot];
            } else {
                target = -gSlotRectTopBottomNegatedFixed[slot][0];
            }
        }
    } else {
        target = mScrollLimits[slot].mTopLimit;
        if (target == 0) {
            if (pointRecord->mUnk_1a & 0x80) {
                pointRecord->mUnk_18 |= 0x80;
                if (gNegativeYBlockedLatch[slot] != 0) {
                    mBoundFlags[slot] |= 0x8000;
                }
            } else {
                if (mBoundFlags[slot] & 0x8000) {
                    mBoundFlags[slot] &= ~0x8000;
                }
            }
            if (e != 0) {
                while (func_01fffe10(pointRecord) == 1) {
                    pointRecord->mUnk_16 += 1;
                }
                target = pointRecord->mUnk_16 << 12;
            } else if (func_01fffe10(pointRecord) != 0) {
                target = data_ov000_020cad74[slot];
            } else {
                func_01fffd5c(pointRecord, 0, 0, -16, 1);
                target = pointRecord->mUnk_16 << 12;
            }
        }
    }
    if (mUnk_7244[slot].mUnk_24 >= pointRecord->mUnk_00.mY || gZoom[slot] != 0x1000) {
        g = mUnk_7244[slot].mSuspendedMinVerticalTarget;
        SuspendOrResumeMinVerticalTarget(slot);
        if (mUnk_7244[slot].mSuspendedMinVerticalTarget == 0 && g != 0 && gZoom[slot] == 0x1000) {
            e++;
        }
    }
    if (target < mUnk_7244[slot].mMinVerticalTarget) {
        target = mUnk_7244[slot].mMinVerticalTarget;
    }
    if (mUnk_7244[slot].mSuspendedMinVerticalTarget == 0) {
        if (target != mPrevTopTarget[slot]) {
            if (mPrevTopTarget[slot] < target) {
                data_ov000_020cad74[slot] = gViewTop[slot];
            }
            mPrevTopTarget[slot] = target;
        }
    }
    h = ComputeValueTowardTarget(data_ov000_020cad74[slot], target, perCall);
    if (e != 0) {
        while (h != target) {
            h = ComputeValueTowardTarget(h, target, perCall);
        }
    }
    data_ov000_020cad74[slot] = h;
}

// Moves the bottom scroll bound toward its target by the step; loops until reached when the last argument is set.
void TileMapView::ApproachBottomScrollBound(Unk01fffe10B *pointRecord, s32 perCall, u32 slot, s32 e) {
    s32 target;
    s32 h;

    if (!(pointRecord->mUnk_1a & 0x800) && !(pointRecord->mUnk_1a & 0xc000)) {
        if (mBoundFlags[slot] & 0x4000) {
            mBoundFlags[slot] &= ~0x4000;
        }
        if (pointRecord->mUnk_1c == 0) {
            target = mScrollLimits[slot].mBottomLimit;
            if (target == 0) {
                pointRecord->mUnk_18 = 0x4000;
                func_01fffd5c(pointRecord, 0, 0, 16, -1);
                pointRecord->mUnk_16 += 1;
                target = pointRecord->mUnk_16 << 12;
            }
        } else if (pointRecord->mUnk_1c == 1) {
            target = mBottomBound[slot];
        } else {
            pointRecord->mUnk_18 = 0x4000;
            func_01fffd5c(pointRecord, 0, 0, 16, -1);
            pointRecord->mUnk_16 += 1;
            target = pointRecord->mUnk_16 << 12;
        }
    } else {
        if (gPathScrollNextPointIndex[slot] > 1) {
            target = -gSlotRectTopBottomNegatedFixed[slot][1];
        } else {
            target = mScrollLimits[slot].mBottomLimit;
            if (target == 0) {
                if (pointRecord->mUnk_1a & 0x80) {
                    pointRecord->mUnk_18 |= 0x80;
                    if (gNegativeYBlockedLatch[slot] != 0) {
                        mBoundFlags[slot] |= 0x4000;
                    }
                } else {
                    if (mBoundFlags[slot] & 0x4000) {
                        mBoundFlags[slot] &= ~0x4000;
                    }
                }
                if (func_01fffe10(pointRecord) != 0) {
                    target = mBottomBound[slot];
                } else {
                    func_01fffd5c(pointRecord, 0, 0, 16, -1);
                    pointRecord->mUnk_16 += 1;
                    target = pointRecord->mUnk_16 << 12;
                }
            }
        }
    }
    if (target != mPrevBottomTarget[slot]) {
        if (mPrevBottomTarget[slot] > target) {
            mBottomBound[slot] = gViewTop[slot] + gViewHeight[slot];
        }
        mPrevBottomTarget[slot] = target;
    }
    h = ComputeValueTowardTarget(mBottomBound[slot], target, perCall);
    if (e != 0) {
        while (h != target) {
            h = ComputeValueTowardTarget(h, target, perCall);
        }
    }
    mBottomBound[slot] = h;
}

void TileMapView::UpdateScrollBounds(s32 xPosition, s32 yPosition, u32 slot, s32 d) {
    Unk01fffe10B l;
    s32 e;
    s32 f;
    s32 i;
    s32 j;
    s32 k;

    if (gDeathStartedForScroll[slot] != 0) {
        return;
    }
    l.mUnk_0c = -gSlotRectTopBottomNegatedFixed[slot][0] >> 12;
    l.mUnk_0e = -gSlotRectTopBottomNegatedFixed[slot][1] >> 12;
    l.mUnk_10 = gSlotRectLeftRightFixed[slot][0] >> 12;
    l.mUnk_12 = gSlotRectLeftRightFixed[slot][1] >> 12;
    l.mUnk_00.mY = yPosition << 12;
    e = 0x4000;
    s32 q = func_020b2408_inline(slot)->y;
    if (q < 0) {
        e -= q;
    } else {
        e += q;
    }
    if (e >= 0x6000) {
        e = 0x6000;
    }
    f = yPosition - 1;
    l.mUnk_14 = xPosition;
    l.mUnk_16 = f & 0xfff0;
    l.mUnk_18 = 0x8000;
    RefreshPointAttribute(&l);
    ApproachTopScrollBound(&l, e, slot, d);
    l.mUnk_16 = f | 15;
    l.mUnk_18 = 0x4000;
    RefreshPointAttribute(&l);
    ApproachBottomScrollBound(&l, e, slot, d);
    f = 0x4000;
    s32 q2 = func_020b2408_inline(slot)->x;
    if (q2 < 0) {
        f -= q2;
    } else {
        f += q2;
    }
    l.mUnk_16 = yPosition;
    l.mUnk_18 = 0x2000;
    l.mUnk_14 = xPosition & 0xfff0;
    if (gPathScrollNextPointIndex[slot] > 1) {
        e = gSlotRectLeftRightFixed[slot][0];
    } else {
        e = mScrollLimits[slot].mLeftLimit;
        if (e == 0) {
            if (func_01fffe10(&l) == 1) {
                if (l.mUnk_1a != 0) {
                    e = data_ov000_020cadc4[slot];
                } else {
                    e = gSlotRectLeftRightFixed[slot][0];
                }
            } else {
                func_01fffd5c(&l, -16, 1, 0, 0);
                e = l.mUnk_14 << 12;
            }
        }
    }
    if (e != mPrevLeftTarget[slot]) {
        if (mPrevLeftTarget[slot] < e) {
            data_ov000_020cadc4[slot] = gViewLeft[slot];
        }
        mPrevLeftTarget[slot] = e;
    }
    i = ComputeValueTowardTarget(data_ov000_020cadc4[slot], e, f);
    if (d != 0) {
        while (i != e) {
            i = ComputeValueTowardTarget(i, e, f);
        }
    }
    data_ov000_020cadc4[slot] = i;
    if ((u8) (gCourseTables[0]->mBits & 0x20) == 0) {
        if (gScrollEdgeKind[slot] != 2) {
            gLeftScrollBounds[slot] = e;
        }
    }
    l.mUnk_18 = 0x1000;
    l.mUnk_14 = xPosition | 15;
    if (gPathScrollNextPointIndex[slot] > 1) {
        e = gSlotRectLeftRightFixed[slot][1];
    } else {
        if (func_01fffe10(&l) == 1) {
            if (l.mUnk_1a != 0 || l.mUnk_1c == 1) {
                e = data_ov000_020cadf4[slot];
                mPrevRightTarget[slot] = e;
            } else {
                e = gSlotRectLeftRightFixed[slot][1];
            }
        } else {
            func_01fffd5c(&l, 16, -1, 0, 0);
            l.mUnk_14 += 1;
            e = l.mUnk_14 << 12;
        }
        j = mScrollLimits[slot].mRightLimit;
        if (j != 0 && e > j) {
            e = j;
        }
    }
    if (e != mPrevRightTarget[slot]) {
        if (mPrevRightTarget[slot] > e) {
            data_ov000_020cadf4[slot] = gViewLeft[slot] + gViewWidth[slot];
        }
        mPrevRightTarget[slot] = e;
    }
    i = ComputeValueTowardTarget(data_ov000_020cadf4[slot], e, f);
    if (d != 0 || data_ov000_020cac70 != 0) {
        while (i != e) {
            i = ComputeValueTowardTarget(i, e, f);
        }
    }
    data_ov000_020cadf4[slot] = i;
    if ((u8) (gCourseTables[0]->mBits & 0x20) == 0) {
        data_ov000_020cadec[slot] = e - 0x1000;
    }
    j = data_ov000_020cadc4[slot];
    k = data_ov000_020cadf4[slot];
    if (k - j == 0x101000) {
        j += 0x1000;
        data_ov000_020cadc4[slot] = j;
    }
    BOOL m = gLinkSessionKind != 0;
    if (m == 0) {
        if (mBg3Layers[slot].mScreenIndex == 0x1d) {
            data_ov000_020cadc4[slot] = j + 0x1000;
        }
    }
    if (gZoomState == 0) {
        gZoomFactorMax[slot] = 0x1000;
        if ((u8) (gExecuteBlockedMask & 4) == 0) {
            if (k - data_ov000_020cadc4[slot] >= gViewWidth[slot]) {
                if (mBottomBound[slot] - data_ov000_020cad74[slot] >= gViewHeight[slot]) {
                    gZoomFactorMax[slot] = 0x1800;
                }
            }
        }
    }
    SlotPlayer *p = GetObjectBySlot(slot);
    if (p != NULL) {
        if (p->mActionsBlocked != 0) {
            gZoomFactorMax[slot] = 0x1800;
        }
    }
    RefreshZoneOffset(xPosition, yPosition, slot);
}

u8 TileMapView::InsertEmptyAttributeRect(AttributeRect *b, u32 c, u32 d) {
    AttributeRect *q;
    AttributeRect *r;
    s16 v;
    u8 i;
    u8 j;

    v = b->mFillBottom;

    for (i = 0; i < 16; i++) {
        q = &mAttributeRects[d][c][i];
        if (q->mFillBottom >= v) {
            break;
        }
    }
    if (i >= 16) {
        i = 0;
    }
    j = 15;
    if (i != 15) {
        do {
            r = &mAttributeRects[d][c][j];
            j--;
            q = &mAttributeRects[d][c][j];
            r->mLeft = q->mLeft;
            r->mRight = q->mRight;
            r->mTop = q->mTop;
            r->mBottom = q->mBottom;
            r->mFillTop = q->mFillTop;
            r->mFillBottom = q->mFillBottom;
            r->mContainingTop = q->mContainingTop;
            r->mContainingBottom = q->mContainingBottom;
            r->mContainingLeft = q->mContainingLeft;
            r->mContainingRight = q->mContainingRight;
            r->mFlags = q->mFlags;
        } while (j != i);
    }
    q->mLeft = 0;
    q->mRight = 0;
    q->mTop = 0;
    q->mBottom = 0;
    q->mFillTop = 0;
    q->mFillBottom = 0;
    q->mFlags = 0;
    return i;
}

void TileMapView::AddAttributeRect(AttributeRect *b, s32 c, u32 d, u32 e) {
    AttributeRect *q;
    u8 i;

    switch (d) {
        case 0:
        case 3:
            i = InsertEmptyAttributeRect(b, e, c);
            q = &mAttributeRects[c][e][i];
            q->mLeft = b->mLeft;
            q->mRight = b->mRight;
            q->mTop = b->mTop;
            q->mBottom = b->mBottom;
            q->mFillTop = b->mFillTop;
            q->mFillBottom = b->mFillBottom;
            q->mContainingTop = b->mContainingTop;
            q->mContainingBottom = b->mContainingBottom;
            q->mContainingLeft = b->mContainingLeft;
            q->mContainingRight = b->mContainingRight;
            q->mFlags = b->mFlags;
            q->mFlags |= ATTRIBUTE_RECT_FLAG_BOTH_PARTS;
            break;
        case 1:
            i = 0;
            do {
                q = &mAttributeRects[c][e][i];
                if (!(q->mFlags & ATTRIBUTE_RECT_FLAG_LEFT_PART) && q->mFillBottom == b->mFillBottom) {
                    break;
                }
                i++;
            } while (i < 16);
            if (i >= 16) {
                i = InsertEmptyAttributeRect(b, e, c);
            }
            q = &mAttributeRects[c][e][i];
            q->mLeft = b->mLeft;
            q->mTop = b->mTop;
            q->mBottom = b->mBottom;
            q->mFillTop = b->mFillTop;
            q->mFillBottom = b->mFillBottom;
            q->mContainingTop = b->mContainingTop;
            q->mContainingBottom = b->mContainingBottom;
            q->mContainingLeft = b->mContainingLeft;
            q->mContainingRight = b->mContainingRight;
            q->mFlags |= b->mFlags;
            q->mFlags |= ATTRIBUTE_RECT_FLAG_LEFT_PART;
            break;
        case 2:
            i = 0;
            do {
                q = &mAttributeRects[c][e][i];
                if (!(q->mFlags & ATTRIBUTE_RECT_FLAG_RIGHT_PART) && q->mFillBottom == b->mFillBottom) {
                    break;
                }
                i++;
            } while (i < 16);
            if (i >= 16) {
                i = InsertEmptyAttributeRect(b, e, c);
            }
            q = &mAttributeRects[c][e][i];
            q->mRight = b->mRight + 16;
            q->mTop = b->mTop;
            q->mBottom = b->mBottom;
            q->mFillTop = b->mFillTop;
            q->mFillBottom = b->mFillBottom;
            q->mContainingTop = b->mContainingTop;
            q->mContainingBottom = b->mContainingBottom;
            q->mContainingLeft = b->mContainingLeft;
            q->mContainingRight = b->mContainingRight;
            q->mFlags |= b->mFlags;
            q->mFlags |= ATTRIBUTE_RECT_FLAG_RIGHT_PART;
            break;
    }
}

void TileMapView::ClearAttributeRectsAndLimits() {
    u8 i;
    u8 j;
    u8 k;
    u8 m;
    AttributeRect *d;
    for (i = 0; i < 4; i++) {
        for (k = 0; k < 16; k++) {
            for (j = 0; j < 16; j++) {
                d = &mAttributeRects[k][i][j];
                d->mLeft = 0;
                d->mRight = 0;
                d->mTop = 0;
                d->mBottom = 0;
                d->mFillTop = 0;
                d->mFillBottom = 0;
                d->mContainingTop = 0;
                d->mContainingBottom = 0;
                d->mContainingLeft = 0;
                d->mContainingRight = 0;
                d->mFlags = 0;
            }
        }
    }

    for (j = 0; j < 16; j++) {
        for (m = 0; m < 4; m++) {
            mRegionScrollEdges[j].mLeftEdges[m][0] = 0x2000000;
            mRegionScrollEdges[j].mLeftEdges[m][1] = 0x2000000;
            mRegionScrollEdges[j].mRightEdges[m][0] = 0;
            mRegionScrollEdges[j].mRightEdges[m][1] = 0;
        }

        mRegionScrollEdges[j].mLeftEdgeCounts[0] = 0;
        mRegionScrollEdges[j].mLeftEdgeCounts[1] = 0;
        mRegionScrollEdges[j].mRightEdgeCounts[0] = 0;
        mRegionScrollEdges[j].mRightEdgeCounts[1] = 0;
    }
}

void TileMapView::ResetBg1LineScroll(s32 slot, u16 screenIndex) {
    u16 i;
    data_ov000_020cad00[slot] = 0;
    if (screenIndex == 0xffff) {
        return;
    }
    data_ov000_020cad00[slot] = gBg1LineScrollRowListIndices[screenIndex & 0xff];
    if (data_ov000_020cad00[slot] == 0) {
        return;
    }
    if (data_ov000_020cad34 == NULL) {
        data_ov000_020cad34 = (u16 *) func_0204c0c4(0x180);
    }
    if (data_ov000_020cad18 == NULL) {
        data_ov000_020cad18 = (u16 *) func_0204c0c4(0x180);
    }
    func_020b1d6c_inline(this, (s64) slot)->mUnk_42 = 0;
    if (data_ov000_020cad00[slot] == 1) {
        func_020b1d6c_inline(this, slot)->mUnk_38 = 0x100;
        func_020b1d6c_inline(this, slot)->mUnk_3a = 0;
        func_020b1d6c_inline(this, slot)->mUnk_3c = 0x2500;
        func_020b1d6c_inline(this, slot)->mUnk_40 = 0x600;
        func_020b1d6c_inline(this, slot)->mUnk_44 = 0x200;
    }
    for (i = 0; i < 4; i++) {
        mBg1LineOffsets[slot][i] = 0;
    }
}

void TileMapView::ResetBg3LineScroll(s32 slot, u16 screenIndex) {
    u16 i;

    data_ov000_020cad50[slot] = 0;
    if (screenIndex == 0xffff) {
        return;
    }
    data_ov000_020cad50[slot] = gBg3LineScrollRowListIndices[screenIndex & 0xff];
    if (data_ov000_020cad50[slot] == 0) {
        return;
    }
    if (data_ov000_020cad1c == NULL) {
        data_ov000_020cad1c = (s32 *) func_0204c0c4(0x300);
    }
    if (data_ov000_020cad20 == NULL) {
        data_ov000_020cad20 = (s32 *) func_0204c0c4(0x300);
    }
    func_020b1d6c_inline(this, slot)->mUnk_62 = 0;
    for (i = 0; i < 4; i++) {
        mBg3LineOffsets[slot][i] = 0;
    }
}

void TileMapView::RefreshLineScrollBuffers(s32 slot) {
    s32 o;
    u16 f;
    u16 i;
    u16 d;
    u16 e;
    u16 u;
    u16 v;
    u8 c;
    u16 *q;
    s32 *r;
    LineScrollRow *s;
    LineScrollRow *t;
    s32 y;
    s32 y2;
    u16 h;
    u16 g;
    u16 k;
    u16 l;

    if (data_ov000_020cad00[slot] == 0) {
        if (data_ov000_020cad50[slot] == 0) {
            data_ov000_020cac94 = 0;
            return;
        }
    }
    c = 0;
    if (gCurrentGroup == 7) {
        if (gCurrentSubgroup == 0 || gCurrentSubgroup == 5) {
            if (data_02085a3c == 1) {
                c++;
            }
        }
    }
    if ((u8) (gExecuteBlockedMask & 4) != 0) {
        c++;
    }
    d = mBg1Wave[slot].mAngle;
    e = mBg3Wave[slot].mAngle;
    if (c == 0) {
        d = d + mBg1Wave[slot].mAnglePerCall;
        e = e + mBg3Wave[slot].mAnglePerCall;
    }
    mBg1Wave[slot].mAngle = d;
    mBg3Wave[slot].mAngle = e;
    if (data_ov000_020cac94 == 1) {
        q = data_ov000_020cad34;
        r = data_ov000_020cad1c;
    } else {
        q = data_ov000_020cad18;
        r = data_ov000_020cad20;
    }
    f = gHorizontalScrolls[slot].mBg1Scroll >> 12;
    h = gVerticalScrolls[slot].mBg1Scroll >> 12;
    o = gHorizontalScrolls[slot].mBg3Scroll >> 4;
    g = gVerticalScrolls[slot].mBg3Scroll >> 12;
    {
        s32 w = gSurfaceHeights[slot];
        s32 x = gVerticalScrolls[slot].mMainScroll;
        if (x >= -w || data_ov000_020cad00[slot] == 6) {
            u = mBg1Wave[slot].mFirstLine;
        } else {
            u = -(w + x) >> 12;
        }
        if (x >= -w || data_ov000_020cad50[slot] == 6) {
            v = mBg3Wave[slot].mFirstLine;
        } else {
            v = -(w + x) >> 12;
        }
    }
    u16 v1 = data_ov000_020cad00[slot];
    if (v1 != 0) {
        s = gBg1LineScrollRowLists[v1 - 1];
        if (!(h & 0x8000)) {
            while (s->mEndLineOffset + mBg1Wave[slot].mFirstLine < h) {
                s++;
            }
        }
    }
    if (data_ov000_020cad50[slot] != 0) {
        t = gBg3LineScrollRowLists[data_ov000_020cad50[slot] - 1];
        if (!(g & 0x8000)) {
            while (t->mEndLineOffset + mBg3Wave[slot].mFirstLine < g) {
                t++;
            }
        }
    }
    l = 0;
    k = 0;
    for (i = 0; i < 0xc0; i++, q++, r++) {
        if (data_ov000_020cad00[slot] != 0) {
            switch (s->mMode) {
                case 0:
                    *q = func_020b16a0_mul(gHorizontalScrolls[slot].mBg1Scroll, s->mUnk_04) >> 12;
                    break;
                case 1: {
                    u16 y = h - (u16) (gVerticalScrolls[slot].mBg1Scroll >> 12);
                    if (u <= y && mBg1Wave[slot].mEndLine > y) {
                        *q = f +
                             (u16) (MUL_FIXED12_ROUNDED(mBg1Wave[slot].mAmplitude, data_02080304[(d >> 4) * 2]) >> 12);
                    } else {
                        *q = f;
                    }
                    d = d + mBg1Wave[slot].mAnglePerLine;
                    break;
                }
                case 2:
                case 3:
                case 4:
                case 5: {
                    s32 z = s->mMode - 2;
                    y = mBg1LineOffsets[slot][z];
                    if (k == 0 && c == 0) {
                        y += s->mUnk_04;
                        mBg1LineOffsets[slot][z] = y;
                        k = k + 1;
                    }
                    *q = (y + gHorizontalScrolls[slot].mBg1Scroll) >> 12;
                    break;
                }
            }
            h = h + 1;
            if (!(h & 0x8000)) {
                if (s->mEndLineOffset + mBg1Wave[slot].mFirstLine < h) {
                    k = 0;
                    s++;
                }
            }
        }
        if (data_ov000_020cad50[slot] != 0) {
            switch (t->mMode) {
                case 0:
                    *r = func_020b16a0_mul(gHorizontalScrolls[slot].mBg3Scroll, t->mUnk_04) >> 4;
                    break;
                case 1: {
                    u16 y = g - (u16) (gVerticalScrolls[slot].mBg3Scroll >> 12);
                    if (v <= y && mBg3Wave[slot].mEndLine > y) {
                        *r = o + (MUL_FIXED12_ROUNDED(mBg3Wave[slot].mAmplitude, data_02080304[(e >> 4) * 2]) >> 4);
                    } else {
                        *r = o;
                    }
                    e = e + mBg3Wave[slot].mAnglePerLine;
                    break;
                }
                case 2:
                case 3:
                case 4:
                case 5: {
                    s32 z = t->mMode - 2;
                    y2 = mBg3LineOffsets[slot][z];
                    if (l == 0 && c == 0) {
                        y2 += t->mUnk_04;
                        mBg3LineOffsets[slot][z] = y2;
                        l = l + 1;
                    }
                    *r = (y2 + gHorizontalScrolls[slot].mBg3Scroll) >> 4;
                    break;
                }
            }
            g = g + 1;
            if (!(g & 0x8000)) {
                if (t->mEndLineOffset + mBg3Wave[slot].mFirstLine < g) {
                    l = 0;
                    t++;
                }
            }
        }
    }
    data_ov000_020cac94++;
    if (data_ov000_020cac94 >= 3) {
        data_ov000_020cac94 = 1;
    }
}

void TileMapView::ResetBgWaves(s32 slot) {
    func_020b063c_inline(this, (s32) slot)->mUnk_38 = 0xe0;
    func_020b063c_inline(this, slot)->mUnk_3a = 0;
    func_020b063c_inline(this, slot)->mUnk_3c = 0x2000;
    func_020b063c_inline(this, slot)->mUnk_40 = 0x700;
    func_020b063c_inline(this, slot)->mUnk_42 = 0;
    func_020b063c_inline(this, slot)->mUnk_44 = 0x200;
    func_020b063c_inline(this, slot)->mUnk_58 = 0xe0;
    func_020b063c_inline(this, slot)->mUnk_5a = 0;
    func_020b063c_inline(this, slot)->mUnk_5c = 0x2000;
    func_020b063c_inline(this, slot)->mUnk_60 = 0x700;
    func_020b063c_inline(this, slot)->mUnk_62 = 0;
    func_020b063c_inline(this, slot)->mUnk_64 = 0x200;
    data_ov000_020cac94 = 1;
}

void TileMapView::MovePlayerToRegionPart(s32 slot) {
    SlotPlayer *player;
    Unk020b063cA *q;
    RegionPart *part;
    s32 d;
    s32 e;
    u16 h;
    u8 recordIndex;
    u8 partIndex;

    mLeftFillSourceColumn = 0;
    mRightFillSourceColumn = 0;
    player = GetObjectBySlot(slot);
    recordIndex = gRegionTransitionRecordNumber[slot] - 1;
    partIndex = gRegionPartNumber[slot] - 1;
    part = &mRegionRecords[recordIndex].mParts[partIndex];
    d = player->mPos.x;
    player->mPos.x = d & 0xffff;
    player->mPos.x += part->mDestinationPosX;
    e = player->mPos.x;
    h = (part->mDestinationPosX >> 12) & 0xfff0;
    mFilledLeft = h;
    mFilledRight = h + 0x1d0;
    d = d - e;
    q = (Unk020b063cA *) FindNextObjectOfKind(PROCESS_KIND_FIREBAR1, 0);
    if (q != NULL) {
        if (q->mUnk_60 == 0x878000) {
            q->mUnk_60 = q->mUnk_60 - (d & -0x10000);
        }
    }
    gViewLeft[slot] = gViewLeft[slot] - (d & -0x10000);
    gRegionTransitionRecordNumber[slot] = 0;
}

void TileMapView::UpdateActiveRegionPart(Vector *playerPos, u8 slot) {
    u16 destinationColumn;
    u8 f;
    s32 negatedVerticalPos;
    Unk020b063cB *partBounds;
    s32 clearIndex;
    RegionPartEntry *entry;
    u8 partIndex;
    s32 y;
    u8 recordIndex;

    f = 0;
    gRegionMovePending[slot] = f;
    u8 c0 = gRegionPartNumber[slot];
    if (c0 == 0) {
        return;
    }
    recordIndex = mRegionIndex[slot];
    partIndex = c0 - 1;
    y = playerPos->y;
    partBounds = &mRegionRecords[recordIndex].mParts[partIndex].mBounds;
    negatedVerticalPos = -y;
    if (partBounds->mUnk_00 < negatedVerticalPos) {
        if (partBounds->mUnk_04 > negatedVerticalPos) {
            y = playerPos->x;
            if (partBounds->mUnk_08 < y) {
                if (partBounds->mUnk_0c > y) {
                    f++;
                }
            }
        }
    }
    if (f == 0) {
        if (gRegionTransitionRecordNumber[slot] != 0) {
            if (mRegionRecords[recordIndex].mParts[partIndex].mExtendsLeft != 0) {
                if (partBounds->mUnk_08 >= playerPos->x) {
                    f++;
                }
            } else {
                if (partBounds->mUnk_0c <= playerPos->x) {
                    f++;
                }
            }
        }
        if (f != 0) {
            gRegionMovePending[slot] = 1;
        } else {
            mLeftFillSourceColumn = 0;
            mRightFillSourceColumn = 0;
            gRegionTransitionRecordNumber[slot] = 0;
            gRegionPartNumber[slot] = 0;
        }
        clearIndex = 0;
        for (; clearIndex < mRegionRecords[recordIndex].mParts[partIndex].mEntryCount; clearIndex++) {
            mRegionRecords[recordIndex].mParts[partIndex].mEntries[(u8) clearIndex].mIsPassed = 0;
        }
        return;
    }
    if (gRegionTransitionRecordNumber[slot] != 0) {
        return;
    }
    for (f = 0; f < mRegionRecords[recordIndex].mParts[partIndex].mEntryCount; f++) {
        entry = &mRegionRecords[recordIndex].mParts[partIndex].mEntries[f];
        y = playerPos->x;
        if (entry->mHorizontalMin > y) {
            continue;
        }
        if (entry->mHorizontalMax <= y) {
            continue;
        }
        if (entry->mNegatedVerticalMin < negatedVerticalPos) {
            if (entry->mNegatedVerticalMax > negatedVerticalPos) {
                if (entry->mIsPassed != 0) {
                    continue;
                }
                mRegionRecords[recordIndex].mParts[partIndex].mUnk_06 =
                    (u16) ((u16) (negatedVerticalPos >> 12) & 0xfff0) - mFilledTop;
                destinationColumn =
                    (u16) (mRegionRecords[recordIndex].mParts[partIndex].mDestinationPosX >> 12) & 0xfff0;
                mRegionRecords[recordIndex].mParts[partIndex].mUnk_04 = destinationColumn - mFilledLeft;
                if (mRegionRecords[recordIndex].mParts[partIndex].mExtendsLeft != 0) {
                    mLeftFillSourceColumn = destinationColumn;
                    mFilledLeft += 0x70;
                } else {
                    mRightFillSourceColumn = destinationColumn;
                    mFilledRight -= 0x60;
                }
                gRegionTransitionRecordNumber[slot] = recordIndex + 1;
                gRegionEntryPassCount[slot] = 0;
                StartSoundId(SE_SYS_INCORRECT, 0);
                return;
            }
        }
        if (entry->mIsPassed != 0) {
            continue;
        }
        gRegionEntryPassCount[slot]++;
        StartSoundId(SE_SYS_CORRECT, 0);
        entry->mIsPassed++;
    }
}

void TileMapView::ActivateRegionPartAtPlayer(Vector *playerPos, u8 slot) {
    s32 negatedVerticalPos;
    u8 partIndex;
    u8 partCount;
    u8 recordIndex;
    Unk020b063cB *partBounds;
    u8 *activePartNumberPtr;

    recordIndex = mRegionIndex[slot];
    partCount = mRegionRecords[recordIndex].mPartCount;
    if (partCount == 0) {
        return;
    }
    activePartNumberPtr = &gRegionPartNumber[slot];
    if (*activePartNumberPtr != 0) {
        return;
    }
    negatedVerticalPos = -playerPos->y;
    for (partIndex = 0; partIndex < partCount; partIndex++) {
        partBounds = &mRegionRecords[recordIndex].mParts[partIndex].mBounds;
        if (partBounds->mUnk_00 < negatedVerticalPos && partBounds->mUnk_04 > negatedVerticalPos) {
            if (partBounds->mUnk_08 < playerPos->x && partBounds->mUnk_0c > playerPos->x) {
                *activePartNumberPtr = partIndex + 1;
                gRegionTransitionRecordNumber[slot] = 0;
                gRegionEntryPassCount[slot] = 0;
                return;
            }
        }
    }
}

void TileMapView::AddRegionPartEntry(Unk020b063cB *bounds, u8 recordIndex, u8 partIndex) {
    u8 entryCount = mRegionRecords[recordIndex].mParts[partIndex].mEntryCount;
    Unk020b063cH *s = (Unk020b063cH *) ((s32) this + recordIndex * 0x304 + partIndex * 0xc0 + entryCount * 0x14);
    u16 d;
    s->mUnk_7824.mEntries[0].mNegatedVerticalMin = bounds->mUnk_00;
    s->mUnk_7824.mEntries[0].mNegatedVerticalMax = bounds->mUnk_04;
    s->mUnk_7824.mEntries[0].mHorizontalMin = bounds->mUnk_08;
    s->mUnk_7824.mEntries[0].mHorizontalMax = bounds->mUnk_0c;
    s->mUnk_7824.mEntries[0].mIsPassed = 0;
    d = (u16) recordIndex;
    mRegionRecords[d].mParts[partIndex].mEntryCount++;
}

void TileMapView::AddRegionPart(Unk020b063cB *bounds, s32 destinationPosX, u8 recordIndex, u8 extendsLeft,
                                u8 partIndex) {
    Unk020b063cB *partBounds = &mRegionRecords[recordIndex].mParts[partIndex].mBounds;
    u32 f;
    if (partBounds->mUnk_00 != 0) {
        return;
    }
    Unk020b063cH *h = (Unk020b063cH *) ((u8 *) this + recordIndex * 0x304 + partIndex * 0xc0);
    h->mUnk_7824.mDestinationPosX = destinationPosX;
    f = (u32) recordIndex;
    mRegionRecords[f].mParts[partIndex].mBounds.mUnk_00 = bounds->mUnk_00;
    h->mUnk_7824.mBounds.mUnk_04 = bounds->mUnk_04;
    h->mUnk_7824.mBounds.mUnk_08 = bounds->mUnk_08;
    h->mUnk_7824.mBounds.mUnk_0c = bounds->mUnk_0c;
    h->mUnk_7824.mExtendsLeft = extendsLeft;
    ++mRegionRecords[(s32) recordIndex].mPartCount;
    data_ov000_020cacb4[gCurrentSlot] = 1;
}

void TileMapView::MoveReactiveObjectsToMirroredScroll(s32 slot) {
    Unk020b063cA *object;
    s32 x;
    u32 y;
    u32 b;
    s32 c;
    object = (Unk020b063cA *) FindNextObjectOfCategory(2, 0);
    if (object == 0) {
        return;
    }
    c = gHorizontalScrolls[slot].mMainScroll;
    x = c;
    x = object->mUnk_60 - x;
    object->mUnk_60 = x + mMirroredScrollX;
    b = gVerticalScrolls[slot].mMainScroll;
    y = b;
    y = -object->mUnk_64 - y;
    object->mUnk_64 = -(y + mMirroredScrollY);
    object = (Unk020b063cA *) FindNextObjectOfCategory(2, object);
    while (object != 0) {
        x = object->mUnk_60 - gHorizontalScrolls[slot].mMainScroll;
        object->mUnk_60 = x + mMirroredScrollX;
        y = (u32) (-object->mUnk_64) - gVerticalScrolls[slot].mMainScroll;
        object->mUnk_64 = -(y + mMirroredScrollY);
        object = (Unk020b063cA *) FindNextObjectOfCategory(2, object);
    }
}

u16 TileMapView::ReplaceTileValue(u16 a, u16 b, u16 c, s32 d) {
    u16 e;
    u16 f;
    u16 v;
    u16 i;
    u16 g;
    u16 *p;
    e = gSlotRectLeftRightFixed[d][1] >> 12;
    f = -gSlotRectTopBottomNegatedFixed[d][1] >> 12;
    if (mMirrorWidth != 0) {
        a = (u16) ((u16) (e - 16) - (u16) (a & 0xfff0)) + (u16) (gSlotRectLeftRightFixed[d][0] >> 12);
        b = (u16) ((u16) (f - 16) - (u16) (b & 0xfff0)) + (u16) (-gSlotRectTopBottomNegatedFixed[d][0] >> 12);
    }
    p = gTilePages[GetTilePageIndex(a, b)] + ((a & 0xf0) >> 4) + (b & 0xf0);
    if (!func_020b0c48_inline()) {
        i = 0;
        g = 0;
        while (data_ov000_020c7818[i] != 0xffff) {
            i++;
            if (*p == data_ov000_020c7818[i]) {
                g++;
                break;
            }
        }
        if (g != 0) {
            MarkTileChanged(a, b);
        }
    }
    v = *p;
    *p = c;
    e -= 16;
    a &= 0xfff0;
    a = e - a;
    e = a + (u16) (e + 16);
    f -= 16;
    b &= 0xfff0;
    b = f - b;
    f = b + (u16) (-gSlotRectTopBottomNegatedFixed[d][0] >> 12);
    p = gTilePages[GetTilePageIndex(e, f)] + ((e & 0xf0) >> 4);
    p[f & 0xf0] = c;
    return v;
}

void TileMapView::RequestEndAllOfKind(s32 a) {
    Process *p;

    p = FindNextObjectOfKind(a, 0);
    if (p == 0) {
        return;
    }
    p->RequestEnd();
    p = FindNextObjectOfKind(a, p);
    while (p != 0) {
        p->RequestEnd();
        p = FindNextObjectOfKind(a, p);
    }
}

void TileMapView::StartMirrorTransitionIfChanged(s32 a) {
    u8 v;

    v = (gFlags >> 35) & 0x1f;
    if (v == mTrackedFlagValue) {
        return;
    }
    mTrackedFlagValue = v;
    data_ov000_020ca8d0 |= COURSE_SCENE_FLAG_MIRROR_START;
    gMirrorTransitionState = 1;
    mMirrorCenterX =
        gSlotRectLeftRightFixed[a][0] + ((gSlotRectLeftRightFixed[a][1] - gSlotRectLeftRightFixed[a][0]) >> 1);
    mMirrorCenterY = ((gSlotRectTopBottomNegatedFixed[a][0] - gSlotRectTopBottomNegatedFixed[a][1]) >> 1) -
                     gSlotRectTopBottomNegatedFixed[a][0];
    mFrozenScrollX = gHorizontalScrolls[a].mMainScroll;
    mFrozenScrollY = gVerticalScrolls[a].mMainScroll;
    RequestEndAllOfKind(0xf4);
    RequestEndAllOfKind(0xf6);
    RequestEndAllOfKind(0xf2);
    RequestEndAllOfKind(0xf3);
    RequestEndAllOfKind(0xf5);
    RequestEndAllOfKind(0xf7);
}

void TileMapView::ApproachZeroOffsets(s32 a) {
    s32 p;

    p = ApproachZero(mHorizontalLead[a], 0x1000);
    mHorizontalLead[a] = p;
    if (p != 0) {
        return;
    }
    p = ApproachZero(mZoneOffset[a], 0x1000);
    mZoneOffset[a] = p;
    if (p != 0) {
        return;
    }
    p = ApproachZero(mKeyScrollOffset[a], 0x1000);
    mKeyScrollOffset[a] = p;
    if (p == 0) {
        gMirrorTransitionState = 2;
    }
}

void TileMapView::EnterRotationState(s32) {
    gMirrorTransitionState = 3;
}

void TileMapView::AdvanceRotationAndStartSound(s32) {
    Vector o;
    u16 v;

    o.x = mMirrorCenterX;
    o.y = -mMirrorCenterY;
    o.z = 0;
    StartSoundIdUnlessRunning(SE_OBJ_BIG_ROCK_ROLL, &o);
    v = mRotationAngle + 0x100;
    if (v & 0x8000) {
        gMirrorTransitionState = 4;
        v = 0x8000;
    }
    mRotationAngle = v;
}

void TileMapView::ToggleMirrorAndBuildScreen(s32 a) {
    Vector o1;
    ViewTransform *e;
    s32 x;
    s32 y;
    s32 v;
    s32 w;
    e = mSlotViews[a].mViews;
    if (mMirrorWidth != 0) {
        if (mMirrorWidth != 0) {
            mMirrorWidth = 0;
        }
    } else {
        mMirrorWidth = (gSlotRectLeftRightFixed[a][1] - gSlotRectLeftRightFixed[a][0]) >> 12;
    }
    x = gHorizontalScrolls[a].mMainScroll & -0x1000;
    y = gVerticalScrolls[a].mMainScroll & -0x1000;
    x -= e->mCenterX << 12;
    y -= e->mCenterY << 12;
    v = MUL_FIXED12_ROUNDED(e->mMatrixTopLeft, x) + MUL_FIXED12_ROUNDED(e->mMatrixTopRight, y) + (e->mCenterX << 12);
    o1.x = v;
    s32 m = gSlotRectLeftRightFixed[a][0];
    m = v - m;
    mMirroredScrollX = gSlotRectLeftRightFixed[a][1] - m;
    w = MUL_FIXED12_ROUNDED(e->mMatrixBottomLeft, x) + MUL_FIXED12_ROUNDED(e->mMatrixBottomRight, y);
    w += e->mCenterY << 12;
    o1.y = w;
    s32 x2 = gSlotRectTopBottomNegatedFixed[a][0];
    s32 y2 = gSlotRectTopBottomNegatedFixed[a][1];
    x2 = -x2;
    x2 = w - x2;
    y2 = -y2;
    mMirroredScrollY = y2 - x2;
    u16 c;
    s32 g;
    u16 l;
    u16 t;
    s32 h;
    u16 k;
    mMirrorBuffer = (u16 *) func_0204c0c4(0x2000);
    k = (u16) ((u16) (mMirroredScrollY >> 12) & 0xfff0);
    g = (u16) (k + 0x170);
    l = (u16) (k - 0x80);
    t = (u16) (mMirroredScrollX >> 12) + mMirrorWidth;
    h = (s16) g;
    for (c = l; (s16) c < h; c += 16) {
        CopyRowToBg2Screen((u16) (t & 0xfff0) - 0x80, c);
    }
    gMirrorTransitionState = 5;
    Vector o2;
    o2.x = mMirrorCenterX;
    o2.y = -mMirrorCenterY;
    o2.z = 0;
    StartSoundId(SE_EMY_BATTAN_FALLDOWN, &o2);
}

void TileMapView::AdvanceMirrorTransition(s32 a) {
    u8 v;

    if (mBg2Screens[a].mScreenIndex != 0xff00) {
        return;
    }
    v = gMirrorTransitionState;
    if (v >= 1) {
        ViewTransform *e = mSlotViews[a].mViews;
        e->mCenterX = mMirrorCenterX >> 12;
        e->mCenterY = mMirrorCenterY >> 12;
    }
    (this->*data_ov000_020caf58[v])(a);
}

TileMapView::TileMapView() {}

s32 TileMapView::TryPassExecuteGate() {
    if (Process::TryPassExecuteGate() == 0) {
        return 0;
    }
    return gTileMapViewEnabled != 0;
}

s32 TileMapView::TryPassDrawGate() {
    if (Process::TryPassDrawGate() == 0) {
        return 0;
    }
    return gTileMapViewVisible != 0;
}

s32 ClampZoom(s32 a) {
    if (a < 0x800) {
        return 0x800;
    }
    if (a > 0x1800) {
        return 0x1800;
    }
    return a;
}

void TileMapView::CopyTilePageIndicesLeftToRight() {
    s32 slotIndex;
    u16 endRow;
    u32 leftColumn;
    u32 rightColumn;
    u32 row;
    u16 rowStart;
    u32 targetColumn;
    u32 sourceColumn;
    slotIndex = (u16) gCurrentSlot;
    endRow = ((u32) (GetSlotRectBottom(slotIndex) + 255) << 8 >> 16) + 1;
    if (endRow > 16) {
        endRow = 16;
    }
    leftColumn = (u32) GetSlotRectLeft(slotIndex) << 8 >> 16;
    rightColumn = (u32) (GetSlotRectRight(slotIndex) + 255) << 8 >> 16;
    row = (u32) GetSlotRectTop(slotIndex) << 8 >> 16;
    for (; row < endRow; row = (u16) (row + 1)) {
        rowStart = row << 5;
        sourceColumn = leftColumn;
        targetColumn = rightColumn;
        while (targetColumn < 32) {
            mTilePageIndices[rowStart + targetColumn] = mTilePageIndices[rowStart + sourceColumn];
            sourceColumn = (u16) (sourceColumn + 1);
            targetColumn = (u16) (targetColumn + 1);
        }
    }
}

void TileMapView::LoadTileMap() {
    u16 i;
    u16 *p;
    s32 z;
    BOOL b;

    mNextTilePageIndex = 1;
    MIi_CpuClear32(0, mTilePageIndices, 0x200);
    MIi_CpuClear32(0, mAttributePageIndices, 0x200);
    for (i = 0; i < 0x80; i++) {
        gTilePages[i] = 0;
    }
    p = (u16 *) func_0204c0c4(0x200);
    MIi_CpuClear16(data_ov000_020c7eac[14], p, 0x200);
    gTilePages[0] = p;
    LoadTileMapFiles(data_02085a94);
    if ((u8) (gCourseTables[0]->mBits & 0x20)) {
        CopyTilePageIndicesLeftToRight();
    }
    z = 0;
    for (i = 0; i < 0x400; i++) {
        data_ov000_020cad44[i] = z;
    }
    b = FALSE;
    if (gLinkSessionKind != 0) {
        b = TRUE;
    }
    if (b) {
        for (i = 0; i < mNextTilePageIndex; i++) {
            p = (u16 *) func_0204c0c4(0x200);
            gTilePages[i + 0x40] = p;
            MIi_CpuCopy16(gTilePages[i], p, 0x200);
        }
    }
    InitAttributePageIndices();
}

u8 TileMapView::GetTilePageIndex(u16 b, u16 c) {
    if ((u8) (gCourseTables[0]->mBits & 0x20)) {
        b &= mWrapMask;
    }
    if (b < 0x2000 && c < 0x1000) {
        return mTilePageIndices[(b >> 8) + ((c >> 8) << 5)];
    }
    return 0;
}

u16 *TileMapView::GetBg2ScreenEntryPtr(u16 b, u16 c) {
    u16 *p;

    if (gMirrorTransitionState >= 4) {
        p = mMirrorBuffer;
    } else {
        p = BG2_SCR_U16();
    }
    return p + ((b & 0x1f8) >> 3) + ((c & 0x1f8) << 3);
}

void func_ov000_020b02ac(u16 a) {
    gFileAndHandlerTableIndex = a;
}

u16 TileMapView::func_ov000_020aff70(u16 b, u16 c, u16 d) {
    u16 k;
    u16 t;
    u16 v2;
    u16 *v3;
    u8 x;
    s32 v1;
    u32 v;

    t = (d & 0x100) << 1;
    t = (c & 0x100) + t;
    t = (d & 0xf0) + t;
    v2 = t + ((c & 0xf0) >> 4);
    v1 = gFileAndHandlerTableIndex;
    v = 0;
    if (v1 == 1 || v1 == 0x3a || v1 == 0x2d || v1 == 0x29 || v1 == 0x2f || v1 == 0x31 || v1 == 0x27) {
        if (b >= 0x300) {
            if (b <= 0x30c) {
                v = data_ov000_020c75b8[(u8) (b - 0x300)];
            }
        }
        if (b >= 0x311) {
            if (b <= 0x314) {
                b = b - 4;
            }
        }
        if ((b >= 0x320 && b <= 0x323) || (b >= 0x32c && b <= 0x330)) {
            b = data_ov000_020c7eac[0];
        }
        if (b >= 0x315 && b <= 0x31d) {
            v = data_ov000_020c754c[b - 0x315];
        }
        if (v1 == 0x2f) {
            if ((u16) (b + 0xfe27) <= 1) {
                v = data_ov000_020c7234[b - 0x1d9];
            }
        }
    }
    if (v1 == 6 || v1 == 0x34 || v1 == 0x35 || v1 == 0x14 || v1 == 2) {
        if ((u16) (b + 0xfed0) <= 1) {
            v = data_ov000_020c7234[b - 0x130];
        }
    }
    if (b >= 0x5b0 && b <= 0x5bb) {
        x = data_ov000_020c757c[b - 0x5b0];
        if (b == 0x5b2) {
            data_ov000_020cad54 = c << 12;
            data_ov000_020cad2c = -(d << 12);
        }
        data_ov000_020cad44[v2] = x;
        return b;
    }
    if (b >= 0x5f0 && b <= 0x5f8) {
        data_ov000_020cad44[v2] = data_ov000_020c7558[b - 0x5f0];
        return b;
    }
    if (v == 0) {
        if (b >= 0x70 && b < 0x100) {
            x = data_ov000_020c7cec[b - 0x70];
            if (x != 0) {
                v = x;
            }
        }
    }
    if (v == 0) {
        v3 = data_ov000_020c74d4;
        for (k = 0; v3[k] != 0xffff; k++) {
            if (b == v3[k]) {
                data_ov000_020cad44[v2] = data_ov000_020c723c[k];
                return b;
            }
        }
    }
    if (v != 0) {
        data_ov000_020cad44[v2] = v;
        b = data_ov000_020c7eac[0];
    } else {
        data_ov000_020cad44[v2] = v;
    }
    return b;
}

void TileMapView::CopyColumnToBg2Screen(u16 b, u16 c, u16 d) {
    u16 *p;
    u16 i;
    u16 r;
    u16 *q;

    p = data_ov000_020cad30;
    if (d == 0) {
        d = b;
    }
    for (i = 0; i < 0x20; i++) {
        if (c < 0x1000) {
            q = gTilePages[GetTilePageIndex(d, c)] + ((d & 0xf0) >> 4);
            r = *PTR_AT(u16, q, (c & 0xf0) * 2);
            r = func_ov000_020aff70(r, d, c) << 2;
            MIi_CpuCopy16(p + r, GetBg2ScreenEntryPtr(b, c), 4);
            MIi_CpuCopy16(p + (u16) (r + 2), GetBg2ScreenEntryPtr(b, c + 8), 4);
        }
        c += 0x10;
    }
}

void TileMapView::CopyRowToBg2Screen(u16 b, u16 c) {
    u16 m;
    u16 *p;
    u16 i;
    u16 r;
    u16 *q;

    m = gWrapMask >> 12;
    b &= m;
    p = data_ov000_020cad30;
    for (i = 0; i < 0x20; i++) {
        if (b < 0x2000) {
            q = gTilePages[GetTilePageIndex(b, c)] + ((b & 0xf0) >> 4);
            r = *PTR_AT(u16, q, (c & 0xf0) * 2);
            r = func_ov000_020aff70(r, b, c) << 2;
            MIi_CpuCopy16(p + r, GetBg2ScreenEntryPtr(b, c), 4);
            MIi_CpuCopy16(p + (u16) (r + 2), GetBg2ScreenEntryPtr(b, c + 8), 4);
        }
        b += 0x10;
        b &= m;
    }
}

u32 TileMapView::ComputeRemappedTileFlags(u32 tileFlags, u32 tile) {
    u8 f;

    f = data_ov000_020cac8c;
    if (f & 1) {
        if (tileFlags == 0x20000) {
            return 0x100000;
        }
        if (tileFlags == 0x100000) {
            return 0x20000;
        }
        if (tile == 0x24) {
            return 0x20004;
        }
        if (tile == 0x25) {
            return 0x20002;
        }
    }
    if (f & 4) {
        if (tile == 0x1d) {
            return 0x80004;
        }
        if (tile == 0x1e) {
            return 0x80004;
        }
    }
    if (f & 2) {
        if (tile == 0x27) {
            return 0x20002;
        }
        if (tile == 0x28) {
            return 0x20000;
        }
        if (tile == 0x1d) {
            return 0x80000;
        }
        if (tile == 0x1e) {
            return 0x80000;
        }
    }
    return tileFlags;
}

// Maps 0x14000 to 0x15000 and back, and 0x14001 to 0x15001 and back; other values are returned unchanged.
u32 TileMapView::ComputeAlternateTileFlags(u32 tileFlags) {
    if (tileFlags == 0x15000) {
        return 0x14000;
    }
    if (tileFlags == 0x15001) {
        return 0x14001;
    }
    if (tileFlags == 0x14000) {
        return 0x15000;
    }
    if (tileFlags == 0x14001) {
        tileFlags = 0x15001;
    }
    return tileFlags;
}

// Tiles 0x1a0 to 0x1bf listed in data_ov000_020c7958 take a data_ov000_020c770c value when their gFlags bit is set.
u32 TileMapView::ComputeTileFlagsForListedTiles(u32 tileFlags, u32 c) {
    u16 k;
    u8 f;
    u16 e;
    e = c + 0x100;
    f = gFlags >> 13 & 7;
    k = 0;
    e = c + 0x100;
    if (e < 0x1a0) {
        return tileFlags;
    }
    if (e >= 0x1c0) {
        return tileFlags;
    }
    while (e != data_ov000_020c7958[k]) {
        k++;
        if (data_ov000_020c7958[k] == 0xffff) {
            return tileFlags;
        }
    }

    switch (k >> 3) {
        case 0:
            if (f & 1) {
                tileFlags = data_ov000_020c770c[k & 7];
            }
            break;

        case 1:
            if (f & 2) {
                tileFlags = data_ov000_020c770c[k & 7];
            }
            break;

        case 2:
            if (f & 4) {
                tileFlags = data_ov000_020c770c[k & 7];
            }
            break;
    }

    return tileFlags;
}

void TileMapView::RefreshTileFlags(u32 b) {
    u32 v;
    u16 i;
    SlotPlayer *p;
    s32 isGiant;

    if (b < 0x100) {
        v = data_ov000_020c8484[b];
        if (data_ov000_020cac8c != 0) {
            v = ComputeRemappedTileFlags(v, b);
        }
        if (b == data_ov000_020c7eac[14]) {
            if (((gFlags >> 61) & 1) == 0) {
                v = 0;
            }
        }
        if (b >= 0xb0 && b <= 0xb7) {
            p = GetObjectBySlot(0);
            if (p != 0) {
                isGiant = p->mPower == SLOT_PLAYER_STATE_POWER_GIANT;
                if (isGiant) {
                    v = 0;
                }
            }
        }
    } else {
        if (b >= 0x600) {
            mTileFlags = 0;
            return;
        }
        i = b - 0x100;
        v = data_ov000_020cad28[i];
        if (gFileAndHandlerTableIndex == 0x17) {
            v = ComputeTileFlagsForListedTiles(v, i);
        }
        if (data_ov000_020cac88 != 0) {
            v = ComputeAlternateTileFlags(v);
        }
    }
    mTileFlags = v;
}

// Allocates the tile flag table when it does not exist, clears it, then reads up to two files into it.
void TileMapView::LoadTileFlagTable() {
    BOOL e;
    u16 i;

    if (data_ov000_020cad28 == NULL) {
        data_ov000_020cad28 = (u32 *) func_0204c0c4(0x1400);
    }
    MIi_CpuClear16(0, data_ov000_020cad28, 0x1400);
    i = gFileAndHandlerTableIndex;
    if (i != 0xffff) {
        if (data_ov000_020c8224[i] != 0x7a5) {
            ReadFileToBuffer(data_ov000_020c8224[i], data_ov000_020cad28);
        }
    }
    e = gLinkSessionKind != 0;
    if (e) {
        return;
    }
    ReadFileToBuffer(FILE_BG_CHK_NOHARASUBUNITCHANGEDATA_BIN, data_ov000_020cad28 + 0x300);
}

s32 TileMapView::GetTileFlagsForSlot(u16 b, u16 c, s32 d) {
    TileMapView *p = this;

    if (p->mBg2Screens[d].mScreenIndex == 0xff00) {
        b = b + p->mMirrorWidth;
    }
    u16 *t = gTilePages[GetTilePageIndex(b, c)] + ((b & 0xf0) >> 4);
    p->RefreshTileFlags(t[c & 0xf0]);
    return p->mTileFlags;
}

void TileMapView::MarkTileChanged(u16 b, u16 c) {
    u16 t;
    u16 *p;
    BOOL e;

    e = gLinkSessionKind != 0;
    if (e) {
        return;
    }
    t = ((c & 0xf00) >> 8) << 9;
    t = t + (u16) ((c & 0xf0) >> 4);
    t = t + (u16) (((b & 0x1f00) >> 8) << 4);
    p = data_ov000_020cae50[data_02085a3c];
    p[t] |= data_ov000_020c77d8[(b & 0xf0) >> 4];
}

BOOL TileMapView::IsTileChanged(u16 b, u16 c) {
    u16 t;
    BOOL e;
    u16 *p;

    e = gLinkSessionKind != 0;
    if (e) {
        return 0;
    }
    t = ((c & 0xf00) >> 8) << 9;
    t = t + (u16) ((c & 0xf0) >> 4);
    t = t + (u16) (((b & 0x1f00) >> 8) << 4);
    p = data_ov000_020cae50[data_02085a3c];
    return (p[t] & data_ov000_020c77d8[(b & 0xf0) >> 4]) != 0;
}

void TileMapView::WriteTileValueFromTable(u16 b, u16 c, u16 d, s32 e) {
    TileMapView *p = this;
    u16 *q;
    u16 k;
    u16 f;
    u16 g;
    s32 n;
    u16 o;
    u8 v1;
    u32 x;
    u16 h;
    u16 i;
    u16 j;
    u8 r;
    u16 v2;
    u16 y;

    n = gCurrentSlot;
    if (d >= 0x8c) {
        return;
    }
    if (d == 2 && (data_ov000_020cac8c & 1)) {
        AdvanceRandomAndSetCaller();
        d = 5;
        if (c >= (u32) (-gSurfaceHeights[n] << 4) >> 16) {
            d = 6;
        }
    }
    f = data_ov000_020c7eac[d];
    if (p->mBg2Screens[n].mScreenIndex == 0xff00) {
        o = ReplaceTileValue(b, c, f, n);
    } else {
        if ((u8) (gCourseTables[0]->mBits & 0x20)) {
            b &= p->mWrapMask;
        }
        q = gTilePages[p->GetTilePageIndex(b, c)] + ((b & 0xf0) >> 4) + (c & 0xf0);
        {
            BOOL e2 = gLinkSessionKind != 0;
            if (!e2) {
                k = 0;
                g = 0;
                if (data_ov000_020c7818[0] != 0xffff) {
                    do {
                        k++;
                        if (*q == data_ov000_020c7818[k]) {
                            g++;
                            break;
                        }
                    } while (data_ov000_020c7818[k] != 0xffff);
                }
                if (g != 0) {
                    p->MarkTileChanged(b, c);
                }
            }
        }
        o = *q;
        *q = f;
    }
    h = p->mFillOffset[n];
    i = h + 0x170;
    j = 0x80 - h;
    x = (u16) (gHorizontalScrolls[n].mMainScroll >> 12);
    v1 = gCourseTables[0]->mBits & 0x20;
    if (v1) {
        u16 v3;
        u16 v4;

        s32 v7 = x - j;
        s32 v8 = x + i;
        v3 = v7 & p->mWrapMask;
        v4 = v8 & p->mWrapMask;
        r = 0;
        if (v3 < v4) {
            if (v3 < b) {
                if (b < v4) {
                    r++;
                }
            }
        } else {
            if (v4 >= b || b >= v3) {
                r++;
            }
        }
        if (r == 0) {
            return;
        }
    } else {
        y = i + x;
        if ((s16) y < (s16) b) {
            return;
        }
        y = x - j;
        if ((s16) y > (s16) b) {
            return;
        }
    }
    x = ((u32) gVerticalScrolls[n].mMainScroll << 4) >> 16;
    if ((s32) (x + 0x170) < c) {
        return;
    }
    if ((s32) (x - 0x80) > c) {
        return;
    }
    if (d >= 0x15 && d < 0x81) {
        v2 = (c & 0x100) << 1;
        v2 = (b & 0x100) + v2;
        v2 = (c & 0xf0) + v2;
        v2 = v2 + ((b & 0xf0) >> 4);
        data_ov000_020cad44[v2] = data_ov000_020c7c80[d - 0x15];
        return;
    }
    if (o >= 0x70 && o <= 0xff) {
        if (data_ov000_020c7cec[(u16) (o - 0x70)] != 0) {
            v2 = (c & 0x100) << 1;
            v2 = (b & 0x100) + v2;
            v2 = (c & 0xf0) + v2;
            v2 = v2 + ((b & 0xf0) >> 4);
            data_ov000_020cad44[v2] = 0;
            return;
        }
    }
    b = b & 0xfff0;
    if (v1) {
        if (data_02085aa8 == 0) {
            b = b & 0xf0;
        }
    }
    r = data_ov000_020cac6c;
    if (r < 0x40) {
        Unk020af0ccA *v6 = p->mPendingScreenWrites;
        Unk020af0ccA *e2 = &v6[r];

        v6[r].mUnk_00 = p->GetBg2ScreenEntryPtr(b, (c & 0xfff0));
        e2->mUnk_04 = p->GetBg2ScreenEntryPtr(b, (u16) (c & 0xfff0) + 8);
        e2->mUnk_08 = f << 2;
        r++;
    }
    data_ov000_020cac6c = r;
}

void TileMapView::LoadQuadGridResources() {
    LoadTextureParamTable(this);
    func_ov010_020f4658(&mQuadGrid);
    LoadIDokanNsbtx();
    InitQuadGrid(&mQuadGrid);
}

void TileMapView::RefreshQuadGridCells(s32 b) {
    u32 e;
    u32 g;
    u32 h;
    u32 m;
    u32 w;
    u32 v1;
    u32 j;
    u32 i;
    u32 v5;
    u8 v;
    u32 n;
    TextureParams **v4;
    u8 *v2;
    u8 v3;
    TextureParams *(*p0)[28];

    data_ov000_020caca8[b] = 0;
    v3 = gCourseTables[0]->mBits & 0x20;
    e = gViewLeft[b];
    n = gViewTop[b];
    g = gViewWidth[b];
    w = g + (e & 0xffff);
    h = gViewHeight[b];
    v1 = h + (n & 0xffff);
    m = (e >> 12) & ~0xf;
    if (v3) {
        if (data_02085aa8 != 0) {
            m &= mWrapMask;
        }
    }
    n >>= 12;
    n &= ~0xf;
    w = (w + 0xffff) >> 16;
    v1 = (v1 + 0xffff) >> 16;
    FillQuadGrid(mQuadGrid.mCells, 0);
    p0 = mQuadGrid.mCells;
    v2 = data_ov000_020cad44;
    for (i = 0; i < v1; i++) {
        v5 = m;
        u32 q = ((n & 0x100) << 1) + (n & 0xf0);

        v4 = p0[v1 - i];
        for (j = 0; j < w; j++) {
            v = (v2 + q + ((v5 & 0xf0) >> 4))[v5 & 0x100];
            if (v >= 0x5e && v <= 0x61) {
                v = (u8) mBg2Screens[6].mUnk_02 + 0x5e;
                data_ov000_020caca8[b] |= 1;
            }
            if (v >= 0x5a && v <= 0x5d) {
                v = (u8) mBg2Screens[6].mUnk_02 + 0x5a;
                data_ov000_020caca8[b] |= 1;
            }
            if ((u8) (v + 0x88) <= 1) {
                data_ov000_020caca8[b] |= 2;
            }
            *v4 = v != 0 ? &mQuadGrid.mTextureParams[v] : 0;
            v5 += 0x10;
            v4++;
        }
        n += 0x10;
    }
}

void TileMapView::DrawQuadGrid(s32 b) {
    Vector v;
    Vector w;
    ViewTransform *g;
    s32 d;
    s32 c;
    s32 q;
    s32 e;
    s32 lo;
    s32 h;
    s32 t;
    s32 x;
    s32 y;
    u32 k;
    u8 m;
    c = gViewTop[b];
    e = gViewLeft[b];
    v.y = c;
    v.y *= -1;
    d = gViewHeight[b];
    v.y -= d;
    v.x = e;
    v.y -= 0x10000;
    g = mSlotViews[b].mViews;
    lo = e & 0xffff;
    q = v.y;
    x = -q;
    t = c;
    t += d;
    q = b ? q & -0x10000 : q & -0x10000;
    y = x - t;
    v.x &= -0x10000;
    v.y = q;
    if (gZoom[b] != 0x1000) {
        v.x += 0x1000;
        v.y -= 0x1000;
    }
    v.z = 0;
    m = data_ov000_020caca8[b];
    k = 0x1f;
    if (m != 0) {
        v.z = 0x140000;
        if ((m & 1) == 0) {
            k = 0x18;
        }
    }
    w.x = ((s16) g->mCenterX << 12) - e;
    w.x += lo;
    h = ((s16) g->mCenterY << 12) - c;
    w.y = h;
    w.y = d - w.y;
    w.y += y;
    w.z = 0;
    CallWrapPositionFunc(&v, 0, 1);
    FlushAndDrawQuadGrid(&mQuadGrid, &v, &w, k, mRotationAngle);
}

void TileMapView::FillBg3AndBg2Screens() {
    u16 i = data_ov000_020c7eac[0] << 2;
    u16 v;

    MIi_CpuClear16(0x1ff, G2_GetBG3ScrPtr(), 0x6000);
    v = data_ov000_020cad30[i];
    MIi_CpuClear16(v, G2_GetBG2ScrPtr(), 0x2000);
}

void TileMapView::ResetBg1Layer(s32 b) {
    s32 f;
    u16 e;
    u32 d;
    d = GetRectBg1BackgroundId(gSlotEntries[b]->mContainingRectId);
    e = GetBg1EntryOrFirst(d)->mScreenIndex;
    f = GetBg1EntryOrFirst(d)->mVerticalOffset;
    if (f & 0x8000) {
        f |= -0x10000;
    }
    f <<= 15;
    if (GetBg1EntryOrFirst(d)->mVerticalMode & BACKGROUND_ENTRY_VERTICAL_MODE_OFFSET_FLAG) {
        f += 0x20000;
    } else {
        f -= 0x20000;
    }
    mBg1Layers[b].mVerticalOffset = f;
    mBg1Layers[b].mScreenIndex = e;
    data_ov000_020cad24[b] = e;
    switch (d & 3) {
        default:

        case 0:

        case 3:
            mBg1ScreenBlock[b] = 24;
            break;

        case 1:

        case 4:
            mBg1ScreenBlock[b] = 28;
            break;

        case 2:

        case 5:
            mBg1ScreenBlock[b] = 28;
            break;
    }

    d = mBg1ScreenBlock[b];
    d = (u32) d;
    reg_G2_BG1CNT = reg_G2_BG1CNT & 0x43 | 0xc080 | d << 8 | 0x2008;
    if (e == 5 || e == 0x39) {
        gSurfaceHeights[b] = 0;
        data_ov000_020cadac[b] = 0;
    }
}

void TileMapView::ResetSlotScreen(s32 b) {
    u16 d;
    u16 e;
    u16 f;
    u32 g;
    u16 h;
    u16 i;
    u16 j;
    s32 z = 0;
    d = GetBg2EntryOrFirst(GetRectBg2BackgroundId(gSlotEntries[b]->mContainingRectId))->mScreenIndex;
    mBg2Screens[b].mScreenIndex = d;
    f = (gHorizontalScrolls[b].mMainScroll >> 12) - 0x80;
    if (d == BACKGROUND_ENTRY_SCREEN_INDEX_MIRROR) {
        f = f + mMirrorWidth;
    }
    f &= 0xfff0;
    g = (u16) ((gVerticalScrolls[b].mMainScroll >> 12) - 0x80) & 0xfff0;
    for (i = 0; i < 32; i++) {
        CopyColumnToBg2Screen(f, g, z);
        f += 16;
    }

    h = gHorizontalScrolls[b].mMainScroll >> 12;
    j = gVerticalScrolls[b].mMainScroll >> 12;
    j = j;
    mFilledLeft = h - 0x70 & 0xfff0;
    mFilledRight = h + 0x170 & 0xfff0;
    mFilledTop = j - 0x70 & 0xfff0;
    mFilledBottom = j + 0x170 & 0xfff0;
    BOOL k = gLinkSessionKind != 0;
    data_ov000_020cac94 = 0;
    if (k) {
        data_ov000_020cad00[b] = 0;
        data_ov000_020cad50[b] = 0;
    } else {
        if (MI_IsDmaBusy(1) == 1) {
            MI_StopDma(1);
        }
        if (MI_IsDmaBusy(2) == 1) {
            MI_StopDma(2);
        }
        ResetBg1LineScroll(b, mBg1Layers[b].mScreenIndex);
        ResetBg3LineScroll(b, mBg3Layers[b].mScreenIndex);
    }
    if (data_ov000_020cad00[b] == 0) {
        if (data_ov000_020cad50[b] == 0) {
            return;
        }
    }
    data_ov000_020cac94 = 1;
}

void TileMapView::ResetBg3Layer(s32 b) {
    s32 f;
    u16 e;
    u32 d;
    d = GetRectBg3BackgroundId(gSlotEntries[b]->mContainingRectId);
    e = GetBg3EntryOrFirst(d)->mScreenIndex;
    f = GetBg3EntryOrFirst(d)->mVerticalOffset;
    if (f & 0x8000) {
        f |= -0x10000;
    }
    f <<= 15;
    if (GetBg3EntryOrFirst(d)->mVerticalMode & BACKGROUND_ENTRY_VERTICAL_MODE_OFFSET_FLAG) {
        f += 0x20000;
    } else {
        f -= 0x20000;
    }
    mBg3Layers[b].mVerticalOffset = f;
    mBg3Layers[b].mScreenIndex = e;
    if (e == 0x3e) {
        data_ov000_020cacb4[b] = 1;
    }
    switch (d & 3) {
        default:

        case 0:

        case 3:
            mBg3ScreenBlock[b] = 20;
            break;

        case 1:

        case 4:
            mBg3ScreenBlock[b] = 28;
            break;

        case 2:

        case 5:
            mBg3ScreenBlock[b] = 28;
            break;
    }

    d = mBg3ScreenBlock[b];
    reg_G2_BG3CNT = d << 8 | (reg_G2_BG3CNT & 0x43 | 0x8008) | 0x2000;
}

void TileMapView::ApplyPendingScreenChanges() {
    u16 c = gCurrentSlot;
    TileMapView *p = this;
    u16 e;
    u16 g;
    u16 *q;
    u16 i;
    Unk020af0ccA *t;

    if (gMirrorTransitionState == 5) {
        p->MoveReactiveObjectsToMirroredScroll(c);
        e = (u16) ((u16) (p->mMirroredScrollX >> 12) + p->mMirrorWidth) & 0xfff0;
        p->mFilledLeft = e - 0x80;
        p->mFilledRight = e + 0x170;
        g = (u16) (p->mMirroredScrollY >> 12) & 0xfff0;
        p->mFilledTop = g - 0x80;
        p->mFilledBottom = g + 0x170;
        gHorizontalScrolls[c].mMainScroll = p->mMirroredScrollX;
        gVerticalScrolls[c].mMainScroll = p->mMirroredScrollY;
        MIi_CpuCopy16(p->mMirrorBuffer, G2_GetBG2ScrPtr(), 0x2000);
        p->mRotationAngle = 0;
        p->mFrozenScrollX = 0;
        p->mFrozenScrollY = 0;
        gMirrorTransitionState = 0;
        p->RefreshViewCenter(&gSlotViewCenterPos[c], c);
        p->RefreshViewMatrix(c);
        p->RefreshBgScrollPositions(c);
        p->RefreshScaledScroll(c);
        WriteBgScrollRegisters();
        data_ov000_020ca8d0 |= COURSE_SCENE_FLAG_MIRROR_END;
    }
    if (gRegionMovePending[c] != 0) {
        p->MovePlayerToRegionPart(c);
    }
    if (data_ov000_020cac7c != 0 && (u8) (gExecuteBlockedMask & 4) == 0 &&
        (gCourseEndFlags & COURSE_END_SLOT_BITS) == 0 && gMenuOpen == 0) {
        (p->*data_ov000_020cae80[data_ov000_020cac7c - 1])();
    }
    if (data_ov000_020cac6c != 0) {
        q = data_ov000_020cad30;
        for (i = 0; i < data_ov000_020cac6c; i++) {
            t = &p->mPendingScreenWrites[i];
            MIi_CpuCopy16(q + t->mUnk_08, t->mUnk_00, 4);
            MIi_CpuCopy16(q + (t->mUnk_08 + 2), t->mUnk_04, 4);
        }
        data_ov000_020cac6c = 0;
    }
}

void TileMapView::AdvanceTileWriteTimers() {
    Vector v;
    u16 i;
    Unk020bbbdcK *p;

    for (i = 0; i < 0x40; i++) {
        p = mTileWriteRecords + i;
        if (p->mUnk_04 != 0) {
            p->mUnk_04--;
            if (p->mUnk_04 == 0) {
                WriteTileValueFromTable(p->mUnk_00, p->mUnk_02, p->mUnk_06, 0);
                v.x = p->mUnk_00 << 12;
                v.y = -(p->mUnk_02 << 12);
                StartSoundId(SE_OBJ_COIN_SUBSTANT, &v);
            }
        }
    }
}

void TileMapView::QueueTileWriteWithTimer(u32 b, u16 c, u16 d) {
    u16 e;
    Unk020bbbdcK *p;
    u32 r;
    u16 *q;

    e = mTileWriteRecordIndex + 1;
    if (e >= 0x40) {
        e = 0;
    }
    mTileWriteRecordIndex = e;
    p = mTileWriteRecords + e;
    p->mUnk_00 = c;
    p->mUnk_02 = d;
    if (b == 0x2a) {
        p->mUnk_04 = 0x1c;
        p->mUnk_06 = 0x10;
    } else {
        p->mUnk_06 = 5;
        if (b == 0x28) {
            p->mUnk_04 = 0x20;
        } else {
            p->mUnk_04 = 0x38;
        }
    }
    r = GetTilePageIndex(c, d);
    q = gTilePages[r] + ((c & 0xf0) >> 4);
    q += d & 0xf0;
    *q = data_ov000_020c7eac[0];
}

BOOL TileMapView::TryCompleteHandshake() {
    if (GetParticipantByte(0, data_ov000_020cad84.mUnk_04) == 0xaa) {
        if (GetParticipantByte(1, data_ov000_020cad84.mUnk_04) == 0xaa) {
            SetByte(data_ov000_020cad84.mUnk_04, 0);
            return TRUE;
        }
    }
    SetByte(data_ov000_020cad84.mUnk_04, 0xaa);
    return FALSE;
}

void TileMapView::RestoreTilePagesFromBackup() {
    u16 i;
    BOOL f = gLinkSessionKind != 0;

    data_ov000_020cac98 = 0;
    if (!f) {
        return;
    }
    for (i = 0; i < mNextTilePageIndex; i++) {
        MIi_CpuCopy16(gTilePages[i + 0x40], gTilePages[i], 0x200);
    }
    mFilledBottom = mFilledTop;
}

s32 TileMapView::ApproachZero(s32 b, s32 c) {
    if (b > 0) {
        b -= c;
        if (b < 0) {
            b = 0;
        }
    } else {
        b += c;
        if (b > 0) {
            b = 0;
        }
    }
    return b;
}

s32 TileMapView::Approach(s32 b, s32 c, s32 d) {
    if (b > c) {
        b -= d;
        if (b < c) {
            b = c;
        }
    } else {
        b += d;
        if (b > c) {
            b = c;
        }
    }
    return b;
}

void TileMapView::StartScrollCatchUp(s32 b) {
    if (gScrollCatchUpRequested[b] == 0) {
        return;
    }
    gScrollCatchUpRequested[b] = 0;
    mScrollCatchUps[b].mSavedHorizontalScroll = (gHorizontalScrolls[b].mMainScroll + 0xfff) & -0x1000;
    mScrollCatchUps[b].mSavedVerticalScroll = (gVerticalScrolls[b].mMainScroll + 0xfff) & -0x1000;
    mScrollCatchUps[b].mHorizontalState = 1;
    mScrollCatchUps[b].mVerticalState = 1;
}

void TileMapView::SetGraphicsModeAndBgControl() {
    GX_SetGraphicsMode(1, 5, 1);
    reg_GX_DISPCNT = (reg_GX_DISPCNT & ~0x38000000) | 0x08000000;
    reg_GX_DISPCNT = reg_GX_DISPCNT & ~0x07000000;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & 0x43) | 0xf888;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & 0x43) | 0xb000;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & 0x43) | 0xb408;
    reg_G2_BG0CNT = reg_G2_BG0CNT & ~0x40;
    reg_G2_BG1CNT = reg_G2_BG1CNT & ~0x40;
    reg_G2_BG2CNT = reg_G2_BG2CNT & ~0x40;
    reg_G2_BG3CNT = reg_G2_BG3CNT & ~0x40;
}

void TileMapView::LoadFilesAndUploadBgPalettes() {
    u8 *r;
    u16 i;
    void *p;
    BOOL f = gLinkSessionKind != 0;

    r = data_ov000_020c7258;
    if (!f) {
        LoadCompressedFileInto(FILE_BG_NCL_D_2D_I_S_TIKEI_NOHARA_NCL_BIN, r);
        FlushCacheRangeOrAll(r, 0x400);
        GX_BeginLoadBGExtPltt();
        GX_LoadBGExtPltt(r, 0x4c00, 0x400);
        GX_EndLoadBGExtPltt();
        LoadCompressedFileInto(FILE_BG_NCG_D_2D_I_S_TIKEI_NOHARA_NCG_BIN, r + 0xa000);
    }
    f = gLinkSessionKind != 0;
    if (!f) {
        LoadCompressedFileInto(FILE_BG_NCL_D_2D_A_J_JYOTYU_F_NCL_BIN, r);
        FlushCacheRangeOrAll(r, 0x200);
        GX_BeginLoadBGExtPltt();
        GX_LoadBGExtPltt(r, 0x5e00, 0x200);
        GX_EndLoadBGExtPltt();
    }
    LoadCompressedFileInto(0xc51d0068, r);
    gBg2CharSourceBlock = (u8 *) AcquireHeapBlockInActiveSlots(0x1800);
    LoadCompressedFileInto(0xc51f00ce, gBg2CharSourceBlock);
    r = data_ov000_020c7258;
    MIi_CpuCopy16(r + 0x1e80, gBg2CharSourceBlock + 0x1400, 0x100);
    MIi_CpuCopy16(r + 0x1500, gBg2CharSourceBlock + 0x1200, 0x80);
    MIi_CpuCopy16(r + 0x1d00, gBg2CharSourceBlock + 0x1280, 0x80);
    MIi_CpuCopy16(r + 0x1480, gBg2CharSourceBlock + 0x1300, 0x80);
    MIi_CpuCopy16(r + 0x1c80, gBg2CharSourceBlock + 0x1380, 0x80);
    data_ov000_020cad30 = (u16 *) AcquireHeapBlockInActiveSlots(0x3000);
    ReadFileToBufferWithLimit(0xc51e022b, data_ov000_020cad30, 0x800);
    f = gLinkSessionKind != 0;
    if (!f) {
        ReadFileToBufferWithLimit(FILE_BG_PNL_D_2D_PA_I_S_NOHARA_BIN, data_ov000_020cad30 + 0x1000, 0x1000);
    }
    f = gLinkSessionKind != 0;
    if (!f) {
        p = AcquireHeapBlockInActiveSlots(0x4000);
        MIi_CpuClear16(0, p, 0x4000);
        data_ov000_020cae50[0] = (u16 *) p;
        p = AcquireHeapBlockInActiveSlots(0x4000);
        MIi_CpuClear16(0, p, 0x4000);
        data_ov000_020cae50[1] = (u16 *) p;
        p = AcquireHeapBlockInActiveSlots(0x4000);
        MIi_CpuClear16(0, p, 0x4000);
        data_ov000_020cae50[2] = (u16 *) p;
        p = AcquireHeapBlockInActiveSlots(0x4000);
        MIi_CpuClear16(0, p, 0x4000);
        data_ov000_020cae50[3] = (u16 *) p;
    }
    gScrollCatchUpRequested[0] = 0;
    gScrollCatchUpRequested[1] = 0;
    data_ov000_020cad34 = 0;
    data_ov000_020cad18 = 0;
    data_ov000_020cad1c = 0;
    data_ov000_020cad20 = 0;
    data_ov000_020cad5c[0] = 0;
    data_ov000_020cad5c[1] = 0;
    for (i = 0; i < 0x80; i++) {
        gTilePages[i] = 0;
        if (i < 6) {
            data_ov000_020cb1e0[i] = (u16 *) AcquireHeapBlockInActiveSlots(0x200);
            ReadFileToBuffer(data_ov000_020c76f4[i], data_ov000_020cb1e0[i]);
        } else {
            data_ov000_020cb1e0[i] = 0;
        }
    }
    data_ov000_020cad28 = 0;
    data_ov000_020cad44 = (u8 *) AcquireHeapBlockInActiveSlots(0x400);
    data_ov000_020cad48 = 0;
    gFirstPaletteTable = 0;
    gPaletteCycleTable = 0;
    gSecondPaletteTable = 0;
}

void TileMapView::RefreshViewCenter(Vector *b, u16 c) {
    ViewTransform *g = mSlotViews[c].mViews;
    s32 d;
    s32 e;
    s32 f;
    s16 h;
    s16 i;
    s32 j;
    s16 k;
    s32 m;
    s32 n;

    if (gViewScrollMode != 0) {
        if (gViewScrollMode == 2) {
            g->mCenterX = data_ov000_020cad14 >> 12;
            g->mCenterY = data_ov000_020cacf8 >> 12;
            return;
        }
        d = data_ov000_020cadc4[c];
        if (gLeftBoundOverrides[c] != 0) {
            d = gLeftBoundOverrides[c];
        }
        f = data_ov000_020cadf4[c];
        g->mCenterX = (d + ((f - d) >> 1)) >> 12;
        m = mBottomBound[c];
        n = gBottomBoundOverrides[c];
        if (n != 0) {
            m = n;
        }
        d = data_ov000_020cad74[c];
        g->mCenterY = (d + ((m - d) >> 1)) >> 12;
        return;
    }
    {
        g->mCenterX = b->x >> 12;
        g->mCenterY = gVerticalScrolls[c].mMainScroll >> 12;
        g->mCenterY += 0x60;
        if ((u8) (gCourseTables[0]->mBits & 0x20) == 0) {
            h = (s16) mHorizontalLeadPixels[c];
            j = MUL_FIXED12_ROUNDED(h << 12, gZoom[c]) >> 12;
            i = gSlotRectLeftRightFixed[c][0] >> 12;
            k = gViewWidth[c] >> 13;
            i += k;
            i -= (s16) j;
            if (g->mCenterX < i) {
                g->mCenterX = i;
            } else {
                s16 l = (s16) (gSlotRectLeftRightFixed[c][1] >> 12) - k;
                l -= (s16) j;
                if (g->mCenterX > l) {
                    g->mCenterX = l;
                }
            }
            if ((u8) (data_ov000_020ca880 & COURSE_START_BANNER_ACTIVE) != 0) {
                d = data_ov000_020cadc4[c];
                e = mHorizontalLead[c];
                s16 o = (d + 0x80000) >> 12;
                o -= (s16) (e >> 12);
                if (g->mCenterX < o) {
                    g->mCenterX = o;
                    b->x = o << 12;
                } else {
                    s16 p = (s16) ((data_ov000_020cadf4[c] - 0x80000) >> 12) - (s16) (e >> 12);
                    if (g->mCenterX > p) {
                        g->mCenterX = p;
                        b->x = p << 12;
                    }
                }
                f = mBottomBound[c] - 0x60000;
                m = -b->y;
                if (m > f) {
                    g->mCenterY = f >> 12;
                    b->y = -f;
                    mUnk_a8c4[c] = 0;
                    n = 0x60000 - (0x20000 - mUnk_7244[c].mTopFollowOffset);
                    if (n > 0x60000) {
                        mUnk_a8c4[c] = n - 0x60000;
                    }
                    n = mUnk_7244[c].mBottomFollowOffset + 0x80000;
                    if (n < 0x60000) {
                        mUnk_a8c4[c] = 0x60000 - n;
                    }
                } else {
                    n = data_ov000_020cad74[c] + 0x60000;
                    if (m < n) {
                        g->mCenterY = n >> 12;
                        b->y = -n;
                    }
                }
            }
        }
    }
    {
        ViewTransform *v = g + 1;
        v->mCenterX = gHorizontalScrolls[c].mBg3Scroll >> 12;
        v->mCenterX += 0x80;
        v->mCenterY = gVerticalScrolls[c].mBg3Scroll >> 12;
        v->mCenterY += 0x60;
    }
}

void TileMapView::RefreshViewMatrix(s32 b) {
    ViewTransform *g;
    ViewTransform *h;
    BoundsRect *t;

    g = mSlotViews[b].mViews;
    if (mRotationAngle != 0) {
        g[0].mMatrixTopLeft = data_02080304[((mRotationAngle >> 4) << 1) + 1];
        g[0].mMatrixTopRight = data_02080304[(mRotationAngle >> 4) << 1];
        g[0].mMatrixBottomLeft = -g[0].mMatrixTopRight;
        g[0].mMatrixBottomRight = g[0].mMatrixTopLeft;
    } else {
        g[0].mMatrixTopLeft = gZoom[b];
        g[0].mMatrixTopRight = 0;
        g[0].mMatrixBottomLeft = 0;
        g[0].mMatrixBottomRight = gZoom[b];
    }
    s32 v = gZoom[b];
    t = data_ov000_020caef8 + b;
    data_ov000_020caef8[b].mOffsetX = v;
    t->mHalfHeight = v;
    if (gFileAndHandlerTableIndex == 30) {
        h = &g[1];
        h->mCenterX = (s16) (g[0].mCenterX - ((s16) (gHorizontalScrolls[b].mMainScroll >> 12))) +
                      (gHorizontalScrolls[b].mBg3Scroll >> 12);
        h->mMatrixTopLeft = g[0].mMatrixTopLeft;
        h->mMatrixTopRight = g[0].mMatrixTopRight;
        h->mMatrixBottomLeft = g[0].mMatrixBottomLeft;
        h->mMatrixBottomRight = g[0].mMatrixBottomRight;
    }
}

void TileMapView::RefreshViewSize(s32 b) {
    s32 c;

    c = gZoom[b];
    gViewWidth[b] = MUL_FIXED12_ROUNDED(c, 0x100000);
    gViewHeight[b] = MUL_FIXED12_ROUNDED(c, 0xc0000);
}

void TileMapView::RefreshScaledScroll(s32 b) {
    Vector v;
    s32 e;
    u16 t;
    s32 y;
    s32 w;
    s32 x;
    ViewTransform *g;
    s32 u;
    s32 s;
    u8 f;
    s32 d;

    g = mSlotViews[b].mViews;
    x = gHorizontalScrolls[b].mMainScroll >> 12;
    y = g[0].mCenterX;
    if ((u8) (gCourseTables[0]->mBits & 0x20)) {
        if (data_02085aa8 != 0) {
            t = mWrapMask;
            x &= t;
            y &= (s16) t;
            if ((s16) x >= y) {
                y = (s16) (y + (s16) (t + 1));
            }
        } else {
            y &= (s16) mWrapMask;
        }
    }
    s = gZoom[b];
    s32 q;
    s32 k = (x - y) << 12;
    u = MUL_FIXED12_ROUNDED(k, s) + (y << 12);
    data_ov000_020cadcc[b] = u;
    q = u + gSlotShakeOffsetsX[b];
    gViewLeft[b] = q;
    d = g[0].mCenterY;
    w = MUL_FIXED12_ROUNDED(s, ((gVerticalScrolls[b].mMainScroll >> 12) - d) << 12) + (d << 12);
    data_ov000_020cadd4[b] = w;
    d = w + gSlotShakeOffsetsY[b];
    gViewTop[b] = d;
    if (s == 0x1000) {
        if (!(u8) (gCourseTables[0]->mBits & 0x20)) {
            if (-gSlotRectTopBottomNegatedFixed[b][1] < d + 0xc0000) {
                gViewTop[b] = -0xc0000 - gSlotRectTopBottomNegatedFixed[b][1];
            }
            e = gViewLeft[b];
            if (gSlotRectLeftRightFixed[b][0] > e) {
                gViewLeft[b] = gSlotRectLeftRightFixed[b][0];
            }
            if (gSlotRectLeftRightFixed[b][1] < e + 0x100000) {
                gViewLeft[b] = gSlotRectLeftRightFixed[b][1] - 0x100000;
            }
        } else if (mWrapMask < TILE_MAP_VIEW_WRAP_MASK_LIMIT) {
            if (gSlotRectLeftRightFixed[b][0] > gViewLeft[b]) {
                gViewLeft[b] = gSlotRectLeftRightFixed[b][0];
            }
        }
    }
    e = FX_Div(0x1000, s);
    data_ov000_020cad7c[b] = e;
    data_ov000_020cae04[b] = FX_Div(e, gZoom[b]);
    if ((u8) (data_ov000_020ca880 & COURSE_START_BANNER_ACTIVE)) {
        return;
    }
    f = gScrollEdgeKind[b];
    if (f != 0 && gDeathStartedForScroll[b] == 0) {
        if (f == 1) {
            e = u + gViewWidth[b];
            if (data_ov000_020cad9c[b] > e) {
                u = (e - 1) & -0x1000;
                data_ov000_020cadec[b] = u;
                data_ov000_020cade4[b] = u;
            }
        } else if (f == 2) {
            if (mHorizontalLimited[b] == 0) {
                if (mKeyScrollOffset[b] != 0) {
                    if (mKeyScrollOffset[b] > 0) {
                        if (gLeftBoundOverrides[b] + mKeyScrollOffset[b] < u) {
                            u = (u + 0xfff) & -0x1000;
                            gLeftScrollBounds[b] = u;
                            gLeftBoundOverrides[b] = u;
                        }
                    }
                } else if (data_ov000_020cad9c[b] < u) {
                    u = (u + 0xfff) & -0x1000;
                    gLeftScrollBounds[b] = u;
                    gLeftBoundOverrides[b] = u;
                }
            }
        }
        if (f & 4) {
            e = w + gViewHeight[b];
            d = data_ov000_020cae14[b];
            if (d < 0x10000000) {
                e += 0x20000;
            } else if (mPrevScale[b] > gZoom[b]) {
                return;
            }
            if (d > e) {
                if (gBottomBoundOverrides[b] != 0) {
                    e &= ~0xfff;
                    if (gBottomBoundOverrides[b] > e) {
                        gBottomBoundOverrides[b] = e;
                    }
                } else {
                    gBottomBoundOverrides[b] = e & -0x1000;
                }
            }
        }
    }
}

void TileMapView::StartShake() {
    Unk020ac7bcB *p = &mShake;

    mShake.mTargetAmplitude = 0;
    p->mAmplitude = 0x1800;
    p->mDecayFraction = 0x60;
    p->mMaxDecayPerCall = 0x1800;
    p->mMinDecayPerCall = 0x60;
}

void TileMapView::RefreshShakeOffset(PlaneVector *b) {
    Unk020ac7bcB *p;
    u32 d;

    b->mX = 0;
    b->mY = 0;
    if (mShake.mAmplitude == 0) {
        return;
    }
    p = &mShake;
    d = ((AdvanceRandomAndSetCaller() & 0x7fff) << 3) >> 15;
    if (ApproachTargetValueByFraction(&p->mAmplitude, mShake.mTargetAmplitude, p->mDecayFraction, p->mMaxDecayPerCall,
                                      p->mMinDecayPerCall) == 0) {
        return;
    }
    if (p->mTargetAmplitude != 0) {
        return;
    }
    b->mX = p->mAmplitude * data_ov000_020c7b08[d][0];
    b->mY = p->mAmplitude * data_ov000_020c7b08[d][1];
}

void TileMapView::RefreshBgScrollPositions(s32 b) {
    PlaneVector o1;
    PlaneVector o2;
    s32 t;
    s32 x;

    data_02085bc0 = 0xa4;
    RefreshShakeOffset(&o2);
    ViewTransform *g = mSlotViews[b].mViews;
    t = gZoom[b];
    o2.mX += gSlotShakeOffsetsX[b];
    o2.mY += gSlotShakeOffsetsY[b];
    x = o2.mX + gHorizontalScrolls[b].mMainScroll;
    o1.mX = x;
    o1.mY = o2.mY + gVerticalScrolls[b].mMainScroll;
    if (t == 0x1000) {
        if (!(u8) (gCourseTables[0]->mBits & 0x20)) {
            if (gSlotRectLeftRightFixed[b][0] > x) {
                o1.mX = gSlotRectLeftRightFixed[b][0];
                o2.mX = 0;
            }
            if (gSlotRectLeftRightFixed[b][1] < x + 0x100000) {
                o1.mX = gSlotRectLeftRightFixed[b][1] - 0x100000;
                o2.mX = 0;
            }
        } else if (mWrapMask < TILE_MAP_VIEW_WRAP_MASK_LIMIT) {
            if (gSlotRectLeftRightFixed[b][0] > x) {
                o1.mX = gSlotRectLeftRightFixed[b][0];
                o2.mX = 0;
            }
        }
        if (-gSlotRectTopBottomNegatedFixed[b][1] < o1.mY + 0xc0000) {
            o1.mY = -0xc0000 - gSlotRectTopBottomNegatedFixed[b][1];
            o2.mY = 0;
        }
    }
    data_02085bd4[2] = &g[0].mMatrixTopLeft;
    func_020ad270_inline(2, g->mCenterX, g->mCenterY);
    data_02085bf4[2] = o1.mX;
    data_02085be4[2] = o1.mY;
    o2.mX >>= 1;
    o2.mY >>= 1;
    if (data_ov000_020cad00[b] == 0) {
        t = gHorizontalScrolls[b].mBg1Scroll;
    } else {
        t = *(data_ov000_020cac94 == 1 ? data_ov000_020cad34 : data_ov000_020cad18) << 12;
    }
    o1.mX = o2.mX + t;
    o1.mY = o2.mY + gVerticalScrolls[b].mBg1Scroll;
    data_02085bf4[1] = o1.mX;
    data_02085be4[1] = o1.mY;
    if (data_ov000_020cad50[b] == 0) {
        t = gHorizontalScrolls[b].mBg3Scroll;
    } else {
        t = *(data_ov000_020cac94 == 1 ? data_ov000_020cad1c : data_ov000_020cad20) << 4;
    }
    ViewTransform *h = &g[1];
    data_02085bd4[3] = &h->mMatrixTopLeft;
    func_020ad270_inline(3, h->mCenterX, h->mCenterY);
    o1.mX = o2.mX + t;
    o1.mY = o2.mY + gVerticalScrolls[b].mBg3Scroll;
    data_02085bf4[3] = o1.mX;
    data_02085be4[3] = o1.mY;
}

void TileMapView::ApplyRectsAndRefreshSlots() {
    Vector v;
    u8 i;
    u8 j;
    u8 k;
    AttributeRect *p;
    Vector *c;

    for (i = 0; i < 16; i++) {
        for (j = 3; (j & 0x80) == 0; j--) {
            for (k = 0; k < 16; k++) {
                p = &mAttributeRects[i][j][k];
                if ((p->mFlags & ATTRIBUTE_RECT_FLAG_BOTH_PARTS) == ATTRIBUTE_RECT_FLAG_BOTH_PARTS) {
                    ApplyAttributeRect(p);
                    p->mLeft = 0;
                    p->mRight = 0;
                    p->mTop = 0;
                    p->mBottom = 0;
                    p->mFillTop = 0;
                    p->mFillBottom = 0;
                    p->mFlags = 0;
                }
            }
        }
    }
    for (i = 0; i < (s32) GetParticipantCount(); i++) {
        if (GetObjectBySlot(i) != 0) {
            c = &gSlotViewCenterPos[i];
            v.x = c->x;
            v.y = c->y;
            v.z = c->z;
            UpdateScrollBounds((s16) (v.x >> 12), (s16) - (v.y >> 12), i, 0);
            RefreshViewCenter(&v, i);
            RefreshViewMatrix(i);
            RefreshViewSize(i);
            UpdateSlotScroll(&v, &gSlotViewVelocity[i], i);
        }
        if (i == (u8) gCurrentSlot) {
            if (data_ov000_020cac94 != 0) {
                RefreshLineScrollBuffers(i);
                RefreshLineScrollBuffers(i);
            }
            RefreshBgScrollPositions(i);
        }
    }
}

BOOL func_ov000_020ad01c(TileMapView *a, s32 b) {
    u16 i;

    i = 0;
    while (data_ov000_020c779c[i] != 0x4c) {
        if (b == data_ov000_020c779c[i]) {
            return TRUE;
        }
        i++;
    }
    return FALSE;
}

void TileMapView::StoreScrollLimit(s32 b, u32 c) {
    s32 d;
    s32 e;
    s32 f;

    d = b << 12;
    e = gCurrentSlot;
    switch (c) {
        case 0:
            f = gSlotRectLeftRightFixed[e][1];
            if (d > f) {
                d = f;
            }
            mScrollLimits[e].mRightLimit = d;
            break;
        case 1:
            f = gSlotRectLeftRightFixed[e][0];
            if (d < f) {
                d = f;
            }
            mScrollLimits[e].mLeftLimit = d;
            break;
        case 2:
            f = gSlotRectTopBottomNegatedFixed[e][1];
            if (d > f) {
                d = f;
            }
            mScrollLimits[e].mBottomLimit = d;
            break;
        case 3:
            f = gSlotRectTopBottomNegatedFixed[e][0];
            if (d < f) {
                d = f;
            }
            mScrollLimits[e].mTopLimit = d;
            break;
    }
}

BOOL TileMapView::UpdateStuckWatch() {
    TileMapView *p;
    u8 unchangedCount;
    s32 slotIndex;
    s32 boundOverride;

    p = this;
    unchangedCount = 0;
    slotIndex = gCurrentSlot;
    if (gFileAndHandlerTableIndex == 0x2f) {
        return FALSE;
    }
    if (gStuckWatchMode == 1) {
        boundOverride = gLeftBoundOverrides[slotIndex];
        if (boundOverride == p->mLastLeftBoundOverrides[slotIndex]) {
            unchangedCount++;
        } else {
            p->mLastLeftBoundOverrides[slotIndex] = boundOverride;
            p->mTimeRemainingAtLastChange[slotIndex] = (gTimeRemaining + 0xfff) >> 12;
        }
    }
    if (gStuckWatchMode == 2) {
        boundOverride = gBottomBoundOverrides[slotIndex];
        if (boundOverride == p->mLastBottomBoundOverrides[slotIndex]) {
            unchangedCount++;
        } else {
            p->mLastBottomBoundOverrides[slotIndex] = boundOverride;
            p->mTimeRemainingAtLastChange[slotIndex] = (gTimeRemaining + 0xfff) >> 12;
        }
    }
    if (unchangedCount != 0) {
        if (p->mTimeRemainingAtLastChange[slotIndex] - ((gTimeRemaining + 0xfff) >> 12) >= 0x28) {
            p->mLastLeftBoundOverrides[slotIndex] = 0;
            p->mLastBottomBoundOverrides[slotIndex] = 0;
            p->mTimeRemainingAtLastChange[slotIndex] = (gTimeRemaining + 0xfff) >> 12;
            return TRUE;
        }
    }
    return FALSE;
}

#include "autoload_3/data_02085bc0.h"
#include "autoload_3/data_0208af3c.h"
#include "autoload_3/data_02085a04.h"
#include "main/code_02025a44.h"
static inline const RandomTileValueFn &data_ov000_020c7274_inline();
static inline const TileMapViewVoidNoArgFn &data_ov000_020c727c_inline();
static inline const RandomTileValueFn &data_ov000_020c7284_inline();
static inline const RandomTileValueFn &data_ov000_020c728c_inline();
static inline const RandomTileValueFn &data_ov000_020c7294_inline();
static inline const RandomTileValueFn &data_ov000_020c729c_inline();
static inline const RandomTileValueFn &data_ov000_020c72a4_inline();
static inline const RandomTileValueFn &data_ov000_020c72ac_inline();
static inline const RandomTileValueFn &data_ov000_020c72b4_inline();
static inline const TileMapViewVoidNoArgFn &data_ov000_020c72bc_inline();
static inline const RandomTileValueFn &data_ov000_020c72c4_inline();
static inline const RandomTileValueFn &data_ov000_020c72cc_inline();
static inline const RandomTileValueFn &data_ov000_020c72d4_inline();
static inline const RandomTileValueFn &data_ov000_020c72dc_inline();
static inline const RandomTileValueFn &data_ov000_020c72e4_inline();
static inline const RandomTileValueFn &data_ov000_020c72ec_inline();
static inline const TileMapViewVoidNoArgFn &data_ov000_020c72f4_inline();
static inline const TileMapViewVoidNoArgFn &data_ov000_020c72fc_inline();
static inline const TileMapViewIndexFn &data_ov000_020c7304_inline();
static inline const TileMapViewIndexFn &data_ov000_020c730c_inline();
static inline const RandomTileValueFn &data_ov000_020c7314_inline();
static inline const TileMapViewVoidNoArgFn &data_ov000_020c731c_inline();
static inline const RandomTileValueFn &data_ov000_020c732c_inline();
static inline const TileMapViewIndexFn &data_ov000_020c7334_inline();
static inline const RandomTileValueFn &data_ov000_020c7344_inline();
static inline const TileMapViewVoidNoArgFn &data_ov000_020c734c_inline();
static inline const RandomTileValueFn &data_ov000_020c7354_inline();
static inline const RandomTileValueFn &data_ov000_020c735c_inline();
static inline const RandomTileValueFn &data_ov000_020c7364_inline();
static inline const RandomTileValueFn &data_ov000_020c736c_inline();
static inline const RandomTileValueFn &data_ov000_020c737c_inline();
static inline const TileMapViewVoidNoArgFn &data_ov000_020c7384_inline();
static inline const TileMapViewVoidNoArgFn &data_ov000_020c738c_inline();
static inline const TileMapViewVoidNoArgFn &data_ov000_020c7394_inline();
static inline const TileMapViewIndexFn &data_ov000_020c739c_inline();
static inline const TileMapViewIndexFn &data_ov000_020c73a4_inline();
static inline const RandomTileValueFn &data_ov000_020c73ac_inline();
static inline const TileMapViewIndexFn &data_ov000_020c73b4_inline();
static inline const TileMapViewIndexFn &data_ov000_020c73bc_inline();
static inline const RandomTileValueFn &data_ov000_020c73c4_inline();
static inline const RandomTileValueFn &data_ov000_020c73cc_inline();
static inline const RandomTileValueFn &data_ov000_020c73d4_inline();
static inline const RandomTileValueFn &data_ov000_020c73dc_inline();
static inline const TileMapViewVoidNoArgFn &data_ov000_020c73e4_inline();
static inline const TileMapViewVoidNoArgFn &data_ov000_020c73ec_inline();
static inline const RandomTileValueFn &data_ov000_020c73f4_inline();
static inline const TileMapViewVoidNoArgFn &data_ov000_020c73fc_inline();
static inline const TileMapViewVoidNoArgFn &data_ov000_020c7404_inline();
static inline const RandomTileValueFn &data_ov000_020c740c_inline();
static inline const TileMapViewVoidNoArgFn &data_ov000_020c7414_inline();
static inline const RandomTileValueFn &data_ov000_020c741c_inline();
static inline const TileMapViewVoidNoArgFn &data_ov000_020c7424_inline();
static inline const TileMapViewIndexFn &data_ov000_020c742c_inline();
static inline const TileMapViewIndexFn &data_ov000_020c7434_inline();
static inline const TileMapViewIndexFn &data_ov000_020c743c_inline();
static inline const TileMapViewIndexFn &data_ov000_020c7444_inline();
static inline const TileMapViewIndexFn &data_ov000_020c744c_inline();
static inline const TileMapViewIndexFn &data_ov000_020c7454_inline();
static inline const RandomTileValueFn &data_ov000_020c745c_inline();
static inline const TileMapViewIndexFn &data_ov000_020c7464_inline();
static inline const TileMapViewVoidNoArgFn &data_ov000_020c746c_inline();
static inline const RandomTileValueFn &data_ov000_020c7474_inline();
static inline const TileMapViewIndexFn &data_ov000_020c747c_inline();
static inline const RandomTileValueFn &data_ov000_020c7484_inline();
static inline const RandomTileValueFn &data_ov000_020c748c_inline();
static inline const TileMapViewVoidNoArgFn &data_ov000_020c7494_inline();
static inline const RandomTileValueFn &data_ov000_020c749c_inline();
static inline const TileMapViewVoidNoArgFn &data_ov000_020c74a4_inline();
static inline const RandomTileValueFn &data_ov000_020c74ac_inline();
static inline const RandomTileValueFn &data_ov000_020c74b4_inline();
static inline const TileMapViewVoidNoArgFn &data_ov000_020c74bc_inline();
static inline const TileMapViewVoidNoArgFn &data_ov000_020c74c4_inline();
static inline const RandomTileValueFn &data_ov000_020c74cc_inline();
static inline const TileMapViewVoidNoArgFn &data_ov000_020c74dc_inline();
static inline const TileMapViewVoidNoArgFn &data_ov000_020c74e4_inline();
static inline const RandomTileValueFn &data_ov000_020c74ec_inline();
static inline const TileMapViewVoidNoArgFn &data_ov000_020c74f4_inline();
static inline const TileMapViewVoidNoArgFn &data_ov000_020c74fc_inline();
static inline const TileMapViewIndexFn &data_ov000_020c7504_inline();
static inline const RandomTileValueFn &data_ov000_020c750c_inline();
static inline const RandomTileValueFn &data_ov000_020c7514_inline();
static inline const TileMapViewIndexFn &data_ov000_020c751c_inline();
static inline const RandomTileValueFn &data_ov000_020c7524_inline();
static inline const TileMapViewVoidNoArgFn &data_ov000_020c752c_inline();
static inline const TileMapViewVoidNoArgFn &data_ov000_020c7534_inline();
static inline const TileMapViewVoidNoArgFn &data_ov000_020c753c_inline();
static inline const RandomTileValueFn &data_ov000_020c7544_inline();
u16 *data_ov000_020cad18;
Vector gSlotViewCenterPos[2];
u8 *gTileImageFileBuffer;
volatile u16 data_ov000_020cad00[2];
u8 data_ov000_020c7234[4] = {0x5e, 0x5a, 0x0, 0x0};
s32 data_ov000_020cacf8;
u16 data_ov000_020c7244[2] = {0xa, 0xa};
u16 data_ov000_020cad24[2];
s32 data_ov000_020cacf0;
u8 data_ov000_020c723c[4] = {0x78, 0x79, 0x79, 0x0};
u16 *data_ov000_020cad30;
s32 data_ov000_020cadd4[2];
s32 data_ov000_020cae04[2];
s32 data_ov000_020caddc[2];
u16 data_ov000_020c74d4[4] = {0x93, 0x94, 0x29, 0xffff};
s32 gViewWidth[2];
static inline const RandomTileValueFn &data_ov000_020c737c_inline() {
    return &TileMapView::ReplaceSixTileValuesAtRandom;
}
s32 data_ov000_020cadf4[2];
s32 data_ov000_020cadcc[2];
s32 gSurfaceHeights[2];
s32 data_ov000_020cae14[2];
s32 gViewLeft[2];
static inline const RandomTileValueFn &data_ov000_020c7294_inline() {
    return &TileMapView::ReplaceSixTileValuesAtRandom;
}
static inline const RandomTileValueFn &data_ov000_020c72cc_inline() {
    return &TileMapView::func_ov000_020b5810;
}
static inline const TileMapViewVoidNoArgFn &data_ov000_020c74fc_inline() {
    return &TileMapView::CycleIndexEveryEightCalls;
}
static inline const RandomTileValueFn &data_ov000_020c750c_inline() {
    return &TileMapView::func_ov000_020b585c;
}
static inline const TileMapViewIndexFn &data_ov000_020c7464_inline() {
    return &TileMapView::RefreshBg1FromTopAndBg1Control;
}
static inline const TileMapViewVoidNoArgFn &data_ov000_020c73ec_inline() {
    return &TileMapView::CycleBg1FourTileImages;
}
static inline const RandomTileValueFn &data_ov000_020c72b4_inline() {
    return &TileMapView::func_ov000_020b5810;
}
u8 *data_ov000_020cad5c[2];
s32 data_ov000_020cad9c[2];
static inline const RandomTileValueFn &data_ov000_020c73dc_inline() {
    return &TileMapView::ReplaceFourTileValuesAtRandom;
}
static inline const TileMapViewIndexFn &data_ov000_020c742c_inline() {
    return &TileMapView::RefreshBg3FromTopCopyHalves;
}
static inline const RandomTileValueFn &data_ov000_020c73d4_inline() {
    return &TileMapView::ReplaceFourTileValuesAtRandom;
}
s32 gZoom[2];
static inline const RandomTileValueFn &data_ov000_020c72c4_inline() {
    return &TileMapView::func_ov000_020b5810;
}
static inline const TileMapViewVoidNoArgFn &data_ov000_020c727c_inline() {
    return &TileMapView::CycleBg3ThreeTileImageSet;
}
static inline const RandomTileValueFn &data_ov000_020c729c_inline() {
    return &TileMapView::ReplaceThreeTileValuesAtRandom;
}
static inline const RandomTileValueFn &data_ov000_020c72ec_inline() {
    return &TileMapView::ReplaceSixTileValuesAtRandom;
}
static inline const TileMapViewIndexFn &data_ov000_020c73bc_inline() {
    return &TileMapView::RefreshBg1FromBottomAndBg1Control;
}
s32 data_ov000_020cad7c[2];
u16 gBg3SequenceLengths[4] = {0x16, 0x10, 0x2, 0x0};
static inline const TileMapViewVoidNoArgFn &data_ov000_020c7494_inline() {
    return &TileMapView::CycleBg1FiveTileImageSet;
}
static inline const RandomTileValueFn &data_ov000_020c73ac_inline() {
    return &TileMapView::ReplaceSixTileValuesAtRandom;
}
static inline const TileMapViewIndexFn &data_ov000_020c73a4_inline() {
    return &TileMapView::RefreshBg1FromBottom;
}
u8 gAttributePageIndicesByTileValue[8] = {0x0, 0xf0, 0xf1, 0xf2, 0xf3, 0xf4, 0x0, 0x0};
s32 gBottomBoundOverrides[2];
static inline const TileMapViewIndexFn &data_ov000_020c739c_inline() {
    return &TileMapView::func_ov000_020ba770;
}
static inline const RandomTileValueFn &data_ov000_020c732c_inline() {
    return &TileMapView::ReplaceSixTileValuesAtRandom;
}
static inline const RandomTileValueFn &data_ov000_020c7274_inline() {
    return &TileMapView::ReplaceSixTileValuesAtRandom;
}
static inline const RandomTileValueFn &data_ov000_020c7514_inline() {
    return &TileMapView::ReplaceSixTileValuesAtRandom;
}
static inline const TileMapViewVoidNoArgFn &data_ov000_020c738c_inline() {
    return &TileMapView::CycleBg3FiveTileImageSet;
}
static inline const TileMapViewVoidNoArgFn &data_ov000_020c74c4_inline() {
    return &TileMapView::AdvanceFlagFadeImagesAndBg3Cycle;
}
static inline const TileMapViewVoidNoArgFn &data_ov000_020c7384_inline() {
    return &TileMapView::AdvanceBg3ImageSequence;
}
static inline const TileMapViewIndexFn &data_ov000_020c744c_inline() {
    return &TileMapView::func_ov000_020b9064;
}
static inline const TileMapViewVoidNoArgFn &data_ov000_020c746c_inline() {
    return &TileMapView::CycleBg1SixTileImageSet;
}
static inline const TileMapViewVoidNoArgFn &data_ov000_020c752c_inline() {
    return &TileMapView::CycleBg3FourTileImages;
}
static inline const RandomTileValueFn &data_ov000_020c728c_inline() {
    return &TileMapView::func_ov000_020b585c;
}
static inline const TileMapViewVoidNoArgFn &data_ov000_020c7394_inline() {
    return &TileMapView::CycleBg3FiveTileImageSet;
}
static inline const RandomTileValueFn &data_ov000_020c736c_inline() {
    return &TileMapView::func_ov000_020b5810;
}
static inline const RandomTileValueFn &data_ov000_020c7364_inline() {
    return &TileMapView::ReplaceSixTileValuesAtRandom;
}
static inline const RandomTileValueFn &data_ov000_020c72ac_inline() {
    return &TileMapView::func_ov000_020b585c;
}
static inline const TileMapViewVoidNoArgFn &data_ov000_020c72f4_inline() {
    return &TileMapView::CycleFourBgPalettes;
}
static inline const RandomTileValueFn &data_ov000_020c735c_inline() {
    return &TileMapView::func_ov000_020b585c;
}
static inline const RandomTileValueFn &data_ov000_020c74cc_inline() {
    return &TileMapView::ReplaceSixAndHighTileValuesAtRandom;
}
static inline const TileMapViewVoidNoArgFn &data_ov000_020c74bc_inline() {
    return &TileMapView::CycleIndexEveryEightCalls;
}
static inline const TileMapViewVoidNoArgFn &data_ov000_020c74dc_inline() {
    return &TileMapView::AdvanceBg2ImagePhases;
}
static inline const TileMapViewVoidNoArgFn &data_ov000_020c734c_inline() {
    return &TileMapView::CycleBg2SixTileImages;
}
static inline const TileMapViewIndexFn &data_ov000_020c7454_inline() {
    return &TileMapView::func_ov000_020b90dc;
}
static inline const RandomTileValueFn &data_ov000_020c7344_inline() {
    return &TileMapView::ReplaceSixAndHighTileValuesAtRandom;
}
static inline const RandomTileValueFn &data_ov000_020c7474_inline() {
    return &TileMapView::ReplaceSixTileValuesAtRandom;
}
static inline const TileMapViewIndexFn &data_ov000_020c73b4_inline() {
    return &TileMapView::RefreshBg1FromTop;
}
static inline const RandomTileValueFn &data_ov000_020c72d4_inline() {
    return &TileMapView::ReplaceSixAndHighTileValuesAtRandom;
}
static inline const RandomTileValueFn &data_ov000_020c72dc_inline() {
    return &TileMapView::ReplaceSixTileValuesAtRandom;
}
s32 gLeftScrollBounds[2];
u16 gFlagFadeCharOffsets[4] = {0x9680, 0x8680, 0x7680, 0x0};
static inline const TileMapViewVoidNoArgFn &data_ov000_020c72bc_inline() {
    return &TileMapView::CycleBg1ThreeTileImageSetLow;
}
u16 gThreeRandomTileValues[4] = {0x100, 0x101, 0x102, 0x100};
s32 gViewHeight[2];
static inline const TileMapViewVoidNoArgFn &data_ov000_020c731c_inline() {
    return &TileMapView::CycleTwoBgPalettes;
}
static inline const TileMapViewVoidNoArgFn &data_ov000_020c753c_inline() {
    return &TileMapView::AdvanceBg3ImageSequence;
}
static inline const RandomTileValueFn &data_ov000_020c7314_inline() {
    return &TileMapView::func_ov000_020b585c;
}
static inline const RandomTileValueFn &data_ov000_020c749c_inline() {
    return &TileMapView::ReplaceSixTileValuesAtRandom;
}
static inline const TileMapViewVoidNoArgFn &data_ov000_020c72fc_inline() {
    return &TileMapView::CycleFourBgPalettes;
}
static inline const TileMapViewIndexFn &data_ov000_020c7304_inline() {
    return &TileMapView::ApproachZeroOffsets;
}
static inline const TileMapViewIndexFn &data_ov000_020c730c_inline() {
    return &TileMapView::ToggleMirrorAndBuildScreen;
}
static inline const RandomTileValueFn &data_ov000_020c72a4_inline() {
    return &TileMapView::ReplaceSixTileValuesAtRandom;
}
static inline const TileMapViewIndexFn &data_ov000_020c7334_inline() {
    return &TileMapView::AdvanceRotationAndStartSound;
}
u16 gFlagFadeStepFrames[4] = {0x10, 0x4, 0x4, 0x10};
u16 gBg3FourTileImageOffsets[4] = {0x0, 0x6, 0x20, 0x26};
static inline const RandomTileValueFn &data_ov000_020c7544_inline() {
    return &TileMapView::func_ov000_020b5810;
}
static inline const RandomTileValueFn &data_ov000_020c73c4_inline() {
    return &TileMapView::ReplaceFourHighTileValuesAtRandom;
}
static inline const TileMapViewVoidNoArgFn &data_ov000_020c7534_inline() {
    return &TileMapView::AdvanceBg3ImageSequence;
}
static inline const TileMapViewVoidNoArgFn &data_ov000_020c73e4_inline() {
    return &TileMapView::CycleIndexEveryEightCalls;
}
static inline const RandomTileValueFn &data_ov000_020c7524_inline() {
    return &TileMapView::ReplaceSixTileValuesAtRandom;
}
static inline const TileMapViewIndexFn &data_ov000_020c751c_inline() {
    return &TileMapView::StartMirrorTransitionIfChanged;
}
static inline const TileMapViewVoidNoArgFn &data_ov000_020c7404_inline() {
    return &TileMapView::CycleBg1ThreeTileImageSetHigh;
}
static inline const RandomTileValueFn &data_ov000_020c740c_inline() {
    return &TileMapView::ReplaceFourHighTileValuesAtRandom;
}
static inline const TileMapViewIndexFn &data_ov000_020c7504_inline() {
    return &TileMapView::EnterRotationState;
}
static inline const RandomTileValueFn &data_ov000_020c741c_inline() {
    return &TileMapView::ReplaceFourHighTileValuesAtRandom;
}
static inline const TileMapViewVoidNoArgFn &data_ov000_020c74f4_inline() {
    return &TileMapView::CycleIndexEveryEightCalls;
}
static inline const RandomTileValueFn &data_ov000_020c74ec_inline() {
    return &TileMapView::ReplaceSixTileValuesAtRandom;
}
static inline const TileMapViewVoidNoArgFn &data_ov000_020c74e4_inline() {
    return &TileMapView::CycleIndexEveryEightCalls;
}
static inline const TileMapViewIndexFn &data_ov000_020c7434_inline() {
    return &TileMapView::RefreshBg3FromBottomCopyHalves;
}
static inline const TileMapViewIndexFn &data_ov000_020c743c_inline() {
    return &TileMapView::RefreshBg3FromTop;
}
u8 gFlagFadeMasks[4] = {0x1, 0x2, 0x4, 0x0};
static inline const RandomTileValueFn &data_ov000_020c745c_inline() {
    return &TileMapView::ReplaceThreeTileValuesAtRandom;
}
u8 data_ov000_020cac9c;
u8 gIsAutoScrollActive[2];
u16 gFileAndHandlerTableIndex;
u8 data_ov000_020cac6c;
LineScrollRow data_ov000_020c78ec[3] = {
    {0xf7, {}, 0x600, 0x2, {}},
    {0x137, {}, 0x800, 0x2, {}},
    {0x7fff, {}, 0x1000, 0x0, {}},
};
Vector gSlotViewVelocity[2];
u16 gBg1LineScrollRowListIndices[76] = {
    0x3,  0x0, 0x0,  0x0, 0x7, 0x2, 0x0, 0x0, 0x13, 0x0,  0x0,  0x0,  0xf,  0x4,  0x0,  0x6,  0x1, 0xa, 0x10,
    0x0,  0x0, 0x14, 0x0, 0x0, 0x9, 0x9, 0xb, 0x0,  0x10, 0x0,  0x0,  0x0,  0x0,  0x0,  0x15, 0x0, 0x0, 0xb,
    0x11, 0x0, 0xc,  0x0, 0xd, 0xd, 0xd, 0x0, 0xd,  0x0,  0x0,  0x0,  0x0,  0x0,  0x0,  0x0,  0x0, 0x0, 0x6,
    0x0,  0x0, 0x0,  0x0, 0x0, 0x0, 0x0, 0x0, 0x0,  0x0,  0x14, 0x14, 0x14, 0x14, 0x14, 0x14, 0x0, 0x0, 0x0,
};
LineScrollRow data_ov000_020c7594[1] = {
    {0x7fff, {}, 0x1000, 0x1, {}},
};
BoundsRect data_ov000_020caef8[2];
u16 data_ov000_020cad50[2];
u16 data_ov000_020c779c[14] = {
    0x1, 0x2d, 0x27, 0x29, 0x2d, 0x2f, 0x31, 0x37, 0x3a, 0x3d, 0x3e, 0x3f, 0x41, 0x4c,
};
LineScrollRow data_ov000_020c79b8[4] = {
    {0xd7, {}, 0x200, 0x2, {}},
    {0x13f, {}, 0x400, 0x3, {}},
    {0x157, {}, 0x600, 0x4, {}},
    {0x7fff, {}, 0x1000, 0x0, {}},
};
s32 gHorizontalScrollOffset;
static inline const RandomTileValueFn &data_ov000_020c748c_inline() {
    return &TileMapView::ReplaceSixTileValuesAtRandom;
}
static inline const TileMapViewVoidNoArgFn &data_ov000_020c74a4_inline() {
    return &TileMapView::CycleIndexEveryEightCalls;
}
u8 gNegativeYBlockedLatch[2];
static inline const RandomTileValueFn &data_ov000_020c74ac_inline() {
    return &TileMapView::ReplaceThreeTileValuesAtRandom;
}
u32 gTileImageFileIds[76] = {
    0x7a5, 0xc30e00d9, 0x7a5, 0x7a5, 0x7a5, 0x7a5, 0x7a5, 0x7a5, 0xd4,  0x7a5, 0x7a5, 0x7a5, 0x7a5, 0x7a5, 0x7a5, 0xdd,
    0xdf,  0x7a5,      0x7a5, 0x7a5, 0x7a5, 0x7a5, 0x7a5, 0xdb,  0x7a5, 0x7a5, 0x7a5, 0x7a5, 0x7a5, 0x7a5, 0x7a5, 0x7a5,
    0xd7,  0x7a5,      0x7a5, 0x7a5, 0x7a5, 0x7a5, 0x7a5, 0xd7,  0x7a5, 0xd1,  0x7a5, 0x7a5, 0x7a5, 0xd1,  0x7a5, 0xd6,
    0x7a5, 0xd8,       0x7a5, 0x7a5, 0x7a5, 0x7a5, 0x7a5, 0xd0,  0xdd,  0x7a5, 0xda,  0x7a5, 0x7a5, 0x7a5, 0x7a5, 0xd5,
    0x7a5, 0x7a5,      0x7a5, 0x7a5, 0x7a5, 0x7a5, 0x7a5, 0x7a5, 0x7a5, 0x7a5, 0x7a5, 0x7a5,
};
u8 data_ov000_020cace0[2];
LineScrollRow data_ov000_020c7754[2] = {
    {0x158, {}, 0x400, 0x2, {}},
    {0x7fff, {}, 0x1000, 0x0, {}},
};
u8 gPathScrollNextPointIndex[2];
u16 data_ov000_020cacb0;
u16 gBg3CycleImageOffsets[8] = {
    0x30, 0x34, 0x38, 0x3c, 0x70, 0x74, 0x78, 0x7c,
};
u8 data_ov000_020caca4[2];
LineScrollRow data_ov000_020c75a0[1] = {
    {0x7fff, {}, 0x200, 0x2, {}},
};
s32 data_ov000_020cacf4;
s32 gParallaxFactors[16] = {
    0x1000, 0x800,  0x400,  0x200,  0x1333, 0xc00,  0x100,  0x180,
    0x340,  0x1000, 0x1000, 0x1000, 0x1000, 0x2000, 0x4000, 0x8000,
};
u16 gBg2TenImageIndices[10] = {
    0x0, 0x2, 0x4, 0x6, 0x8, 0xa, 0x8, 0x6, 0x4, 0x2,
};
ReservedByte data_ov000_020cad84;
LineScrollRow data_ov000_020c776c[2] = {
    {0x180, {}, 0x200, 0x2, {}},
    {0x7fff, {}, 0x1000, 0x0, {}},
};
s32 gViewTop[2];
u8 gDeathStartedForScroll[2];
Unk020b16a0B gHorizontalScrolls[2];
s32 data_ov000_020cadac[2];
u16 data_ov000_020c7250[2] = {0xa, 0xa};
TileMapViewIndexFn data_ov000_020caf80[6] = {
    data_ov000_020c739c_inline(), data_ov000_020c747c_inline(), data_ov000_020c73a4_inline(),
    data_ov000_020c73b4_inline(), data_ov000_020c73bc_inline(), data_ov000_020c7464_inline(),
};
s32 data_ov000_020cadc4[2];
u8 *gBg2CharSourceBlock;
s32 data_ov000_020cade4[2];
s32 data_ov000_020cadec[2];
TileMapViewIndexFn data_ov000_020cafb0[6] = {
    data_ov000_020c7454_inline(), data_ov000_020c744c_inline(), data_ov000_020c7444_inline(),
    data_ov000_020c743c_inline(), data_ov000_020c7434_inline(), data_ov000_020c742c_inline(),
};
u16 data_ov000_020c7240[2] = {0x14, 0x30};
u16 data_ov000_020c7254[2] = {0x4, 0x5};
s32 gZoomFactorMax[2];
u8 data_ov000_020c7558[9] = {
    0x7a, 0x7b, 0x7c, 0x7d, 0x7e, 0x7f, 0x80, 0x81, 0x82,
};
LineScrollRow data_ov000_020c767c[2] = {
    {0x1b8, {}, 0x200, 0x2, {}},
    {0x7fff, {}, 0x500, 0x3, {}},
};
u16 data_ov000_020cace4;
u16 data_ov000_020cae98[16];
u8 data_ov000_020cac7c;
LineScrollRow data_ov000_020c7a18[5] = {
    {0xe7, {}, 0x400, 0x2, {}},  {0x107, {}, 0x300, 0x3, {}},   {0x14f, {}, 0x200, 0x4, {}},
    {0x15f, {}, 0x100, 0x5, {}}, {0x7fff, {}, 0x1000, 0x0, {}},
};
s32 data_ov000_020cad74[2];
LineScrollRow *gBg1LineScrollRowLists[21] = {
    data_ov000_020c7724,
    data_ov000_020c7588,
    data_ov000_020c773c,
    data_ov000_020c776c,
    0,
    data_ov000_020c7a90,
    data_ov000_020c75a0,
    0,
    data_ov000_020c76ac,
    data_ov000_020c7a18,
    data_ov000_020c785c,
    data_ov000_020c78a4,
    data_ov000_020c7a54,
    0,
    data_ov000_020c79e8,
    data_ov000_020c7acc,
    data_ov000_020c7934,
    0,
    data_ov000_020c7988,
    data_ov000_020c7564,
    data_ov000_020c79b8,
};
u16 data_ov000_020c8884[1088] = {
    0x0,    0x0,    0x0,    0x0,    0x0,    0x0,    0x0,    0x0,    0x0,    0x0,    0x0,    0x0,    0x0,    0x0,
    0x0,    0x0,    0xffff, 0x0,    0x0,    0x0,    0x0,    0x0,    0x0,    0x0,    0x0,    0x0,    0x0,    0x0,
    0x0,    0x0,    0x0,    0x0,    0xffff, 0xffff, 0x0,    0x0,    0x0,    0x0,    0x0,    0x0,    0x0,    0x0,
    0x0,    0x0,    0x0,    0x0,    0x0,    0x0,    0xffff, 0xffff, 0xffff, 0x0,    0x0,    0x0,    0x0,    0x0,
    0x0,    0x0,    0x0,    0x0,    0x0,    0x0,    0x0,    0x0,    0xffff, 0xffff, 0xffff, 0xffff, 0x0,    0x0,
    0x0,    0x0,    0x0,    0x0,    0x0,    0x0,    0x0,    0x0,    0x0,    0x0,    0xffff, 0xffff, 0xffff, 0xffff,
    0xffff, 0x0,    0x0,    0x0,    0x0,    0x0,    0x0,    0x0,    0x0,    0x0,    0x0,    0x0,    0xffff, 0xffff,
    0xffff, 0xffff, 0xffff, 0xffff, 0x0,    0x0,    0x0,    0x0,    0x0,    0x0,    0x0,    0x0,    0x0,    0x0,
    0xffff, 0xffff, 0xffff, 0xffff, 0xffff, 0xffff, 0xffff, 0x0,    0x0,    0x0,    0x0,    0x0,    0x0,    0x0,
    0x0,    0x0,    0xffff, 0xffff, 0xffff, 0xffff, 0xffff, 0xffff, 0xffff, 0xffff, 0x0,    0x0,    0x0,    0x0,
    0x0,    0x0,    0x0,    0x0,    0xffff, 0xffff, 0xffff, 0xffff, 0xffff, 0xffff, 0xffff, 0xffff, 0xffff, 0x0,
    0x0,    0x0,    0x0,    0x0,    0x0,    0x0,    0xffff, 0xffff, 0xffff, 0xffff, 0xffff, 0xffff, 0xffff, 0xffff,
    0xffff, 0xffff, 0x0,    0x0,    0x0,    0x0,    0x0,    0x0,    0xffff, 0xffff, 0xffff, 0xffff, 0xffff, 0xffff,
    0xffff, 0xffff, 0xffff, 0xffff, 0xffff, 0x0,    0x0,    0x0,    0x0,    0x0,    0xffff, 0xffff, 0xffff, 0xffff,
    0xffff, 0xffff, 0xffff, 0xffff, 0xffff, 0xffff, 0xffff, 0xffff, 0x0,    0x0,    0x0,    0x0,    0xffff, 0xffff,
    0xffff, 0xffff, 0xffff, 0xffff, 0xffff, 0xffff, 0xffff, 0xffff, 0xffff, 0xffff, 0xffff, 0x0,    0x0,    0x0,
    0xffff, 0xffff, 0xffff, 0xffff, 0xffff, 0xffff, 0xffff, 0xffff, 0xffff, 0xffff, 0xffff, 0xffff, 0xffff, 0xffff,
    0x0,    0x0,    0xffff, 0xffff, 0xffff, 0xffff, 0xffff, 0xffff, 0xffff, 0xffff, 0xffff, 0xffff, 0xffff, 0xffff,
    0xffff, 0xffff, 0xffff, 0x0,    0xffff, 0xffff, 0xffff, 0xffff, 0xffff, 0xffff, 0xffff, 0xffff, 0xffff, 0xffff,
    0xffff, 0xffff, 0xffff, 0xffff, 0xffff, 0xffff, 0x0,    0xffff, 0xffff, 0xffff, 0xffff, 0xffff, 0xffff, 0xffff,
    0xffff, 0xffff, 0xffff, 0xffff, 0xffff, 0xffff, 0xffff, 0xffff, 0x0,    0x0,    0xffff, 0xffff, 0xffff, 0xffff,
    0xffff, 0xffff, 0xffff, 0xffff, 0xffff, 0xffff, 0xffff, 0xffff, 0xffff, 0xffff, 0x0,    0x0,    0x0,    0xffff,
    0xffff, 0xffff, 0xffff, 0xffff, 0xffff, 0xffff, 0xffff, 0xffff, 0xffff, 0xffff, 0xffff, 0xffff, 0x0,    0x0,
    0x0,    0x0,    0xffff, 0xffff, 0xffff, 0xffff, 0xffff, 0xffff, 0xffff, 0xffff, 0xffff, 0xffff, 0xffff, 0xffff,
    0x0,    0x0,    0x0,    0x0,    0x0,    0xffff, 0xffff, 0xffff, 0xffff, 0xffff, 0xffff, 0xffff, 0xffff, 0xffff,
    0xffff, 0xffff, 0x0,    0x0,    0x0,    0x0,    0x0,    0x0,    0xffff, 0xffff, 0xffff, 0xffff, 0xffff, 0xffff,
    0xffff, 0xffff, 0xffff, 0xffff, 0x0,    0x0,    0x0,    0x0,    0x0,    0x0,    0x0,    0xffff, 0xffff, 0xffff,
    0xffff, 0xffff, 0xffff, 0xffff, 0xffff, 0xffff, 0x0,    0x0,    0x0,    0x0,    0x0,    0x0,    0x0,    0x0,
    0xffff, 0xffff, 0xffff, 0xffff, 0xffff, 0xffff, 0xffff, 0xffff, 0x0,    0x0,    0x0,    0x0,    0x0,    0x0,
    0x0,    0x0,    0x0,    0xffff, 0xffff, 0xffff, 0xffff, 0xffff, 0xffff, 0xffff, 0x0,    0x0,    0x0,    0x0,
    0x0,    0x0,    0x0,    0x0,    0x0,    0x0,    0xffff, 0xffff, 0xffff, 0xffff, 0xffff, 0xffff, 0x0,    0x0,
    0x0,    0x0,    0x0,    0x0,    0x0,    0x0,    0x0,    0x0,    0x0,    0xffff, 0xffff, 0xffff, 0xffff, 0xffff,
    0x0,    0x0,    0x0,    0x0,    0x0,    0x0,    0x0,    0x0,    0x0,    0x0,    0x0,    0x0,    0xffff, 0xffff,
    0xffff, 0xffff, 0x0,    0x0,    0x0,    0x0,    0x0,    0x0,    0x0,    0x0,    0x0,    0x0,    0x0,    0x0,
    0x0,    0xffff, 0xffff, 0xffff, 0x0,    0x0,    0x0,    0x0,    0x0,    0x0,    0x0,    0x0,    0x0,    0x0,
    0x0,    0x0,    0x0,    0x0,    0xffff, 0xffff, 0x0,    0x0,    0x0,    0x0,    0x0,    0x0,    0x0,    0x0,
    0x0,    0x0,    0x0,    0x0,    0x0,    0x0,    0x0,    0xffff, 0xffff, 0xffff, 0xffff, 0xffff, 0xffff, 0xffff,
    0xffff, 0xffff, 0xffff, 0xffff, 0xffff, 0xffff, 0xffff, 0xffff, 0xffff, 0xffff, 0x7fff, 0x7fff, 0x7fff, 0x7fff,
    0x7fff, 0x7fff, 0x7fff, 0x7fff, 0x7fff, 0x7fff, 0x7fff, 0x7fff, 0x7fff, 0x7fff, 0x7fff, 0x7fff, 0x3fff, 0x3fff,
    0x3fff, 0x3fff, 0x3fff, 0x3fff, 0x3fff, 0x3fff, 0x3fff, 0x3fff, 0x3fff, 0x3fff, 0x3fff, 0x3fff, 0x3fff, 0x3fff,
    0x1fff, 0x1fff, 0x1fff, 0x1fff, 0x1fff, 0x1fff, 0x1fff, 0x1fff, 0x1fff, 0x1fff, 0x1fff, 0x1fff, 0x1fff, 0x1fff,
    0x1fff, 0x1fff, 0xfff,  0xfff,  0xfff,  0xfff,  0xfff,  0xfff,  0xfff,  0xfff,  0xfff,  0xfff,  0xfff,  0xfff,
    0xfff,  0xfff,  0xfff,  0xfff,  0x7ff,  0x7ff,  0x7ff,  0x7ff,  0x7ff,  0x7ff,  0x7ff,  0x7ff,  0x7ff,  0x7ff,
    0x7ff,  0x7ff,  0x7ff,  0x7ff,  0x7ff,  0x7ff,  0x3ff,  0x3ff,  0x3ff,  0x3ff,  0x3ff,  0x3ff,  0x3ff,  0x3ff,
    0x3ff,  0x3ff,  0x3ff,  0x3ff,  0x3ff,  0x3ff,  0x3ff,  0x3ff,  0x1ff,  0x1ff,  0x1ff,  0x1ff,  0x1ff,  0x1ff,
    0x1ff,  0x1ff,  0x1ff,  0x1ff,  0x1ff,  0x1ff,  0x1ff,  0x1ff,  0x1ff,  0x1ff,  0xff,   0xff,   0xff,   0xff,
    0xff,   0xff,   0xff,   0xff,   0xff,   0xff,   0xff,   0xff,   0xff,   0xff,   0xff,   0xff,   0x7f,   0x7f,
    0x7f,   0x7f,   0x7f,   0x7f,   0x7f,   0x7f,   0x7f,   0x7f,   0x7f,   0x7f,   0x7f,   0x7f,   0x7f,   0x7f,
    0x3f,   0x3f,   0x3f,   0x3f,   0x3f,   0x3f,   0x3f,   0x3f,   0x3f,   0x3f,   0x3f,   0x3f,   0x3f,   0x3f,
    0x3f,   0x3f,   0x1f,   0x1f,   0x1f,   0x1f,   0x1f,   0x1f,   0x1f,   0x1f,   0x1f,   0x1f,   0x1f,   0x1f,
    0x1f,   0x1f,   0x1f,   0x1f,   0xf,    0xf,    0xf,    0xf,    0xf,    0xf,    0xf,    0xf,    0xf,    0xf,
    0xf,    0xf,    0xf,    0xf,    0xf,    0xf,    0x7,    0x7,    0x7,    0x7,    0x7,    0x7,    0x7,    0x7,
    0x7,    0x7,    0x7,    0x7,    0x7,    0x7,    0x7,    0x7,    0x3,    0x3,    0x3,    0x3,    0x3,    0x3,
    0x3,    0x3,    0x3,    0x3,    0x3,    0x3,    0x3,    0x3,    0x3,    0x3,    0x1,    0x1,    0x1,    0x1,
    0x1,    0x1,    0x1,    0x1,    0x1,    0x1,    0x1,    0x1,    0x1,    0x1,    0x1,    0x1,    0xffff, 0xffff,
    0xffff, 0xffff, 0xffff, 0xffff, 0xffff, 0xffff, 0xffff, 0xffff, 0xffff, 0xffff, 0xffff, 0xffff, 0xffff, 0xffff,
    0x8000, 0x8000, 0x8000, 0x8000, 0x8000, 0x8000, 0x8000, 0x8000, 0x8000, 0x8000, 0x8000, 0x8000, 0x8000, 0x8000,
    0x8000, 0x8000, 0xc000, 0xc000, 0xc000, 0xc000, 0xc000, 0xc000, 0xc000, 0xc000, 0xc000, 0xc000, 0xc000, 0xc000,
    0xc000, 0xc000, 0xc000, 0xc000, 0xe000, 0xe000, 0xe000, 0xe000, 0xe000, 0xe000, 0xe000, 0xe000, 0xe000, 0xe000,
    0xe000, 0xe000, 0xe000, 0xe000, 0xe000, 0xe000, 0xf000, 0xf000, 0xf000, 0xf000, 0xf000, 0xf000, 0xf000, 0xf000,
    0xf000, 0xf000, 0xf000, 0xf000, 0xf000, 0xf000, 0xf000, 0xf000, 0xf800, 0xf800, 0xf800, 0xf800, 0xf800, 0xf800,
    0xf800, 0xf800, 0xf800, 0xf800, 0xf800, 0xf800, 0xf800, 0xf800, 0xf800, 0xf800, 0xfc00, 0xfc00, 0xfc00, 0xfc00,
    0xfc00, 0xfc00, 0xfc00, 0xfc00, 0xfc00, 0xfc00, 0xfc00, 0xfc00, 0xfc00, 0xfc00, 0xfc00, 0xfc00, 0xfe00, 0xfe00,
    0xfe00, 0xfe00, 0xfe00, 0xfe00, 0xfe00, 0xfe00, 0xfe00, 0xfe00, 0xfe00, 0xfe00, 0xfe00, 0xfe00, 0xfe00, 0xfe00,
    0xff00, 0xff00, 0xff00, 0xff00, 0xff00, 0xff00, 0xff00, 0xff00, 0xff00, 0xff00, 0xff00, 0xff00, 0xff00, 0xff00,
    0xff00, 0xff00, 0xff80, 0xff80, 0xff80, 0xff80, 0xff80, 0xff80, 0xff80, 0xff80, 0xff80, 0xff80, 0xff80, 0xff80,
    0xff80, 0xff80, 0xff80, 0xff80, 0xffc0, 0xffc0, 0xffc0, 0xffc0, 0xffc0, 0xffc0, 0xffc0, 0xffc0, 0xffc0, 0xffc0,
    0xffc0, 0xffc0, 0xffc0, 0xffc0, 0xffc0, 0xffc0, 0xffe0, 0xffe0, 0xffe0, 0xffe0, 0xffe0, 0xffe0, 0xffe0, 0xffe0,
    0xffe0, 0xffe0, 0xffe0, 0xffe0, 0xffe0, 0xffe0, 0xffe0, 0xffe0, 0xfff0, 0xfff0, 0xfff0, 0xfff0, 0xfff0, 0xfff0,
    0xfff0, 0xfff0, 0xfff0, 0xfff0, 0xfff0, 0xfff0, 0xfff0, 0xfff0, 0xfff0, 0xfff0, 0xfff8, 0xfff8, 0xfff8, 0xfff8,
    0xfff8, 0xfff8, 0xfff8, 0xfff8, 0xfff8, 0xfff8, 0xfff8, 0xfff8, 0xfff8, 0xfff8, 0xfff8, 0xfff8, 0xfffc, 0xfffc,
    0xfffc, 0xfffc, 0xfffc, 0xfffc, 0xfffc, 0xfffc, 0xfffc, 0xfffc, 0xfffc, 0xfffc, 0xfffc, 0xfffc, 0xfffc, 0xfffc,
    0xfffe, 0xfffe, 0xfffe, 0xfffe, 0xfffe, 0xfffe, 0xfffe, 0xfffe, 0xfffe, 0xfffe, 0xfffe, 0xfffe, 0xfffe, 0xfffe,
    0xfffe, 0xfffe, 0x1,    0x3,    0x7,    0xf,    0x1f,   0x3f,   0x7f,   0xff,   0x1ff,  0x3ff,  0x7ff,  0xfff,
    0x1fff, 0x3fff, 0x7fff, 0xffff, 0xffff, 0x7fff, 0x3fff, 0x1fff, 0xfff,  0x7ff,  0x3ff,  0x1ff,  0xff,   0x7f,
    0x3f,   0x1f,   0xf,    0x7,    0x3,    0x1,    0x8000, 0xc000, 0xe000, 0xf000, 0xf800, 0xfc00, 0xfe00, 0xff00,
    0xff80, 0xffc0, 0xffe0, 0xfff0, 0xfff8, 0xfffc, 0xfffe, 0xffff, 0xffff, 0xfffe, 0xfffc, 0xfff8, 0xfff0, 0xffe0,
    0xffc0, 0xff80, 0xff00, 0xfe00, 0xfc00, 0xf800, 0xf000, 0xe000, 0xc000, 0x8000,
};
u8 data_ov000_020caca8[2];
u32 gEntryOffsetsFileIds[76] = {
    0x274, 0xc301028c, 0x27c,      0x260, 0x26c, 0x2ae, 0x27c, 0x2b0,      0x274,      0x29e,      0x29e,
    0x298, 0x273,      0x262,      0x262, 0x2a0, 0x2a4, 0x280, 0xc401027f, 0x298,      0x29d,      0x270,
    0x2a4, 0x292,      0x2a3,      0x2a3, 0x280, 0x28c, 0x280, 0xc6040296, 0x294,      0x2b2,      0x28c,
    0x262, 0x274,      0xc102025d, 0x25b, 0x266, 0x268, 0x284, 0x276,      0xc301028c, 0x2a6,      0x2a8,
    0x2aa, 0x287,      0x2ac,      0x283, 0x29e, 0x289, 0x262, 0x298,      0x27c,      0x27c,      0x298,
    0x264, 0x2a0,      0x2ae,      0x28e, 0x26b, 0x29b, 0x28b, 0x289,      0x27b,      0x29d,      0x279,
    0x29d, 0x270,      0x270,      0x270, 0x270, 0x270, 0x270, 0x25f,      0x26f,      0xc2010274,
};
u16 data_ov000_020c77d8[16] = {
    0x8000, 0x4000, 0x2000, 0x1000, 0x800, 0x400, 0x200, 0x100, 0x80, 0x40, 0x20, 0x10, 0x8, 0x4, 0x2, 0x1,
};
s32 gSlotRectTopBottomNegatedFixed[2][2];
u8 *data_ov000_020cad44;
u16 *gTilePages[128];
u16 data_ov000_020c75c8[8] = {
    0x28, 0x2c, 0x30, 0x34, 0xa0, 0xa4, 0xa8, 0xac,
};
s32 data_ov000_020c7b08[8][2] = {
    {0x0, 0x1}, {0x1, 0x1}, {0x1, 0x0}, {0x1, -0x1}, {0x0, -0x1}, {-0x1, -0x1}, {-0x1, 0x0}, {-0x1, 0x1},
};
u8 data_ov000_020cac98;
u8 data_ov000_020cac94;
u16 gPaletteCycleStepOffsets[6] = {
    0x0, 0x1, 0x2, 0x3, 0x2, 0x1,
};
LineScrollRow data_ov000_020c7880[3] = {
    {0xff, {}, 0x400, 0x2, {}},
    {0x14f, {}, 0x300, 0x3, {}},
    {0x7fff, {}, 0x1000, 0x0, {}},
};
u8 gTileMapViewVisible;
u16 data_ov000_020c7958[24] = {
    0x1a5, 0x1b4, 0x1b5, 0x1ae, 0x1be, 0x1bf, 0x0,   0x0,   0x1a7, 0x1b6, 0x1b7,  0x1ac,
    0x1bc, 0x1bd, 0x0,   0x0,   0x1a9, 0x1b8, 0x1b9, 0x1aa, 0x1ba, 0x1bb, 0xffff, 0x0,
};
LineScrollRow data_ov000_020c7694[2] = {
    {0x167, {}, 0x400, 0x2, {}},
    {0x7fff, {}, 0x700, 0x3, {}},
};
u16 data_ov000_020c77f8[16] = {
    0x8000, 0x4000, 0x2000, 0x1000, 0x800, 0x400, 0x200, 0x100, 0x80, 0x40, 0x20, 0x10, 0x8, 0x4, 0x2, 0x1,
};
u16 gBg1FourTileImageOffsets[8] = {
    0x0, 0x4, 0x8, 0xc, 0x40, 0x44, 0x48, 0x4c,
};
static inline const RandomTileValueFn &data_ov000_020c72e4_inline() {
    return &TileMapView::ReplaceSixAndHighTileValuesAtRandom;
}
u16 data_ov000_020c7eac[140] = {
    0x0,  0x18, 0x50, 0x55, 0x94, 0x22, 0x29, 0x16, 0x17, 0x1c, 0x47, 0x54, 0x5f, 0x28, 0x1,  0xb3, 0x2d, 0x1d,
    0x3c, 0x8,  0x19, 0x70, 0x71, 0x80, 0x81, 0x72, 0x82, 0x73, 0x83, 0x8a, 0x8b, 0x74, 0x84, 0x75, 0x85, 0x7a,
    0x7b, 0x9e, 0x9f, 0xbe, 0xbf, 0xae, 0xaf, 0xab, 0xbb, 0xac, 0xbc, 0xad, 0xbd, 0x76, 0x77, 0x86, 0x87, 0x78,
    0x79, 0x88, 0x89, 0xe4, 0xe5, 0xf4, 0xf5, 0xe7, 0xf7, 0xe9, 0xfa, 0xd6, 0xd7, 0xe6, 0xf6, 0xe8, 0xf8, 0xc6,
    0xc7, 0xde, 0xdf, 0xd8, 0xd9, 0xc8, 0xc9, 0xc3, 0xd3, 0xc4, 0xd4, 0xc5, 0xd5, 0xea, 0xeb, 0xfa, 0xfb, 0xed,
    0xfd, 0xef, 0xff, 0xda, 0xdb, 0xfc, 0xec, 0xee, 0xfe, 0xca, 0xcb, 0xce, 0xcf, 0xdc, 0xdd, 0xcc, 0xcd, 0xc0,
    0xd0, 0xc1, 0xd1, 0xc2, 0xd2, 0x96, 0x97, 0x98, 0x99, 0x9c, 0x9d, 0x91, 0x92, 0x7e, 0x7f, 0x8e, 0x8f, 0xa0,
    0xa1, 0x9a, 0x9b, 0x1b, 0x30, 0x31, 0x2b, 0x2a, 0x2e, 0x2f, 0x66, 0x68, 0x69, 0x6a,
};
LineScrollRow data_ov000_020c76c4[2] = {
    {0x148, {}, 0x400, 0x2, {}},
    {0x7fff, {}, 0x1000, 0x0, {}},
};
u8 gRegionEntryPassCount[2];
s32 data_ov000_020cad08;
u32 data_ov000_020c76f4[6] = {
    0xc5170057, 0xc5140054, 0xc5160056, 0xc5150055, 0xc5190059, 0xc5180058,
};
u16 gBg1SixTileImageOffsets[8] = {
    0x0, 0x4, 0x8, 0xc, 0x60, 0x64, 0x68, 0x6c,
};
u16 data_ov000_020cacec;
static inline const RandomTileValueFn &data_ov000_020c73f4_inline() {
    return &TileMapView::ReplaceSixTileValuesAtRandom;
}
static inline const TileMapViewVoidNoArgFn &data_ov000_020c73fc_inline() {
    return &TileMapView::CycleBg1ThreeTileImageSetHigh;
}
u32 data_ov000_020c770c[6] = {
    0x10000, 0x800000a, 0x10000, 0x10000, 0x10000, 0x8000005,
};
u8 gRegionTransitionRecordNumber[2];
LineScrollRow data_ov000_020c7724[2] = {
    {0x180, {}, 0x1000, 0x1, {}},
    {0x7fff, {}, 0x1a00, 0x0, {}},
};
u8 gViewScrollMode;
static inline const TileMapViewIndexFn &data_ov000_020c7444_inline() {
    return &TileMapView::RefreshBg3FromBottom;
}
u8 data_ov000_020cac8c;
s32 *data_ov000_020cad1c;
u32 gEntryDataFileIds[76] = {
    0x271, 0xc3000285, 0x277,      0x259, 0x269, 0x2ad, 0x277, 0x2af,      0x271,      0x299,      0x299,
    0x297, 0x272,      0x261,      0x261, 0x29f, 0x2a1, 0x27d, 0xc400027e, 0x297,      0x29c,      0x26d,
    0x2a1, 0x291,      0x2a2,      0x2a2, 0x27d, 0x285, 0x27d, 0xc6030295, 0x293,      0x2b1,      0x285,
    0x261, 0x271,      0xc101025c, 0x25a, 0x265, 0x267, 0x281, 0x275,      0xc3000285, 0x2a5,      0x2a7,
    0x2a9, 0x286,      0x2ab,      0x282, 0x299, 0x288, 0x261, 0x297,      0x277,      0x277,      0x297,
    0x263, 0x29f,      0x2ad,      0x28d, 0x269, 0x29a, 0x28a, 0x288,      0x27a,      0x29c,      0x278,
    0x29c, 0x26d,      0x26d,      0x26d, 0x26d, 0x26d, 0x26d, 0x25e,      0x26e,      0xc2000271,
};
s32 *data_ov000_020cad20;
s32 data_ov000_020cad54;
static inline const TileMapViewIndexFn &data_ov000_020c747c_inline() {
    return &TileMapView::func_ov000_020ba6f8;
}
u16 *gBg3SequenceFrameTables[4] = {
    data_ov000_020c7250,
    data_ov000_020c7244,
    data_ov000_020c7240,
    data_ov000_020c7250,
};
s32 data_ov000_020cad2c;
Unk020cad48 *data_ov000_020cad48;
u16 *gBg3SequenceImageTables[4] = {
    data_ov000_020c7248,
    data_ov000_020c724c,
    data_ov000_020c7254,
    data_ov000_020c7248,
};
u8 data_ov000_020c754c[9] = {
    0x62, 0x63, 0x64, 0x65, 0x66, 0x67, 0x68, 0x69, 0x6a,
};
u16 *gPaletteCycleTable;
TileMapViewVoidNoArgFn data_ov000_020cb8a0[76] = {
    0,
    data_ov000_020c7414_inline(),
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    data_ov000_020c73ec_inline(),
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    data_ov000_020c73fc_inline(),
    0,
    0,
    0,
    0,
    0,
    0,
    data_ov000_020c7404_inline(),
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    data_ov000_020c746c_inline(),
    0,
    data_ov000_020c7424_inline(),
    0,
    0,
    0,
    0,
    0,
    data_ov000_020c7494_inline(),
    0,
    0,
    data_ov000_020c72bc_inline(),
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
};
u8 data_ov000_020cacd0[2];
TileMapViewVoidNoArgFn data_ov000_020cbb00[76] = {
    0,
    data_ov000_020c734c_inline(),
    data_ov000_020c73e4_inline(),
    0,
    0,
    0,
    data_ov000_020c74a4_inline(),
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    data_ov000_020c74bc_inline(),
    0,
    0,
    data_ov000_020c74c4_inline(),
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    data_ov000_020c74dc_inline(),
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    data_ov000_020c74e4_inline(),
    0,
    0,
    0,
    0,
    data_ov000_020c74f4_inline(),
    data_ov000_020c74fc_inline(),
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
};
u16 gSixAndHighRandomTileValues[8] = {
    0x100, 0x101, 0x102, 0x103, 0x104, 0x105, 0x100, 0x101,
};
LineScrollRow data_ov000_020c79e8[4] = {
    {0x117, {}, 0x100, 0x2, {}},
    {0x14f, {}, 0x200, 0x3, {}},
    {0x16c, {}, 0x400, 0x3, {}},
    {0x7fff, {}, 0x1000, 0x0, {}},
};
Unk020b16a0B gVerticalScrolls[2];
LineScrollRow data_ov000_020c7784[2] = {
    {0x147, {}, 0x400, 0x2, {}},
    {0x7fff, {}, 0x1000, 0x0, {}},
};
u16 data_ov000_020c7818[16] = {
    0x24, 0x26, 0x22, 0x20, 0x43, 0x53, 0xb2, 0x40, 0x51, 0x68, 0x69, 0x6a, 0x45, 0x4d, 0x30, 0xffff,
};
u8 gRegionPartNumber[2];
u16 data_ov000_020c7658[8] = {
    0x100, 0x101, 0x102, 0x103, 0x104, 0x105, 0x100, 0x101,
};
u8 gTileMapViewEnabled;
u8 data_ov000_020cac70;
u8 *gFirstPaletteTable;
LineScrollRow data_ov000_020c7564[1] = {
    {0x7fff, {}, -0x800, 0x2, {}},
};
u16 *data_ov000_020cae50[4];
s32 gSlotRectLeftRightFixed[2][2];
u8 data_ov000_020cac88;
TileMapViewVoidNoArgFn data_ov000_020cb3e0[76] = {
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    data_ov000_020c752c_inline(),
    0,
    0,
    0,
    0,
    0,
    0,
    data_ov000_020c7534_inline(),
    data_ov000_020c753c_inline(),
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    data_ov000_020c7394_inline(),
    0,
    0,
    0,
    data_ov000_020c738c_inline(),
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    data_ov000_020c7384_inline(),
    0,
    0,
    0,
    0,
    0,
    0,
    data_ov000_020c727c_inline(),
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
};
static inline const RandomTileValueFn &data_ov000_020c7284_inline() {
    return &TileMapView::ReplaceThreeTileValuesAtRandom;
}
LineScrollRow data_ov000_020c785c[3] = {
    {0x147, {}, 0x200, 0x4, {}},
    {0x18f, {}, 0x100, 0x5, {}},
    {0x7fff, {}, 0x1000, 0x0, {}},
};
u8 gMirrorTransitionState;
LineScrollRow data_ov000_020c7acc[5] = {
    {0x87, {}, 0x100, 0x2, {}},  {0xf7, {}, 0x200, 0x3, {}},    {0x13f, {}, 0x300, 0x4, {}},
    {0x157, {}, 0x500, 0x5, {}}, {0x7fff, {}, 0x1000, 0x0, {}},
};
u16 *data_ov000_020cb1e0[128];
s32 gDisplayLayerMask;
LineScrollRow data_ov000_020c76ac[2] = {
    {0x168, {}, 0x200, 0x2, {}},
    {0x7fff, {}, 0x1000, 0x0, {}},
};
u8 data_ov000_020cacb4[2];
u8 *gSecondPaletteTable;
LineScrollRow data_ov000_020c7988[4] = {
    {0x127, {}, 0x600, 0x2, {}},
    {0x156, {}, 0x400, 0x3, {}},
    {0x177, {}, 0x200, 0x4, {}},
    {0x7fff, {}, 0x1000, 0x0, {}},
};
u8 gScrollCatchUpRequested[2];
static inline const TileMapViewVoidNoArgFn &data_ov000_020c7414_inline() {
    return &TileMapView::CycleBg1ThreeTileImageSetLow;
}
LineScrollRow data_ov000_020c773c[2] = {
    {0x158, {}, 0x200, 0x2, {}},
    {0x7fff, {}, 0x1000, 0x0, {}},
};
u16 gFiveTileImageOffsets[8] = {
    0x0, 0x4, 0x8, 0xc, 0x50, 0x54, 0x58, 0x5c,
};
u8 data_ov000_020c75b8[13] = {
    0x46, 0x47, 0x48, 0x4a, 0x4b, 0x4d, 0x4e, 0x50, 0x51, 0x52, 0x53, 0x55, 0x45,
};
u16 data_ov000_020c724c[2] = {0x2, 0x3};
u8 gIsAlternateFollowActive[2];
s32 data_ov000_020cad58;
u16 *data_ov000_020cad34;
u8 data_ov000_020c7c80[108] = {
    0xc,  0xe,  0x1,  0x2,  0x11, 0x10, 0x13, 0x12, 0x15, 0x16, 0xb,  0xd,  0x14, 0xf,  0x17, 0x18, 0xb,  0xd,
    0x1,  0x2,  0xc,  0xe,  0x11, 0x10, 0x14, 0xf,  0x13, 0x12, 0x8,  0xa,  0x7,  0x9,  0x4,  0x6,  0x3,  0x5,
    0x20, 0x22, 0x1d, 0x1e, 0x25, 0x24, 0x27, 0x26, 0x29, 0x2a, 0x1f, 0x21, 0x28, 0x23, 0x2b, 0x2c, 0x1f, 0x21,
    0x1d, 0x1e, 0x20, 0x22, 0x25, 0x24, 0x28, 0x23, 0x27, 0x26, 0x34, 0x36, 0x31, 0x32, 0x39, 0x38, 0x3b, 0x3a,
    0x3d, 0x3e, 0x33, 0x35, 0x3c, 0x37, 0x3f, 0x40, 0x33, 0x35, 0x31, 0x32, 0x34, 0x36, 0x39, 0x38, 0x3c, 0x37,
    0x3b, 0x3a, 0x74, 0x6d, 0x70, 0x71, 0x73, 0x76, 0x6b, 0x6c, 0x73, 0x76, 0x74, 0x6d, 0x70, 0x71, 0x72, 0x75,
};
u16 gSixAndFourRandomTileValues[8] = {
    0x100, 0x101, 0x102, 0x103, 0x104, 0x105, 0x100, 0x101,
};
u16 gBg3LineScrollRowListIndices[76] = {
    0x3,  0x0, 0x0, 0x0, 0x7,  0x2, 0x0, 0x0, 0x0, 0x8, 0x8, 0x0, 0xf, 0x0, 0x0, 0x6, 0x0, 0x0, 0x0,
    0x0,  0x0, 0x0, 0x0, 0x0,  0x9, 0x9, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x5, 0x0, 0x0, 0x0, 0xb,
    0x11, 0x0, 0xc, 0x0, 0x0,  0x0, 0x0, 0x0, 0x0, 0x0, 0xe, 0x0, 0x5, 0x0, 0x0, 0x0, 0x0, 0x0, 0x6,
    0x0,  0x0, 0x0, 0x0, 0x12, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0,
};
LineScrollRow *gBg3LineScrollRowLists[21] = {
    0,
    data_ov000_020c7594,
    data_ov000_020c7754,
    0,
    data_ov000_020c767c,
    data_ov000_020c7910,
    data_ov000_020c75ac,
    data_ov000_020c7838,
    data_ov000_020c76c4,
    0,
    data_ov000_020c7880,
    data_ov000_020c76dc,
    0,
    data_ov000_020c78c8,
    data_ov000_020c78ec,
    0,
    data_ov000_020c7784,
    data_ov000_020c7694,
    0,
    0,
    0,
};
TileMapViewVoidNoArgFn data_ov000_020cae80[3] = {
    data_ov000_020c731c_inline(),
    data_ov000_020c72f4_inline(),
    data_ov000_020c72fc_inline(),
};
s32 gVerticalScrollOffsets[2];
u8 gScrollEdgeKind[2];
u32 *data_ov000_020cad28;
u8 data_ov000_020cac78;
u16 data_ov000_020c7248[2] = {0x0, 0x1};
LineScrollRow data_ov000_020c7838[3] = {
    {0x138, {}, 0x400, 0x2, {}},
    {0x158, {}, 0x200, 0x3, {}},
    {0x7fff, {}, 0x1000, 0x0, {}},
};
static inline const RandomTileValueFn &data_ov000_020c7354_inline() {
    return &TileMapView::func_ov000_020b585c;
}
LineScrollRow data_ov000_020c78a4[3] = {
    {0x147, {}, 0x400, 0x2, {}},
    {0x167, {}, 0x200, 0x3, {}},
    {0x7fff, {}, 0x1000, 0x0, {}},
};
LineScrollRow data_ov000_020c7588[1] = {
    {0x7fff, {}, 0x1000, 0x1, {}},
};
u8 data_ov000_020c7cec[144] = {
    0xc,  0xe,  0x11, 0x13, 0xb,  0x14, 0x8,  0xa,  0x4,  0x6,  0x17, 0x18, 0x57, 0x59, 0x73, 0x76, 0x1,  0x2,
    0x10, 0x12, 0xd,  0xf,  0x7,  0x9,  0x3,  0x5,  0x15, 0x16, 0x56, 0x58, 0x74, 0x6d, 0x0,  0x6b, 0x6c, 0x0,
    0x0,  0x77, 0x74, 0x6d, 0x70, 0x71, 0x72, 0x75, 0x73, 0x76, 0xb,  0xd,  0x70, 0x71, 0x0,  0x0,  0x0,  0x0,
    0x0,  0x0,  0x0,  0x0,  0x0,  0x11, 0x14, 0x13, 0xc,  0xe,  0x0,  0x0,  0x0,  0x0,  0x0,  0x0,  0x0,  0x0,
    0x0,  0x0,  0x0,  0x10, 0xf,  0x12, 0x1,  0x2,  0x39, 0x3c, 0x3b, 0x25, 0x28, 0x27, 0x2b, 0x2c, 0x20, 0x22,
    0x3f, 0x40, 0x34, 0x36, 0x33, 0x35, 0x38, 0x37, 0x3a, 0x24, 0x23, 0x26, 0x29, 0x2a, 0x1d, 0x1e, 0x3d, 0x3e,
    0x31, 0x32, 0x1f, 0x21, 0x0,  0x0,  0x0,  0x0,  0x20, 0x22, 0x1f, 0x25, 0x28, 0x27, 0x34, 0x36, 0x35, 0x39,
    0x3c, 0x3b, 0x0,  0x0,  0x0,  0x0,  0x1d, 0x1e, 0x21, 0x24, 0x23, 0x26, 0x31, 0x32, 0x33, 0x38, 0x37, 0x3a,
};
RandomTileValueFn gRandomTileValueHandlers[76] = {
    data_ov000_020c732c_inline(),
    0,
    data_ov000_020c750c_inline(),
    data_ov000_020c7344_inline(),
    0,
    data_ov000_020c7354_inline(),
    data_ov000_020c735c_inline(),
    0,
    data_ov000_020c7364_inline(),
    data_ov000_020c736c_inline(),
    data_ov000_020c74b4_inline(),
    data_ov000_020c74ac_inline(),
    data_ov000_020c749c_inline(),
    data_ov000_020c737c_inline(),
    data_ov000_020c748c_inline(),
    data_ov000_020c7484_inline(),
    data_ov000_020c73ac_inline(),
    data_ov000_020c73c4_inline(),
    0,
    data_ov000_020c745c_inline(),
    data_ov000_020c73cc_inline(),
    0,
    0,
    0,
    data_ov000_020c73d4_inline(),
    data_ov000_020c73dc_inline(),
    data_ov000_020c741c_inline(),
    data_ov000_020c73f4_inline(),
    data_ov000_020c740c_inline(),
    0,
    0,
    data_ov000_020c7474_inline(),
    0,
    data_ov000_020c7294_inline(),
    data_ov000_020c72ec_inline(),
    data_ov000_020c72e4_inline(),
    data_ov000_020c74cc_inline(),
    data_ov000_020c74ec_inline(),
    data_ov000_020c7514_inline(),
    0,
    data_ov000_020c7524_inline(),
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    data_ov000_020c7544_inline(),
    0,
    data_ov000_020c7274_inline(),
    data_ov000_020c7284_inline(),
    data_ov000_020c728c_inline(),
    data_ov000_020c7314_inline(),
    data_ov000_020c729c_inline(),
    0,
    data_ov000_020c72a4_inline(),
    data_ov000_020c72ac_inline(),
    0,
    0,
    data_ov000_020c72b4_inline(),
    0,
    0,
    0,
    data_ov000_020c72c4_inline(),
    0,
    data_ov000_020c72cc_inline(),
    0,
    0,
    0,
    0,
    0,
    0,
    data_ov000_020c72d4_inline(),
    0,
    data_ov000_020c72dc_inline(),
};
LineScrollRow data_ov000_020c78c8[3] = {
    {0x27, {}, 0x400, 0x2, {}},
    {0x37, {}, 0x200, 0x3, {}},
    {0x7fff, {}, 0x1000, 0x0, {}},
};
u32 data_ov000_020c8224[76] = {
    0x4d, 0xc3040064, 0x53,       0x34,       0x49, 0x5d,       0x53, 0x66, 0x4d, 0x3c,       0x3c,       0x39, 0x4d,
    0x44, 0x44,       0x3f,       0x3e,       0x5b, 0xc404005a, 0x39, 0x3b, 0x4b, 0x3e,       0x50,       0x3d, 0x3d,
    0x5b, 0x4d,       0x5b,       0xc6000037, 0x36, 0x67,       0x64, 0x44, 0x4d, 0xc1000032, 0x31,       0x46, 0x47,
    0x60, 0x4f,       0xc3040064, 0x40,       0x41, 0x42,       0x64, 0x43, 0x5f, 0x3c,       0x62,       0x44, 0x39,
    0x53, 0x53,       0x39,       0x45,       0x3f, 0x5d,       0x65, 0x48, 0x3a, 0x63,       0x62,       0x52, 0x3b,
    0x53, 0x3b,       0x4b,       0x4b,       0x4b, 0x4b,       0x4b, 0x4b, 0x33, 0x4a,       0xc204004d,
};
static inline const RandomTileValueFn &data_ov000_020c7484_inline() {
    return &TileMapView::ReplaceSixTileValuesAtRandom;
}
static inline const RandomTileValueFn &data_ov000_020c74b4_inline() {
    return &TileMapView::func_ov000_020b5810;
}
LineScrollRow data_ov000_020c75ac[1] = {
    {0x7fff, {}, 0x400, 0x2, {}},
};
u8 *data_ov000_020c7258 = (u8 *) 0x06000000;
s32 data_ov000_020cad14;
u16 gFlaggedTileValueIndices[16] = {
    0x0, 0x0, 0x0, 0x0, 0x1, 0x1, 0x1, 0xa, 0xb, 0x0, 0x0, 0x0, 0xa, 0xa, 0xa, 0x0,
};
LineScrollRow data_ov000_020c7a54[5] = {
    {0x17f, {}, 0x400, 0x2, {}}, {0x187, {}, 0x300, 0x3, {}},   {0x18f, {}, 0x200, 0x4, {}},
    {0x197, {}, 0x100, 0x5, {}}, {0x7fff, {}, 0x1000, 0x0, {}},
};
u8 data_ov000_020c757c[12] = {
    0x83, 0x84, 0x85, 0x86, 0x87, 0x88, 0x89, 0x8a, 0x8b, 0x8c, 0x8d, 0x8e,
};
LineScrollRow data_ov000_020c76dc[2] = {
    {0x13f, {}, 0x400, 0x2, {}},
    {0x7fff, {}, 0x1000, 0x0, {}},
};
u8 gRegionMovePending[2];
LineScrollRow data_ov000_020c7910[3] = {
    {0x130, {}, 0x600, 0x2, {}},
    {0x140, {}, 0x500, 0x3, {}},
    {0x7fff, {}, 0x1000, 0x0, {}},
};
TileMapViewIndexFn data_ov000_020caf58[5] = {
    data_ov000_020c751c_inline(), data_ov000_020c7304_inline(), data_ov000_020c7504_inline(),
    data_ov000_020c7334_inline(), data_ov000_020c730c_inline(),
};
s32 gLeftBoundOverrides[2];
static inline const RandomTileValueFn &data_ov000_020c73cc_inline() {
    return &TileMapView::func_ov000_020b5810;
}
TileMapView *gTileMapView;
static inline const TileMapViewVoidNoArgFn &data_ov000_020c7424_inline() {
    return &TileMapView::CycleBg1FourTileImageSet;
}
LineScrollRow data_ov000_020c7934[3] = {
    {0x15f, {}, 0x200, 0x2, {}},
    {0x187, {}, 0x100, 0x3, {}},
    {0x7fff, {}, 0x1000, 0x0, {}},
};
LineScrollRow data_ov000_020c7a90[5] = {
    {0x14f, {}, 0x400, 0x2, {}}, {0x15f, {}, 0x300, 0x3, {}},   {0x16f, {}, 0x200, 0x4, {}},
    {0x177, {}, 0x100, 0x5, {}}, {0x7fff, {}, 0x1000, 0x0, {}},
};
u32 data_ov000_020c8484[256] = {
    0x0,        0x2a,       0x0,        0x0,        0x0,       0x0,        0x0,        0x23,       0x10000,
    0x0,        0x0,        0x0,        0x0,        0x0,       0x0,        0x0,        0x0,        0x0,
    0x28,       0x29,       0x0,        0x0,        0x4000000, 0x4000000,  0x80000,    0x80002,    0x80000000,
    0x80001,    0x80000200, 0x0,        0x0,        0x0,       0x28,       0x29,       0x20000,    0x20002,
    0x0,        0x0,        0x0,        0x0,        0x10000,   0x20001,    0x10000,    0x80003,    0x8000003,
    0x20004,    0x0,        0x0,        0x50010,    0x50011,   0x0,        0x0,        0x0,        0x0,
    0x0,        0x0,        0x0,        0x10000,    0x0,       0x0,        0x0,        0x0,        0x1000000,
    0x1000001,  0x50000,    0x50001,    0x50002,    0x50003,   0x50004,    0x50005,    0x50006,    0x50007,
    0x50008,    0x50009,    0x5000a,    0x5000b,    0x5000c,   0x5000d,    0x5000e,    0x5000f,    0x100000,
    0x100001,   0x100002,   0x100003,   0x100004,   0x100005,  0x100006,   0x100007,   0x100008,   0x100009,
    0x10000a,   0x10000b,   0x10000c,   0x10000d,   0x10000e,  0x10000f,   0x0,        0x0,        0x0,
    0x0,        0x0,        0x0,        0x10000,    0x0,       0x20000,    0x20000,    0x20000,    0x0,
    0x0,        0x0,        0x0,        0x0,        0x1010020, 0x1010021,  0x1010028,  0x101002a,  0x1010024,
    0x101002c,  0x101002e,  0x101002e,  0x1010026,  0x1010027, 0x1010035,  0x1010037,  0x101003f,  0x101003f,
    0x101001c,  0x101001d,  0x1010022,  0x1010023,  0x1010029, 0x101002b,  0x1010025,  0x101002d,  0x101002f,
    0x101002f,  0x1010026,  0x1010027,  0x1010031,  0x1010033, 0x101003f,  0x101003f,  0x1010010,  0x1010012,
    0x0,        0x1010039,  0x101003b,  0x2000000,  0x2000000, 0x101003f,  0x1010030,  0x1010032,  0x1010038,
    0x101003a,  0x1010036,  0x101003e,  0x101003c,  0x101003d, 0x1010004,  0x1010005,  0x1010018,  0x101001a,
    0x0,        0x0,        0x0,        0x0,        0x0,       0x0,        0x0,        0x0,        0x0,
    0x1010008,  0x101000c,  0x101000a,  0x1010000,  0x1010001, 0x20040030, 0x20040031, 0x20040032, 0x20040033,
    0x20040034, 0x20040035, 0x20040036, 0x20040037, 0x0,       0x0,        0x0,        0x1010009,  0x101000d,
    0x101000b,  0x1010002,  0x1010003,  0x1010088,  0x101008c, 0x101008a,  0x1010048,  0x101004c,  0x101004a,
    0x1010075,  0x1010077,  0x1010040,  0x1010041,  0x10100b5, 0x10100b7,  0x1010080,  0x1010081,  0x1010084,
    0x1010085,  0x1010089,  0x101008d,  0x101008b,  0x1010049, 0x101004d,  0x101004b,  0x1010071,  0x1010073,
    0x1010042,  0x1010043,  0x10100b1,  0x10100b3,  0x1010082, 0x1010083,  0x1010044,  0x1010045,  0x0,
    0x0,        0x0,        0x0,        0x1010060,  0x1010061, 0x1010064,  0x1010068,  0x101006c,  0x101006a,
    0x10100a0,  0x10100a1,  0x10100a5,  0x10100a8,  0x10100ac, 0x10100aa,  0x0,        0x0,        0x0,
    0x0,        0x1010062,  0x1010063,  0x1010065,  0x1010069, 0x101006d,  0x101006b,  0x10100a2,  0x10100a3,
    0x10100a4,  0x10100a9,  0x10100ad,  0x10100ab,
};
