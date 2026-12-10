#include "itcm/irq_wake.h"
#include "code_01ff825c.h"
#include "autoload_2/code_02043380.h"
#include "autoload_2/process_create_delete.h"
#include "autoload_2/code_0204d23c.h"
#include "main/code_0202614c.h"

#pragma define_section ITCM ".text" ".bss" abs32 RWX
#pragma section ITCM begin

s32 RunGatedPass(Process *process, ProcessS32NoArgFn second, ProcessS32NoArgFn first, ProcessVoidS32ArgFn apply) {
    s32 value;
    s32 state;

    value = (process->*first)();
    if (value != 0) {
        value = (process->*second)();
        if (value == -1) {
            state = 3;
        } else if (value == 1) {
            state = 2;
        } else {
            state = 1;
        }
    } else {
        state = 0;
    }
    (process->*apply)(state);
    return value;
}

s32 Process::AdvanceOnExecute() {
    return 1;
}

BOOL Process::TryPassExecuteGate() {
    if (mEndRequested != 0 || (mGateBlockFlags & PROCESS_FLAG_BLOCK_EXECUTE)) {
        return FALSE;
    }
    return TRUE;
}

void Process::ProcessExecuteResult(s32 result) {}

s32 Process::DrawObject() {
    return 1;
}

s32 Process::TryPassDrawGate() {
    if (mEndRequested != 0 || (mGateBlockFlags & PROCESS_FLAG_BLOCK_DRAW)) {
        return 0;
    }
    return 1;
}

void Process::ProcessDrawResult(s32 result) {}

static inline BOOL func_01ffd290_inline(u8 lifecycleState) {
    BOOL result;

    result = 0;
    if (lifecycleState == 1) {
        result = 1;
    }
    return result;
}

static inline BOOL func_01ffd290_inline2(u8 lifecycleState) {
    BOOL result;

    if (lifecycleState == 2) {
        result = 1;
    } else {
        result = 0;
    }
    return result;
}

static inline BOOL func_01ffd290_inline5(const ObjectPriorityLink *objectPriorityLink) {
    const ObjectPriorityLink *copy = objectPriorityLink;
    return copy->mNextPriority != copy->mListPriority;
}

s32 Process::AdvanceListMembership() {
    Process *parent;
    ObjectLinks *childLinks;
    u8 parentFlags;
    ObjectPriorityLink *listB;
    ObjectPriorityLink *listA;
    u32 changedA;
    u32 changedB;
    u8 i;
    switch (mEndRequested) {
        default:
            mEndRequested = 0;
            if (func_01ffd290_inline(mLifecycleState)) {
                RemoveObjectLink(&gExecuteList, &mLinks.mFirstPriorityLink);
                RemoveObjectLink(&gDrawList, &mLinks.mSecondPriorityLink);
            } else {
                RemoveObjectLink(&gCreateList, &mLinks.mFirstPriorityLink);
            }
            AddObjectLinkToFront(&gDeleteList, &mLinks.mFirstPriorityLink);
            mLifecycleState = 2;
            childLinks = (ObjectLinks *) mLinks.mFirstChild;
            if (childLinks != NULL) {
                do {
                    childLinks->mOwner->RequestEnd();
                    childLinks = (ObjectLinks *) childLinks->mNextSibling;
                } while (childLinks != NULL);
            }
            break;

        case 0:
            parent = GetParent();
            if (parent != NULL) {
                parentFlags = parent->mGateBlockFlags;
                if (parentFlags & PROCESS_FLAG_BLOCK_CHILD_EXECUTE || parentFlags & PROCESS_FLAG_BLOCK_EXECUTE) {
                    mGateBlockFlags |= PROCESS_FLAG_BLOCK_EXECUTE;
                } else if (*((vu8 *) &mGateBlockFlags) & PROCESS_FLAG_BLOCK_EXECUTE) {
                    mGateBlockFlags &= ~PROCESS_FLAG_BLOCK_EXECUTE;
                }
                parentFlags = parent->mGateBlockFlags;
                if (parentFlags & PROCESS_FLAG_BLOCK_CHILD_DRAW || parentFlags & PROCESS_FLAG_BLOCK_DRAW) {
                    mGateBlockFlags |= PROCESS_FLAG_BLOCK_DRAW;
                } else if (mGateBlockFlags & PROCESS_FLAG_BLOCK_DRAW) {
                    i = *((volatile u8 *) (&mGateBlockFlags));
                    mGateBlockFlags = i & ~PROCESS_FLAG_BLOCK_DRAW;
                }
            }
            if (mLifecycleState == 1 ? TRUE : FALSE) {
                changedA = func_01ffd290_inline5(&mLinks.mFirstPriorityLink);
                if (changedA) {
                    RemoveObjectLink(&gExecuteList, &mLinks.mFirstPriorityLink);
                    listA = &mLinks.mFirstPriorityLink;
                    listA->mListPriority = listA->mNextPriority;
                    gExecuteList.InsertByPriority(&mLinks.mFirstPriorityLink);
                }
                changedB = func_01ffd290_inline5(&mLinks.mSecondPriorityLink);
                if (changedB) {
                    RemoveObjectLink(&gDrawList, &mLinks.mSecondPriorityLink);
                    listB = &mLinks.mSecondPriorityLink;
                    listB->mListPriority = listB->mNextPriority;
                    gDrawList.InsertByPriority(&mLinks.mSecondPriorityLink);
                }
            } else if (!(func_01ffd290_inline2(mLifecycleState))) {
                if (mQueuePending != 0) {
                    mQueuePending = 0;
                    AddObjectLinkToBack(&gCreateList, &mLinks.mFirstPriorityLink);
                } else if (mJoinPending != 0) {
                    mJoinPending = 0;
                    gExecuteList.InsertByPriority(&mLinks.mFirstPriorityLink);
                    gDrawList.InsertByPriority(&mLinks.mSecondPriorityLink);
                    mLifecycleState = 1;
                }
            }
            break;
    }

    return 1;
}

s32 Process::RunExecutePass() {
    return RunGatedPass(this, *(ProcessS32NoArgFn *) gAdvanceOnExecuteMethod,
                        *(ProcessS32NoArgFn *) gTryPassExecuteGateMethod,
                        *(ProcessVoidS32ArgFn *) gProcessExecuteResultMethod);
}

s32 Process::RunDrawPass() {
    return RunGatedPass(this, *(ProcessS32NoArgFn *) gDrawObjectMethod, *(ProcessS32NoArgFn *) gTryPassDrawGateMethod,
                        *(ProcessVoidS32ArgFn *) gProcessDrawResultMethod);
}

#pragma section ITCM end
