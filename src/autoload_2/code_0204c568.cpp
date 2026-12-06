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

static inline s32 func_0204ccec_inline(UnkStruct_0201325c *v1, Unk02044cc8 *v2) {
    s32 r;
    Unk02044cc8 *f;
    u32 t = v2->mUnk_04 & 0x10;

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
            d = p->mUnk_10->mUnk_0c == b;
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
            d = p->mUnk_10->mUnk_12 == b;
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
    return mUnk_34.mUnk_08->mUnk_04 & 7;
}

UnkStruct_0201325c *func_0204d6a8(s32 a) {
    Unk0204d2acD *r = data_0208fb58[a & 7].func_0204d428(a);

    return r != 0 ? r->mUnk_08 : 0;
}

UnkStruct_0201325c *FindNextObjectOfKind(s32 kind, UnkStruct_0201325c *previous) {
    Unk0204d2acA *r = data_0208fb0c.func_0204d758(kind, previous != 0 ? &previous->mUnk_14 : 0);

    return r != 0 ? r->mUnk_10 : 0;
}

UnkStruct_0201325c *func_0204d630(s32 a, UnkStruct_0201325c *b) {
    Unk0204d2acA *r = data_0208fb0c.func_0204d6fc(a, b != 0 ? &b->mUnk_14 : 0);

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
            c = p->mUnk_08->mUnk_04 == b;
            if (c) {
                return p;
            }
            p = p->mUnk_04;
        } while (p != 0);
    }
    return 0;
}

UnkStruct_0201325c::UnkStruct_0201325c() : mUnk_14(this) {
    UnkStruct_0201325c *p;
    Unk0201f3a4B *e;

    mUnk_04 = data_02085224;
    data_02085224++;
    mUnk_08 = data_0208fb04;
    mUnk_0c = data_0208faf4;
    mUnk_12 = data_0208faec;
    func_02043acc(&data_0208fb0c, &mUnk_14, data_0208faf8);
    func_020438b0(&data_0208fb58[mUnk_14.func_0204d6dc()], &mUnk_14.mUnk_34);
    e = data_0208fb98[mUnk_0c];
    func_0204d2ac_inline(&mUnk_14.mUnk_14, e->mUnk_00.mUnk_04);
    func_0204d2ac_inline(&mUnk_14.mUnk_24, e->mUnk_00.mUnk_06);
    p = func_0204d078();
    if (p != 0) {
        if ((p->mGateBlockFlags & 1) || (p->mGateBlockFlags & 2)) {
            mGateBlockFlags |= 2;
        }
        if ((p->mGateBlockFlags & 4) || (p->mGateBlockFlags & 8)) {
            mGateBlockFlags |= 8;
        }
    }
}

UnkStruct_0201325c::~UnkStruct_0201325c() {}

s32 UnkStruct_0201325c::TryInitOnCreate() {
    return 1;
}

s32 UnkStruct_0201325c::TryPassCreateGate() {
    return 1;
}

void UnkStruct_0201325c::ProcessCreateResult(s32 a) {
    u32 b;
    if (a != 2) {
        return;
    }
    func_02043920(&data_0208fb48, &mUnk_14.mUnk_14);
    b = gLoopProcNumber == 3;
    if (b) {
        mUnk_10 = 1;
        return;
    }
    data_0208fb18.func_0204d4e4(&mUnk_14.mUnk_14);
    data_0208fb38.func_0204d4e4(&mUnk_14.mUnk_24);
    mUnk_0e = 1;
}

s32 UnkStruct_0201325c::Release() {
    return 1;
}

s32 UnkStruct_0201325c::TryPassDeleteGate() {
    if (mUnk_54 != 0 && mUnk_54->func_0204d82c() == 0 || mUnk_14.mUnk_04 != 0) {
        return 0;
    }
    return 1;
}

void UnkStruct_0201325c::ProcessDeleteResult(s32 a) {
    if (a != 2) {
        return;
    }
    func_02043a54(&data_0208fb0c, &mUnk_14);
    func_02043920(&data_0208fb58[mUnk_14.func_0204d6dc()], &mUnk_14.mUnk_34);
    func_02043920(&data_0208fb28, &mUnk_14.mUnk_14);
    if (mUnk_58 != 0) {
        func_02045128(mUnk_58);
    }
    if (mUnk_54 != 0) {
        mUnk_54->func_0204d908();
    }
    this->~UnkStruct_0201325c();
    func_02044ab0(this, data_0208b720);
}

void UnkStruct_0201325c::NotifyEndRequested() {}

void UnkStruct_0201325c::RequestEnd() {
    u32 a;
    if (mEndRequested != 0) {
        return;
    }
    a = mUnk_0e == 2;
    if (a) {
        return;
    }
    mEndRequested = 1;
    NotifyEndRequested();
}

UnkStruct_0201325c *UnkStruct_0201325c::func_0204d078() {
    if (mUnk_14.mUnk_00 != 0) {
        return ((Unk0204d2acA *) mUnk_14.mUnk_00)->mUnk_10;
    }
    return 0;
}

s32 UnkStruct_0201325c::func_v13(u32 a, Unk02044cc8 *b) {
    Unk02044cc8 *f;
    Unk02044cc8 *r7;
    u32 r6;
    Unk02044cc8 *r4;
    s32 r5;
    u32 c;
    u32 t;
    Unk02044cc8 *d;
    r7 = 0;
    if (mUnk_58 != 0) {
        return 1;
    }
    if (a != 0) {
        r7 = func_02045240(a, b, 32);
        if (r7 != 0) {
            t = r7->mUnk_04 & 0x10;
            if (t != 0) {
                func_02045040(r7, 16, 16);
            }
            f = func_02044b48(r7);
            r5 = TryCreateModelsOrLocateTex();
            func_02044b48(f);
            if (t == 0) {
                if (func_02045040(r7, 16, 16) == 0) {
                    r5 = 0;
                }
            }
            if (r5 == 0) {
                DeleteHeap(r7);
                r7 = 0;
            } else {
                t = r7->mUnk_08;
                r6 = t - func_02044f34(r7) + 31 & ~31;
                if (a == r6) {
                    AdjustHeap(r7);
                    mUnk_58 = r7;
                    return 1;
                }
            }
        }
    }
    if (r7 == 0) {
        r7 = func_02045240(-1, b, 32);
        a = r7->mUnk_04;
        a &= 0x10;
        if (a != 0) {
            func_02045040(r7, 16, 16);
        }
        d = func_02044b48(r7);
        r5 = TryCreateModelsOrLocateTex();
        func_02044b48(d);
        if (a == 0) {
            if (func_02045040(r7, 16, 16) == 0) {
                r5 = 0;
            }
        }
        if (r5 == 0) {
            DeleteHeap(r7);
            RequestEnd();
            return 0;
        }
        a = r7->mUnk_08;
        r6 = a - func_02044f34(r7) + 31 & ~31;
    }
    if (r7 != 0) {
        r4 = 0;
        c = r7->mUnk_08;
        r5 = c - func_02044f34(r7);
        if ((r5 + 15 & ~15) + 0x30 < func_02044f34(b)) {
            r4 = func_02045240(r6, b, 32);
        }
        if (r4 != 0) {
            if (r4 < r7) {
                DeleteHeap(r7);
                r7 = 0;
                f = func_02044b48(r4);
                r5 = TryCreateModelsOrLocateTex();
                func_02044b48(f);
                if (r5 == 0) {
                    DeleteHeap(r4);
                    r4 = r7;
                }
            } else {
                DeleteHeap(r4);
                r4 = 0;
            }
        }
        if (r4 != 0) {
            AdjustHeap(r4);
            mUnk_58 = r4;
            return 1;
        }
        if (r7 != 0) {
            AdjustHeap(r7);
            mUnk_58 = r7;
            return 1;
        }
    }
    RequestEnd();
    return 0;
}

s32 UnkStruct_0201325c::func_v14(u32 a, Unk02044cc8 *b) {
    Unk02044cc8 *r8;
    s32 r7;

    if (mUnk_58 != 0) {
        return 1;
    }
    if (a != 0) {
        r8 = func_02045240(a, b, 32);
        if (r8 != 0) {
            r7 = func_0204ccec_inline(this, r8);
            func_02044f34(r8);
            if (r7 == 0) {
                DeleteHeap(r8);
            } else {
                mUnk_58 = r8;
                return 1;
            }
        }
    }
    RequestEnd();
    return 0;
}

s32 UnkStruct_0201325c::TryCreateModelsOrLocateTex() {
    return 1;
}

void *UnkStruct_0201325c::operator new(unsigned long size) {
    void *p = func_02045040(data_0208b720, size, -4);
    if (p == 0) {
        return 0;
    }
    MI_CpuFill8(p, 0, size);
    return p;
}

void UnkStruct_0201325c::operator delete(void *p) {
    func_02044d94(data_0208b720, p);
}

void UnkStruct_0201325c::func_0204cc04() {
    u32 a;
    func_0204cba0(this);
    if (mEndRequested != 0) {
        return;
    }
    if (mUnk_10 == 0 && (s64) ((s32) (mUnk_0e == 0))) {
        a = gLoopProcNumber == 2;
        if (a) {
            mUnk_11 = 1;
            return;
        }
        func_020438e8(&data_0208fb48, &mUnk_14.mUnk_14);
    }
}

s32 func_0204cba0(UnkStruct_0201325c *p) {
    return func_01ffd524(p, data_02085240, data_02085238, data_02085228);
}

s32 UnkStruct_0201325c::func_0204cb20() {
    u16 a = mUnk_0c;
    s32 r = func_01ffd524(this, data_02085230, data_02085248, data_02085250);
    if (r == 1) {
        func_0204c948(a);
    }
    return r;
}

s32 UnkStruct_0201325c::func_0204cac0() {
    Unk02043750 *h = &mUnk_14;
    Unk02043750 *e = func_020439f0(h);
    Unk0204d2acA *n = (Unk0204d2acA *) h->mUnk_04;
    u32 a;
    while (n != 0 && n != e) {
        a = n->mUnk_10->mUnk_0e == 0;
        if (a) {
            return 1;
        }
        n = func_02043a2c(n);
    }

    return 0;
}

void func_0204ca80(u16 a, Unk0204d2acN *b, u32 c, u32 d) {
    data_0208fb04 = c;
    data_0208faf4 = a;
    data_0208faec = d;
    data_0208faf8 = b;
}

UnkStruct_0201325c *func_0204c9a4(u16 a, Unk0204d2acN *b, u32 c, u32 d) {
    UnkStruct_0201325c *r;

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
    r->func_0204cc04();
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

UnkStruct_0201325c *func_0204c920(u16 a, UnkStruct_0201325c *b, u32 c, u32 d) {
    if (b == 0) {
        return 0;
    }
    return func_0204c9a4(a, &b->mUnk_14, c, d);
}

UnkStruct_0201325c *func_0204c908(u16 a, u32 b, u32 c) {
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
