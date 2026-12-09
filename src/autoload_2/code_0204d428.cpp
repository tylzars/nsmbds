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

extern "C" void OS_ReleaseLockID(u16 lockID);
extern u64 _ll_udiv(u64 a, u64 b);

#include "autoload_3/data_0208fae0.h"
#include "autoload_3/data_0208fb98.h"
extern s32 gLoopProcNumber;

extern const char *const data_0208027c[6];

void StopMatchingSeqArcSlots(s32 a, s32 b) {
    s32 i;
    Unk0204de10 *p;

    if (data_0208fbbc == 0 && data_0208fba8 == 0) {
        return;
    }
    p = data_0208fd48;
    for (i = 0; i < 16; i++) {
        if (a == p->mUnk_04 && b == p->mUnk_08 && p->mUnk_00.mPlayer != 0) {
            func_0205ddc8(p->mUnk_08, p->mUnk_04, 0);
            p->mUnk_04 = -1;
            p->mUnk_08 = -1;
        }
        p++;
    }
}

void func_0204dd00(s32 a) {
    s32 i;
    Unk0204de10 *p;

    if (data_0208fbbc == 0 && data_0208fba8 == 0) {
        return;
    }
    p = data_0208fd48;
    for (i = 0; i < 16; i++) {
        NNS_SndPlayerStopSeq(&p->mUnk_00, a);
        p->mUnk_04 = -1;
        p->mUnk_08 = -1;
        p++;
    }
}

void SetAndMovePlayerVolume(s32 a, s32 b) {
    gPlayerVolume = a;
    if (func_0204e3f8() == 0) {
        return;
    }
    NNS_SndPlayerMoveVolume(&data_0208fc08[data_0208fbf8].mUnk_00, gPlayerVolume, b);
}

void SetCaptureOutputEffectUnguarded(u32 a) {
    NNS_SndCaptureChangeOutputEffect(a);
    gCaptureOutputEffect = a;
}

s32 func_0204dc6c(s32 a, s32 b, s32 c) {
    s32 d = c - b;

    if (d < 0) {
        s32 t = b;
        b = c;
        c = t;
        d = c - b;
    }
    if (a < b) {
        return a + d;
    }
    if (a >= c) {
        return a - d;
    }
    return a;
}

s32 func_0204dc54(s32 a, s32 b, s32 c) {
    if (a < b) {
        return b;
    }
    if (a > c) {
        a = c;
    }
    return a;
}

s32 ComputeAbsoluteValue(s32 a) {
    if (a < 0) {
        a = -a;
    }
    return a;
}

BOOL func_0204dc2c(s32 a, s32 b, s32 c) {
    if (a >= b && a < c) {
        return 1;
    }
    return 0;
}

void func_0204db48(s32 *a) {
    s32 i;
    s32 s;

    if (func_0204e3f8() == 0) {
        return;
    }
    s = data_0208fbd8;
    if (s == 13 || s == 100 || s == 101 || s == 102 || s == 103 || s == 104 || s == 106 || s == 107 || s == 6 ||
        s == 11 || s == 9 || s == 12 || s == 14 || s == 24 || s == 26) {
        for (i = 0; i < 4; i++) {
            a[i] = data_0208fc00[i];
        }
    } else {
        for (i = 0; i < 4; i++) {
            a[i] = data_0208fc00[i];
        }
    }
}

void SetThreePlayersPlayableSeqCount(s32 a) {
    if (a == 2) {
        NNS_SndPlayerSetPlayableSeqCount(6, a);
        NNS_SndPlayerSetPlayableSeqCount(7, a);
        NNS_SndPlayerSetPlayableSeqCount(0x18, a);
    } else {
        NNS_SndPlayerSetPlayableSeqCount(6, 1);
        NNS_SndPlayerSetPlayableSeqCount(7, 1);
        NNS_SndPlayerSetPlayableSeqCount(0x18, 1);
    }
}

void func_0204dad8(s32 a) {
    data_0208fbc4 = a;
}

void SetCurrentSoundArchive(s32 a) {
    switch (a) {
        case 0:
            gCurrentSoundArchive = NNS_SndArcSetCurrent(&data_0208fc28);
            data_0208fba8 = 1;
            break;
        case 1:
            gCurrentSoundArchive = NNS_SndArcSetCurrent(&data_0208fcb8);
            break;
    }
}

s32 CreatePlayerHeapAndSaveState(void) {
    s32 r;

    if (data_0208fbb8 == 0) {
        return 0;
    }
    r = NNS_SndPlayerCreateHeap(0, data_0208fbb8, 0x1d8a8);
    if (r != 0) {
        data_0208fbd0 = NNS_SndHeapSaveState(data_0208fbb8);
    }
    return r;
}

void SetTrackMuteByFlag(s32 a) {
    data_0208fbc0 = a;
    if (data_0208fbd8 != 0x6b) {
        return;
    }
    if (a != 0) {
        NNS_SndPlayerSetTrackMuteEx(&data_0208fc08[data_0208fbf8].mUnk_00, 0xffff, 0);
    } else {
        NNS_SndPlayerSetTrackMuteEx(&data_0208fc08[data_0208fbf8].mUnk_00, 0x102, 1);
    }
}

void Unk0204d82c::func_0204d908() {
    if (mUnk_08 == 0) {
        return;
    }
    if (mUnk_04 == 0) {
        return;
    }
    mUnk_06--;
    while (mUnk_06 >= 0) {
        func_v3(mUnk_08[mUnk_06]);
        mUnk_06--;
    }
}

s16 Unk0204d82c::func_0204d860(s32 advanceAll) {
    if (mUnk_08 == 0 || mUnk_04 == 2) {
        return 2;
    }
    if (mUnk_08[mUnk_06] != 0) {
        do {
            mUnk_04 = func_v2(mUnk_08[mUnk_06]);
            if (mUnk_04 != 2) {
                break;
            }
            mUnk_06++;
            mUnk_12 = 0;
        } while (advanceAll != 0 && mUnk_08[(s64) mUnk_06] != 0);
    }
    return mUnk_04;
}

BOOL Unk0204d82c::func_0204d82c() {
    if (mUnk_04 == 1) {
        mUnk_04 = func_0204d860(0);
    }
    if (mUnk_04 == 1) {
        return 0;
    }
    return 1;
}

BOOL ObjectTree::RunHandlerOnAllObjects() {
    ObjectTreeLink *link;

    if (mHandlerFunc == 0) {
        return 1;
    }
    link = mRootLink;
    while (link != 0) {
        ObjectTreeLink *nextLink = func_02043a2c(link);
        (link->mOwner->*mHandlerFunc)();
        link = nextLink;
    }
    return 1;
}

ObjectTreeLink *ObjectTree::FindNextLinkOfKind(s32 kind, ObjectTreeLink *previous) {
    ObjectTreeLink *link;
    u32 isMatch;
    if (previous == 0) {
        link = mRootLink;
    } else {
        link = func_02043a2c(previous);
    }
    if (link != 0) {
        do {
            isMatch = link->mOwner->mKindNumber == kind;
            if (isMatch) {
                return link;
            }
            link = func_02043a2c(link);
        } while (link != 0);
    }
    return 0;
}

ObjectTreeLink *ObjectTree::FindNextLinkOfCategory(s32 category, ObjectTreeLink *previous) {
    ObjectTreeLink *link;
    u32 isMatch;
    if (previous == 0) {
        link = mRootLink;
    } else {
        link = func_02043a2c(previous);
    }
    if (link != 0) {
        do {
            isMatch = link->mOwner->mCategory == category;
            if (isMatch) {
                return link;
            }
            link = func_02043a2c(link);
        } while (link != 0);
    }
    return 0;
}

s32 LookupLoopProcName(s32 loopNumber) {
    return (s32) data_0208027c[loopNumber];
}

s32 ObjectLinks::ComputeIdListIndex() {
    return mIdLink.mOwner->mId & 7;
}

Process *FindObjectById(s32 objectId) {
    ObjectLink *link = gObjectIdLists[objectId & 7].FindLinkByObjectId(objectId);

    return link != NULL ? link->mOwner : NULL;
}

Process *FindNextObjectOfKind(s32 kind, Process *previous) {
    ObjectTreeLink *r = gConnectTree.FindNextLinkOfKind(kind, previous != 0 ? &previous->mLinks : 0);

    return r != 0 ? r->mOwner : 0;
}

Process *FindNextObjectOfCategory(s32 category, Process *previous) {
    ObjectTreeLink *link = gConnectTree.FindNextLinkOfCategory(category, previous != 0 ? &previous->mLinks : 0);

    return link != 0 ? link->mOwner : 0;
}

void UpdateObjectLists(void) {
    gLoopProcNumber = 4;
    gDeleteList.RunHandlerOnAllObjects();
    gLoopProcNumber = 2;
    gCreateList.RunHandlerOnAllObjects();
    gLoopProcNumber = 3;
    gExecuteList.RunHandlerOnAllObjects();
    gLoopProcNumber = 5;
    gDrawList.RunHandlerOnAllObjects();
    gLoopProcNumber = 1;
    gConnectTree.RunHandlerOnAllObjects();
    gLoopProcNumber = 0;
}

ObjectIdLink::~ObjectIdLink() {
    if (gCurrentObject == this) {
        gCurrentObject = 0;
    }
}

ObjectPriorityLink::~ObjectPriorityLink() {
    if (gCurrentObject == this) {
        gCurrentObject = 0;
    }
}

extern void NNS_SndPlayerSetPlayableSeqCount(s32 index, s32 seqCount);

BOOL ObjectPassList::InsertByPriority(ObjectPriorityLink *newLink) {
    ObjectPriorityLink *listLink = (ObjectPriorityLink *) mUnk_00;
    ObjectPriorityLink *nextLink;

    if (newLink == 0) {
        return 0;
    }
    if (listLink == 0) {
        return func_020438e8(this, newLink);
    }
    if (listLink->mListPriority > newLink->mListPriority) {
        return func_02043990(this, newLink, 0);
    }
    while ((nextLink = (ObjectPriorityLink *) listLink->mNextLink) != 0 &&
           nextLink->mListPriority <= *(volatile u16 *) &newLink->mListPriority) {
        listLink = nextLink;
    }
    return func_02043990(this, newLink, listLink);
}

BOOL ObjectPassList::RunHandlerOnAllObjects() {
    ObjectLink *link;

    if (mHandlerFunc == 0) {
        return 1;
    }
    link = mUnk_00;
    while (link != 0) {
        ObjectLink *nextLink;
        gCurrentObject = link;
        nextLink = link->mNextLink;
        (link->mOwner->*mHandlerFunc)();
        link = nextLink;
    }
    gCurrentObject = link;
    return 1;
}

ObjectLink *LinkList::FindLinkByObjectId(s32 objectId) {
    ObjectLink *link = mUnk_00;
    u32 c;
    if (link != NULL) {
        do {
            c = link->mOwner->mId == objectId;
            if (c) {
                return link;
            }
            link = link->mNextLink;
        } while (link != NULL);
    }
    return NULL;
}

inline ObjectTree::ObjectTree(const Unk0204d46cM &a) {
    mRootLink = 0;
    mHandlerFunc = a;
}

inline ObjectPassList::ObjectPassList(const Unk0204d46cM &a) {
    mUnk_00 = 0;
    mUnk_04 = 0;
    mHandlerFunc = a;
}

extern char data_020852ac[];
extern char data_020852bc[];
extern char data_020852c4[];
extern char data_020852f4[];
extern char data_020852ec[];
extern char data_020852b4[];
ObjectTree gConnectTree(&Process::AdvanceListMembership);
char data_020852ec[] = "CONNECT";
char data_020852f4[] = "EXECUTE";
s32 gLoopProcNumber = 1;
char data_020852bc[] = "DELETE";
ObjectLink *gCurrentObject;
char data_020852c4[] = "CREATE";
extern const char *const data_0208027c[6] = {data_020852b4, data_020852ec, data_020852c4,
                                             data_020852f4, data_020852bc, data_020852ac};
char data_020852b4[] = "NULL";
ObjectPassList gCreateList(&Process::RunCreatePass);
ObjectPassList gExecuteList(&Process::RunExecutePass);
ObjectPassList gDrawList(&Process::RunDrawPass);
ObjectPassList gDeleteList(&Process::RunDeletePass);
char data_020852ac[] = "DRAW";
ObjectIdList gObjectIdLists[8];
