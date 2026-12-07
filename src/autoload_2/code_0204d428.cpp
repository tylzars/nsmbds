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
    return (s32) data_0208027c[loopNumber];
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

inline Unk0204d7b4::Unk0204d7b4(Unk0204d46cM &a) {
    mUnk_00 = 0;
    mUnk_04 = a;
}

inline Unk0204d46c::Unk0204d46c(Unk0204d46cM &a) {
    mUnk_00 = 0;
    mUnk_04 = 0;
    mUnk_08 = a;
}

extern "C" s32 _ZN7Process21AdvanceListMembershipEv(void);
extern "C" s32 _ZN7Process13RunDeletePassEv(void);

extern char data_020852ac[];
extern char data_020852bc[];
extern char data_020852c4[];
extern char data_020852f4[];
extern char data_020852ec[];
extern char data_020852b4[];
extern const char *const data_0208027c[6] = {data_020852b4, data_020852ec, data_020852c4,
                                             data_020852f4, data_020852bc, data_020852ac};
char data_020852ac[] = "DRAW";
char data_020852bc[] = "DELETE";
char data_020852c4[] = "CREATE";
char data_020852f4[] = "EXECUTE";
Unk0204d46cM data_020852fc = {(s32) RunExecutePass, 0};
Unk0204d46cM data_020852cc = {(s32) RunDrawPass, 0};
Unk0204d46cM data_020852d4 = {(s32) _ZN7Process21AdvanceListMembershipEv, 0};
Unk0204d46cM data_020852dc = {(s32) RunCreatePass, 0};
Unk0204d46cM data_020852e4 = {(s32) _ZN7Process13RunDeletePassEv, 0};
char data_020852ec[] = "CONNECT";
Unk0204d7b4 data_0208fb0c(data_020852d4);
Unk0204d46c data_0208fb48(data_020852dc);
Unk0204d2acD *gCurrentObject;
Unk0204d46c data_0208fb18(data_020852fc);
Unk0204d46c data_0208fb38(data_020852cc);
s32 gLoopProcNumber = 1;
Unk0204d46c data_0208fb28(data_020852e4);
char data_020852b4[] = "NULL";
UnkStruct_02003128 data_0208fb58[8];
