#pragma once

#include "types.h"
#include "autoload_2/process_kinds.h"
#include "autoload_2/code_02043380.h"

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
    ObjectLink *FindLinkByObjectId(s32 b);
    /* 00 */ ObjectLink *mUnk_00;
    /* 04 */ ObjectLink *mUnk_04;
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

struct ObjectTreeLink : public Unk02043750 {
    ObjectTreeLink(Process *o) {
        func_02043b58(this);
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
    static void operator delete(void *p);
    Process();
    virtual s32 TryInitOnCreate();
    virtual s32 TryPassCreateGate();
    virtual void ProcessCreateResult(s32 a);
    virtual s32 Release();
    virtual s32 TryPassDeleteGate();
    virtual void ProcessDeleteResult(s32 a);
    virtual s32 AdvanceOnExecute();
    virtual s32 TryPassExecuteGate();
    virtual void ProcessExecuteResult(s32 a);
    virtual s32 DrawObject();
    virtual s32 TryPassDrawGate();
    virtual void ProcessDrawResult(s32 a);
    virtual void NotifyEndRequested();
    virtual s32 TryCreateFittedHeap(u32 a, Heap *b);
    virtual s32 TryCreateExactHeap(u32 a, Heap *b);
    virtual s32 TryCreateModelsOrLocateTexture();
    virtual ~Process() = 0;
    s32 IsAnyChildCreating();
    s32 RunDeletePass();
    s32 RunExecutePass();
    s32 RunDrawPass();
    s32 RunCreatePass();
    void RunCreateOrQueue();
    Process *GetParent();
    void RequestEnd();
    void func_ov010_020d823c(void *b);
    void RequestEndUnlessFlying();
    void StartMovingAwayFromAnchor();
    s32 AdvanceListMembership();

    /* 04 */ s32 mId;
    /* 08 */ u32 mUnk_08;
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

typedef s32 (Process::*Unk0204d46cM)();

typedef struct ObjectPassList : public LinkList {
    ObjectPassList(const Unk0204d46cM &a);
    BOOL RunHandlerOnAllObjects();
    BOOL InsertByPriority(ObjectPriorityLink *b);
    /* 08 */ Unk0204d46cM mHandlerFunc;
} ObjectPassList;

typedef struct ObjectTree {
    ObjectTree(const Unk0204d46cM &a);
    ObjectTreeLink *FindNextLinkOfCategory(s32 b, ObjectTreeLink *c);
    ObjectTreeLink *FindNextLinkOfKind(s32 b, ObjectTreeLink *c);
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
    BOOL func_0204d82c();
    s16 func_0204d860(s32 b);
    void func_0204d908();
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
s32 LookupLoopProcName(s32 loopNumber);
void SetTrackMuteByFlag(s32 a);
s32 CreatePlayerHeapAndSaveState(void);
void SetCurrentSoundArchive(s32 a);
void func_0204dad8(s32 a);
void SetThreePlayersPlayableSeqCount(s32 a);
void func_0204db48(s32 *a);
extern "C" {
BOOL IsValueInRange(s32 value, s32 low, s32 high);
s32 ComputeAbsoluteValue(s32 a);
s32 ClampValueBetween(s32 value, s32 low, s32 high);
s32 WrapValueOnceIntoRange(s32 value, s32 endA, s32 endB);
void SetAndMovePlayerVolume(s32 a, s32 b);
}
void SetCaptureOutputEffectUnguarded(u32 a);
void StopAllSeqArcSlots(s32 a);
void StopMatchingSeqArcSlots(s32 a, s32 b);

extern ObjectLinks *data_0208faf8;
extern u32 data_0208fb04;
extern ObjectLink *gCurrentObject;
