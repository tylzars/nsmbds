#pragma once

#include "types.h"
#include "main/code_0200a234.h"

struct OamSourceEntry;

struct Unk02055978;
class PlaneVector;

class Vector;

struct Unk02003bf8D {
    /* 0 */ s16 x;
    /* 2 */ s16 y;

    Unk02003bf8D() {}
    Unk02003bf8D(const Unk02003bf8D &a) {
        x = a.x;
        y = a.y;
    }
    ~Unk02003bf8D() {}
};

struct Unk02003bf8B {
    /* 0 */ s16 mX : 12;
    /* 0 */ u16 mXMode : 2;
    /* 2 */ s16 mY : 12;
    /* 2 */ u16 mYMode : 2;
    /* 4 */ u32 mUnk_04;
};

struct Unk02003bf8E {
    /* 0 */ u8 pad_0[8];
    /* 8 */ Unk02003bf8B mEntries[1];
};

struct Unk02003bf8C {
    /* 0 */ u32 mUnk_00;
    /* 4 */ u32 mUnk_04;
    /* 8 */ u16 mUnk_08;
};

struct Unk02039774 {
    /* 00 */ const OamSourceEntry *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unk0203974c {
    /* 00 */ const Unk02039774 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ const Unk02039774 *mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

extern Unk0203974c gAnimationTables;
extern OamSourceEntry *gSubScreenEntryLists[7];

void func_02004564(Unk02055978 *a, Unk02003bf8E *b, void *c);
void func_0200429c(Unk02003bf8D *out, s32 idx);
void AddMainOamEntriesAtEntryPos(s32 idx, void *a, s32 b, u8 c, u8 d, s32 e, u16 f, void *g, u8 h, s32 dx, s32 dy);
void AddSubOamEntriesAtEntryPos(s32 idx, void *a, s32 b, u8 c, u8 d, s32 e, u16 f, void *g, u8 h, s32 dx, s32 dy);
void func_020042d8(Unk02003bf8B *a, Unk02003bf8B *b, s32 c, PlaneVector *d, u16 e, s32 dx, s32 dy, u8 f, s32 g);
