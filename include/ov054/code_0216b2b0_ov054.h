#pragma once

#include "ov054/unk_types.h"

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
