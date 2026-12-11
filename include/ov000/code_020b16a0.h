#pragma once

#include "types.h"
#include "fixed12.h"

struct TileMapViewSlotView {
    /* 00 */ u8 pad_00[0x38];
    /* 38 */ u16 mUnk_38;
    /* 3a */ u16 mUnk_3a;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ u16 mUnk_40;
    /* 42 */ u16 mUnk_42;
    /* 44 */ u16 mUnk_44;
    /* 46 */ u8 pad_46[0x58 - 0x46];
    /* 58 */ u16 mUnk_58;
    /* 5a */ u16 mUnk_5a;
    /* 5c */ s32 mUnk_5c;
    /* 60 */ u16 mUnk_60;
    /* 62 */ u16 mUnk_62;
    /* 64 */ u16 mUnk_64;
    /* 66 */ u8 pad_66[0x78 - 0x66];
    /* 78 */ s32 mUnk_78[4];
    /* 88 */ u8 pad_88[0x98 - 0x88];
    /* 98 */ s32 mUnk_98[4];
};

struct BgWave {
    /* 00 */ u16 mAnglePerCall;
    /* 02 */ u16 mAngle;
    /* 04 */ s32 mAmplitude;
    /* 08 */ u16 mAnglePerLine;
    /* 0a */ u16 mFirstLine;
    /* 0c */ u16 mEndLine;
    /* 0e */ u8 pad_0e[2];
};

#define LINE_SCROLL_ROW_MODE_SCALED_SCROLL 0
#define LINE_SCROLL_ROW_MODE_WAVE 1
#define LINE_SCROLL_ROW_MODE_ACCUMULATED_OFFSET_FIRST 2
#define LINE_SCROLL_ROW_MODE_ACCUMULATED_OFFSET_SECOND 3
#define LINE_SCROLL_ROW_MODE_ACCUMULATED_OFFSET_THIRD 4
#define LINE_SCROLL_ROW_MODE_ACCUMULATED_OFFSET_FOURTH 5

struct LineScrollRow {
    /* 00 */ u16 mEndLineOffset;
    /* 02 */ u8 pad_02[2];
    /* 04 */ s32 mUnk_04;
    /* 08 */ u16 mMode;
    /* 0a */ u8 pad_0a[2];
};

extern LineScrollRow *gBg1LineScrollRowLists[];
extern LineScrollRow *gBg3LineScrollRowLists[];
extern const s16 data_02080304[];
