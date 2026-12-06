#include "ov130/code_021226e0_ov130.h"
#include "main/code_02008a6c.h"
#include "main/code_0200da60.h"
#include "main/code_020017bc.h"
#include "main/code_020018ec.h"
#include "main/code_02010094.h"
#include "main/code_02012638.h"
#include "main/code_020132a0.h"
#include "main/code_0201f2e0.h"
#include "main/code_020236bc.h"
#include "main/code_02023f80.h"
#include "main/code_02024f1c.h"
#include "code_0204430c.h"
#include "autoload_2/code_02043380.h"
#include "code_0205d1b0.h"
#include "code_0205f7fc.h"
#include "code_0206054c.h"
#include "code_02067e84.h"
#include "ov130/code_02123944_ov130.h"
#include "ov130/code_02123c78_ov130.h"
#include "main/code_0202509c.h"
#include "main/code_02021108.h"
#include "main/code_02005eb0.h"
#include "main/code_020204d0.h"
#include "main/code_02009560.h"
#include "main/unk_types.h"
#include "autoload_2/code_02043fe0.h"
#include "code_01ff8f20.h"
#include "code_01ffc968.h"
#include "code_02059220.h"
#include "code_0205a050.h"
#include "code_0205a70c.h"
#include "code_02057ba8.h"
#include "code_02057ec0.h"
#include "code_0204baf0.h"
#include "ov130/code_021251b0_ov130.h"
#include "main/code_02018fb8.h"
#include "code_01ff8be0.h"
#include "code_02066e98.h"
#include "code_02057b8c.h"
#include "code_020580c4.h"
#include "main/code_0200bed4.h"
#include "ov000/code_020b16a0.h"
#include "ov000/code_020986e0.h"
#include "main/code_0200a234.h"
#include "code_0207d1b8.h"
#include "autoload_3/data_0208b578.h"
#include "ov130/unk_types.h"
#include "code_0205e9f8.h"
#include "code_0205ea1c.h"

inline UnkStruct_0203d2d0::~UnkStruct_0203d2d0() {}

inline Unk02139700::Unk02139700() {
    func_ov130_02122c84();
}

s8 data_ov130_02138594 = -1;
u8 data_ov130_02138598 = 0xff;
s8 data_ov130_02138590 = -1;
s8 data_ov130_0213859c = 127;
s32 data_ov130_021385ac = -1;
s32 data_ov130_021385a8 = -1;
s32 data_ov130_021385a4 = -1;
s32 data_ov130_021385a0 = -1;
Unk021385b0 data_ov130_021385b0[22] = {
    {2, 4},  {3, 4},  {4, 1},  {5, 1},  {6, 1},  {7, 1},  {8, 1},  {9, 6},  {10, 3}, {11, 2}, {12, 2},
    {13, 3}, {14, 4}, {15, 2}, {16, 1}, {17, 2}, {19, 1}, {21, 2}, {24, 1}, {29, 2}, {30, 1}, {31, 1},
};
Unk02139700 data_ov130_02139700;
u8 data_ov130_0213963c;
s8 data_ov130_02139634;
u8 data_ov130_02139630;
u8 data_ov130_02139638;
NNSSndHeap *data_ov130_02139650;
s32 data_ov130_0213964c;
s32 data_ov130_02139644;
NNSSndHandle data_ov130_02139658;
NNSSndHandle data_ov130_0213965c;
s32 data_ov130_02139664;
s32 data_ov130_0213966c;
s32 data_ov130_02139640;
s32 data_ov130_02139648;
s32 data_ov130_02139660;
NNSSndHandle data_ov130_02139668;
s32 data_ov130_02139654;
NNSSndArc data_ov130_02139670;
u8 data_ov130_02139c60[0x1000];

void func_ov130_02123920(NNSSndHandle *a, s32 b, s32 c) {
    if (data_ov130_02139638 != 0) {
        b = 0;
        c = b;
    }
    NNS_SndPlayerMoveVolume(a, b, c);
}

s32 func_ov130_02123914(u32 a, void *b) {
    return NNS_SndArcLoadGroup(a, b);
}

void func_ov130_02123904(void) {
    func_ov130_02123824(0);
}

void func_ov130_02123824(s32 a) {
    NNS_SndInit();
    data_ov130_02139650 = NNS_SndHeapCreate(func_02044a6c(0x100000), 0x100000);
    if (NNS_SndArcInit(&data_ov130_02139670, a ? "/mgvs_sound_data.sdat" : "/mgvs_sound_data.sdat", data_ov130_02139650,
                       0) == 0) {
        if (ConnectionMB_IsMultiBootChild() != 0) {
            OS_ExitThread();
        }
    }
    NNS_SndArcPlayerSetup(data_ov130_02139650);
    ConnectionMB_IsMultiBootChild();
    NNS_SndHandleInit(&data_ov130_02139658);
    NNS_SndHandleInit(&data_ov130_02139668);
    NNS_SndHandleInit(&data_ov130_0213965c);
    data_ov130_02139700.func_ov130_02122c54();
    NNS_SndCaptureCreateThread(2);
    NNS_SndCaptureStartOutputEffect(data_ov130_02139c60, (void *) 0x1000, 0);
    data_0208b57c = 0;
    data_0208b578 = 1;
}

void func_ov130_02123768(void) {
    if (data_0208b578 == 0) {
        return;
    }
    func_ov130_02123534();
    if (data_ov130_021385a4 >= 0) {
        func_02043464(&data_ov130_02139654, data_ov130_02139634 << 12, data_ov130_0213964c);
        func_ov130_02123920(&data_ov130_02139668, data_ov130_02139654 >> 12, 0);
        if (data_ov130_02139654 == 0) {
            data_ov130_021385a4 = -1;
            NNS_SndPlayerStopSeq(&data_ov130_02139668, 0);
        }
    }
    data_ov130_02139700.func_ov130_02122bf8();
    NNS_SndMain();
}

void func_ov130_021236b0(s32 a) {
    data_ov130_02139664 = 0;
    data_ov130_02139644 = 0;
    if (a < 0) {
        NNS_SndPlayerStopSeq(&data_ov130_02139658, 0);
    } else {
        if (data_ov130_021385a4 < 0 || data_ov130_02139640 < 0 || data_ov130_021385a8 != a) {
            func_ov130_02122f24(&data_ov130_02139658, a);
        }
        func_ov130_02123920(&data_ov130_02139658, 127, 0);
        NNS_SndPlayerStopSeq(&data_ov130_02139668, 0);
    }
    data_ov130_02139640 = a;
    data_ov130_021385a8 = a;
    func_ov130_02122db8();
}

void func_ov130_02123688(s32 a) {
    data_ov130_02139640 = -1;
    NNS_SndPlayerStopSeq(&data_ov130_02139658, a);
}

void func_ov130_02123624(void) {
    if (data_ov130_02138594 >= 0) {
        return;
    }
    s8 v1 = data_ov130_0213859c;
    s8 v2 = data_ov130_02139634;
    data_ov130_02138594 = v1;
    data_ov130_02138590 = v2;
    data_ov130_0213859c = 64;
    data_ov130_02139634 = 64;
    data_ov130_0213964c = 0xc999;
}

void func_ov130_021235d0(void) {
    s8 v1 = data_ov130_02138594;
    if (v1 < 0) {
        return;
    }
    s8 v2 = data_ov130_02138590;
    data_ov130_0213859c = v1;
    data_ov130_02139634 = v2;
    data_ov130_02138594 = -1;
}

void func_ov130_02123588(s32 a) {
    func_0205de34(0, a);
    func_0205de34(1, a);
    func_0205de34(14, a);
    func_0205de34(21, a);
    func_0205de34(31, a);
}

void func_ov130_02123534(void) {
    func_02043464(&data_ov130_02139648, data_ov130_0213859c << 12, data_ov130_0213964c);
    func_ov130_02123920(&data_ov130_02139658, data_ov130_02139648 >> 12, 0);
}

BOOL func_ov130_021234fc(s32 a, s32 b) {
    data_ov130_0213859c = a;
    data_ov130_0213964c = b;
    return data_ov130_02139648 == data_ov130_0213859c << 12;
}

BOOL func_ov130_021233e0(s32 a, s32 b, s32 c, s32 d, s32 e) {
    if (c == 0) {
        if (e == 0) {
            s32 v1 = data_ov130_021385a4;
            if ((v1 >= 0 && v1 != a) ||
                (data_ov130_02139654 == 0 && data_ov130_0213859c == b && data_ov130_02139648 == b << 12)) {
                return 1;
            }
        }
    } else {
        s32 v2 = data_ov130_021385a4;
        if (v2 < 0 || e != 0) {
            if (v2 != a) {
                data_ov130_021385a4 = a;
                func_ov130_02122f24(&data_ov130_02139668, a);
            }
        } else if (v2 != a) {
            return 0;
        }
    }
    s32 v3 = data_ov130_02139648;
    data_ov130_0213859c = b;
    data_ov130_02139634 = c;
    data_ov130_0213964c = d;
    if (v3 == b << 12 && data_ov130_02139654 == c << 12) {
        return 1;
    }
    return 0;
}

void func_ov130_02123384(NNSSndHandle *a, s32 b, s32 c, s32 d, s32 e) {
    if (b & 1) {
        NNS_SndPlayerSetTrackVolume(a, 0xffff, c);
    }
    if (b & 2) {
        NNS_SndPlayerSetTrackPitch(a, 0xffff, d);
    }
    if (b & 4) {
        NNS_SndPlayerSetTrackPan(a, 0xffff, e - 0x40);
    }
}

s32 func_ov130_02123364(s32 a, s32 b) {
    return func_ov130_02122f30(&data_ov130_0213965c, a, b);
}

void func_ov130_02123314(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f) {
    func_ov130_02122f30(&data_ov130_0213965c, a, b);
    func_ov130_02123384(&data_ov130_0213965c, c, d, e, f);
}

void func_ov130_021232d0(s32 a, s32 b, s32 c, s32 d) {
    func_ov130_02122f30(&data_ov130_0213965c, a, b);
    NNS_SndPlayerSetTrackPan(&data_ov130_0213965c, c, d);
}

void func_ov130_021232bc(s32 a) {
    func_ov130_02123364(1, a);
}

void func_ov130_021232a8(s32 a) {
    func_ov130_02123364(1, a);
}

void func_ov130_02123270(s32 a, s32 b) {
    s32 v1 = func_ov130_02123200(b);
    func_ov130_02123314(1, a, 4, 0, 0, v1);
}

void func_ov130_02123230(s32 a, s32 b, s32 c) {
    s32 v1 = func_ov130_02123200(b);
    func_ov130_02123314(1, a, 5, c, 0, v1);
}

s32 func_ov130_02123200(s32 a) {
    s32 v1 = a * 76 / 0x100000 + 26;
    if (v1 < 26) {
        return 26;
    }
    if (v1 > 102) {
        return 102;
    }
    return v1;
}

void func_ov130_021231c8(s32 a, s32 b, s32 c, s32 d, s32 e) {
    func_ov130_02123314(1, a, b, c, d, e);
}

s32 func_ov130_02123178(s32 a, s32 b, s32 c, s16 d) {
    Unk02139708 *v1 = data_ov130_02139700.func_ov130_02122b68(a);
    if (v1 != 0) {
        v1->mUnk_06 = 1;
        return v1->mUnk_00;
    }
    return data_ov130_02139700.func_ov130_02122aa8(b, c, d);
}

s32 func_ov130_02123120(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, s16 h) {
    s32 v1;
    Unk02139708 *v2;
    Unk02139708 *i;
    c = func_ov130_02123178(a, b, c, h);
    v1 = c;
    i = data_ov130_02139700.func_ov130_02122b68(v1);
    v2 = i;
    if (v2 != 0) {
        func_ov130_02123384(&v2->mUnk_08, d, e, f, g);
    }
    return v1;
}

s32 func_ov130_02123108(s32 a, s32 b, s16 c) {
    return func_ov130_02123178(a, 1, b, c);
}

void func_ov130_02122f84(s32 a, u8 b) {
    if (ConnectionMB_IsMultiBootChild() != 0) {
        if (a < 3) {
            return;
        }
        if (a >= 21) {
            return;
        }
        func_0200e660(func_ov130_02123914(a, data_ov130_02139650));
        data_ov130_02138598 = b;
        data_ov130_0213963c = a;
        return;
    }
    if (a == 0) {
        func_ov130_02123914(a, data_ov130_02139650);
        data_ov130_02139660 = NNS_SndHeapSaveState(data_ov130_02139650);
        func_ov130_02123914(1, data_ov130_02139650);
    } else if (a == 1) {
        NNS_SndHeapLoadState(data_ov130_02139650, data_ov130_02139660);
        func_ov130_02123914(a, data_ov130_02139650);
    } else if (a == 2) {
        NNS_SndHeapLoadState(data_ov130_02139650, data_ov130_02139660);
        func_ov130_02123914(a, data_ov130_02139650);
    } else if (data_ov130_0213963c != a) {
        NNS_SndHeapLoadState(data_ov130_02139650, data_ov130_02139660);
        func_ov130_02123914(a, data_ov130_02139650);
        data_ov130_0213966c = NNS_SndHeapSaveState(data_ov130_02139650);
    }
    data_ov130_02138598 = b;
    data_ov130_0213963c = a;
    data_ov130_02139630 = 0;
}

void func_ov130_02122f74(s32 a) {
    func_ov130_02122f84(a, 1);
}

void func_ov130_02122f60(void) {
    data_ov130_02139630 = 0;
}

s32 func_ov130_02122f30(void *a, u32 b, s32 c) {
    if (data_0208b578 == 0) {
        return 1;
    }
    return NNS_SndArcPlayerStartSeqArc(a, b, c);
}

s32 func_ov130_02122f24(void *a, u32 b) {
    return NNS_SndArcPlayerStartSeq(a, b);
}

void func_ov130_02122ef4(void) {
    u32 v1;
    for (v1 = 0; v1 < 22; v1++) {
        NNS_SndPlayerSetPlayableSeqCount(data_ov130_021385b0[v1].mUnk_00, 0);
    }
}

void func_ov130_02122e94(void) {
    u32 v1;
    for (v1 = 0; v1 < 22; v1++) {
        s32 v2 = data_ov130_021385b0[v1].mUnk_00;
        if (v2 != 13) {
            func_0205de34(v2, 0);
            NNS_SndPlayerSetPlayableSeqCount(v2, 0);
        }
        SND_FlushCommand(1);
    }
}

void func_ov130_02122e5c(void) {
    u32 v1;
    for (v1 = 0; v1 < 22; v1++) {
        NNS_SndPlayerSetPlayableSeqCount(data_ov130_021385b0[v1].mUnk_00, data_ov130_021385b0[v1].mUnk_04);
    }
}

void func_ov130_02122db8(void) {
    s32 v1 = data_ov130_021385a4;
    data_ov130_02139648 = 0x7f000;
    data_ov130_0213859c = 127;
    data_ov130_0213964c = 0x7f000;
    if (v1 >= 0) {
        data_ov130_021385a4 = -1;
        NNS_SndPlayerStopSeq(&data_ov130_02139668, 0);
    }
    data_ov130_021385ac = -1;
    data_ov130_021385a0 = -1;
    data_ov130_02139654 = 0;
    data_ov130_02139634 = 0;
    data_ov130_02138594 = -1;
}

void func_ov130_02122d88(void) {
    NNS_SndCaptureStopOutputEffect();
    NNS_SndCaptureStartOutputEffect((void *) (data_ov130_02139c60), ((void *) 0x1000), data_0208b57c);
}

s32 func_ov130_02122d78(void) {
    return NNS_SndPlayerCountPlayingSeqByPlayerNo(1);
}

BOOL func_ov130_02122d50(void) {
    data_ov130_02139664 = 1;
    return func_ov130_021234fc(30, 0x6777);
}

BOOL func_ov130_02122d28(void) {
    data_ov130_02139664 = 0;
    return func_ov130_021234fc(30, 0x555);
}

void Unk02139708::func_ov130_02122ce8(s32 b, s32 c, s32 d, s16 e) {
    mUnk_00 = b;
    mUnk_04 = e;
    mUnk_06 = 1;
    mUnk_0c = 0;
    mUnk_10 = 0;
    func_ov130_02122f30(&mUnk_08, c, d);
}

void Unk02139708::func_ov130_02122cc8() {
    NNS_SndPlayerStopSeq(&mUnk_08, mUnk_04);
    mUnk_00 = 0;
}

void Unk02139700::func_ov130_02122c84() {
    Unk02139708 *v1;
    s32 v2;
    v1 = mUnk_008;
    do {
        v1->mUnk_00 = 0;
        v1++;
    } while (v1 != (Unk02139708 *) mUnk_508);
    mUnk_000 = 0;
    mUnk_004 = 0;
    for (v2 = 0; v2 < 16; v2++) {
        mUnk_508[v2] = 0;
    }
}

void Unk02139700::func_ov130_02122c54() {
    Unk02139708 *v1 = mUnk_008;
    s32 v2;
    for (v2 = 0; v2 < 64; v2++, v1++) {
        NNS_SndHandleInit(&v1->mUnk_08);
    }
}

void Unk02139700::func_ov130_02122bf8() {
    Unk02139708 *v1 = mUnk_008;
    s32 v2;
    for (v2 = 0; v2 < 64; v2++, v1++) {
        if (v1->mUnk_00 != 0) {
            if (v1->mUnk_06 == 1) {
                v1->mUnk_06 = 0;
            } else {
                func_ov130_02122a3c(v1);
                mUnk_004 = v2;
            }
        }
    }
}

void func_ov130_02122ba8(Unk02139700 *a) {
    Unk02139708 *v1 = a->mUnk_008;
    s32 v2;
    for (v2 = 0; v2 < 64; v2++, v1++) {
        if (v1->mUnk_00 != 0) {
            v1->mUnk_06 = 0;
            a->func_ov130_02122a3c(v1);
            a->mUnk_004 = v2;
        }
    }
}

Unk02139708 *Unk02139700::func_ov130_02122b68(s32 b) {
    Unk02139708 *v1;
    if (b == 0) {
        return 0;
    }
    v1 = mUnk_508[b & 15];
    if (v1 != 0) {
        do {
            if (b == v1->mUnk_00) {
                return v1;
            }
            v1 = v1->mUnk_10;
        } while (v1 != 0);
    }
    return 0;
}

s32 Unk02139700::func_ov130_02122aa8(s32 b, s32 c, s16 d) {
    s32 v1;
    for (v1 = 0; v1 < 64; v1++) {
        if (mUnk_008[mUnk_004].mUnk_00 == 0) {
            mUnk_000 = mUnk_000 + 1;
            if (mUnk_000 == 0) {
                mUnk_000 = mUnk_000 + 1;
            }
            mUnk_008[mUnk_004].func_ov130_02122ce8(mUnk_000, b, c, d);
            func_ov130_02122a7c(&mUnk_008[mUnk_004]);
            return mUnk_000;
        }
        mUnk_004 = (mUnk_004 + 1) % 64;
    }
    return 0;
}

void Unk02139700::func_ov130_02122a7c(Unk02139708 *b) {
    s32 v1 = b->mUnk_00 & 15;
    if (mUnk_508[v1] == 0) {
        mUnk_508[v1] = b;
    } else {
        mUnk_508[v1]->mUnk_0c = b;
        b->mUnk_10 = mUnk_508[v1];
        mUnk_508[v1] = b;
    }
}

void Unk02139700::func_ov130_02122a3c(Unk02139708 *b) {
    Unk02139708 *v1 = b->mUnk_0c;
    Unk02139708 *v2 = b->mUnk_10;
    if (v1 == 0) {
        mUnk_508[b->mUnk_00 & 15] = v2;
    } else {
        v1->mUnk_10 = v2;
    }
    if (v2 != 0) {
        v2->mUnk_0c = v1;
    }
    b->func_ov130_02122cc8();
}
