#include "autoload_2/code_0204c568.h"
#include "main/code_0201f2e0.h"
#include "main/code_020018ec.h"
#include "code_02066e98.h"
#include "code_02044cc8.h"
#include "code_02046644.h"
#include "autoload_2/code_0204d23c.h"
#include "main/code_0202614c.h"
#include "code_02063ff8.h"
#include "itcm/code_01ffd0b0.h"
#include "code_0204430c.h"
#include "code_0205d4b0.h"
#include "code_0205ea1c.h"
#include "code_0204de10.h"
#include "code_0206054c.h"
#include "code_0206dea4.h"
#include "code_0206e074.h"
#include "code_01ffa9a0.h"
#include "code_020664bc.h"
#include "code_02064050.h"
#include "main/code_02005eb0.h"

#include "autoload_3/data_0208fae0.h"
#include "autoload_3/data_0208fb98.h"

void (*data_0208fb00)(u16 a);
u8 gCreatingObjectStep;
u32 data_0208fb04;
u8 data_0208faec;
u16 gCreatingObjectId;
ObjectLinks *data_0208faf8;
s32 (*data_0208fafc)(u16 a);
u16 data_0208faf4;
s32 data_02085224 = 1;

static inline const Unk01ffd524FnB &data_02085228_inline() {
    return &Process::ProcessCreateResult;
}
static inline const Unk01ffd524FnA &data_02085230_inline() {
    return &Process::Release;
}
static inline const Unk01ffd524FnA &data_02085240_inline() {
    return &Process::TryInitOnCreate;
}
static inline const Unk01ffd524FnA &data_02085248_inline() {
    return &Process::TryPassDeleteGate;
}
static inline const Unk01ffd524FnA &data_02085238_inline() {
    return &Process::TryPassCreateGate;
}
static inline const Unk01ffd524FnB &data_02085250_inline() {
    return &Process::ProcessDeleteResult;
}

static inline s32 func_0204ccec_inline(Process *v1, Heap *v2) {
    s32 r;
    Heap *f;
    u32 t = v2->mStart & 0x10;

    if (t != 0) {
        AllocFromHeapEx(v2, 16, 16);
    }
    f = SetCurrentHeap(v2);
    r = v1->TryCreateModelsOrLocateTexture();
    SetCurrentHeap(f);
    if (t == 0) {
        if (AllocFromHeapEx(v2, 16, 16) == 0) {
            r = 0;
        }
    }
    return r;
}

static inline void func_0204d2ac_inline(ObjectPriorityLink *a, u16 v) {
    ObjectPriorityLink *b = a;
    b->mListPriority = v;
    b->mNextPriority = v;
}

Process::Process() : mLinks(this) {
    Process *p;
    Unk0201f3a4B *e;

    mId = data_02085224;
    data_02085224++;
    mUnk_08 = data_0208fb04;
    mKindNumber = data_0208faf4;
    mCategory = data_0208faec;
    AddTreeLinkAsLastChildOrRoot(&gConnectTree, &mLinks, data_0208faf8);
    AddObjectLinkToFront(&gObjectIdLists[mLinks.ComputeIdListIndex()], &mLinks.mIdLink);
    e = data_0208fb98[mKindNumber];
    func_0204d2ac_inline(&mLinks.mFirstPriorityLink, e->mUnk_00.mFirstPriority);
    func_0204d2ac_inline(&mLinks.mSecondPriorityLink, e->mUnk_00.mSecondPriority);
    p = GetParent();
    if (p != 0) {
        if ((p->mGateBlockFlags & PROCESS_FLAG_BLOCK_CHILD_EXECUTE) ||
            (p->mGateBlockFlags & PROCESS_FLAG_BLOCK_EXECUTE)) {
            mGateBlockFlags |= PROCESS_FLAG_BLOCK_EXECUTE;
        }
        if ((p->mGateBlockFlags & PROCESS_FLAG_BLOCK_CHILD_DRAW) || (p->mGateBlockFlags & PROCESS_FLAG_BLOCK_DRAW)) {
            mGateBlockFlags |= PROCESS_FLAG_BLOCK_DRAW;
        }
    }
}

Process::~Process() {}

s32 Process::TryInitOnCreate() {
    return 1;
}

s32 Process::TryPassCreateGate() {
    return 1;
}

void Process::ProcessCreateResult(s32 a) {
    u32 b;
    if (a != 2) {
        return;
    }
    RemoveObjectLink(&gCreateList, &mLinks.mFirstPriorityLink);
    b = gLoopProcNumber == 3;
    if (b) {
        mJoinPending = 1;
        return;
    }
    gExecuteList.InsertByPriority(&mLinks.mFirstPriorityLink);
    gDrawList.InsertByPriority(&mLinks.mSecondPriorityLink);
    mLifecycleState = 1;
}

s32 Process::Release() {
    return 1;
}

s32 Process::TryPassDeleteGate() {
    if (mUnk_54 != 0 && mUnk_54->func_0204d82c() == 0 || mLinks.mUnk_04 != 0) {
        return 0;
    }
    return 1;
}

void Process::ProcessDeleteResult(s32 a) {
    if (a != 2) {
        return;
    }
    TryRemoveLeafTreeLink(&gConnectTree, &mLinks);
    RemoveObjectLink(&gObjectIdLists[mLinks.ComputeIdListIndex()], &mLinks.mIdLink);
    RemoveObjectLink(&gDeleteList, &mLinks.mFirstPriorityLink);
    if (mHeap != 0) {
        DeleteHeapWrapper(mHeap);
    }
    if (mUnk_54 != 0) {
        mUnk_54->func_0204d908();
    }
    this->~Process();
    FreeToHeapOrCurrent(this, data_0208b720);
}

void Process::NotifyEndRequested() {}

void Process::RequestEnd() {
    u32 a;
    if (mEndRequested != 0) {
        return;
    }
    a = mLifecycleState == 2;
    if (a) {
        return;
    }
    mEndRequested = 1;
    NotifyEndRequested();
}

Process *Process::GetParent() {
    if (mLinks.mUnk_00 != 0) {
        return ((ObjectTreeLink *) mLinks.mUnk_00)->mOwner;
    }
    return 0;
}

s32 Process::TryCreateFittedHeap(u32 size, Heap *parentHeap) {
    Heap *f;
    Heap *trialHeap;
    u32 r6;
    Heap *r4;
    s32 r5;
    u32 c;
    u32 t;
    Heap *d;
    trialHeap = 0;
    if (mHeap != 0) {
        return 1;
    }
    if (size != 0) {
        trialHeap = CreateFrameHeapEx(size, parentHeap, 32);
        if (trialHeap != 0) {
            t = trialHeap->mStart & 0x10;
            if (t != 0) {
                AllocFromHeapEx(trialHeap, 16, 16);
            }
            f = SetCurrentHeap(trialHeap);
            r5 = TryCreateModelsOrLocateTexture();
            SetCurrentHeap(f);
            if (t == 0) {
                if (AllocFromHeapEx(trialHeap, 16, 16) == 0) {
                    r5 = 0;
                }
            }
            if (r5 == 0) {
                DeleteHeap(trialHeap);
                trialHeap = 0;
            } else {
                t = trialHeap->mExtent;
                r6 = t - GetHeapAllocatableSizeWordAligned(trialHeap) + 31 & ~31;
                if (size == r6) {
                    AdjustHeap(trialHeap);
                    mHeap = trialHeap;
                    return 1;
                }
            }
        }
    }
    if (trialHeap == 0) {
        trialHeap = CreateFrameHeapEx(-1, parentHeap, 32);
        size = trialHeap->mStart;
        size &= 0x10;
        if (size != 0) {
            AllocFromHeapEx(trialHeap, 16, 16);
        }
        d = SetCurrentHeap(trialHeap);
        r5 = TryCreateModelsOrLocateTexture();
        SetCurrentHeap(d);
        if (size == 0) {
            if (AllocFromHeapEx(trialHeap, 16, 16) == 0) {
                r5 = 0;
            }
        }
        if (r5 == 0) {
            DeleteHeap(trialHeap);
            RequestEnd();
            return 0;
        }
        size = trialHeap->mExtent;
        r6 = size - GetHeapAllocatableSizeWordAligned(trialHeap) + 31 & ~31;
    }
    if (trialHeap != 0) {
        r4 = 0;
        c = trialHeap->mExtent;
        r5 = c - GetHeapAllocatableSizeWordAligned(trialHeap);
        if ((r5 + 15 & ~15) + 0x30 < GetHeapAllocatableSizeWordAligned(parentHeap)) {
            r4 = CreateFrameHeapEx(r6, parentHeap, 32);
        }
        if (r4 != 0) {
            if (r4 < trialHeap) {
                DeleteHeap(trialHeap);
                trialHeap = 0;
                f = SetCurrentHeap(r4);
                r5 = TryCreateModelsOrLocateTexture();
                SetCurrentHeap(f);
                if (r5 == 0) {
                    DeleteHeap(r4);
                    r4 = trialHeap;
                }
            } else {
                DeleteHeap(r4);
                r4 = 0;
            }
        }
        if (r4 != 0) {
            AdjustHeap(r4);
            mHeap = r4;
            return 1;
        }
        if (trialHeap != 0) {
            AdjustHeap(trialHeap);
            mHeap = trialHeap;
            return 1;
        }
    }
    RequestEnd();
    return 0;
}

s32 Process::TryCreateExactHeap(u32 size, Heap *parentHeap) {
    Heap *newHeap;
    s32 hookResult;

    if (mHeap != 0) {
        return 1;
    }
    if (size != 0) {
        newHeap = CreateFrameHeapEx(size, parentHeap, 32);
        if (newHeap != 0) {
            hookResult = func_0204ccec_inline(this, newHeap);
            GetHeapAllocatableSizeWordAligned(newHeap);
            if (hookResult == 0) {
                DeleteHeap(newHeap);
            } else {
                mHeap = newHeap;
                return 1;
            }
        }
    }
    RequestEnd();
    return 0;
}

s32 Process::TryCreateModelsOrLocateTexture() {
    return 1;
}

void *Process::operator new(unsigned long size) {
    void *p = AllocFromHeapEx(data_0208b720, size, -4);
    if (p == 0) {
        return 0;
    }
    MI_CpuFill8(p, 0, size);
    return p;
}

void Process::operator delete(void *p) {
    FreeToHeap(data_0208b720, p);
}

void Process::RunCreateOrQueue() {
    u32 isCreateListActive;
    RunCreatePass();
    if (mEndRequested != 0) {
        return;
    }
    if (mJoinPending == 0 && (s64) ((s32) (mLifecycleState == 0))) {
        isCreateListActive = gLoopProcNumber == 2;
        if (isCreateListActive) {
            mQueuePending = 1;
            return;
        }
        AddObjectLinkToBack(&gCreateList, &mLinks.mFirstPriorityLink);
    }
}

s32 Process::RunCreatePass() {
    return func_01ffd524(this, data_02085240_inline(), data_02085238_inline(), data_02085228_inline());
}

s32 Process::RunDeletePass() {
    u16 kindNumber = mKindNumber;
    s32 result = func_01ffd524(this, data_02085230_inline(), data_02085248_inline(), data_02085250_inline());
    if (result == 1) {
        func_0204c948(kindNumber);
    }
    return result;
}

s32 Process::IsAnyChildCreating() {
    Unk02043750 *headLinks = &mLinks;
    Unk02043750 *endLinks = ComputeNextLinkAfterSubtree(headLinks);
    ObjectTreeLink *childLinks = (ObjectTreeLink *) headLinks->mUnk_04;
    u32 isCreating;
    while (childLinks != 0 && childLinks != endLinks) {
        isCreating = childLinks->mOwner->mLifecycleState == 0;
        if (isCreating) {
            return 1;
        }
        childLinks = ComputeNextLinkDepthFirst(childLinks);
    }

    return 0;
}

void func_0204ca80(u16 a, ObjectLinks *b, u32 c, u32 d) {
    data_0208fb04 = c;
    data_0208faf4 = a;
    data_0208faec = d;
    data_0208faf8 = b;
}

Process *func_0204c9a4(u16 a, ObjectLinks *b, u32 c, u32 d) {
    Process *r;

    gCreatingObjectId = a;
    gCreatingObjectStep = 1;
    if (func_0204c974(a) == 3) {
        return 0;
    }
    gCreatingObjectStep = 2;
    func_0204ca80(a, b, c, d);
    gCreatingObjectStep = 3;
    r = data_0208fb98[a]->mUnk_00.mCreateFunc();
    if (r == 0) {
        gCreatingObjectStep = 0;
        gCreatingObjectId = 0xffff;
        return 0;
    }
    gCreatingObjectStep = 4;
    r->RunCreateOrQueue();
    gCreatingObjectStep = 0;
    gCreatingObjectId = 0xffff;
    return r;
}

s32 func_0204c974(u16 a) {
    if (data_0208fafc == 0) {
        return 2;
    }
    return data_0208fafc(a);
}

void func_0204c948(u16 a) {
    if (data_0208fb00 == 0) {
        return;
    }
    data_0208fb00(a);
}

Process *func_0204c920(u16 a, Process *b, u32 c, u32 d) {
    if (b == 0) {
        return 0;
    }
    return func_0204c9a4(a, &b->mLinks, c, d);
}

Process *func_0204c908(u16 a, u32 b, u32 c) {
    return func_0204c9a4(a, 0, b, c);
}

void InitTick(void) {
    OS_InitTick();
}

u64 GetScaledTick(void) {
    return OS_GetTick() * 64000 / 0x82ea;
}

s32 InitBackupAndStoreString(void *a, u8 *b) {
    s32 r5;
    u32 i;
    u8 *p;
    u8 v;

    if (ConnectionMB_IsMultiBootChild() != 0) {
        return 1;
    }
    CARD_Init();
    r5 = OS_GetLockID();
    if (r5 == -3) {
        return 1;
    }
    CARD_LockBackup(r5);
    if (CARD_IdentifyBackup((s32) a) == 0) {
        CARD_UnlockBackup(r5);
        OS_ReleaseLockID(r5);
        return 1;
    }
    CARD_UnlockBackup(r5);
    OS_ReleaseLockID(r5);
    MI_CpuFill8(gBackupBlockString, 0, sizeof(gBackupBlockString));
    p = gBackupBlockString;
    for (i = 0; i < 8; i++) {
        v = b[i];
        if (v == 0) {
            break;
        }
        *p++ = v;
    }
    return 0;
}

s32 WriteBackupBlockToBothHalves(u8 *a, u32 b, u32 c) {
    u8 v1[10];
    s32 r7;
    u32 i;
    u16 s;
    s32 v2;
    u8 *p;
    u32 d;
    u32 f;
    if (ConnectionMB_IsMultiBootChild() != 0) {
        return 1;
    }
    r7 = CARD_GetBackupTotalSize() >> 1;
    f = c << 7;
    if (r7 <= f) {
        return 1;
    }
    if (b > r7 - f - 10) {
        return 1;
    }
    s = 0;
    for (d = 0; d < 8; d++) {
        s += gBackupBlockString[d];
    }

    i = 0;
    while (i < b) {
        s = (s << 1 & 0xfffe) | (s >> 15 & 1);
        p = a;
        p += i;
        s = s ^ *p & 0xff;
        i++;
    }

    v1[0] = s;
    v1[1] = s >> 8;
    MI_CpuCopy8(gBackupBlockString, &v1[2], 8);
    v2 = OS_GetLockID();
    if (v2 == -3) {
        return 1;
    }
    CARD_LockBackup(v2);
    r7 = r7 + f;
    p = v1;
    if (CARDi_RequestStreamCommand((u32) p, r7, 10, 0, 0, 0, 8, 10, 2) != 1 ||
        CARDi_RequestStreamCommand((u32) a, r7 + 10, b, 0, 0, 0, 8, 10, 2) != 1) {
        CARD_UnlockBackup(v2);
        OS_ReleaseLockID(v2);
        return 1;
    }
    CARD_UnlockBackup(v2);
    CARD_LockBackup(v2);
    if (CARDi_RequestStreamCommand((u32) p, f, 10, 0, 0, 0, 8, 10, 2) != 1 ||
        CARDi_RequestStreamCommand((u32) a, f + 10, b, 0, 0, 0, 8, 10, 2) != 1) {
        CARD_UnlockBackup(v2);
        OS_ReleaseLockID(v2);
        return 1;
    }
    CARD_UnlockBackup(v2);
    OS_ReleaseLockID(v2);
    return 0;
}
