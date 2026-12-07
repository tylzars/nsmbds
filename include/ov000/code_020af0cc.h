#pragma once

#include "types.h"

class TileMapView;
class UnkStruct_020f46f4;

struct Unk020af0ccA {
    /* 00 */ u16 *mUnk_00;
    /* 04 */ u16 *mUnk_04;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u8 pad_0a[2];
};

struct Unk020af0ccB {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u8 pad_04[8];
};

extern s32 gCurrentSlot;
extern s32 data_02085a84;
extern u32 data_02085aa4;
extern u8 gTileMapViewVisible;
extern u8 gTileMapViewEnabled;
extern u8 data_ov000_020c7c80[];
extern u8 data_ov000_020c7cec[];
extern u32 data_ov000_020c8224[];
extern u32 data_ov000_020c8484[];
extern u16 data_ov000_020c7958[];
extern u32 data_ov000_020c770c[];
extern u8 data_ov000_020c75b8[];
extern u8 data_ov000_020c754c[];
extern u8 data_ov000_020c7234[];
extern u8 data_ov000_020c757c[];
extern u8 data_ov000_020c7558[];
extern u16 data_ov000_020c74d4[];
extern u8 data_ov000_020c723c[];

void InitQuadGrid(UnkStruct_020f46f4 *a);
s32 FillQuadGrid(void *a, s32 b);
s32 func_ov010_020f4658(void *a);
void LoadTextureParamTable(void *a);
void LoadIDokanNsbtx(void);

extern "C" {
s32 ClampZoom(s32 a);
}
