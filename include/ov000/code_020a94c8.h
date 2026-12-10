#pragma once

#include "types.h"
#include "main/code_020030d8.h"

class TileContact;
struct Bounds;

typedef u32 (TileContact::*TileContactSideContactsFn)(u32, u32, s32);
typedef u32 (TileContact::*TileContactSideContactsInBoundsFn)(Bounds *, u32, s32);
typedef u32 (TileContact::*TileContactFindContactsFn)(u32, s32);

struct Unk020a94c8D {
    /* 000 */ u8 pad_000[0x60];
    /* 060 */ s32 mUnk_60;
    /* 064 */ u8 pad_064[0x70 - 0x64];
    /* 070 */ s32 mUnk_70;
    /* 074 */ s32 mUnk_74;
    /* 078 */ u8 pad_078[0x778 - 0x78];
    /* 778 */ u32 mUnk_778;
    /* 77c */ u8 pad_77c[0x784 - 0x77c];
    /* 784 */ u32 mUnk_784;
    /* 788 */ u8 pad_788[0x7ac - 0x788];
    /* 7ac */ s8 mPower;
};

class PlaneVector;

typedef u32 (TileContact::*Unk020a8d20Fn)();
typedef void (TileContact::*TileContactVoidNoArgFn)();

extern s32 gIsTileProbeBitsMasked;
extern TileContactFindContactsFn gFindTopContactsFunc;
extern TileContactSideContactsFn gFindSideContactsFunc;
extern TileContactFindContactsFn gFindUndersideContactsFunc;
