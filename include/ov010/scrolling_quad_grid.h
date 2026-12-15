#pragma once

#include "types.h"

struct ProcessKindRecord;

extern ProcessKindRecord gHazeQuadGridRecord;

extern ProcessKindRecord gCloudQuadGridRecord;

extern ProcessKindRecord gSeaFirstQuadGridRecord;

extern ProcessKindRecord gSeaSecondQuadGridRecord;

extern ProcessKindRecord gSnowFirstQuadGridRecord;

extern ProcessKindRecord gSnowSecondQuadGridRecord;

extern ProcessKindRecord gSnowThirdQuadGridRecord;

extern ProcessKindRecord gSparkFirstQuadGridRecord;

extern ProcessKindRecord gSparkSecondQuadGridRecord;

extern ProcessKindRecord gSparkThirdQuadGridRecord;

extern ProcessKindRecord gTreeFirstQuadGridRecord;

extern ProcessKindRecord gTreeSecondQuadGridRecord;

extern ProcessKindRecord gTcloudFirstQuadGridRecord;

extern ProcessKindRecord gTcloudSecondQuadGridRecord;

class Process;

extern s16 gQuadWidthByKind[];

extern s16 gQuadHeightByKind[];

extern s16 gColumnCountByKind[];

extern s16 gRowCountByKind[];

extern u32 gPolygonIds[];

extern u16 gAlphaByKind[];

class CrossWatcher;

class ScrollingQuadGrid;

class Coin;

typedef BOOL (Coin::*CoinFn)();

#define COIN_PULSE_SCALE_MIN 0xc00

#define COIN_PULSE_SCALE_MAX 0x1000

#define COIN_EXTRA_SCALE_MIN 0x1000

#define COIN_EXTRA_SCALE_MAX 0x1200

BOOL LoadEvfTcloud1BNsbtx(void);

BOOL LoadEvfTcloud1ANsbtx(void);

BOOL LoadEvfTree1BNsbtx(void);

BOOL LoadEvfTree1ANsbtx(void);

BOOL LoadEvfSpark1CNsbtx(void);

BOOL LoadEvfSpark1BNsbtx(void);

BOOL LoadEvfSpark1ANsbtx(void);

BOOL LoadEvfSnow1CNsbtx(void);

BOOL LoadEvfSnow1BNsbtx(void);

BOOL LoadEvfSnow1ANsbtx(void);

BOOL LoadEvfSea1BNsbtx(void);

BOOL LoadEvfSea1ANsbtx(void);

BOOL LoadEvfCloud1Nsbtx(void);

BOOL LoadEvfHaze1Nsbtx(void);

Process *CreateQuadGrid(void);

Process *CreateTcloudFirstQuadGrid(void);

Process *CreateTreeSecondQuadGrid(void);

Process *CreateTreeFirstQuadGrid(void);

Process *CreateSparkThirdQuadGrid(void);

Process *CreateSparkSecondQuadGrid(void);

Process *CreateSparkFirstQuadGrid(void);

Process *CreateSnowThirdQuadGrid(void);

Process *CreateSnowSecondQuadGrid(void);

Process *CreateSnowFirstQuadGrid(void);

Process *CreateSeaSecondQuadGrid(void);

Process *CreateSeaFirstQuadGrid(void);

Process *CreateCloudQuadGrid(void);

Process *CreateHazeQuadGrid(void);
