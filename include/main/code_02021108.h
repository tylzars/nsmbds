#pragma once

#include "types.h"
#include "code_0204e924.h"
#include "main/code_020018ec.h"
#include "main/code_0200e73c.h"
#include "code_0205339c.h"
struct Unk0204f334;
struct Unk0204f4e0F;
struct Unk0204f4e0M;
struct Unk0204f4e0P;

struct Unk02021108C {
    /* 00 */ u8 pad_00[0x28];
    /* 28 */ MtxFx43 mUnk_28;
};

struct Unk02021108D {
    /* 00 */ u8 pad_00[0x2c];
    /* 2c */ u8 *mUnk_2c;
};

struct Unk02021108A {
    /* 00 */ u8 pad_00[4];
    /* 04 */ Unk02021108D *mUnk_04;
    /* 08 */ u32 mUnk_08;
    /* 0c */ u8 pad_0c[0xa2];
    /* ae */ u8 mUnk_ae;
    /* af */ u8 pad_af[5];
    /* b4 */ Unk02021108C *mUnk_b4;
    /* b8 */ u8 pad_b8[0x1c];
    /* d4 */ u8 *mUnk_d4;
};

struct Unk02021338 {
    /* 00 */ u8 pad_00[4];
    /* 04 */ s32 mX;
    /* 08 */ s32 mY;
    /* 0c */ s32 mZ;
};

struct Unk02021514 {
    /* 00 */ u8 mDown;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 mX;
    /* 03 */ u8 mY;
};

struct Unk02021654 {
    /* 00 */ u8 pad_00[4];
    /* 04 */ Unk0200e7d0 mUnk_04;
};

struct TouchRect {
    /* 00 */ s32 mId;
    /* 04 */ u8 mRectMinX;
    /* 05 */ u8 mRectMinY;
    /* 06 */ u8 mRectLimitX;
    /* 07 */ u8 mRectLimitY;
};

struct ParticleEmitter;

class EmitterKeeper {
public:
    virtual void InitStartedRecord(ParticleEmitter *a);
    virtual BOOL TryKeepRecord(ParticleEmitter *a, s32 b);
};

struct ParticleEmitter {
    /* 00 */ u8 pad_00[8];
    /* 08 */ Unk0204f4e0P *mUnk_08;
    /* 0c */ u8 pad_0c[8];
    /* 14 */ Unk0204f4e0P *mUnk_14;
    /* 18 */ u8 pad_18[8];
    /* 20 */ Unk0204f4e0F *mUnk_20;
    /* 24 */ u32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ u8 pad_34[0x1a];
    /* 4e */ s16 mUnk_4e;
    /* 50 */ s16 mUnk_50;
    /* 52 */ s16 mUnk_52;
    /* 54 */ s16 mUnk_54;
    /* 56 */ u8 pad_56[2];
    /* 58 */ s32 mUnk_58;
    /* 5c */ s32 mUnk_5c;
    /* 60 */ u8 pad_60[8];
    /* 68 */ s32 mUnk_68;
    /* 6c */ s32 mUnk_6c;
    /* 70 */ s32 mUnk_70;
    /* 74 */ u16 mUnk_74;
    /* 76 */ u8 pad_76[2];
    /* 78 */ s32 mUnk_78;
    /* 7c */ u8 pad_7c[8];
    /* 84 */ u8 mUnk_84;
};

struct EmitterEntry {
    /* 00 */ u32 mHandle;
    /* 04 */ s32 mEmitterIndex;
    /* 08 */ u8 mIsKept;
    /* 09 */ u8 pad_09[3];
    /* 0c */ ParticleEmitter *mEmitter;
    /* 10 */ EmitterKeeper *mKeeper;
    /* 14 */ EmitterEntry *mPrev;
    /* 18 */ EmitterEntry *mNext;
};

struct EmitterEntryTable;
void ClearEmitterEntryTable(EmitterEntryTable *a);

struct EmitterEntryTable {
    EmitterEntryTable() {
        ClearEmitterEntryTable(this);
    }

    /* 000 */ s32 mLastHandle;
    /* 004 */ u8 mSearchStartIndex;
    /* 005 */ u8 pad_05[3];
    /* 008 */ EmitterEntry mEntries[64];
    /* 708 */ EmitterEntry *mChainHeads[16];
};

struct Unk02021d78C {
    /* 000 */ u8 pad_000[0xc];
    /* 00c */ Unk0204f4e0M *mFirstEmitterManager;
    /* 010 */ Unk0204f4e0M *mSecondEmitterManager;
    /* 014 */ EmitterEntryTable mEntryTable;
    /* 75c */ u32 mUnk_75c;
    /* 760 */ s32 mUnk_760[2];
    /* 768 */ u32 mUnk_768;
    /* 76c */ s32 mUnk_76c[2];
    /* 774 */ s32 mUnk_774;
    /* 778 */ s32 mUnk_778;
    /* 77c */ u32 mUnk_77c;
    /* 780 */ s32 mUnk_780[2];
    /* 788 */ u32 mUnk_788;
    /* 78c */ s32 mUnk_78c[2];
    /* 794 */ u32 mUnk_794;
    /* 798 */ s32 mUnk_798[2];
    /* 7a0 */ u32 mUnk_7a0;
    /* 7a4 */ s32 mUnk_7a4[2];
    /* 7ac */ u32 mUnk_7ac;
    /* 7b0 */ s32 mUnk_7b0[2];
    /* 7b8 */ u32 mUnk_7b8;
    /* 7bc */ s32 mUnk_7bc[2];
    /* 7c4 */ u32 mUnk_7c4;
    /* 7c8 */ s32 mUnk_7c8[2];
    /* 7d0 */ u32 mUnk_7d0;
    /* 7d4 */ s32 mUnk_7d4[5];
    /* 7e8 */ u32 mUnk_7e8;
    /* 7ec */ s32 mUnk_7ec;
};

extern u16 *gStripPoints;
extern u32 *gStripTextureCoords;
extern u32 gStripTextureImageParam;
extern s32 gStripPointCount;
extern u32 gStripTexturePaletteBase;
extern UnkStruct_02003080 gStripScale;
extern Unk02021514 data_0208b4c8[];
extern Unk02021654 *data_0208b4d8[];

extern "C" {}

void func_02021108(Unk02021108A *a);
void func_020211f0(void);
void DrawTexturedStrip(Unk02021338 *a);
s32 func_02021514(u32 *a);
s32 func_02021580(u32 *a);
void func_020215bc(s32 a, u8 b, u8 c, u8 d);
void func_020215fc(s32 a, Unk0200e7d0 b);
void UpdateTouchRecords(void);
void func_0202176c(void);
s32 func_020217a0(TouchRect *a, u32 b, u32 c);
void RefreshTouchState(void);
void ClearTouchState(void);
void UnlinkAndFreeEmitterEntry(EmitterEntryTable *a, EmitterEntry *b);
void LinkEmitterEntry(EmitterEntryTable *a, EmitterEntry *b);
s32 AddEmitterEntry(EmitterEntryTable *a, u32 b, s32 *c, const s16 *d, const s32 *e, const s16 *f, EmitterKeeper *g);
EmitterEntry *FindEmitterEntry(EmitterEntryTable *a, u32 b);
void RemoveAllEmitterEntries(EmitterEntryTable *a);
void RemoveDiscardedEmitterEntries(EmitterEntryTable *a);
void FreeEmitterEntry(EmitterEntry *a);
s32 CreateEmitterEntry(EmitterEntry *a, u32 b, u32 c, s32 *d, const s16 *e, const s32 *f, const s16 *g,
                       EmitterKeeper *h);
s32 *GetEmitterKeeper(void);
