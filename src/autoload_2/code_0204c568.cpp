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
extern s32 (*data_0208fafc)(u16 a);
extern void (*data_0208fb00)(u16 a);
extern s32 gLoopProcNumber;
extern Unk01ffd524FnB data_02085228;
extern Unk01ffd524FnA data_02085230;
extern Unk01ffd524FnA data_02085238;
extern Unk01ffd524FnA data_02085240;
extern Unk01ffd524FnA data_02085248;
extern Unk01ffd524FnB data_02085250;

extern s32 data_0208027c[];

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

static inline s32 func_0204ccec_inline(Process *v1, Unk02044cc8 *v2) {
    s32 r;
    Unk02044cc8 *f;
    u32 t = v2->mStart & 0x10;

    if (t != 0) {
        func_02045040(v2, 16, 16);
    }
    f = func_02044b48(v2);
    r = v1->TryCreateModelsOrLocateTex();
    func_02044b48(f);
    if (t == 0) {
        if (func_02045040(v2, 16, 16) == 0) {
            r = 0;
        }
    }
    return r;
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

s16 Unk0204d82c::func_0204d860(s32 b) {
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
        } while (b != 0 && mUnk_08[(s64) mUnk_06] != 0);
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

BOOL Unk0204d7b4::func_0204d7b4() {
    Unk0204d2acA *p;
    Unk0204d46cM *m;
    void (*f)(void *);
    u8 *t;

    if (mUnk_04.mUnk_00 == 0) {
        return 1;
    }
    p = mUnk_00;
    if (p != 0) {
        m = &mUnk_04;
        while (p != 0) {
            Unk0204d2acA *v1 = func_02043a2c(p);
            t = (u8 *) p->mUnk_10 + (m->mUnk_04 >> 1);
            if (m->mUnk_04 & 1) {
                f = *(void (**)(void *))(*(u8 **) t + m->mUnk_00);
            } else {
                f = (void (*)(void *)) m->mUnk_00;
            }
            f(t);
            p = v1;
        }
    }
    return 1;
}

Unk0204d2acA *Unk0204d7b4::func_0204d758(s32 b, Unk0204d2acA *c) {
    Unk0204d2acA *p;
    u32 d;
    if (c == 0) {
        p = mUnk_00;
    } else {
        p = func_02043a2c(c);
    }
    if (p != 0) {
        do {
            d = p->mUnk_10->mKindNumber == b;
            if (d) {
                return p;
            }
            p = func_02043a2c(p);
        } while (p != 0);
    }
    return 0;
}

Unk0204d2acA *Unk0204d7b4::func_0204d6fc(s32 b, Unk0204d2acA *c) {
    Unk0204d2acA *p;
    u32 d;
    if (c == 0) {
        p = mUnk_00;
    } else {
        p = func_02043a2c(c);
    }
    if (p != 0) {
        do {
            d = p->mUnk_10->mCategory == b;
            if (d) {
                return p;
            }
            p = func_02043a2c(p);
        } while (p != 0);
    }
    return 0;
}

s32 LookupLoopProcName(s32 loopNumber) {
    return data_0208027c[loopNumber];
}

s32 Unk0204d2acN::func_0204d6dc() {
    return mUnk_34.mUnk_08->mId & 7;
}

Process *func_0204d6a8(s32 a) {
    Unk0204d2acD *r = data_0208fb58[a & 7].func_0204d428(a);

    return r != 0 ? r->mUnk_08 : 0;
}

Process *FindNextObjectOfKind(s32 kind, Process *previous) {
    Unk0204d2acA *r = data_0208fb0c.func_0204d758(kind, previous != 0 ? &previous->mLinks : 0);

    return r != 0 ? r->mUnk_10 : 0;
}

Process *func_0204d630(s32 a, Process *b) {
    Unk0204d2acA *r = data_0208fb0c.func_0204d6fc(a, b != 0 ? &b->mLinks : 0);

    return r != 0 ? r->mUnk_10 : 0;
}

void UpdateObjectLists(void) {
    gLoopProcNumber = 4;
    data_0208fb28.func_0204d46c();
    gLoopProcNumber = 2;
    data_0208fb48.func_0204d46c();
    gLoopProcNumber = 3;
    data_0208fb18.func_0204d46c();
    gLoopProcNumber = 5;
    data_0208fb38.func_0204d46c();
    gLoopProcNumber = 1;
    data_0208fb0c.func_0204d7b4();
    gLoopProcNumber = 0;
}

Unk0204d2acC::~Unk0204d2acC() {
    if (gCurrentObject == this) {
        gCurrentObject = 0;
    }
}

Unk0204d2acB::~Unk0204d2acB() {
    if (gCurrentObject == this) {
        gCurrentObject = 0;
    }
}

extern s32 data_02085224;
extern s32 gLoopProcNumber;

extern void NNS_SndPlayerSetPlayableSeqCount(s32 index, s32 seqCount);

BOOL Unk0204d46c::func_0204d4e4(Unk0204d2acB *b) {
    Unk0204d2acB *p = (Unk0204d2acB *) mUnk_00;
    Unk0204d2acB *q;

    if (b == 0) {
        return 0;
    }
    if (p == 0) {
        return func_020438e8(this, b);
    }
    if (p->mUnk_0c > b->mUnk_0c) {
        return func_02043990(this, b, 0);
    }
    while ((q = (Unk0204d2acB *) p->mUnk_04) != 0 && q->mUnk_0c <= *(volatile u16 *) &b->mUnk_0c) {
        p = q;
    }
    return func_02043990(this, b, p);
}

static inline void func_0204d2ac_inline(Unk0204d2acB *a, u16 v) {
    Unk0204d2acB *b = a;
    b->mUnk_0c = v;
    b->mUnk_0e = v;
}

BOOL Unk0204d46c::func_0204d46c() {
    Unk0204d2acD *p;
    Unk0204d46cM *m;
    void (*f)(void *);
    u8 *t;

    if (mUnk_08.mUnk_00 == 0) {
        return 1;
    }
    p = mUnk_00;
    if (p != 0) {
        m = &mUnk_08;
        while (p != 0) {
            Unk0204d2acD *v1;
            gCurrentObject = p;
            t = (u8 *) p->mUnk_08 + (m->mUnk_04 >> 1);
            v1 = p->mUnk_04;
            if (m->mUnk_04 & 1) {
                f = *(void (**)(void *))(*(u8 **) t + m->mUnk_00);
            } else {
                f = (void (*)(void *)) m->mUnk_00;
            }
            f(t);
            p = v1;
        }
    }
    gCurrentObject = p;
    return 1;
}

Unk0204d2acD *Unk0204d428::func_0204d428(s32 b) {
    Unk0204d2acD *p = mUnk_00;
    u32 c;
    if (p != 0) {
        do {
            c = p->mUnk_08->mId == b;
            if (c) {
                return p;
            }
            p = p->mUnk_04;
        } while (p != 0);
    }
    return 0;
}

Process::Process() : mLinks(this) {
    Process *p;
    Unk0201f3a4B *e;

    mId = data_02085224;
    data_02085224++;
    mUnk_08 = data_0208fb04;
    mKindNumber = data_0208faf4;
    mCategory = data_0208faec;
    func_02043acc(&data_0208fb0c, &mLinks, data_0208faf8);
    func_020438b0(&data_0208fb58[mLinks.func_0204d6dc()], &mLinks.mUnk_34);
    e = data_0208fb98[mKindNumber];
    func_0204d2ac_inline(&mLinks.mUnk_14, e->mUnk_00.mUnk_04);
    func_0204d2ac_inline(&mLinks.mUnk_24, e->mUnk_00.mUnk_06);
    p = GetParent();
    if (p != 0) {
        if ((p->mGateBlockFlags & 1) || (p->mGateBlockFlags & 2)) {
            mGateBlockFlags |= 2;
        }
        if ((p->mGateBlockFlags & 4) || (p->mGateBlockFlags & 8)) {
            mGateBlockFlags |= 8;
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
    func_02043920(&data_0208fb48, &mLinks.mUnk_14);
    b = gLoopProcNumber == 3;
    if (b) {
        mJoinPending = 1;
        return;
    }
    data_0208fb18.func_0204d4e4(&mLinks.mUnk_14);
    data_0208fb38.func_0204d4e4(&mLinks.mUnk_24);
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
    func_02043a54(&data_0208fb0c, &mLinks);
    func_02043920(&data_0208fb58[mLinks.func_0204d6dc()], &mLinks.mUnk_34);
    func_02043920(&data_0208fb28, &mLinks.mUnk_14);
    if (mHeap != 0) {
        DeleteHeapWrapper(mHeap);
    }
    if (mUnk_54 != 0) {
        mUnk_54->func_0204d908();
    }
    this->~Process();
    func_02044ab0(this, data_0208b720);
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
        return ((Unk0204d2acA *) mLinks.mUnk_00)->mUnk_10;
    }
    return 0;
}

s32 Process::func_v13(u32 size, Unk02044cc8 *parentHeap) {
    Unk02044cc8 *f;
    Unk02044cc8 *trialHeap;
    u32 r6;
    Unk02044cc8 *r4;
    s32 r5;
    u32 c;
    u32 t;
    Unk02044cc8 *d;
    trialHeap = 0;
    if (mHeap != 0) {
        return 1;
    }
    if (size != 0) {
        trialHeap = func_02045240(size, parentHeap, 32);
        if (trialHeap != 0) {
            t = trialHeap->mStart & 0x10;
            if (t != 0) {
                func_02045040(trialHeap, 16, 16);
            }
            f = func_02044b48(trialHeap);
            r5 = TryCreateModelsOrLocateTex();
            func_02044b48(f);
            if (t == 0) {
                if (func_02045040(trialHeap, 16, 16) == 0) {
                    r5 = 0;
                }
            }
            if (r5 == 0) {
                DeleteHeap(trialHeap);
                trialHeap = 0;
            } else {
                t = trialHeap->mUnk_08;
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
        trialHeap = func_02045240(-1, parentHeap, 32);
        size = trialHeap->mStart;
        size &= 0x10;
        if (size != 0) {
            func_02045040(trialHeap, 16, 16);
        }
        d = func_02044b48(trialHeap);
        r5 = TryCreateModelsOrLocateTex();
        func_02044b48(d);
        if (size == 0) {
            if (func_02045040(trialHeap, 16, 16) == 0) {
                r5 = 0;
            }
        }
        if (r5 == 0) {
            DeleteHeap(trialHeap);
            RequestEnd();
            return 0;
        }
        size = trialHeap->mUnk_08;
        r6 = size - GetHeapAllocatableSizeWordAligned(trialHeap) + 31 & ~31;
    }
    if (trialHeap != 0) {
        r4 = 0;
        c = trialHeap->mUnk_08;
        r5 = c - GetHeapAllocatableSizeWordAligned(trialHeap);
        if ((r5 + 15 & ~15) + 0x30 < GetHeapAllocatableSizeWordAligned(parentHeap)) {
            r4 = func_02045240(r6, parentHeap, 32);
        }
        if (r4 != 0) {
            if (r4 < trialHeap) {
                DeleteHeap(trialHeap);
                trialHeap = 0;
                f = func_02044b48(r4);
                r5 = TryCreateModelsOrLocateTex();
                func_02044b48(f);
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

s32 Process::func_v14(u32 size, Unk02044cc8 *parentHeap) {
    Unk02044cc8 *newHeap;
    s32 hookResult;

    if (mHeap != 0) {
        return 1;
    }
    if (size != 0) {
        newHeap = func_02045240(size, parentHeap, 32);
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

s32 Process::TryCreateModelsOrLocateTex() {
    return 1;
}

void *Process::operator new(unsigned long size) {
    void *p = func_02045040(data_0208b720, size, -4);
    if (p == 0) {
        return 0;
    }
    MI_CpuFill8(p, 0, size);
    return p;
}

void Process::operator delete(void *p) {
    func_02044d94(data_0208b720, p);
}

void Process::RunCreateOrQueue() {
    u32 isCreateListActive;
    RunCreatePass(this);
    if (mEndRequested != 0) {
        return;
    }
    if (mJoinPending == 0 && (s64) ((s32) (mLifecycleState == 0))) {
        isCreateListActive = gLoopProcNumber == 2;
        if (isCreateListActive) {
            mQueuePending = 1;
            return;
        }
        func_020438e8(&data_0208fb48, &mLinks.mUnk_14);
    }
}

s32 RunCreatePass(Process *process) {
    return func_01ffd524(process, data_02085240, data_02085238, data_02085228);
}

s32 Process::RunDeletePass() {
    u16 kindNumber = mKindNumber;
    s32 result = func_01ffd524(this, data_02085230, data_02085248, data_02085250);
    if (result == 1) {
        func_0204c948(kindNumber);
    }
    return result;
}

s32 Process::IsAnyChildCreating() {
    Unk02043750 *headLinks = &mLinks;
    Unk02043750 *endLinks = func_020439f0(headLinks);
    Unk0204d2acA *childLinks = (Unk0204d2acA *) headLinks->mUnk_04;
    u32 isCreating;
    while (childLinks != 0 && childLinks != endLinks) {
        isCreating = childLinks->mUnk_10->mLifecycleState == 0;
        if (isCreating) {
            return 1;
        }
        childLinks = func_02043a2c(childLinks);
    }

    return 0;
}

void func_0204ca80(u16 a, Unk0204d2acN *b, u32 c, u32 d) {
    data_0208fb04 = c;
    data_0208faf4 = a;
    data_0208faec = d;
    data_0208faf8 = b;
}

Process *func_0204c9a4(u16 a, Unk0204d2acN *b, u32 c, u32 d) {
    Process *r;

    gCreatingObjectId = a;
    gCreatingObjectStep = 1;
    if (func_0204c974(a) == 3) {
        return 0;
    }
    gCreatingObjectStep = 2;
    func_0204ca80(a, b, c, d);
    gCreatingObjectStep = 3;
    r = data_0208fb98[a]->mUnk_00.mUnk_00();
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
    MI_CpuFill8(gBackupBlockString, 0, 8);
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
    u32 r8;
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
    r8 = c << 7;
    f = (u32) r8;
    r8 = f;
    if (r7 <= r8) {
        return 1;
    }
    if (b > r7 - r8 - 10) {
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
    r7 = r7 + r8;
    p = v1;
    if (CARDi_RequestStreamCommand((u32) p, r7, 10, 0, 0, 0, 8, 10, 2) != 1 ||
        CARDi_RequestStreamCommand((u32) a, r7 + 10, b, 0, 0, 0, 8, 10, 2) != 1) {
        CARD_UnlockBackup(v2);
        OS_ReleaseLockID(v2);
        return 1;
    }
    CARD_UnlockBackup(v2);
    CARD_LockBackup(v2);
    if (CARDi_RequestStreamCommand((u32) p, r8, 10, 0, 0, 0, 8, 10, 2) != 1 ||
        CARDi_RequestStreamCommand((u32) a, r8 + 10, b, 0, 0, 0, 8, 10, 2) != 1) {
        CARD_UnlockBackup(v2);
        OS_ReleaseLockID(v2);
        return 1;
    }
    CARD_UnlockBackup(v2);
    OS_ReleaseLockID(v2);
    return 0;
}

inline Unk0204d7b4::Unk0204d7b4(Unk0204d46cM &a) {
    mUnk_00 = 0;
    mUnk_04 = a;
}

inline Unk0204d46c::Unk0204d46c(Unk0204d46cM &a) {
    mUnk_00 = 0;
    mUnk_04 = 0;
    mUnk_08 = a;
}

Unk0204d7b4 data_0208fb0c(data_020852d4);
Unk0204d46c data_0208fb48(data_020852dc);
Unk0204d46c data_0208fb18(data_020852fc);
u8 data_0208faec;
s32 (*data_0208fafc)(u16 a);
u8 gCreatingObjectStep;
u16 gCreatingObjectId;
u32 data_0208fb04;
void (*data_0208fb00)(u16 a);
u16 data_0208faf4;
Unk0204d2acN *data_0208faf8;
Unk0204d46c data_0208fb38(data_020852cc);
Unk0204d2acD *gCurrentObject;
Unk0204d46c data_0208fb28(data_020852e4);
UnkStruct_02003128 data_0208fb58[8];
