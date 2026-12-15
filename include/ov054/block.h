#pragma once

#include "types.h"
#include "ov054/unk_types.h"

struct ProcessKindRecord;

struct TileBoundsRecord;

extern const u16 gBlockTileImageIndices[4];

extern const TileBoundsRecord gBlockZeroBoundsRecord;

extern const u16 gHoldTimerStartValues[10];

extern const u16 gBlockSequenceImageIndices[12];

extern ProcessKindRecord gBlockRecord;

extern ProcessKindRecord gTileBlockRecord;

extern ProcessKindRecord gBlueSwitchRecord;

extern ProcessKindRecord gBlueTileSwitchRecord;

extern ProcessKindRecord gRedSwitchRecord;

extern ProcessKindRecord gRedTileSwitchRecord;

class Process;

class TileBlock : public Block {
public:
    TileBlock() {}
    virtual ~TileBlock() {}
};

class BlueSwitch : public Block {
public:
    BlueSwitch() {}
    virtual ~BlueSwitch() {}
};

class BlueTileSwitch : public Block {
public:
    BlueTileSwitch() {}
    virtual ~BlueTileSwitch() {}
};

class RedSwitch : public Block {
public:
    RedSwitch() {}
    virtual ~RedSwitch() {}
};

class RedTileSwitch : public Block {
public:
    RedTileSwitch() {}
    virtual ~RedTileSwitch() {}
};

Process *CreateRedTileSwitch(void);

Process *CreateRedSwitch(void);

Process *CreateBlueTileSwitch(void);

Process *CreateBlueSwitch(void);

Process *CreateTileBlock(void);

Process *CreateBlock(void);
