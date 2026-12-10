#include "main/textured_strip.h"
#include "autoload_3/data_02085b10.h"
#include "autoload_3/data_0208b4f8.h"
#include "ov000/code_020a6d3c.h"
#include "main/code_02005230.h"
#include "main/code_02005eb0.h"
#include "main/code_02006b64.h"
#include "main/code_02009560.h"
#include "main/code_0201e64c.h"
#include "main/code_02021d78.h"
#include "main/code_02022a50.h"
#include "ov000/reactive_object.h"
#include "code_02044cc8.h"
#include "main/file_ids.h"

inline Vector::Vector() {}

const u32 gFirstResourceFileIds[3] = {FILE_PARTICLE_SPL_SPA, FILE_PARTICLE_SPL_COURSESEL_SPA,
                                      FILE_PARTICLE_SPL_DEMO_SPA};
const SecondResourceRow gSecondResourceRows[9] = {{0x6c2, 0x13}, {0x6c3, 0x2a}, {0x6c4, 0x40},
                                                  {0x6c5, 0x56}, {0x6c6, 0x69}, {0x6c7, 0x7f},
                                                  {0x6c8, 0x96}, {0x6c9, 0xac}, {0x6ca, 0xaf}};

u8 gEmitterAdvanceAllowed = 1;

static inline BOOL func_02022c3c_inline(void) {
    return gLinkSessionKind != 0;
}

BOOL func_0202334c(u32 a) {
    if (a >= 0x154 && a <= 0x165) {
        return TRUE;
    }
    return FALSE;
}

BOOL func_02023328(u32 a) {
    if (a >= 0x166 && a <= 0x180) {
        return TRUE;
    }
    return FALSE;
}

void SetMgvsEmitterResourceFile(LoadedFile *loadedFile) {
    gMgvsEmitterResourceFile = loadedFile;
}

LoadedFile *GetMgvsEmitterResourceFile(void) {
    return gMgvsEmitterResourceFile;
}

void SetEmitterResourceFile(LoadedFile *loadedFile) {
    gEmitterResourceFile = loadedFile;
}

LoadedFile *GetEmitterResourceFile(void) {
    return gEmitterResourceFile;
}

s32 AllocTextureOffsetFromEndCallback(s32 a) {
    u32 offset;
    AllocTextureOffsetFromEnd(&offset, a);
    return offset;
}

void func_020232bc(ReactiveObject *reactiveObject, Vector *position) {
    reactiveObject->RefreshRectIdAt(position);
}

UnkStruct_02023180::UnkStruct_02023180() {
    gEmitterManagers = (Unk02021d78C *) this;
    mFirstEmitterManager = NULL;
    mSecondEmitterManager = NULL;
    mUnk_75c.mUnk_00 = 0;
    mUnk_768 = 0;
    mUnk_77c.mUnk_00 = 0;
    mUnk_788.mUnk_00 = 0;
    mUnk_794.mUnk_00 = 0;
    mUnk_7a0.mUnk_00 = 0;
    mUnk_7ac.mUnk_00 = 0;
    mUnk_7b8.mUnk_00 = 0;
    mUnk_7c4.mUnk_00 = 0;
    mUnk_7d0.mUnk_00 = 0;
    mUnk_7dc.mUnk_00 = 0;
}

UnkStruct_02023180::~UnkStruct_02023180() {
    if (gEmitterPool != NULL) {
        RemoveAllEmitterEntries(&mEntryTable);
        func_0204c0ac(gEmitterPool);
        gEmitterPool = NULL;
    }
    mFirstEmitterManager = NULL;
    mSecondEmitterManager = NULL;
    gEmitterManagers = NULL;
}

u32 AllocEmitterPoolBytes(s32 byteCount) {
    u32 oldCursor = gEmitterPoolCursor;
    gEmitterPoolCursor = oldCursor + byteCount;
    return oldCursor;
}

void UnkStruct_02023180::InitEmitterManagers(s32 a) {
    u32 s;
    u32 *p;
    s32 t;

    if (GetMainFunctionIndex() == 0) {
        gFirstMaxEmitters = 30;
        gFirstMaxParticles = 100;
        gEmitterEntryCount = 30;
        s = 0x8c00;
        if ((gCourseSetupFlags & 0x40) != 0 && FindSecondResourceRow(gCurrentFlatItemIndex) != NULL) {
            gSecondMaxEmitters = 30;
            gSecondMaxParticles = 200;
            gEmitterEntryCount += 30;
            s += 0x5000;
        } else if (a == 1) {
            gFirstMaxParticles = 150;
        }
    } else {
        gFirstMaxEmitters = 40;
        gFirstMaxParticles = 256;
        gEmitterEntryCount = 40;
        s = 0x8c00;
    }
    p = (u32 *) func_0204c0c4(s);
    gEmitterPool = p;
    gEmitterPoolCursor = (u32) p;
    gEmitterPoolEnd = (u32) p + s;
    mFirstEmitterManager =
        SPLManager_Create((void *(*) (u32)) AllocEmitterPoolBytes, gFirstMaxEmitters, gFirstMaxParticles, 15, 16, 62);
    if (GetMainFunctionIndex() == 0) {
        mFirstEmitterManager->mUnk_3c = 0;
        t = 0;
        if (gLinkSessionKind != 0) {
            t = 1;
        }
        if (t != 0) {
            mFirstResourceFile = GetEmitterResourceFile();
        } else {
            mFirstResourceFile = AcquireHeapFileInActiveSlots(gFirstResourceFileIds[a], 0);
        }
    } else {
        mFirstEmitterManager->mUnk_3c = 0x8000;
        mFirstResourceFile = GetMgvsEmitterResourceFile();
    }
    SPLManager_LoadResources(mFirstEmitterManager, (struct ParticleFileHeader *) mFirstResourceFile);
    if (GetMainFunctionIndex() == 0) {
        SPLManager_UploadTextures(mFirstEmitterManager);
        SPLManager_UploadPalettes(mFirstEmitterManager);
    } else {
        SPLManager_UploadTexturesEx(mFirstEmitterManager, (s32(*)(s32, s32)) AllocTextureOffsetFromEndCallback);
        SPLManager_UploadPalettesEx(mFirstEmitterManager, (s32(*)(s32, s32)) func_020232bc);
    }
    if (GetMainFunctionIndex() == 0 && !func_02022c3c_inline()) {
        u32 h = (u32) gCurrentHeap;
        s32 v = mFirstResourceFile->mUnk_18;
        func_02044b14((Heap *) h);
        ResizeHeapBlock((struct Heap *) h, (s32) mFirstResourceFile, v);
    }
    if (GetMainFunctionIndex() == 0 && (gCourseSetupFlags & 0x40) != 0 &&
        FindSecondResourceRow(gCurrentFlatItemIndex) != NULL) {
        InitSecondEmitterManager();
    }
    gActiveEmitterManager = mFirstEmitterManager;
    gEmitterAdvanceAllowed = 1;
}

// Returns the row whose flat item index equals the argument, or NULL when no row has it.
const SecondResourceRow *FindSecondResourceRow(s32 flatIndex) {
    const SecondResourceRow *result = NULL;
    const SecondResourceRow *currentRow = gSecondResourceRows;
    s32 i;

    for (i = 0; i < 9; i++, currentRow++) {
        if (currentRow->mFlatItemIndex == flatIndex) {
            result = currentRow;
            break;
        }
    }
    return result;
}

// Returns the file id of the row for the current flat item index, or 0x6c3 when there is none.
u32 LookupSecondResourceFileId(void) {
    const SecondResourceRow *row = FindSecondResourceRow(gCurrentFlatItemIndex);
    if (row != NULL) {
        return row->mFileId;
    }
    return 0x6c3;
}

void UnkStruct_02023180::InitSecondEmitterManager() {
    u32 c;
    s32 b;

    mSecondEmitterManager =
        SPLManager_Create((void *(*) (u32)) AllocEmitterPoolBytes, gSecondMaxEmitters, gSecondMaxParticles, 15, 16, 62);
    mSecondEmitterManager->mUnk_3c = 0;
    mSecondResourceFile = AcquireHeapFileInActiveSlots(LookupSecondResourceFileId(), 0);
    SPLManager_LoadResources(mSecondEmitterManager, (struct ParticleFileHeader *) mSecondResourceFile);
    SPLManager_UploadTextures(mSecondEmitterManager);
    SPLManager_UploadPalettes(mSecondEmitterManager);
    b = mSecondResourceFile->mUnk_18;
    c = (u32) gCurrentHeap;
    func_02044b14((Heap *) c);
    ResizeHeapBlock((struct Heap *) c, (s32) mSecondResourceFile, b);
}

void UnkStruct_02023180::AdvanceEmitterManagers() {
    if (gEmitterAdvanceAllowed != 0 || (GetMainFunctionIndex() == 0 && func_02022c3c_inline())) {
        RemoveDiscardedEmitterEntries(&mEntryTable);
        SPLManager_Update(mFirstEmitterManager);
        if (mSecondEmitterManager != NULL) {
            SPLManager_Update(mSecondEmitterManager);
        }
    }
    gEmitterAdvanceAllowed = 1;
}

void DrawEmitterManagers(void) {
    if (gEmitterManagers == NULL) {
        return;
    }
    SPLManager_Draw(gEmitterManagers->mFirstEmitterManager, &gViewMatrix);
    if (gEmitterManagers->mSecondEmitterManager == NULL) {
        return;
    }
    SPLManager_Draw(gEmitterManagers->mSecondEmitterManager, &gViewMatrix);
}

ParticleEmitter *CreateEmitterAt(u32 resourceId, Vector *position) {
    Vector v;

    v.x = position->x;
    v.y = position->y;
    v.z = position->z;
    if (GetMainFunctionIndex() == 0) {
        gWrapPositionFunc(&v, 1);
    }
    return SPLManager_CreateEmitter(gEmitterManagers->mFirstEmitterManager, resourceId, &v);
}

ParticleEmitter *CreateEmitterAtWithOptionalCallback(u32 resourceId, Vector *position, void *c,
                                                     ParticleEmitterStoreFn d) {
    Vector v;

    v.x = position->x;
    v.y = position->y;
    v.z = position->z;
    if (GetMainFunctionIndex() == 0) {
        gWrapPositionFunc(&v, 1);
    }
    if (c != NULL) {
        return SPLManager_CreateEmitterWithCallback(gActiveEmitterManager, resourceId, &v, c, d);
    }
    return SPLManager_CreateEmitter(gActiveEmitterManager, resourceId, &v);
}

void StoreEmitterThreeHalfwords(ParticleEmitter *particleEmitter, void *b) {
    particleEmitter->mUnk_50 = ((s16 *) b)[0];
    particleEmitter->mUnk_52 = ((s16 *) b)[1];
    particleEmitter->mUnk_54 = ((s16 *) b)[2];
}

ParticleEmitter *CreateEmitterAtWithThreeHalfwords(u32 resourceId, Vector *position, void *c) {
    return CreateEmitterAtWithOptionalCallback(resourceId, position, c, StoreEmitterThreeHalfwords);
}

void func_02022a70(ParticleEmitter *particleEmitter, void *b) {
    particleEmitter->mUnk_78 = *(s32 *) b;
}

void StoreEmitterWord(ParticleEmitter *particleEmitter, void *b) {
    particleEmitter->mUnk_5c = *(s32 *) b;
}

ParticleEmitter *CreateEmitterAtWithWord(u32 resourceId, Vector *position, void *c) {
    return CreateEmitterAtWithOptionalCallback(resourceId, position, c, StoreEmitterWord);
}

void StoreEmitterHalfword(ParticleEmitter *particleEmitter, void *b) {
    particleEmitter->mUnk_74 = *(u16 *) b;
}

void *CreateEmitterAtWithHalfword(u32 resourceId, Vector &b, void *c) {
    return CreateEmitterAtWithOptionalCallback(resourceId, &b, c, StoreEmitterHalfword);
}

ParticleEmitter *func_02022a04(u32 a) {
    return FindEmitterEntry(&gEmitterManagers->mEntryTable, a)->mEmitter;
}

u32 KeepOrAddEmitterEntry(u32 handle, u32 emitterIndex, const Vector &position, const s16 *d, const s32 *e,
                          const s16 *f, s32 *keeper) {
    Vector wrappedPosition = position;
    EmitterEntryTable *table;
    EmitterEntry *entry;
    ParticleEmitter *emitter;
    EmitterKeeper *entryKeeper;

    if (GetMainFunctionIndex() == 0) {
        gWrapPositionFunc(&wrappedPosition, 1);
    }
    table = &gEmitterManagers->mEntryTable;
    entry = FindEmitterEntry(table, handle);
    if (entry != NULL) {
        entry->mIsKept = 1;
        emitter = entry->mEmitter;
        emitter->mUnk_28 = wrappedPosition.x + emitter->mUnk_20->mUnk_00->mUnk_04.x;
        emitter->mUnk_2c = wrappedPosition.y + emitter->mUnk_20->mUnk_00->mUnk_04.y;
        emitter->mUnk_30 = wrappedPosition.z + emitter->mUnk_20->mUnk_00->mUnk_04.z;
        if (d != NULL) {
            emitter->mUnk_50 = d[0];
            emitter->mUnk_52 = d[1];
            emitter->mUnk_54 = d[2];
        }
        if (e != NULL) {
            emitter->mUnk_78 = *e;
        }
        if (f != NULL) {
            emitter->mUnk_70 = *f;
        }
        entryKeeper = entry->mKeeper;
        if (entryKeeper != NULL) {
            entryKeeper->InitStartedRecord(emitter);
        }
        return entry->mHandle;
    }
    return AddEmitterEntry(table, emitterIndex, &wrappedPosition.x, d, e, f, (EmitterKeeper *) keeper);
}

u32 KeepOrCreateSecondEmitterEntry(u32 handle, u32 emitterIndex, Vector &position, const s16 *d, const s32 *e,
                                   const s16 *f, s32 *keeper) {
    SPLManager *secondEmitterManager = gEmitterManagers->mSecondEmitterManager;
    u32 r;

    if (secondEmitterManager == NULL) {
        return 0;
    }
    gActiveEmitterManager = secondEmitterManager;
    r = KeepOrAddEmitterEntry(handle, emitterIndex, position, d, e, f, keeper);
    gActiveEmitterManager = gEmitterManagers->mFirstEmitterManager;
    return r;
}

u32 KeepEmitterWithStopEmitExpireKeeper(u32 handle, u32 emitterIndex, s32 positionX, s32 positionY, s32 positionZ,
                                        s16 *f) {
    Vector v;

    v.x = positionX;
    v.y = positionY;
    v.z = positionZ;
    return KeepOrAddEmitterEntry(handle, emitterIndex, v, f, NULL, NULL, &gEmitterManagers->mStopEmitExpireKeeper);
}

u32 KeepEmitterWithExpireAllKeeper(u32 handle, u32 emitterIndex, s32 positionX, s32 positionY, s32 positionZ, s16 *f) {
    Vector position;

    position.x = positionX;
    position.y = positionY;
    position.z = positionZ;
    return KeepOrAddEmitterEntry(handle, emitterIndex, position, f, NULL, NULL, &gEmitterManagers->mExpireAllKeeper);
}

void KeepEmitter227At(s32 positionX, s32 positionY, s32 positionZ) {
    Unk02021d78C *emitterManagers = gEmitterManagers;
    u32 handle = emitterManagers->mUnk_75c;
    s32 *keeper = emitterManagers->mUnk_760;
    u32 newHandle;

    {
        Vector v;

        v.x = positionX;
        v.y = positionY;
        v.z = positionZ;
        newHandle = KeepOrAddEmitterEntry(handle, 227, v, NULL, NULL, NULL, keeper);
    }
    gEmitterManagers->mUnk_75c = newHandle;
}

void KeepEmitter213At(s32 positionX, s32 positionY, s32 positionZ) {
    Unk02021d78C *emitterManagers = gEmitterManagers;
    u32 handle = emitterManagers->mUnk_77c;
    s32 *keeper = emitterManagers->mUnk_780;
    u32 newHandle;

    {
        Vector v;

        v.x = positionX;
        v.y = positionY;
        v.z = positionZ;
        newHandle = KeepOrAddEmitterEntry(handle, 213, v, NULL, NULL, NULL, keeper);
    }
    gEmitterManagers->mUnk_77c = newHandle;
}

void KeepEmitter212At(s32 positionX, s32 positionY, s32 positionZ) {
    Unk02021d78C *emitterManagers = gEmitterManagers;
    u32 handle = emitterManagers->mUnk_788;
    s32 *keeper = emitterManagers->mUnk_78c;
    u32 newHandle;

    {
        Vector v;

        v.x = positionX;
        v.y = positionY;
        v.z = positionZ;
        newHandle = KeepOrAddEmitterEntry(handle, 212, v, NULL, NULL, NULL, keeper);
    }
    gEmitterManagers->mUnk_788 = newHandle;
}

void KeepEmitters113And114At(s32 positionX, s32 positionY, s32 positionZ) {
    Unk02021d78C *emitterManagers = gEmitterManagers;
    u32 handle = emitterManagers->mUnk_794;
    s32 *keeper = emitterManagers->mUnk_798;
    u32 newHandle;

    {
        Vector v;

        v.x = positionX;
        v.y = positionY;
        v.z = positionZ;
        newHandle = KeepOrAddEmitterEntry(handle, 113, v, NULL, NULL, NULL, keeper);
    }
    gEmitterManagers->mUnk_794 = newHandle;
    emitterManagers = gEmitterManagers;
    handle = emitterManagers->mUnk_7a0;
    keeper = emitterManagers->mUnk_7a4;
    {
        Vector w;

        w.x = positionX;
        w.y = positionY;
        w.z = positionZ;
        newHandle = KeepOrAddEmitterEntry(handle, 114, w, NULL, NULL, NULL, keeper);
    }
    gEmitterManagers->mUnk_7a0 = newHandle;
}

void KeepEmitters111And112At(s32 positionX, s32 positionY, s32 positionZ) {
    Unk02021d78C *emitterManagers = gEmitterManagers;
    u32 handle = emitterManagers->mUnk_7ac;
    s32 *keeper = emitterManagers->mUnk_7b0;
    u32 newHandle;

    {
        Vector v;

        v.x = positionX;
        v.y = positionY;
        v.z = positionZ;
        newHandle = KeepOrAddEmitterEntry(handle, 111, v, NULL, NULL, NULL, keeper);
    }
    gEmitterManagers->mUnk_7ac = newHandle;
    emitterManagers = gEmitterManagers;
    handle = emitterManagers->mUnk_7b8;
    keeper = emitterManagers->mUnk_7bc;
    {
        Vector w;

        w.x = positionX;
        w.y = positionY;
        w.z = positionZ;
        newHandle = KeepOrAddEmitterEntry(handle, 112, w, NULL, NULL, NULL, keeper);
    }
    gEmitterManagers->mUnk_7b8 = newHandle;
}

void KeepEmitter235At(s32 positionX, s32 positionY, s32 positionZ) {
    Unk02021d78C *emitterManagers = gEmitterManagers;
    u32 handle = emitterManagers->mUnk_7c4;
    s32 *keeper = emitterManagers->mUnk_7c8;
    u32 newHandle;

    {
        Vector v;

        v.x = positionX;
        v.y = positionY;
        v.z = positionZ;
        newHandle = KeepOrAddEmitterEntry(handle, 235, v, NULL, NULL, NULL, keeper);
    }
    gEmitterManagers->mUnk_7c4 = newHandle;
}

u32 KeepEmitter207At(s32 positionX, s32 positionY, s32 positionZ) {
    Unk02021d78C *emitterManagers = gEmitterManagers;
    u32 handle = emitterManagers->mUnk_7d0;
    s32 *keeper = emitterManagers->mUnk_7d4;
    u32 newHandle;

    {
        Vector v;

        v.x = positionX;
        v.y = positionY;
        v.z = positionZ;
        newHandle = KeepOrAddEmitterEntry(handle, 207, v, NULL, NULL, NULL, keeper);
    }
    gEmitterManagers->mUnk_7d0 = newHandle;
    return gEmitterManagers->mUnk_7d0;
}

void KeepEmitter156At(s32 positionX, s32 positionY, s32 positionZ) {
    Unk02021d78C *emitterManagers = gEmitterManagers;
    u32 handle = emitterManagers->mUnk_7e8;
    s32 *keeper = &emitterManagers->mUnk_7ec;
    u32 newHandle;

    {
        Vector v;

        v.x = positionX;
        v.y = positionY;
        v.z = positionZ;
        newHandle = KeepOrAddEmitterEntry(handle, 156, v, NULL, NULL, NULL, keeper);
    }
    gEmitterManagers->mUnk_7e8 = newHandle;
}

void KeepEmitter218At(s32 positionX, s32 positionY, s32 positionZ) {
    Unk02021d78C *emitterManagers = gEmitterManagers;
    u32 handle = emitterManagers->mEmitOnStartHandle;
    s32 *keeper = emitterManagers->mEmitOnStartExpireKeeper;
    u32 newHandle;

    {
        Vector v;

        v.x = positionX;
        v.y = positionY;
        v.z = positionZ;
        newHandle = KeepOrAddEmitterEntry(handle, 218, v, NULL, NULL, NULL, keeper);
    }
    gEmitterManagers->mEmitOnStartHandle = newHandle;
}

void CreateEmitters118To120At(Vector &a) {
    CreateEmitterAt(118, &a);
    CreateEmitterAt(119, &a);
    CreateEmitterAt(120, &a);
}

void CreateEmitters121And122At(Vector &a) {
    CreateEmitterAt(121, &a);
    CreateEmitterAt(122, &a);
}

void CreateEmitters165And166At(Vector &a) {
    CreateEmitterAt(165, &a);
    CreateEmitterAt(166, &a);
}

void CreateEmitters161And162At(Vector &a) {
    CreateEmitterAt(161, &a);
    CreateEmitterAt(162, &a);
}

void CreateEmitters163And164At(Vector &a) {
    CreateEmitterAt(163, &a);
    CreateEmitterAt(164, &a);
}

void *CreateSecondEmitterAt(u32 resourceId, Vector &position) {
    Vector v = position;

    if (GetMainFunctionIndex() == 0) {
        gWrapPositionFunc(&v, 1);
    }
    return SPLManager_CreateEmitter(gEmitterManagers->mSecondEmitterManager, resourceId, &v);
}

void *func_020220d8(u32 resourceId, Vector &position, void *c) {
    SPLManager *m = gEmitterManagers->mSecondEmitterManager;
    void *createdEmitter;

    if (m == NULL) {
        return NULL;
    }
    gActiveEmitterManager = m;
    createdEmitter = CreateEmitterAtWithOptionalCallback(resourceId, &position, c, func_02022a70);
    gActiveEmitterManager = gEmitterManagers->mFirstEmitterManager;
    return createdEmitter;
}

ParticleEmitter *FindEmitterByHandle(u32 handle) {
    ParticleEmitter *foundEmitter = NULL;
    EmitterEntryTable *entryTable = &gEmitterManagers->mEntryTable;
    EmitterEntry *emitterEntry;

    if (entryTable != NULL) {
        emitterEntry = FindEmitterEntry(entryTable, handle);
        if (emitterEntry != NULL) {
            foundEmitter = emitterEntry->mEmitter;
        }
    }
    return foundEmitter;
}

// Sets emitter flag value 2; the library emits periodically only while that bit is clear.
BOOL TryStopEmitByHandle(u32 handle) {
    ParticleEmitter *particleEmitter = FindEmitterByHandle(handle);
    BOOL result = FALSE;

    if (particleEmitter != NULL) {
        particleEmitter->mUnk_24 |= 2;
        result = TRUE;
    }
    return result;
}

BOOL TryStopEmitInSecondManager(u32 handle) {
    BOOL result;
    SPLManager *secondEmitterManager = gEmitterManagers->mSecondEmitterManager;

    if (secondEmitterManager == NULL) {
        return FALSE;
    }
    gActiveEmitterManager = secondEmitterManager;
    result = TryStopEmitByHandle(handle);
    gActiveEmitterManager = gEmitterManagers->mFirstEmitterManager;
    return result;
}

void func_02022008(u32 handle, s32 b) {
    ParticleEmitter *particleEmitter = FindEmitterByHandle(handle);

    if (particleEmitter != NULL) {
        particleEmitter->mUnk_58 = b;
    }
}

void func_02021ff0(u32 handle, u16 b) {
    ParticleEmitter *particleEmitter = FindEmitterByHandle(handle);

    if (particleEmitter != NULL) {
        particleEmitter->mUnk_74 = b;
    }
}

u32 func_02021f7c(u32 handle, u32 emitterIndex, Vector &position, s16 *d, s32 *e, s16 *f, s16 *g, s32 *keeper) {
    u32 newHandle = KeepOrAddEmitterEntry(handle, emitterIndex, position, d, e, f, keeper);
    EmitterEntry *emitterEntry = FindEmitterEntry(&gEmitterManagers->mEntryTable, handle);

    if (emitterEntry != NULL && g != NULL) {
        ParticleEmitter *particleEmitter = emitterEntry->mEmitter;

        if (particleEmitter != NULL) {
            particleEmitter->mUnk_6c = *g;
        }
    }
    return newHandle;
}

void func_02021f58(s32 a) {
    Unk02021d78C *emitterManagers = gEmitterManagers;

    if (emitterManagers == NULL) {
        return;
    }
    if (emitterManagers->mSecondEmitterManager != NULL) {
        emitterManagers->mSecondEmitterManager->mUnk_3c = a;
    }
}

void func_02021f30(void) {
    Unk02021d78C *emitterManagers = gEmitterManagers;

    if (emitterManagers == NULL) {
        return;
    }
    if (emitterManagers->mSecondEmitterManager != NULL) {
        emitterManagers->mSecondEmitterManager->mUnk_3c = 0;
    }
}

void SkipNextEmitterAdvance(void) {
    if (gEmitterManagers != NULL) {
        gEmitterAdvanceAllowed = 0;
    }
}

void EmitterKeeper::InitStartedRecord(ParticleEmitter *a) {}

BOOL EmitterKeeper::TryKeepRecord(ParticleEmitter *a, s32 b) {
    return TRUE;
}

EmitOnStartKeeper::EmitOnStartKeeper() {
    mKeptEmitFraction = 0;
}

void EmitOnStartKeeper::InitStartedRecord(ParticleEmitter *particleEmitter) {
    particleEmitter->mUnk_24 |= 2;
    particleEmitter->mUnk_4e = mKeptEmitFraction;
    func_0204f324(gActiveEmitterManager, particleEmitter);
}

BOOL EmitOnStartKeeper::TryKeepRecord(ParticleEmitter *particleEmitter, s32 c) {
    mKeptEmitFraction = particleEmitter->mUnk_4e;
    return TRUE;
}

BOOL EmitOnStartExpireKeeper::TryKeepRecord(ParticleEmitter *particleEmitter, s32 c) {
    Unk0204f4e0P *n = particleEmitter->mUnk_08;

    while (n != NULL) {
        if (IsInFlaggedTileOrBelowLimit(n->mUnk_08.x + n->mUnk_38.x, n->mUnk_08.y + n->mUnk_38.y, NULL, -1) == 0) {
            n->mUnk_26 = n->mUnk_24;
        }
        n = n->mUnk_00;
    }
    return EmitOnStartKeeper::TryKeepRecord(particleEmitter, c);
}

BOOL StopEmitExpireKeeper::TryKeepRecord(ParticleEmitter *particleEmitter, s32 c) {
    Unk0204f4e0P *n = particleEmitter->mUnk_08;

    if (c != 0) {
        particleEmitter->mUnk_24 &= ~2;
    } else {
        particleEmitter->mUnk_24 |= 2;
        if (n == NULL) {
            return FALSE;
        }
    }
    while (n != NULL) {
        if (IsInFlaggedTileOrBelowLimit(n->mUnk_08.x + n->mUnk_38.x, n->mUnk_08.y + n->mUnk_38.y, NULL, -1) == 0) {
            n->mUnk_26 = n->mUnk_24;
        }
        n = n->mUnk_00;
    }
    return TRUE;
}

BOOL ExpireAllKeeper::TryKeepRecord(ParticleEmitter *particleEmitter, s32 c) {
    if (c == 0) {
        Unk0204f4e0P *p = particleEmitter->mUnk_08;
        while (p != NULL) {
            p->mUnk_26 = p->mUnk_24;
            p = p->mUnk_00;
        }
        p = particleEmitter->mUnk_14;
        while (p != NULL) {
            p->mUnk_26 = p->mUnk_24;
            p = p->mUnk_00;
        }
        return FALSE;
    }
    return TRUE;
}

s32 *GetEmitterKeeper(void) {
    if (gEmitterManagers != NULL) {
        return &gEmitterManagers->mExpireAllKeeper;
    }
    return NULL;
}

s32 CreateEmitterEntry(EmitterEntry *emitterEntry, u32 handle, u32 emitterIndex, s32 *position, const s16 *e,
                       const s32 *f, const s16 *g, EmitterKeeper *emitterKeeper) {
    SPLManager *activeEmitterManager = gActiveEmitterManager;
    Unk0204f4e0R *p = activeEmitterManager->mUnk_28[emitterIndex].mUnk_00;
    p->mUnk_00.mUnk_b14 = 0;
    emitterEntry->mEmitter = SPLManager_CreateEmitter(activeEmitterManager, emitterIndex, (Vec3 *) position);
    if (emitterEntry->mEmitter == NULL) {
        return 0;
    }
    p->mUnk_40 = 0;
    if (e != NULL) {
        ParticleEmitter *emitter = emitterEntry->mEmitter;
        emitter->mUnk_50 = e[0];
        emitter->mUnk_52 = e[1];
        emitter->mUnk_54 = e[2];
    }
    if (f != NULL) {
        emitterEntry->mEmitter->mUnk_78 = *f;
    }
    if (g != NULL) {
        emitterEntry->mEmitter->mUnk_70 = *g;
    }
    if (emitterKeeper != NULL) {
        emitterKeeper->InitStartedRecord(emitterEntry->mEmitter);
    }
    emitterEntry->mHandle = handle;
    emitterEntry->mEmitterIndex = emitterIndex;
    emitterEntry->mIsKept = 1;
    emitterEntry->mKeeper = emitterKeeper;
    emitterEntry->mPrev = NULL;
    emitterEntry->mNext = NULL;
    return 1;
}

void FreeEmitterEntry(EmitterEntry *entry) {
    entry->mEmitter->mUnk_24 = (entry->mEmitter->mUnk_24 & ~1) | 1;
    entry->mHandle = 0;
}

void ClearEmitterEntryTable(EmitterEntryTable *table) {
    EmitterEntry *p = table->mEntries;
    s32 i;
    EmitterEntry *e = &table->mEntries[64];
    do {
        p->mHandle = 0;
        p++;
    } while (p != &table->mEntries[64]);
    table->mLastHandle = 0;
    table->mSearchStartIndex = 0;
    for (i = 0; i < 16; i++) {
        table->mChainHeads[i] = NULL;
    }
}

void RemoveDiscardedEmitterEntries(EmitterEntryTable *table) {
    EmitterEntry *p = table->mEntries;
    s32 i;
    for (i = 0; i < gEmitterEntryCount; i++, p++) {
        if (p->mHandle == 0) {
            continue;
        }
        if (p->mKeeper != NULL) {
            s32 t = (p->mIsKept == 1) ? 1 : 0;
            if (p->mKeeper->TryKeepRecord(p->mEmitter, t) != 0) {
                p->mIsKept = 1;
            }
        }
        s32 u = (p->mIsKept == 1) ? 1 : 0;
        if (u != 0) {
            p->mIsKept = 0;
        } else {
            UnlinkAndFreeEmitterEntry(table, p);
            table->mSearchStartIndex = i;
        }
    }
}

void RemoveAllEmitterEntries(EmitterEntryTable *table) {
    EmitterEntry *p = table->mEntries;
    s32 i;
    for (i = 0; i < gEmitterEntryCount; i++, p++) {
        if (p->mHandle != 0) {
            p->mIsKept = 0;
            UnlinkAndFreeEmitterEntry(table, p);
            table->mSearchStartIndex = i;
        }
    }
}

EmitterEntry *FindEmitterEntry(EmitterEntryTable *table, u32 handle) {
    if (handle == 0) {
        return NULL;
    }
    EmitterEntry *p = table->mChainHeads[handle & EMITTER_ENTRY_HANDLE_CHAIN_MASK];
    while (p != NULL) {
        if (handle == p->mHandle) {
            return p;
        }
        p = p->mNext;
    }
    return NULL;
}

s32 AddEmitterEntry(EmitterEntryTable *emitterEntryTable, u32 emitterIndex, s32 *position, const s16 *d, const s32 *e,
                    const s16 *f, EmitterKeeper *emitterKeeper) {
    s32 i;
    for (i = 0; i < gEmitterEntryCount; i++) {
        if (emitterEntryTable->mEntries[emitterEntryTable->mSearchStartIndex].mHandle == 0) {
            emitterEntryTable->mLastHandle++;
            if (emitterEntryTable->mLastHandle == 0) {
                emitterEntryTable->mLastHandle++;
            }
            if (CreateEmitterEntry(&emitterEntryTable->mEntries[emitterEntryTable->mSearchStartIndex],
                                   emitterEntryTable->mLastHandle, emitterIndex, position, d, e, f,
                                   emitterKeeper) == 0) {
                return 0;
            }
            LinkEmitterEntry(emitterEntryTable, &emitterEntryTable->mEntries[emitterEntryTable->mSearchStartIndex]);
            return emitterEntryTable->mLastHandle;
        }
        emitterEntryTable->mSearchStartIndex = (emitterEntryTable->mSearchStartIndex + 1) % gEmitterEntryCount;
    }
    return 0;
}

void LinkEmitterEntry(EmitterEntryTable *table, EmitterEntry *entry) {
    u32 i = entry->mHandle & EMITTER_ENTRY_HANDLE_CHAIN_MASK;
    EmitterEntry *chainHead = table->mChainHeads[i];
    if (chainHead == NULL) {
        table->mChainHeads[i] = entry;
    } else {
        chainHead->mPrev = entry;
        entry->mNext = table->mChainHeads[i];
        table->mChainHeads[i] = entry;
    }
}

void UnlinkAndFreeEmitterEntry(EmitterEntryTable *table, EmitterEntry *entry) {
    EmitterEntry *prev = entry->mPrev;
    EmitterEntry *next = entry->mNext;
    if (prev == NULL) {
        table->mChainHeads[entry->mHandle & EMITTER_ENTRY_HANDLE_CHAIN_MASK] = next;
    } else {
        prev->mNext = next;
    }
    if (next != NULL) {
        next->mPrev = prev;
    }
    FreeEmitterEntry(entry);
}

u16 gFirstMaxParticles;
u16 gFirstMaxEmitters;
u16 gSecondMaxEmitters;
u16 gEmitterEntryCount;
u16 gSecondMaxParticles;
u32 gEmitterPoolCursor;
u32 gEmitterPoolEnd;
LoadedFile *gMgvsEmitterResourceFile;
SPLManager *gActiveEmitterManager;
Unk02021d78C *gEmitterManagers;
LoadedFile *gEmitterResourceFile;
u32 *gEmitterPool;
