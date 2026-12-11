#pragma once

#include "types.h"
#include "autoload_2/process_kinds.h"
#include "autoload_2/code_02043380.h"
#include "autoload_2/code_0204d428.h"
#include "itcm/irq_wake.h"

class Heap;

class Process;
class Unk0204d82c;

struct ObjectLink {
    ObjectLink() {}
    ObjectLink(Process *o) : mPrevLink(0), mNextLink(0), mOwner(o) {}
    /* 00 */ ObjectLink *mPrevLink;
    /* 04 */ ObjectLink *mNextLink;
    /* 08 */ Process *mOwner;
};

// LinkList: first and last link of a doubly linked list; the front insert and the back insert set them.
struct LinkList {
    ObjectLink *FindLinkByObjectId(s32 objectId);
    BOOL AddToFront(ObjectLink *link);
    BOOL AddToBack(ObjectLink *link);
    BOOL Remove(ObjectLink *link);
    BOOL AddAfterOrToFront(ObjectLink *link, ObjectLink *anchorLink);
    /* 00 */ ObjectLink *mUnk_00;
    /* 04 */ ObjectLink *mLastLink;
};

struct ObjectPriorityLink : public ObjectLink {
    ObjectPriorityLink(Process *o) {
        ObjectPriorityLink *b = this;
        b->mPrevLink = 0;
        b->mNextLink = 0;
        b->mOwner = o;
        b->mListPriority = 0;
        b->mNextPriority = 0;
    }
    ~ObjectPriorityLink();
    /* 0c */ u16 mListPriority;
    /* 0e */ u16 mNextPriority;
};

struct ObjectIdLink : public ObjectLink {
    ObjectIdLink(Process *o) : ObjectLink(o) {}
    ~ObjectIdLink();
};

struct ObjectTreeLink : public TreeLink {
    ObjectTreeLink(Process *o) {
        ClearTreeLinksAndReturnLink(this);
        mOwner = o;
    }
    /* 10 */ Process *mOwner;
};

struct ObjectLinks : public ObjectTreeLink {
    ObjectLinks(Process *o) : ObjectTreeLink(o), mFirstPriorityLink(o), mSecondPriorityLink(o), mIdLink(o) {}
    s32 ComputeIdListIndex();
    /* 14 */ ObjectPriorityLink mFirstPriorityLink;
    /* 24 */ ObjectPriorityLink mSecondPriorityLink;
    /* 34 */ ObjectIdLink mIdLink;
};

#define PROCESS_FLAG_BLOCK_CHILD_EXECUTE 1
#define PROCESS_FLAG_BLOCK_EXECUTE 2
#define PROCESS_FLAG_BLOCK_CHILD_DRAW 4
#define PROCESS_FLAG_BLOCK_DRAW 8

class Process {
public:
    static void *operator new(unsigned long size);
    static void operator delete(void *memory);
    Process();
    virtual s32 TryInitOnCreate();
    virtual BOOL TryPassCreateGate();
    virtual void ProcessCreateResult(s32 state);
    virtual s32 Release();
    virtual BOOL TryPassDeleteGate();
    virtual void ProcessDeleteResult(s32 state);
    virtual s32 AdvanceOnExecute();
    virtual BOOL TryPassExecuteGate();
    virtual void ProcessExecuteResult(s32 result);
    virtual s32 DrawObject();
    virtual s32 TryPassDrawGate();
    virtual void ProcessDrawResult(s32 result);
    virtual void NotifyEndRequested();
    virtual BOOL TryCreateFittedHeap(u32 size, Heap *parentHeap);
    virtual BOOL TryCreateExactHeap(u32 size, Heap *parentHeap);
    virtual BOOL TryCreateModelsOrLocateTexture();
    virtual ~Process() = 0;
    BOOL IsAnyChildCreating();
    s32 RunDeletePass();
    s32 RunExecutePass();
    s32 RunDrawPass();
    s32 RunCreatePass();
    void RunCreateOrQueue();
    static ProcessS32NoArgFn TryInitOnCreateFunc();
    static ProcessS32NoArgFn TryPassCreateGateFunc();
    static ProcessVoidS32ArgFn ProcessCreateResultFunc();
    static ProcessS32NoArgFn ReleaseFunc();
    static ProcessS32NoArgFn TryPassDeleteGateFunc();
    static ProcessVoidS32ArgFn ProcessDeleteResultFunc();
    Process *GetParent();
    void RequestEnd();
    void RequestEndUnlessFlying();
    void StartMovingAwayFromAnchor();
    s32 AdvanceListMembership();
    s32 RunGatedPass(ProcessS32NoArgFn action, ProcessS32NoArgFn gate, ProcessVoidS32ArgFn processResult);

    /* 04 */ s32 mId;
    /* 08 */ u32 mCreationParam;
    /* 0c */ u16 mKindNumber;
    /* 0e */ u8 mLifecycleState;
    /* 0f */ u8 mEndRequested;
    /* 10 */ u8 mJoinPending;
    /* 11 */ u8 mQueuePending;
    /* 12 */ u8 mCategory;
    /* 13 */ u8 mGateBlockFlags;
    /* 14 */ ObjectLinks mLinks;
    /* 54 */ Unk0204d82c *mUnk_54;
    /* 58 */ Heap *mHeap;
};

class EndOnFailedCreateProcess : public Process {
public:
    EndOnFailedCreateProcess() {}
    virtual ~EndOnFailedCreateProcess() {}
    virtual void ProcessCreateResult(s32 createResult);
};

typedef s32 (Process::*Unk0204d46cM)();

typedef struct ObjectPassList : public LinkList {
    ObjectPassList(const Unk0204d46cM &handlerFunc);
    BOOL RunHandlerOnAllObjects();
    BOOL InsertByPriority(ObjectPriorityLink *newLink);
    /* 08 */ Unk0204d46cM mHandlerFunc;
} ObjectPassList;

typedef struct ObjectTree {
    ObjectTree(const Unk0204d46cM &handlerFunc);
    BOOL TryRemoveLeafTreeLink(TreeLink *link);
    BOOL AddTreeLinkAsLastChildOrRoot(ObjectTreeLink *link, TreeLink *parent);
    ObjectTreeLink *FindNextLinkOfCategory(s32 category, ObjectTreeLink *previous);
    ObjectTreeLink *FindNextLinkOfKind(s32 kind, ObjectTreeLink *previous);
    BOOL RunHandlerOnAllObjects();
    /* 00 */ ObjectTreeLink *mRootLink;
    /* 04 */ Unk0204d46cM mHandlerFunc;
} ObjectTree;

class Unk0204d82c {
public:
    virtual void func_v0();
    virtual void func_v1();
    virtual s16 func_v2(s32 b);
    virtual void func_v3(s32 b);
    BOOL AdvanceIfState1ThenIsNotState1();
    s16 AdvanceEntries(s32 advanceAll);
    void RunV3OnEntriesInReverse();
    /* 04 */ s16 mUnk_04;
    /* 06 */ s16 mUnk_06;
    /* 08 */ s32 *mUnk_08;
    /* 0c */ u8 mUnk_0c[6];
    /* 12 */ s16 mUnk_12;
};

void UpdateObjectLists(void);
Process *FindNextObjectOfCategory(s32 category, Process *previous);
Process *FindNextObjectOfKind(s32 kind, Process *previous);
Process *FindObjectById(s32 objectId);
template <class T> static inline T *FindObjectById(s32 objectId) {
    return (T *) FindObjectById(objectId);
}
s32 LookupLoopProcName(s32 loopNumber);
void SetTrackMuteByFlag(s32 flag);
s32 CreatePlayerHeapAndSaveState(void);
void SetCurrentSoundArchive(s32 archiveChoice);
void SetSoundCharacterIndex(s32 value);
void SetThreePlayersPlayableSeqCount(s32 count);
void CopySeqVariables(s32 *out);
void SetCaptureOutputEffectUnguarded(u32 type);
void StopAllSeqArcSlots(s32 fadeSteps);
void StopMatchingSeqArcSlots(s32 a, s32 b);

extern ObjectLinks *gPendingParentLinks;
extern u32 gPendingCreationParam;
extern ObjectLink *gCurrentObject;
