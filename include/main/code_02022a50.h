#pragma once

#include "types.h"
#include "main/code_02021108.h"
#include "code_0204f4e0.h"
#include "code_0204e924.h"

struct Unk02022cb4;

struct ParticleFileHeader;

class UnkStruct_02023180;

// SecondResourceRow: pairs a particle resource file id with a flat item index.
struct SecondResourceRow {
    /* 00 */ u32 mFileId;
    /* 04 */ s32 mFlatItemIndex;
};

// EmitOnStartKeeper: emits particles when its record starts and saves and restores one emitter value.
class EmitOnStartKeeper : public EmitterKeeper {
public:
    EmitOnStartKeeper();
    virtual void InitStartedRecord(ParticleEmitter *b);
    virtual BOOL TryKeepRecord(ParticleEmitter *b, s32 c);

    /* 04 */ s16 mKeptEmitFraction;
};

class ExpireAllKeeper : public EmitterKeeper {
public:
    virtual BOOL TryKeepRecord(ParticleEmitter *b, s32 c);
};

class EmitOnStartExpireKeeper : public EmitOnStartKeeper {
public:
    virtual BOOL TryKeepRecord(ParticleEmitter *b, s32 c);
};

class StopEmitExpireKeeper : public EmitterKeeper {
public:
    virtual BOOL TryKeepRecord(ParticleEmitter *b, s32 c);
};

struct Unk02021eb8 {
    /* 00 */ EmitOnStartKeeper mUnk_00;
    /* 08 */ s32 mUnk_08;
};

typedef void (*Unk02022aacFn)(ParticleEmitter *, void *);

class UnkStruct_02023180 {
public:
    UnkStruct_02023180();
    virtual ~UnkStruct_02023180();
    void AdvanceEmitterManagers();
    void InitSecondEmitterManager();
    void InitEmitterManagers(s32 a);

    /* 04 */ Unk02022cb4 *mFirstResourceFile;
    /* 08 */ Unk02022cb4 *mSecondResourceFile;
    /* 0c */ Unk0204f4e0M *mFirstEmitterManager;
    /* 10 */ Unk0204f4e0M *mSecondEmitterManager;
    /* 14 */ EmitterEntryTable mEntryTable;
    /* 75c */ s32 mUnk_75c;
    /* 760 */ Unk02021eb8 mUnk_760;
    /* 76c */ EmitOnStartExpireKeeper mEmitOnStartExpireKeeper;
    /* 774 */ StopEmitExpireKeeper mStopEmitExpireKeeper;
    /* 778 */ ExpireAllKeeper mExpireAllKeeper;
    /* 77c */ s32 mUnk_77c;
    /* 780 */ Unk02021eb8 mUnk_780;
    /* 78c */ Unk02021eb8 mUnk_78c;
    /* 798 */ Unk02021eb8 mUnk_798;
    /* 7a4 */ Unk02021eb8 mUnk_7a4;
    /* 7b0 */ Unk02021eb8 mUnk_7b0;
    /* 7bc */ Unk02021eb8 mUnk_7bc;
    /* 7c8 */ Unk02021eb8 mUnk_7c8;
    /* 7d4 */ Unk02021eb8 mUnk_7d4;
    /* 7e0 */ Unk02021eb8 mUnk_7e0;
    /* 7ec */ EmitOnStartKeeper mUnk_7ec;
};

extern u8 gEmitterAdvanceAllowed;
extern const u32 gFirstResourceFileIds[3];
extern const SecondResourceRow gSecondResourceRows[9];

class ReactiveObject;
void AllocTextureOffsetFromEnd(u32 *a, s32 b);

ParticleEmitter *func_02022a50(u32 a, Vector *b, void *c);
void func_02022a64(ParticleEmitter *a, void *b);
void func_02022a70(ParticleEmitter *a, void *b);
ParticleEmitter *func_02022a7c(u32 a, Vector *b, void *c);
void func_02022a90(ParticleEmitter *a, void *b);
ParticleEmitter *CreateEmitterAtWithOptionalCallback(u32 a, Vector *b, void *c, Unk02022aacFn d);
ParticleEmitter *CreateEmitterAt(u32 a, Vector *b);
void func_02022be4(void);
u32 LookupSecondResourceFileId(void);
const SecondResourceRow *FindSecondResourceRow(s32 flatIndex);
u32 AllocEmitterPoolBytes(s32 a);
void func_020232bc(ReactiveObject *a, Vector *b);
s32 AllocTextureOffsetFromEndCallback(s32 a);
Unk02022cb4 *GetEmitterResourceFile(void);
void SetEmitterResourceFile(Unk02022cb4 *a);
Unk02022cb4 *func_02023308(void);
void func_02023318(Unk02022cb4 *a);
BOOL func_02023328(u32 a);
BOOL func_0202334c(u32 a);
