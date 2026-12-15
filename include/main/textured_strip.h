#pragma once

#include "types.h"
#include "code_0204e924.h"
#include "main/second_startup_screen.h"
#include "main/wireless_connection_stages.h"
#include "code_0205339c.h"
#include "code_02057b94.h"
struct SPLManager;
struct Unk0204f4e0P;

class Vector;
struct TouchRecord {
    /* 00 */ u8 mDown;
    /* 01 */ u8 mDownChanged;
    /* 02 */ u8 mX;
    /* 03 */ u8 mY;
};

struct TouchSource {
    /* 00 */ u8 pad_00[4];
    /* 04 */ TouchData mTouch;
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
    virtual void InitStartedRecord(ParticleEmitter *particleEmitter);
    virtual BOOL TryKeepRecord(ParticleEmitter *particleEmitter, s32 isKept);
};

#define EMITTER_ENTRY_HANDLE_CHAIN_MASK 15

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
void ClearEmitterEntryTable(EmitterEntryTable *table);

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

struct EmitterManagers {
    /* 000 */ u8 pad_000[0xc];
    /* 00c */ SPLManager *mFirstEmitterManager;
    /* 010 */ SPLManager *mSecondEmitterManager;
    /* 014 */ EmitterEntryTable mEntryTable;
    /* 75c */ u32 mEmitter227Handle;
    /* 760 */ s32 mEmitter227ExpireKeeper[2];
    /* 768 */ u32 mEmitOnStartHandle;
    /* 76c */ s32 mEmitOnStartExpireKeeper[2];
    /* 774 */ s32 mStopEmitExpireKeeper;
    /* 778 */ s32 mExpireAllKeeper;
    /* 77c */ u32 mEmitter213Handle;
    /* 780 */ s32 mEmitter213ExpireKeeper[2];
    /* 788 */ u32 mEmitter212Handle;
    /* 78c */ s32 mEmitter212ExpireKeeper[2];
    /* 794 */ u32 mEmitter113Handle;
    /* 798 */ s32 mEmitter113ExpireKeeper[2];
    /* 7a0 */ u32 mEmitter114Handle;
    /* 7a4 */ s32 mEmitter114ExpireKeeper[2];
    /* 7ac */ u32 mEmitter111Handle;
    /* 7b0 */ s32 mEmitter111ExpireKeeper[2];
    /* 7b8 */ u32 mEmitter112Handle;
    /* 7bc */ s32 mEmitter112ExpireKeeper[2];
    /* 7c4 */ u32 mEmitter235Handle;
    /* 7c8 */ s32 mEmitter235ExpireKeeper[2];
    /* 7d0 */ u32 mEmitter207Handle;
    /* 7d4 */ s32 mEmitter207ExpireKeeper[5];
    /* 7e8 */ u32 mEmitter156Handle;
    /* 7ec */ s32 mEmitter156ExpireKeeper;
};

extern u16 *gStripPoints;
extern u32 *gStripTextureCoords;
extern u32 gStripTextureImageParam;
extern s32 gStripPointCount;
extern u32 gStripTexturePaletteBase;
extern Vector gStripScale;
extern TouchRecord gTouchRecords[];
extern TouchSource *gTouchSources[];

extern "C" {}

void SetNodeTranslationAndRotateZ(NNSG3dRS *renderState);
void DrawTexturedStripVertices(void);
void DrawTexturedStrip(Vector *translationSource);
BOOL TryGetChangedDownTouchIndex(u32 *outIndex);
BOOL TryGetDownTouchIndex(u32 *outIndex);
void SetTouchRecordFromBytes(s32 slotIndex, u8 down, u8 touchX, u8 touchY);
void SetTouchRecordFromTouchData(s32 slotIndex, TouchData touch);
void UpdateTouchRecords(void);
void InitTouchAndClearSourcePointers(void);
s32 GetTouchRectIdAtPoint(TouchRect *rects, u32 pointX, u32 pointY);
void RefreshTouchState(void);
void ClearTouchState(void);
void UnlinkAndFreeEmitterEntry(EmitterEntryTable *table, EmitterEntry *entry);
void LinkEmitterEntry(EmitterEntryTable *table, EmitterEntry *entry);
s32 AddEmitterEntry(EmitterEntryTable *emitterEntryTable, u32 emitterIndex, s32 *position, const s16 *optionalHalfwords,
                    const s32 *optionalWord, const s16 *optionalHalfword, EmitterKeeper *emitterKeeper);
EmitterEntry *FindEmitterEntry(EmitterEntryTable *table, u32 handle);
void RemoveAllEmitterEntries(EmitterEntryTable *table);
void RemoveDiscardedEmitterEntries(EmitterEntryTable *table);
void FreeEmitterEntry(EmitterEntry *entry);
s32 CreateEmitterEntry(EmitterEntry *emitterEntry, u32 handle, u32 emitterIndex, s32 *position,
                       const s16 *optionalHalfwords, const s32 *optionalWord, const s16 *optionalHalfword,
                       EmitterKeeper *emitterKeeper);
s32 *GetEmitterKeeper(void);
