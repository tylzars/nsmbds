#pragma once

#include "types.h"
#include "main/textured_strip.h"
#include "code_0204f4e0.h"
#include "code_0204e924.h"

struct LoadedFile;

struct ParticleFileHeader;

class EmitterManagerHolder;

// SecondResourceRow: pairs a particle resource file id with a flat item index.
struct SecondResourceRow {
    /* 00 */ u32 mFileId;
    /* 04 */ s32 mFlatItemIndex;
};

// EmitOnStartKeeper: emits particles when its record starts and saves and restores one emitter value.
class EmitOnStartKeeper : public EmitterKeeper {
public:
    EmitOnStartKeeper();
    virtual void InitStartedRecord(ParticleEmitter *particleEmitter);
    virtual BOOL TryKeepRecord(ParticleEmitter *particleEmitter, s32 isKept);

    /* 04 */ s16 mKeptEmitFraction;
};

class ExpireAllKeeper : public EmitterKeeper {
public:
    virtual BOOL TryKeepRecord(ParticleEmitter *particleEmitter, s32 isKept);
};

class EmitOnStartExpireKeeper : public EmitOnStartKeeper {
public:
    virtual BOOL TryKeepRecord(ParticleEmitter *particleEmitter, s32 isKept);
};

class StopEmitExpireKeeper : public EmitterKeeper {
public:
    virtual BOOL TryKeepRecord(ParticleEmitter *particleEmitter, s32 isKept);
};

struct KeptEmitterSlot {
    /* 00 */ u32 mUnk_00;
    /* 04 */ EmitOnStartKeeper mUnk_04;
};

typedef void (*ParticleEmitterStoreFn)(ParticleEmitter *, void *);

class EmitterManagerHolder {
public:
    EmitterManagerHolder();
    virtual ~EmitterManagerHolder();
    void AdvanceEmitterManagers();
    void InitSecondEmitterManager();
    void InitEmitterManagers(s32 resourceFileIndex);

    /* 04 */ LoadedFile *mFirstResourceFile;
    /* 08 */ LoadedFile *mSecondResourceFile;
    /* 0c */ SPLManager *mFirstEmitterManager;
    /* 10 */ SPLManager *mSecondEmitterManager;
    /* 14 */ EmitterEntryTable mEntryTable;
    /* 75c */ KeptEmitterSlot mUnk_75c;
    /* 768 */ u32 mUnk_768;
    /* 76c */ EmitOnStartExpireKeeper mEmitOnStartExpireKeeper;
    /* 774 */ StopEmitExpireKeeper mStopEmitExpireKeeper;
    /* 778 */ ExpireAllKeeper mExpireAllKeeper;
    /* 77c */ KeptEmitterSlot mUnk_77c;
    /* 788 */ KeptEmitterSlot mUnk_788;
    /* 794 */ KeptEmitterSlot mUnk_794;
    /* 7a0 */ KeptEmitterSlot mUnk_7a0;
    /* 7ac */ KeptEmitterSlot mUnk_7ac;
    /* 7b8 */ KeptEmitterSlot mUnk_7b8;
    /* 7c4 */ KeptEmitterSlot mUnk_7c4;
    /* 7d0 */ KeptEmitterSlot mUnk_7d0;
    /* 7dc */ KeptEmitterSlot mUnk_7dc;
    /* 7e8 */ KeptEmitterSlot mUnk_7e8;
};

extern u8 gEmitterAdvanceAllowed;
extern const u32 gFirstResourceFileIds[3];
extern const SecondResourceRow gSecondResourceRows[9];

class ReactiveObject;
void AllocTextureOffsetFromEnd(u32 *offsetOut, s32 size);

ParticleEmitter *CreateEmitterAtWithWord(u32 resourceId, Vector *position, void *callbackData);
void StoreEmitterWord(ParticleEmitter *particleEmitter, void *sourceWord);
void StoreEmitterWordForSecondManager(ParticleEmitter *particleEmitter, void *sourceWord);
ParticleEmitter *CreateEmitterAtWithThreeHalfwords(u32 resourceId, Vector *position, void *callbackData);
void StoreEmitterThreeHalfwords(ParticleEmitter *particleEmitter, void *sourceHalfwords);
ParticleEmitter *CreateEmitterAtWithOptionalCallback(u32 resourceId, Vector *position, void *callbackData,
                                                     ParticleEmitterStoreFn storeFn);
ParticleEmitter *CreateEmitterAt(u32 resourceId, Vector *position);
void DrawEmitterManagers(void);
u32 LookupSecondResourceFileId(void);
const SecondResourceRow *FindSecondResourceRow(s32 flatIndex);
u32 AllocEmitterPoolBytes(s32 byteCount);
void RefreshRectIdAtWrapper(ReactiveObject *reactiveObject, Vector *position);
s32 AllocTextureOffsetFromEndCallback(s32 size);
LoadedFile *GetEmitterResourceFile(void);
void SetEmitterResourceFile(LoadedFile *loadedFile);
LoadedFile *GetMgvsEmitterResourceFile(void);
void SetMgvsEmitterResourceFile(LoadedFile *loadedFile);
BOOL IsKindNumberWithoutOverlay(u32 kindNumber);
BOOL IsKindNumberInOv128Range(u32 kindNumber);
