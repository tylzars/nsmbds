#include "main/code_02021108.h"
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
#include "ov000/code_020986e0.h"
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

void SetMgvsEmitterResourceFile(LoadedFile *a) {
    gMgvsEmitterResourceFile = a;
}

LoadedFile *GetMgvsEmitterResourceFile(void) {
    return gMgvsEmitterResourceFile;
}

void SetEmitterResourceFile(LoadedFile *a) {
    gEmitterResourceFile = a;
}

LoadedFile *GetEmitterResourceFile(void) {
    return gEmitterResourceFile;
}

s32 AllocTextureOffsetFromEndCallback(s32 a) {
    u32 v;
    AllocTextureOffsetFromEnd(&v, a);
    return v;
}

void func_020232bc(ReactiveObject *a, Vector *b) {
    a->RefreshRectIdAt(b);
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
    u32 r = gEmitterPoolCursor;
    gEmitterPoolCursor = r + byteCount;
    return r;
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
    const SecondResourceRow *p = gSecondResourceRows;
    s32 i;

    for (i = 0; i < 9; i++, p++) {
        if (p->mFlatItemIndex == flatIndex) {
            result = p;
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

void func_02022be4(void) {
    if (gEmitterManagers == NULL) {
        return;
    }
    SPLManager_Draw(gEmitterManagers->mFirstEmitterManager, &gViewMatrix);
    if (gEmitterManagers->mSecondEmitterManager == NULL) {
        return;
    }
    SPLManager_Draw(gEmitterManagers->mSecondEmitterManager, &gViewMatrix);
}

ParticleEmitter *CreateEmitterAt(u32 a, Vector *b) {
    Vector v;

    v.x = b->x;
    v.y = b->y;
    v.z = b->z;
    if (GetMainFunctionIndex() == 0) {
        gWrapPositionFunc(&v, 1);
    }
    return SPLManager_CreateEmitter(gEmitterManagers->mFirstEmitterManager, a, &v);
}

ParticleEmitter *CreateEmitterAtWithOptionalCallback(u32 a, Vector *b, void *c, Unk02022aacFn d) {
    Vector v;

    v.x = b->x;
    v.y = b->y;
    v.z = b->z;
    if (GetMainFunctionIndex() == 0) {
        gWrapPositionFunc(&v, 1);
    }
    if (c != NULL) {
        return SPLManager_CreateEmitterWithCallback(gActiveEmitterManager, a, &v, c, d);
    }
    return SPLManager_CreateEmitter(gActiveEmitterManager, a, &v);
}

void StoreEmitterThreeHalfwords(ParticleEmitter *a, void *b) {
    a->mUnk_50 = ((s16 *) b)[0];
    a->mUnk_52 = ((s16 *) b)[1];
    a->mUnk_54 = ((s16 *) b)[2];
}

ParticleEmitter *CreateEmitterAtWithThreeHalfwords(u32 a, Vector *b, void *c) {
    return CreateEmitterAtWithOptionalCallback(a, b, c, StoreEmitterThreeHalfwords);
}

void func_02022a70(ParticleEmitter *a, void *b) {
    a->mUnk_78 = *(s32 *) b;
}

void StoreEmitterWord(ParticleEmitter *a, void *b) {
    a->mUnk_5c = *(s32 *) b;
}

ParticleEmitter *CreateEmitterAtWithWord(u32 a, Vector *b, void *c) {
    return CreateEmitterAtWithOptionalCallback(a, b, c, StoreEmitterWord);
}

void StoreEmitterHalfword(ParticleEmitter *a, void *b) {
    a->mUnk_74 = *(u16 *) b;
}

void *CreateEmitterAtWithHalfword(u32 a, Vector &b, void *c) {
    return CreateEmitterAtWithOptionalCallback(a, &b, c, StoreEmitterHalfword);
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

u32 KeepOrCreateSecondEmitterEntry(u32 a, u32 b, Vector &c, const s16 *d, const s32 *e, const s16 *f, s32 *g) {
    SPLManager *m = gEmitterManagers->mSecondEmitterManager;
    u32 r;

    if (m == NULL) {
        return 0;
    }
    gActiveEmitterManager = m;
    r = KeepOrAddEmitterEntry(a, b, c, d, e, f, g);
    gActiveEmitterManager = gEmitterManagers->mFirstEmitterManager;
    return r;
}

u32 KeepEmitterWithStopEmitExpireKeeper(u32 handle, u32 b, s32 c, s32 d, s32 e, s16 *f) {
    Vector v;

    v.x = c;
    v.y = d;
    v.z = e;
    return KeepOrAddEmitterEntry(handle, b, v, f, 0, 0, &gEmitterManagers->mStopEmitExpireKeeper);
}

u32 KeepEmitterWithExpireAllKeeper(u32 handle, u32 emitterIndex, s32 positionX, s32 positionY, s32 positionZ, s16 *f) {
    Vector position;

    position.x = positionX;
    position.y = positionY;
    position.z = positionZ;
    return KeepOrAddEmitterEntry(handle, emitterIndex, position, f, 0, 0, &gEmitterManagers->mExpireAllKeeper);
}

void func_020226e4(s32 a, s32 b, s32 c) {
    Unk02021d78C *p = gEmitterManagers;
    u32 h = p->mUnk_75c;
    s32 *q = p->mUnk_760;
    u32 r;

    {
        Vector v;

        v.x = a;
        v.y = b;
        v.z = c;
        r = KeepOrAddEmitterEntry(h, 227, v, 0, 0, 0, q);
    }
    gEmitterManagers->mUnk_75c = r;
}

void func_02022674(s32 a, s32 b, s32 c) {
    Unk02021d78C *p = gEmitterManagers;
    u32 h = p->mUnk_77c;
    s32 *q = p->mUnk_780;
    u32 r;

    {
        Vector v;

        v.x = a;
        v.y = b;
        v.z = c;
        r = KeepOrAddEmitterEntry(h, 213, v, 0, 0, 0, q);
    }
    gEmitterManagers->mUnk_77c = r;
}

void func_020225fc(s32 a, s32 b, s32 c) {
    Unk02021d78C *p = gEmitterManagers;
    u32 h = p->mUnk_788;
    s32 *q = p->mUnk_78c;
    u32 r;

    {
        Vector v;

        v.x = a;
        v.y = b;
        v.z = c;
        r = KeepOrAddEmitterEntry(h, 212, v, 0, 0, 0, q);
    }
    gEmitterManagers->mUnk_788 = r;
}

void func_02022528(s32 a, s32 b, s32 c) {
    Unk02021d78C *p = gEmitterManagers;
    u32 h = p->mUnk_794;
    s32 *q = p->mUnk_798;
    u32 r;

    {
        Vector v;

        v.x = a;
        v.y = b;
        v.z = c;
        r = KeepOrAddEmitterEntry(h, 113, v, 0, 0, 0, q);
    }
    gEmitterManagers->mUnk_794 = r;
    p = gEmitterManagers;
    h = p->mUnk_7a0;
    q = p->mUnk_7a4;
    {
        Vector w;

        w.x = a;
        w.y = b;
        w.z = c;
        r = KeepOrAddEmitterEntry(h, 114, w, 0, 0, 0, q);
    }
    gEmitterManagers->mUnk_7a0 = r;
}

void func_0202245c(s32 a, s32 b, s32 c) {
    Unk02021d78C *p = gEmitterManagers;
    u32 h = p->mUnk_7ac;
    s32 *q = p->mUnk_7b0;
    u32 r;

    {
        Vector v;

        v.x = a;
        v.y = b;
        v.z = c;
        r = KeepOrAddEmitterEntry(h, 111, v, 0, 0, 0, q);
    }
    gEmitterManagers->mUnk_7ac = r;
    p = gEmitterManagers;
    h = p->mUnk_7b8;
    q = p->mUnk_7bc;
    {
        Vector w;

        w.x = a;
        w.y = b;
        w.z = c;
        r = KeepOrAddEmitterEntry(h, 112, w, 0, 0, 0, q);
    }
    gEmitterManagers->mUnk_7b8 = r;
}

void func_020223e4(s32 a, s32 b, s32 c) {
    Unk02021d78C *p = gEmitterManagers;
    u32 h = p->mUnk_7c4;
    s32 *q = p->mUnk_7c8;
    u32 r;

    {
        Vector v;

        v.x = a;
        v.y = b;
        v.z = c;
        r = KeepOrAddEmitterEntry(h, 235, v, 0, 0, 0, q);
    }
    gEmitterManagers->mUnk_7c4 = r;
}

u32 func_02022364(s32 a, s32 b, s32 c) {
    Unk02021d78C *p = gEmitterManagers;
    u32 h = p->mUnk_7d0;
    s32 *q = p->mUnk_7d4;
    u32 r;

    {
        Vector v;

        v.x = a;
        v.y = b;
        v.z = c;
        r = KeepOrAddEmitterEntry(h, 207, v, 0, 0, 0, q);
    }
    gEmitterManagers->mUnk_7d0 = r;
    return gEmitterManagers->mUnk_7d0;
}

void func_020222ec(s32 a, s32 b, s32 c) {
    Unk02021d78C *p = gEmitterManagers;
    u32 h = p->mUnk_7e8;
    s32 *q = &p->mUnk_7ec;
    u32 r;

    {
        Vector v;

        v.x = a;
        v.y = b;
        v.z = c;
        r = KeepOrAddEmitterEntry(h, 156, v, 0, 0, 0, q);
    }
    gEmitterManagers->mUnk_7e8 = r;
}

void func_02022274(s32 a, s32 b, s32 c) {
    Unk02021d78C *p = gEmitterManagers;
    u32 h = p->mEmitOnStartHandle;
    s32 *q = p->mEmitOnStartExpireKeeper;
    u32 r;

    {
        Vector v;

        v.x = a;
        v.y = b;
        v.z = c;
        r = KeepOrAddEmitterEntry(h, 218, v, 0, 0, 0, q);
    }
    gEmitterManagers->mEmitOnStartHandle = r;
}

void func_02022244(Vector &a) {
    CreateEmitterAt(118, &a);
    CreateEmitterAt(119, &a);
    CreateEmitterAt(120, &a);
}

void CreateEmitters121And122At(Vector &a) {
    CreateEmitterAt(121, &a);
    CreateEmitterAt(122, &a);
}

void func_020221fc(Vector &a) {
    CreateEmitterAt(165, &a);
    CreateEmitterAt(166, &a);
}

void func_020221d8(Vector &a) {
    CreateEmitterAt(161, &a);
    CreateEmitterAt(162, &a);
}

void func_020221b4(Vector &a) {
    CreateEmitterAt(163, &a);
    CreateEmitterAt(164, &a);
}

void *CreateSecondEmitterAt(u32 a, Vector &b) {
    Vector v = b;

    if (GetMainFunctionIndex() == 0) {
        gWrapPositionFunc(&v, 1);
    }
    return SPLManager_CreateEmitter(gEmitterManagers->mSecondEmitterManager, a, &v);
}

void *func_020220d8(u32 a, Vector &b, void *c) {
    SPLManager *m = gEmitterManagers->mSecondEmitterManager;
    void *r;

    if (m == NULL) {
        return NULL;
    }
    gActiveEmitterManager = m;
    r = CreateEmitterAtWithOptionalCallback(a, &b, c, func_02022a70);
    gActiveEmitterManager = gEmitterManagers->mFirstEmitterManager;
    return r;
}

ParticleEmitter *FindEmitterByHandle(u32 handle) {
    ParticleEmitter *r = NULL;
    EmitterEntryTable *l = &gEmitterManagers->mEntryTable;
    EmitterEntry *n;

    if (l != NULL) {
        n = FindEmitterEntry(l, handle);
        if (n != NULL) {
            r = n->mEmitter;
        }
    }
    return r;
}

// Sets emitter flag value 2; the library emits periodically only while that bit is clear.
BOOL TryStopEmitByHandle(u32 handle) {
    ParticleEmitter *o = FindEmitterByHandle(handle);
    BOOL result = FALSE;

    if (o != NULL) {
        o->mUnk_24 |= 2;
        result = TRUE;
    }
    return result;
}

BOOL TryStopEmitInSecondManager(u32 handle) {
    BOOL result;
    SPLManager *m = gEmitterManagers->mSecondEmitterManager;

    if (m == NULL) {
        return FALSE;
    }
    gActiveEmitterManager = m;
    result = TryStopEmitByHandle(handle);
    gActiveEmitterManager = gEmitterManagers->mFirstEmitterManager;
    return result;
}

void func_02022008(u32 a, s32 b) {
    ParticleEmitter *o = FindEmitterByHandle(a);

    if (o != NULL) {
        o->mUnk_58 = b;
    }
}

void func_02021ff0(u32 a, u16 b) {
    ParticleEmitter *o = FindEmitterByHandle(a);

    if (o != NULL) {
        o->mUnk_74 = b;
    }
}

u32 func_02021f7c(u32 a, u32 b, Vector &c, s16 *d, s32 *e, s16 *f, s16 *g, s32 *h) {
    u32 r = KeepOrAddEmitterEntry(a, b, c, d, e, f, h);
    EmitterEntry *n = FindEmitterEntry(&gEmitterManagers->mEntryTable, a);

    if (n != NULL && g != NULL) {
        ParticleEmitter *o = n->mEmitter;

        if (o != NULL) {
            o->mUnk_6c = *g;
        }
    }
    return r;
}

void func_02021f58(s32 a) {
    Unk02021d78C *p = gEmitterManagers;

    if (p == NULL) {
        return;
    }
    if (p->mSecondEmitterManager != NULL) {
        p->mSecondEmitterManager->mUnk_3c = a;
    }
}

void func_02021f30(void) {
    Unk02021d78C *p = gEmitterManagers;

    if (p == NULL) {
        return;
    }
    if (p->mSecondEmitterManager != NULL) {
        p->mSecondEmitterManager->mUnk_3c = 0;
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

void EmitOnStartKeeper::InitStartedRecord(ParticleEmitter *b) {
    b->mUnk_24 |= 2;
    b->mUnk_4e = mKeptEmitFraction;
    func_0204f324(gActiveEmitterManager, b);
}

BOOL EmitOnStartKeeper::TryKeepRecord(ParticleEmitter *b, s32 c) {
    mKeptEmitFraction = b->mUnk_4e;
    return TRUE;
}

BOOL EmitOnStartExpireKeeper::TryKeepRecord(ParticleEmitter *b, s32 c) {
    Unk0204f4e0P *n = b->mUnk_08;

    while (n != NULL) {
        if (IsInFlaggedTileOrBelowLimit(n->mUnk_08.x + n->mUnk_38.x, n->mUnk_08.y + n->mUnk_38.y, 0, -1) == 0) {
            n->mUnk_26 = n->mUnk_24;
        }
        n = n->mUnk_00;
    }
    return EmitOnStartKeeper::TryKeepRecord(b, c);
}

BOOL StopEmitExpireKeeper::TryKeepRecord(ParticleEmitter *b, s32 c) {
    Unk0204f4e0P *n = b->mUnk_08;

    if (c != 0) {
        b->mUnk_24 &= ~2;
    } else {
        b->mUnk_24 |= 2;
        if (n == NULL) {
            return FALSE;
        }
    }
    while (n != NULL) {
        if (IsInFlaggedTileOrBelowLimit(n->mUnk_08.x + n->mUnk_38.x, n->mUnk_08.y + n->mUnk_38.y, 0, -1) == 0) {
            n->mUnk_26 = n->mUnk_24;
        }
        n = n->mUnk_00;
    }
    return TRUE;
}

BOOL ExpireAllKeeper::TryKeepRecord(ParticleEmitter *b, s32 c) {
    if (c == 0) {
        Unk0204f4e0P *p = b->mUnk_08;
        while (p != NULL) {
            p->mUnk_26 = p->mUnk_24;
            p = p->mUnk_00;
        }
        p = b->mUnk_14;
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

s32 CreateEmitterEntry(EmitterEntry *a, u32 b, u32 c, s32 *d, const s16 *e, const s32 *f, const s16 *g,
                       EmitterKeeper *h) {
    SPLManager *x = gActiveEmitterManager;
    Unk0204f4e0R *p = x->mUnk_28[c].mUnk_00;
    p->mUnk_00.mUnk_b14 = 0;
    a->mEmitter = SPLManager_CreateEmitter(x, c, (Vec3 *) d);
    if (a->mEmitter == NULL) {
        return 0;
    }
    p->mUnk_40 = 0;
    if (e != NULL) {
        ParticleEmitter *q = a->mEmitter;
        q->mUnk_50 = e[0];
        q->mUnk_52 = e[1];
        q->mUnk_54 = e[2];
    }
    if (f != NULL) {
        a->mEmitter->mUnk_78 = *f;
    }
    if (g != NULL) {
        a->mEmitter->mUnk_70 = *g;
    }
    if (h != NULL) {
        h->InitStartedRecord(a->mEmitter);
    }
    a->mHandle = b;
    a->mEmitterIndex = c;
    a->mIsKept = 1;
    a->mKeeper = h;
    a->mPrev = NULL;
    a->mNext = NULL;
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
        table->mChainHeads[i] = 0;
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

s32 AddEmitterEntry(EmitterEntryTable *a, u32 b, s32 *c, const s16 *d, const s32 *e, const s16 *f, EmitterKeeper *g) {
    s32 i;
    for (i = 0; i < gEmitterEntryCount; i++) {
        if (a->mEntries[a->mSearchStartIndex].mHandle == 0) {
            a->mLastHandle++;
            if (a->mLastHandle == 0) {
                a->mLastHandle++;
            }
            if (CreateEmitterEntry(&a->mEntries[a->mSearchStartIndex], a->mLastHandle, b, c, d, e, f, g) == 0) {
                return 0;
            }
            LinkEmitterEntry(a, &a->mEntries[a->mSearchStartIndex]);
            return a->mLastHandle;
        }
        a->mSearchStartIndex = (a->mSearchStartIndex + 1) % gEmitterEntryCount;
    }
    return 0;
}

void LinkEmitterEntry(EmitterEntryTable *table, EmitterEntry *entry) {
    u32 i = entry->mHandle & EMITTER_ENTRY_HANDLE_CHAIN_MASK;
    EmitterEntry *h = table->mChainHeads[i];
    if (h == NULL) {
        table->mChainHeads[i] = entry;
    } else {
        h->mPrev = entry;
        entry->mNext = table->mChainHeads[i];
        table->mChainHeads[i] = entry;
    }
}

void UnlinkAndFreeEmitterEntry(EmitterEntryTable *table, EmitterEntry *entry) {
    EmitterEntry *p = entry->mPrev;
    EmitterEntry *n = entry->mNext;
    if (p == NULL) {
        table->mChainHeads[entry->mHandle & EMITTER_ENTRY_HANDLE_CHAIN_MASK] = n;
    } else {
        p->mNext = n;
    }
    if (n != NULL) {
        n->mPrev = p;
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
