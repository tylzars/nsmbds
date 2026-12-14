#include "autoload_2/process_create_delete.h"
#include "main/course_table.h"
#include "main/second_startup_screen.h"
#include "code_02066e98.h"
#include "code_02044cc8.h"
#include "code_02046644.h"
#include "autoload_2/code_0204d23c.h"
#include "main/code_0202614c.h"
#include "code_02063ff8.h"
#include "itcm/irq_wake.h"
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
// Heap.mStart bit 0x10: when set, 16 bytes are allocated before the create call, otherwise after it.
#define START_ALLOC_BEFORE_CREATE_BIT 0x10

void (*gReleaseKindOverlaysHook)(u16 kindNumber);
u8 gCreatingObjectStep;
u32 gPendingCreationParam;
u8 gPendingCategory;
u16 gCreatingObjectId;
ObjectLinks *gPendingParentLinks;
s32 (*gLoadKindOverlaysHook)(u16 kindNumber);
u16 gPendingKindNumber;
s32 gNextProcessId = 1;

inline ProcessVoidS32ArgFn Process::ProcessCreateResultFunc() {
    return &Process::ProcessCreateResult;
}
enum {
    HANDLER_RELEASE,
    HANDLER_TRY_INIT_ON_CREATE,
    HANDLER_TRY_PASS_DELETE_GATE,
    HANDLER_TRY_PASS_CREATE_GATE,
};

inline ProcessS32NoArgFn Process::HandlerFor(s32 use) {
    return use == HANDLER_TRY_PASS_CREATE_GATE ? &Process::TryPassCreateGate
           : use == HANDLER_TRY_PASS_DELETE_GATE ? &Process::TryPassDeleteGate
           : use == HANDLER_RELEASE ? &Process::Release
           : &Process::TryInitOnCreate;
}
inline ProcessVoidS32ArgFn Process::ProcessDeleteResultFunc() {
    return &Process::ProcessDeleteResult;
}

static inline s32 TryCreateModelsOrLocateTextureInHeap(Process *process, Heap *heap) {
    BOOL createResult;
    Heap *previousHeap;
    u32 heapStartBit = heap->mStart & START_ALLOC_BEFORE_CREATE_BIT;

    if (heapStartBit != 0) {
        AllocFromHeapEx(heap, 16, 16);
    }
    previousHeap = SetCurrentHeap(heap);
    createResult = process->TryCreateModelsOrLocateTexture();
    SetCurrentHeap(previousHeap);
    if (heapStartBit == 0) {
        if (AllocFromHeapEx(heap, 16, 16) == NULL) {
            createResult = FALSE;
        }
    }
    return createResult;
}

static inline void SetListAndNextPriority(ObjectPriorityLink *priorityLink, u16 priority) {
    ObjectPriorityLink *link = priorityLink;
    link->mListPriority = priority;
    link->mNextPriority = priority;
}

Process::Process() : mLinks(this) {
    Process *parent;
    KindTableRecord *kindRecord;

    mId = gNextProcessId;
    gNextProcessId++;
    mCreationParam = gPendingCreationParam;
    mKindNumber = gPendingKindNumber;
    mCategory = gPendingCategory;
    gConnectTree.AddTreeLinkAsLastChildOrRoot(&mLinks, gPendingParentLinks);
    gObjectIdLists[mLinks.ComputeIdListIndex()].AddToFront(&mLinks.mIdLink);
    kindRecord = gKindRecordsByNumber[mKindNumber];
    SetListAndNextPriority(&mLinks.mFirstPriorityLink, kindRecord->mKind.mFirstPriority);
    SetListAndNextPriority(&mLinks.mSecondPriorityLink, kindRecord->mKind.mSecondPriority);
    parent = GetParent();
    if (parent != NULL) {
        if ((parent->mGateBlockFlags & PROCESS_FLAG_BLOCK_CHILD_EXECUTE) ||
            (parent->mGateBlockFlags & PROCESS_FLAG_BLOCK_EXECUTE)) {
            mGateBlockFlags |= PROCESS_FLAG_BLOCK_EXECUTE;
        }
        if ((parent->mGateBlockFlags & PROCESS_FLAG_BLOCK_CHILD_DRAW) ||
            (parent->mGateBlockFlags & PROCESS_FLAG_BLOCK_DRAW)) {
            mGateBlockFlags |= PROCESS_FLAG_BLOCK_DRAW;
        }
    }
}

Process::~Process() {}

s32 Process::TryInitOnCreate() {
    return 1;
}

BOOL Process::TryPassCreateGate() {
    return TRUE;
}

void Process::ProcessCreateResult(s32 state) {
    u32 isLoopProcNumberThree;
    if (state != 2) {
        return;
    }
    gCreateList.Remove(&mLinks.mFirstPriorityLink);
    isLoopProcNumberThree = gLoopProcNumber == 3;
    if (isLoopProcNumberThree) {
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

BOOL Process::TryPassDeleteGate() {
    if (mUnk_54 != NULL && mUnk_54->AdvanceIfState1ThenIsNotState1() == 0 || mLinks.mFirstChild != NULL) {
        return FALSE;
    }
    return TRUE;
}

void Process::ProcessDeleteResult(s32 state) {
    if (state != 2) {
        return;
    }
    gConnectTree.TryRemoveLeafTreeLink(&mLinks);
    gObjectIdLists[mLinks.ComputeIdListIndex()].Remove(&mLinks.mIdLink);
    gDeleteList.Remove(&mLinks.mFirstPriorityLink);
    if (mHeap != NULL) {
        DeleteHeapWrapper(mHeap);
    }
    if (mUnk_54 != NULL) {
        mUnk_54->RunV3OnEntriesInReverse();
    }
    this->~Process();
    FreeToHeapOrCurrent(this, gProcessHeap);
}

void Process::NotifyEndRequested() {}

void Process::RequestEnd() {
    u32 isLifecycleStateTwo;
    if (mEndRequested != 0) {
        return;
    }
    isLifecycleStateTwo = mLifecycleState == 2;
    if (isLifecycleStateTwo) {
        return;
    }
    mEndRequested = 1;
    NotifyEndRequested();
}

Process *Process::GetParent() {
    if (mLinks.mParent != NULL) {
        return ((ObjectTreeLink *) mLinks.mParent)->mOwner;
    }
    return NULL;
}

BOOL Process::TryCreateFittedHeap(u32 size, Heap *parentHeap) {
    Heap *previousHeap;
    Heap *trialHeap;
    u32 alignedUsedSize;
    Heap *exactSizeHeap;
    s32 createResult;
    u32 heapExtent;
    u32 heapBits;
    Heap *fallbackPreviousHeap;
    trialHeap = NULL;
    if (mHeap != NULL) {
        return TRUE;
    }
    if (size != 0) {
        trialHeap = CreateFrameHeapEx(size, parentHeap, 32);
        if (trialHeap != NULL) {
            heapBits = trialHeap->mStart & START_ALLOC_BEFORE_CREATE_BIT;
            if (heapBits != 0) {
                AllocFromHeapEx(trialHeap, 16, 16);
            }
            previousHeap = SetCurrentHeap(trialHeap);
            createResult = TryCreateModelsOrLocateTexture();
            SetCurrentHeap(previousHeap);
            if (heapBits == 0) {
                if (AllocFromHeapEx(trialHeap, 16, 16) == NULL) {
                    createResult = 0;
                }
            }
            if (createResult == 0) {
                DeleteHeap(trialHeap);
                trialHeap = NULL;
            } else {
                heapBits = trialHeap->mExtent;
                alignedUsedSize = heapBits - GetHeapAllocatableSizeWordAligned(trialHeap) + 31 & ~31;
                if (size == alignedUsedSize) {
                    AdjustHeap(trialHeap);
                    mHeap = trialHeap;
                    return TRUE;
                }
            }
        }
    }
    if (trialHeap == NULL) {
        trialHeap = CreateFrameHeapEx(-1, parentHeap, 32);
        size = trialHeap->mStart;
        size &= START_ALLOC_BEFORE_CREATE_BIT;
        if (size != 0) {
            AllocFromHeapEx(trialHeap, 16, 16);
        }
        fallbackPreviousHeap = SetCurrentHeap(trialHeap);
        createResult = TryCreateModelsOrLocateTexture();
        SetCurrentHeap(fallbackPreviousHeap);
        if (size == 0) {
            if (AllocFromHeapEx(trialHeap, 16, 16) == NULL) {
                createResult = 0;
            }
        }
        if (createResult == 0) {
            DeleteHeap(trialHeap);
            RequestEnd();
            return FALSE;
        }
        size = trialHeap->mExtent;
        alignedUsedSize = size - GetHeapAllocatableSizeWordAligned(trialHeap) + 31 & ~31;
    }
    if (trialHeap != NULL) {
        exactSizeHeap = NULL;
        heapExtent = trialHeap->mExtent;
        createResult = heapExtent - GetHeapAllocatableSizeWordAligned(trialHeap);
        if ((createResult + 15 & ~15) + 0x30 < GetHeapAllocatableSizeWordAligned(parentHeap)) {
            exactSizeHeap = CreateFrameHeapEx(alignedUsedSize, parentHeap, 32);
        }
        if (exactSizeHeap != NULL) {
            if (exactSizeHeap < trialHeap) {
                DeleteHeap(trialHeap);
                trialHeap = NULL;
                previousHeap = SetCurrentHeap(exactSizeHeap);
                createResult = TryCreateModelsOrLocateTexture();
                SetCurrentHeap(previousHeap);
                if (createResult == 0) {
                    DeleteHeap(exactSizeHeap);
                    exactSizeHeap = trialHeap;
                }
            } else {
                DeleteHeap(exactSizeHeap);
                exactSizeHeap = NULL;
            }
        }
        if (exactSizeHeap != NULL) {
            AdjustHeap(exactSizeHeap);
            mHeap = exactSizeHeap;
            return TRUE;
        }
        if (trialHeap != NULL) {
            AdjustHeap(trialHeap);
            mHeap = trialHeap;
            return TRUE;
        }
    }
    RequestEnd();
    return FALSE;
}

BOOL Process::TryCreateExactHeap(u32 size, Heap *parentHeap) {
    Heap *newHeap;
    BOOL hookResult;

    if (mHeap != NULL) {
        return TRUE;
    }
    if (size != 0) {
        newHeap = CreateFrameHeapEx(size, parentHeap, 32);
        if (newHeap != NULL) {
            hookResult = TryCreateModelsOrLocateTextureInHeap(this, newHeap);
            GetHeapAllocatableSizeWordAligned(newHeap);
            if (hookResult == 0) {
                DeleteHeap(newHeap);
            } else {
                mHeap = newHeap;
                return TRUE;
            }
        }
    }
    RequestEnd();
    return FALSE;
}

BOOL Process::TryCreateModelsOrLocateTexture() {
    return TRUE;
}

void *Process::operator new(unsigned long size) {
    void *memory = AllocFromHeapEx(gProcessHeap, size, -4);
    if (memory == NULL) {
        return NULL;
    }
    MI_CpuFill8(memory, 0, size);
    return memory;
}

void Process::operator delete(void *memory) {
    FreeToHeap(gProcessHeap, memory);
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
        gCreateList.AddToBack(&mLinks.mFirstPriorityLink);
    }
}

s32 Process::RunCreatePass() {
    return RunGatedPass(Process::HandlerFor(HANDLER_TRY_INIT_ON_CREATE), Process::HandlerFor(HANDLER_TRY_PASS_CREATE_GATE),
                        Process::ProcessCreateResultFunc());
}

s32 Process::RunDeletePass() {
    u16 kindNumber = mKindNumber;
    s32 result = RunGatedPass(Process::HandlerFor(HANDLER_RELEASE), Process::HandlerFor(HANDLER_TRY_PASS_DELETE_GATE),
                              Process::ProcessDeleteResultFunc());
    if (result == 1) {
        RunReleaseKindOverlaysHook(kindNumber);
    }
    return result;
}

BOOL Process::IsAnyChildCreating() {
    TreeLink *headLinks = &mLinks;
    TreeLink *endLinks = headLinks->ComputeNextLinkAfterSubtree();
    ObjectTreeLink *childLinks = (ObjectTreeLink *) headLinks->mFirstChild;
    u32 isCreating;
    while (childLinks != NULL && childLinks != endLinks) {
        isCreating = childLinks->mOwner->mLifecycleState == 0;
        if (isCreating) {
            return TRUE;
        }
        childLinks = childLinks->ComputeNextLinkDepthFirst();
    }

    return FALSE;
}

void SetPendingCreation(u16 kindNumber, ObjectLinks *parentLinks, u32 creationParam, u32 category) {
    gPendingCreationParam = creationParam;
    gPendingKindNumber = kindNumber;
    gPendingCategory = category;
    gPendingParentLinks = parentLinks;
}

Process *CreateProcessOfKind(u16 kindNumber, ObjectLinks *parentLinks, u32 creationParam, u32 category) {
    Process *process;

    gCreatingObjectId = kindNumber;
    gCreatingObjectStep = 1;
    if (RunLoadKindOverlaysHook(kindNumber) == 3) {
        return NULL;
    }
    gCreatingObjectStep = 2;
    SetPendingCreation(kindNumber, parentLinks, creationParam, category);
    gCreatingObjectStep = 3;
    process = gKindRecordsByNumber[kindNumber]->mKind.mCreateFunc();
    if (process == NULL) {
        gCreatingObjectStep = 0;
        gCreatingObjectId = 0xffff;
        return NULL;
    }
    gCreatingObjectStep = 4;
    process->RunCreateOrQueue();
    gCreatingObjectStep = 0;
    gCreatingObjectId = 0xffff;
    return process;
}

s32 RunLoadKindOverlaysHook(u16 kindNumber) {
    if (gLoadKindOverlaysHook == NULL) {
        return 2;
    }
    return gLoadKindOverlaysHook(kindNumber);
}

void RunReleaseKindOverlaysHook(u16 kindNumber) {
    if (gReleaseKindOverlaysHook == NULL) {
        return;
    }
    gReleaseKindOverlaysHook(kindNumber);
}

Process *CreateChildProcessOfKind(u16 kindNumber, Process *parentProcess, u32 creationParam, u32 category) {
    if (parentProcess == NULL) {
        return NULL;
    }
    return CreateProcessOfKind(kindNumber, &parentProcess->mLinks, creationParam, category);
}

Process *CreateRootProcessOfKind(u16 kindNumber, u32 creationParam, u32 category) {
    return CreateProcessOfKind(kindNumber, NULL, creationParam, category);
}

void InitTick(void) {
    OS_InitTick();
}

u64 GetScaledTick(void) {
    return OS_GetTick() * 64000 / 0x82ea;
}

s32 InitBackupAndStoreString(void *backupType, u8 *sourceString) {
    s32 lockId;
    u32 i;
    u8 *writeCursor;
    u8 currentByte;

    if (ConnectionMB_IsMultiBootChild() != 0) {
        return 1;
    }
    CARD_Init();
    lockId = OS_GetLockID();
    if (lockId == -3) {
        return 1;
    }
    CARD_LockBackup(lockId);
    if (CARD_IdentifyBackup((s32) backupType) == 0) {
        CARD_UnlockBackup(lockId);
        OS_ReleaseLockID(lockId);
        return 1;
    }
    CARD_UnlockBackup(lockId);
    OS_ReleaseLockID(lockId);
    MI_CpuFill8(gBackupBlockString, 0, sizeof(gBackupBlockString));
    writeCursor = gBackupBlockString;
    for (i = 0; i < 8; i++) {
        currentByte = sourceString[i];
        if (currentByte == 0) {
            break;
        }
        *writeCursor++ = currentByte;
    }
    return 0;
}

s32 WriteBackupBlockToBothHalves(u8 *data, u32 dataSize, u32 unitIndex) {
    u8 header[10];
    s32 halfBackupSize;
    u32 i;
    u16 mixedSum;
    s32 lockId;
    u8 *dataPtr;
    u32 stringIndex;
    u32 firstCopyOffset;
    if (ConnectionMB_IsMultiBootChild() != 0) {
        return 1;
    }
    halfBackupSize = CARD_GetBackupTotalSize() >> 1;
    firstCopyOffset = unitIndex << 7;
    if (halfBackupSize <= firstCopyOffset) {
        return 1;
    }
    if (dataSize > halfBackupSize - firstCopyOffset - 10) {
        return 1;
    }
    mixedSum = 0;
    for (stringIndex = 0; stringIndex < 8; stringIndex++) {
        mixedSum += gBackupBlockString[stringIndex];
    }

    i = 0;
    while (i < dataSize) {
        mixedSum = (mixedSum << 1 & 0xfffe) | (mixedSum >> 15 & 1);
        dataPtr = data;
        dataPtr += i;
        mixedSum = mixedSum ^ *dataPtr & 0xff;
        i++;
    }

    header[0] = mixedSum;
    header[1] = mixedSum >> 8;
    MI_CpuCopy8(gBackupBlockString, &header[2], 8);
    lockId = OS_GetLockID();
    if (lockId == -3) {
        return 1;
    }
    CARD_LockBackup(lockId);
    halfBackupSize = halfBackupSize + firstCopyOffset;
    dataPtr = header;
    if (CARDi_RequestStreamCommand((u32) dataPtr, halfBackupSize, 10, 0, NULL, 0, 8, 10, 2) != 1 ||
        CARDi_RequestStreamCommand((u32) data, halfBackupSize + 10, dataSize, 0, NULL, 0, 8, 10, 2) != 1) {
        CARD_UnlockBackup(lockId);
        OS_ReleaseLockID(lockId);
        return 1;
    }
    CARD_UnlockBackup(lockId);
    CARD_LockBackup(lockId);
    if (CARDi_RequestStreamCommand((u32) dataPtr, firstCopyOffset, 10, 0, NULL, 0, 8, 10, 2) != 1 ||
        CARDi_RequestStreamCommand((u32) data, firstCopyOffset + 10, dataSize, 0, NULL, 0, 8, 10, 2) != 1) {
        CARD_UnlockBackup(lockId);
        OS_ReleaseLockID(lockId);
        return 1;
    }
    CARD_UnlockBackup(lockId);
    OS_ReleaseLockID(lockId);
    return 0;
}
