#pragma once

#include "types.h"
#include "main/textured_strip.h"

struct ParticleEmitter;

class Vector;

u32 KeepOrAddEmitterEntryEx(u32 handle, u32 emitterIndex, Vector &position, s16 *optionalHalfwords, s32 *optionalWord,
                            s16 *optionalHalfword, s16 *secondOptionalHalfword, s32 *keeper);

BOOL TryStopEmitInSecondManager(u32 handle);

BOOL TryStopEmitByHandle(u32 handle);

ParticleEmitter *FindEmitterByHandle(u32 handle);

u32 KeepEmitter207At(s32 positionX, s32 positionY, s32 positionZ);

u32 KeepEmitterWithExpireAllKeeper(u32 handle, u32 emitterIndex, s32 positionX, s32 positionY, s32 positionZ,
                                   s16 *optionalHalfwords);

u32 KeepEmitterWithStopEmitExpireKeeper(u32 handle, u32 emitterIndex, s32 positionX, s32 positionY, s32 positionZ,
                                        s16 *optionalHalfwords);

u32 KeepOrCreateSecondEmitterEntry(u32 handle, u32 emitterIndex, Vector &position, const s16 *optionalHalfwords,
                                   const s32 *optionalWord, const s16 *optionalHalfword, s32 *keeper);

u32 KeepOrAddEmitterEntry(u32 handle, u32 emitterIndex, const Vector &position, const s16 *optionalHalfwords,
                          const s32 *optionalWord, const s16 *optionalHalfword, s32 *keeper);

ParticleEmitter *GetEmitterByHandleUnchecked(u32 handle);

struct LoadedFile;

struct ParticleFileHeader;

class EmitterManagerHolder;

// SecondResourceRow: pairs a particle resource file id with a flat item index.
struct SecondResourceRow {
    /* 00 */ u32 mFileId;
    /* 04 */ s32 mFlatItemIndex;
};

typedef void (*ParticleEmitterStoreFn)(ParticleEmitter *, void *);

void SkipNextEmitterAdvance(void);

void ClearSecondManagerPolygonAttrBits(void);

void SetSecondManagerPolygonAttrBits(s32 a);

void SetEmitterHalfwordByHandle(u32 handle, u16 b);

void SetEmitterWordByHandle(u32 handle, s32 b);

void *CreateSecondManagerEmitterWithWord(u32 resourceId, Vector &position, void *callbackData);

void *CreateSecondEmitterAt(u32 resourceId, Vector &position);

void CreateEmitters163And164At(Vector &position);

void CreateEmitters161And162At(Vector &position);

void CreateEmitters165And166At(Vector &position);

void CreateEmitters121And122At(Vector &position);

void CreateEmitters118To120At(Vector &position);

void KeepEmitter218At(s32 positionX, s32 positionY, s32 positionZ);

void KeepEmitter156At(s32 positionX, s32 positionY, s32 positionZ);

void KeepEmitter235At(s32 positionX, s32 positionY, s32 positionZ);

void KeepEmitters111And112At(s32 positionX, s32 positionY, s32 positionZ);

void KeepEmitters113And114At(s32 positionX, s32 positionY, s32 positionZ);

void KeepEmitter212At(s32 positionX, s32 positionY, s32 positionZ);

void KeepEmitter213At(s32 positionX, s32 positionY, s32 positionZ);

void KeepEmitter227At(s32 positionX, s32 positionY, s32 positionZ);

void *CreateEmitterAtWithHalfword(u32 resourceId, Vector &position, void *callbackData);

void StoreEmitterHalfword(ParticleEmitter *particleEmitter, void *sourceHalfword);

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
