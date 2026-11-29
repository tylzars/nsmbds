#include "code_0205d4b0.h"
#include "code_02055adc.h"
#include "code_02055ca0.h"
#include "code_02060d10.h"
#include "code_02060c40.h"
#include "code_020657f0.h"
#include "code_02055b08.h"
#include "code_02060cb0.h"
#include "code_02064dd8.h"
#include "code_02066e98.h"
#include "code_0206c648.h"

extern u8 data_02092bf8[];
extern u8 data_02092bec[];
extern Unk0205d4b0 data_02092c04[];
extern Unk0205d6e4G data_02093044[];
extern Unk0205dd20 data_0209304c[];
extern Unk0205df3c data_0209305c[];
extern Unk0205df3c data_02093060[];
extern u8 data_02093550[];
extern u8 data_02093570[];
extern Unk0205e464 data_02093590;
extern Unk0205e19c data_020935e4[];
extern u8 data_02093684[];
extern u8 data_020934c4[];
extern struct {
    s32 mUnk_00;
    s32 mUnk_04;
} data_020934d0[];
extern s16 data_02084478[];
extern s32 data_027e038c;
extern s32 data_027e0390;
extern u8 data_027e0834[];

extern void SND_SetPlayerVolume(s32 a, s32 b);
extern void SND_StopSeq(s32 a);
extern void func_02067a54(s32 a);
extern void func_0205d400(Unk0205d4b0 *a, s32 b);
extern void SND_PrepareSeq(s32 a);
extern void SND_SetTrackAllocatableChannel(s32 a, s32 b, s32 c);
extern s32 func_02067db4(void);
extern u32 func_020684fc(void);
extern s32 SND_IsFinishedCommandTag(s32 a);
extern void SND_StartPreparedSeq(s32 a);
extern void func_020679ac(s32 a);
extern void SND_SetPlayerLocalVariable(s32 a, s32 b, s32 c);
extern s32 func_020684a8(s32 a);
extern void SND_SetPlayerTempoRatio(s32 a, s32 b);
extern void SND_SetTrackPan(s32 a, s32 b, s32 c);
extern void SND_SetTrackPitch(s32 a, s32 b, s32 c);
extern void SND_SetTrackVolume(s32 a, s32 b, s32 c);
extern void SND_SetTrackMuteEx(s32 a, s32 b, s32 c);
extern void SND_SetPlayerChannelPriority(s32 a, s32 b);
extern s32 func_0205f388(void *a);
extern void *func_0205f320(void *a, s32 b, void (*c)(void *a, s32 b, s32 c, s32 d), s32 d, s32 e);
extern void *func_0205f45c(void *a, s32 b);
extern void func_0205d460(void *a, s32 b, s32 c, s32 d);
extern void func_0205d2e4(s32 a);
extern void SND_StopTimer(s32 a, s32 b, s32 c, s32 d);
extern void SND_StartTimer(s32 a, s32 b, s32 c, s32 d);
extern void SND_FlushCommand(s32 a);
extern void SND_WaitForCommandProc(s32 a);
extern s32 func_02068534(s32 a);
extern void SND_SetChannelVolume(s32 a, s32 b, s32 c);
extern void func_0205d388(s32 a);
extern void func_0205d348(s32 a);
extern void DC_InvalidateRange(void *a, s32 b);
extern void DC_FlushRange(void *a, s32 b);
extern void SND_SetOutputSelector(s32 a, s32 b, s32 c, s32 d);
extern s32 func_0205d304(void);
extern s32 func_0205d364(s32 a);
extern s32 func_0205d3b8(s32 a);
extern s32 _s32_div_f(s32 a, s32 b);
extern s32 func_0207e344(s32 a, s32 b);
extern void SND_SetupChannelPcm(s32 a, s32 b, void *c, s32 d, s32 e, s32 f, s32 g, s32 h, s32 i, s32 j);
extern void SND_SetupCapture(s32 a, s32 b, void *c, s32 d, s32 e, s32 f, s32 g);
extern void SND_SetupAlarm(s32 a, s32 b, s32 c, void (*d)(Unk0205e464 *a), void *e);
extern void OS_InitMessageQueue(void *a, void *b, s32 c);

void func_0205d4b0(Unk0205d4b0 *a) {
    Unk0205d4b0H *h = a->mUnk_00;
    Unk0205d6e4G *g;

    if (h != 0) {
        h->mUnk_00 = 0;
        a->mUnk_00 = 0;
    }
    g = a->mUnk_04;
    func_02055b08((NNSFndList *)g, a);
    a->mUnk_04 = 0;
    if (a->mUnk_08 != 0) {
        func_02055c40((NNSFndList *)g->mUnk_0c, a->mUnk_08);
        a->mUnk_08->mUnk_0c = 0;
        a->mUnk_08 = 0;
    }
    func_02055b08((NNSFndList *)data_02092bf8, a);
    func_02055c40((NNSFndList *)data_02092bec, a);
    a->mUnk_2c = 0;
}

Unk0205d4b0 *func_0205d53c(s32 a) {
    Unk0205d4b0 *p = NNS_FndGetNextListObject((NNSFndList *)data_02092bec, 0);

    if (p == 0) {
        p = NNS_FndGetNextListObject((NNSFndList *)data_02092bf8, 0);
        if (a < p->mUnk_3d) {
            return 0;
        }
        func_0205d5b0(p);
    }
    func_02055b08((NNSFndList *)data_02092bec, p);
    p->mUnk_3d = a;
    func_0205d5e8(p);
    return p;
}

void func_0205d5b0(Unk0205d4b0 *a) {
    if (a->mUnk_2c == 2) {
        SND_SetPlayerVolume(a->mUnk_3c, -723);
    }
    SND_StopSeq(a->mUnk_3c);
    func_0205d4b0(a);
}

void func_0205d5e8(Unk0205d4b0 *a) {
    Unk0205d4b0 *p;

    for (p = NNS_FndGetNextListObject((NNSFndList *)data_02092bf8, 0); p != 0; p = NNS_FndGetNextListObject((NNSFndList *)data_02092bf8, p)) {
        if (a->mUnk_3d < p->mUnk_3d) {
            break;
        }
    }
    func_02055b70((NNSFndList *)data_02092bf8, p, a);
}

void func_0205d644(Unk0205d6e4G *a, Unk0205d4b0 *b) {
    Unk0205d4b0 *p;

    for (p = NNS_FndGetNextListObject((NNSFndList *)a, 0); p != 0; p = NNS_FndGetNextListObject((NNSFndList *)a, p)) {
        if (b->mUnk_3d < p->mUnk_3d) {
            break;
        }
    }
    func_02055b70((NNSFndList *)a, p, b);
    b->mUnk_04 = a;
}

void func_0205d69c(Unk0205d4b0 *a) {
    a->mUnk_2e = 0;
    a->mUnk_2d = 0;
    a->mUnk_2f = 0;
    a->mUnk_34 = 0;
    a->mUnk_3e = 0;
    a->mUnk_40 = 127;
    a->mUnk_41 = 127;
    NNSi_SndFaderInit((NNSSndFader *)a->mUnk_1c);
    func_02060ce4((Unk02060cb0 *)a->mUnk_1c, 32512, 1);
}

void *func_0205d6e4(s32 a, Unk0205d4b0 *b) {
    Unk0205d6e4G *g = &data_02093044[a];
    Unk0205d6e4B *p = NNS_FndGetNextListObject((NNSFndList *)g->mUnk_0c, 0);

    if (p == 0) {
        return 0;
    }
    func_02055b08((NNSFndList *)g->mUnk_0c, p);
    p->mUnk_0c = b;
    b->mUnk_08 = p;
    func_0205f388(p->mUnk_08);
    return p->mUnk_08;
}

void func_0205d738(Unk0205d4b0 *a, s32 b) {
    if (a == 0) {
        return;
    }
    if (b == a->mUnk_2e) {
        return;
    }
    func_02067a54(a->mUnk_3c);
    a->mUnk_2e = b;
}

void func_0205d774(Unk0205d4b0 *a, s32 b) {
    if (a == 0) {
        return;
    }
    if (a->mUnk_2c == 0) {
        return;
    }
    if (b == 0) {
        func_0205d5b0(a);
        return;
    }
    func_02060ce4((Unk02060cb0 *)a->mUnk_1c, 0, b);
    func_0205d400(a, 0);
    a->mUnk_2c = 2;
}

void func_0205d7c4(Unk0205d4b0 *a) {
    Unk0205d6e4G *g = a->mUnk_04;
    s32 c;

    SND_PrepareSeq(a->mUnk_3c);
    c = g->mUnk_1c;
    if (c != 0) {
        SND_SetTrackAllocatableChannel(a->mUnk_3c, 65535, c);
    }
    func_0205d69c(a);
    a->mUnk_30 = func_02067db4();
    a->mUnk_2f = 1;
    a->mUnk_2c = 1;
}

void func_0205d81c(Unk0205d4b0 *a) {
    func_0205d4b0(a);
}

Unk0205d4b0 *func_0205d828(Unk0205d4b0H *a, s32 b, s32 c) {
    Unk0205d6e4G *g = &data_02093044[b];
    Unk0205d4b0 *p;

    if (a->mUnk_00 != 0) {
        func_0205dd38(a);
    }
    if (g->mUnk_08 >= g->mUnk_18) {
        p = NNS_FndGetNextListObject((NNSFndList *)g, 0);
        if (p == 0) {
            return 0;
        }
        if (c < p->mUnk_3d) {
            return 0;
        }
        func_0205d5b0(p);
    }
    p = func_0205d53c(c);
    if (p == 0) {
        return 0;
    }
    func_0205d644(g, p);
    p->mUnk_00 = a;
    a->mUnk_00 = p;
    return p;
}

// non-matching: mask in sl, p in r9, n in r8 and ldr fp, [pc, #304] at entry before cmp r7, fp, not mask at [sp], p in sl, n in fp and ldr r0, [pc, #132] before cmp r7, r0; ldrb r1, [r9, #64] before ldrb r0, [r9, #65], not after it; size 0x168 vs 0x16c
void func_0205d8d4(void) {
    u32 mask = func_020684fc();
    Unk0205d4b0 *p = NNS_FndGetNextListObject((NNSFndList *)data_02092bf8, 0);
    Unk0205d4b0 *n;
    s32 v;

    if (p == 0) {
        return;
    }
    do {
        n = NNS_FndGetNextListObject((NNSFndList *)data_02092bf8, p);
        if (p->mUnk_2d == 0) {
            if (SND_IsFinishedCommandTag(p->mUnk_30) != 0) {
                p->mUnk_2d = 1;
            }
        }
        if (p->mUnk_2d != 0 && (mask & (1 << p->mUnk_3c)) == 0) {
            func_0205d4b0(p);
        } else {
            NNSi_SndFaderUpdate((NNSSndFader *)p->mUnk_1c);
            v = data_02084478[p->mUnk_04->mUnk_20] + (data_02084478[p->mUnk_40] + data_02084478[p->mUnk_41]);
            v = data_02084478[func_02060cb0((Unk02060cb0 *)p->mUnk_1c) >> 8] + v;
            if (v < -723) {
                v = -723;
            } else if (v > 0) {
                v = 0;
            }
            if (v != p->mUnk_3e) {
                SND_SetPlayerVolume(p->mUnk_3c, v);
                p->mUnk_3e = v;
            }
            if (p->mUnk_2c == 2 && NNSi_SndFaderIsFinished((NNSSndFader *)p->mUnk_1c) != 0) {
                func_0205d5b0(p);
            }
            if (p->mUnk_2f != 0) {
                SND_StartPreparedSeq(p->mUnk_3c);
                p->mUnk_2f = 0;
            }
        }
        p = n;
    } while (n != 0);
}

void func_0205da40(void) {
    s32 i;
    Unk0205d4b0 *p;
    Unk0205d6e4G *g;

    NNS_FndInitList((NNSFndList *)data_02092bf8, 20);
    NNS_FndInitList((NNSFndList *)data_02092bec, 20);
    p = data_02092c04;
    for (i = 0; i < 16; i++, p++) {
        p->mUnk_2c = 0;
        p->mUnk_3c = i;
        func_02055c40((NNSFndList *)data_02092bec, p);
    }
    g = data_02093044;
    for (i = 0; i < 32; i++, g++) {
        NNS_FndInitList((NNSFndList *)g, 12);
        NNS_FndInitList((NNSFndList *)g->mUnk_0c, 0);
        g->mUnk_20 = 127;
        g->mUnk_18 = 1;
        g->mUnk_1c = 0;
    }
}

s32 func_0205daf4(s32 a) {
    func_020679ac(a);
    return 1;
}

s32 func_0205db0c(Unk0205d4b0H *a, s32 b, s32 c) {
    if (a->mUnk_00 == 0) {
        return 0;
    }
    SND_SetPlayerLocalVariable(a->mUnk_00->mUnk_3c, b, c);
    return 1;
}

// non-matching: ldrb r1, [r3, #45] and ldrb r1, [r3, #60], not ldrb r0, [r3, #45] and ldrb r0, [r3, #60]; 2 words differ
s32 func_0205db3c(Unk0205d4b0H *a, s32 b, s16 *c) {
    Unk0205d4b0 *p = a->mUnk_00;
    u8 d;
    s32 e;
    u8 f;
    u8 g;
    u8 h;
    if (p == 0) {
        return 0;
    }
    g = *((volatile u8 *) (&p->mUnk_2d));
    f = g;
    if ((h = h) == 0) {
        *c = -1;
        return 1;
    }
    e = *((volatile u8 *) (&p->mUnk_3c));
    *c = func_020684a8(d);
    d = e;
    return 1;
}

void func_0205db80(Unk0205d4b0H *a, s32 b, s32 c) {
    if (a->mUnk_00 == 0) {
        return;
    }
    a->mUnk_00->mUnk_34 = 2;
    a->mUnk_00->mUnk_38 = b;
    a->mUnk_00->mUnk_3a = c;
}

void func_0205dba8(Unk0205d4b0H *a, s32 b) {
    if (a->mUnk_00 != 0) {
        a->mUnk_00->mUnk_34 = 1;
        a->mUnk_00->mUnk_38 = b;
    }
}

void func_0205dbc4(Unk0205d4b0H *a, s32 b) {
    if (a->mUnk_00 != 0) {
        SND_SetPlayerTempoRatio(a->mUnk_00->mUnk_3c, b);
    }
}

void func_0205dbec(Unk0205d4b0H *a, s32 b, s32 c) {
    if (a->mUnk_00 != 0) {
        SND_SetTrackPan(a->mUnk_00->mUnk_3c, b, c);
    }
}

void func_0205dc14(Unk0205d4b0H *a, s32 b, s32 c) {
    if (a->mUnk_00 != 0) {
        SND_SetTrackPitch(a->mUnk_00->mUnk_3c, b, c);
    }
}

void func_0205dc3c(Unk0205d4b0H *a, s32 b, s32 c) {
    if (a->mUnk_00 != 0) {
        SND_SetTrackVolume(a->mUnk_00->mUnk_3c, b, data_02084478[c]);
    }
}

void func_0205dc74(Unk0205d4b0H *a, s32 b, s32 c) {
    if (a->mUnk_00 != 0) {
        SND_SetTrackMuteEx(a->mUnk_00->mUnk_3c, b, c);
    }
}

void func_0205dc9c(Unk0205d4b0H *a, s32 b) {
    if (a->mUnk_00 != 0) {
        SND_SetPlayerChannelPriority(a->mUnk_00->mUnk_3c, b);
    }
}

void func_0205dcc4(Unk0205d4b0H *a, s32 b, s32 c) {
    Unk0205d4b0 *p = a->mUnk_00;

    if (p == 0) {
        return;
    }
    if (p->mUnk_2c == 2) {
        return;
    }
    func_02060ce4((Unk02060cb0 *)p->mUnk_1c, b << 8, c);
}

void func_0205dd00(Unk0205d4b0H *a, s32 b) {
    if (a->mUnk_00 != 0) {
        a->mUnk_00->mUnk_40 = b;
    }
}

void func_0205dd10(Unk0205d4b0H *a, s32 b) {
    if (a->mUnk_00 != 0) {
        a->mUnk_00->mUnk_41 = b;
    }
}

u16 func_0205dd20(s32 a) {
    return data_0209304c[a].mUnk_00;
}

void func_0205dd38(Unk0205d4b0H *a) {
    Unk0205d4b0 *p = a->mUnk_00;

    if (p != 0) {
        p->mUnk_00 = 0;
        a->mUnk_00 = 0;
    }
}

void func_0205dd50(Unk0205d4b0H *a) {
    a->mUnk_00 = 0;
}

void func_0205dd5c(s32 a) {
    Unk0205d4b0 *p = NNS_FndGetNextListObject((NNSFndList *)data_02092bf8, 0);
    Unk0205d4b0 *n;

    if (p == 0) {
        return;
    }
    do {
        n = NNS_FndGetNextListObject((NNSFndList *)data_02092bf8, p);
        func_0205d738(p, a);
        p = n;
    } while (n != 0);
}

void func_0205ddb8(Unk0205d4b0H *a, s32 b) {
    func_0205d738(a->mUnk_00, b);
}

void func_0205ddc8(s32 a, s32 b, s32 c) {
    s32 i;
    Unk0205d4b0 *p = data_02092c04;

    for (i = 0; i < 16; i++, p++) {
        if (p->mUnk_2c != 0 && p->mUnk_34 == 2 && p->mUnk_38 == a && p->mUnk_3a == b) {
            func_0205d774(p, c);
        }
    }
}

void func_0205de34(s32 a, s32 b) {
    s32 i;
    Unk0205d4b0 *p;
    Unk0205d6e4G *g;

    g = &data_02093044[a];
    p = data_02092c04;
    for (i = 0; i < 16; i++, p++) {
        if (p->mUnk_2c != 0 && p->mUnk_04 == g) {
            func_0205d774(p, b);
        }
    }
}

void func_0205de98(Unk0205d4b0H *a, s32 b) {
    func_0205d774(a->mUnk_00, b);
}

s32 func_0205dea8(s32 a, void *b, s32 c) {
    Unk0205d6e4B *p = func_0205f320(b, c + 20, func_0205d460, 0, 0);
    void *h;

    if (p == 0) {
        return 0;
    }
    p->mUnk_0c = 0;
    p->mUnk_10 = a;
    p->mUnk_08 = 0;
    h = func_0205f45c(p->mUnk_14, c);
    if (h == 0) {
        return 0;
    }
    p->mUnk_08 = h;
    func_02055c40((NNSFndList *)data_02093044[a].mUnk_0c, p);
    return 1;
}

void func_0205df3c(s32 a, s32 b) {
    data_02093060[a].mUnk_00 = b;
}

void func_0205df54(s32 a, s32 b) {
    data_0209305c[a].mUnk_00 = (u16) b;
}

void func_0205df74(Unk0205df74 *a) {
    func_0205d2e4(a->mUnk_40);
    func_02055b08((NNSFndList *)data_020934c4, a);
    a->mUnk_24_0 = 0;
}

void func_0205dfa4(Unk0205df74 *a) {
    s32 r;

    if (a->mUnk_24_1 != 0) {
        SND_StopTimer(a->mUnk_44, 0, 1 << a->mUnk_40, 0);
        func_0206caa4((PMSleepCallbackInfo *)a->mUnk_08);
        func_0206ca8c((PMSleepCallbackInfo *)a->mUnk_14);
        a->mUnk_24_1 = 0;
        r = func_02067db4();
        SND_FlushCommand(1);
        SND_WaitForCommandProc(r);
    }
    func_0205df74(a);
}

void func_0205e020(Unk0205df74 *a, s32 b) {
    s32 c;
    s32 i;
    s32 v;

    a->mUnk_3c = b;
    for (i = 0; i < a->mUnk_48; i++) {
        c = a->mUnk_4c[i];
        v = func_02068534(a->mUnk_3c + data_020934d0[c].mUnk_04);
        SND_SetChannelVolume(1 << c, v & 255, v >> 8);
    }
}

void func_0205e08c(Unk0205df74 *a) {
    if (a->mUnk_24_0 != 0) {
        func_0205dfa4(a);
    }
}

void func_0205e0b4(Unk0205df74 *a) {
    SND_StartTimer(a->mUnk_44, 0, 1 << a->mUnk_40, 0);
    if (a->mUnk_24_1 == 0) {
        func_0206cad4((PMSleepCallbackInfo *)a->mUnk_08);
        func_0206cabc((PMSleepCallbackInfo *)a->mUnk_14);
        a->mUnk_24_1 = 1;
    }
}

void func_0205e108(Unk0205df74 *a) {
    if (a->mUnk_44 != 0) {
        func_0205d388(a->mUnk_44);
        a->mUnk_44 = 0;
        a->mUnk_48 = 0;
    }
}

void func_0205e130(void) {
    Unk0205e19c *m;
    Unk0205e19c *q;
    Unk0205e464 *g;

    while (1) {
        OS_ReceiveMessage((OSMessageQueue *)data_02093550, (OSMessage *)&m, 1);
        q = m;
        DC_InvalidateRange(q->mUnk_0c, q->mUnk_04);
        DC_InvalidateRange(q->mUnk_10, q->mUnk_04);
        g = q->mUnk_00;
        g->mUnk_34(q->mUnk_0c, q->mUnk_10, q->mUnk_04, g->mUnk_08, g->mUnk_38);
    }
}

void func_0205e19c(Unk0205e464 *a) {
    u8 *p;
    u8 *q;
    s32 n;
    s32 off;
    Unk0205e19c *e;

    n = a->mUnk_18;
    off = n * a->mUnk_1c;
    p = (u8 *) a->mUnk_0c + off;
    q = (u8 *) a->mUnk_10 + off;

    if (data_027e038c != 0) {
        data_020935e4[data_027e0390].mUnk_00 = a;
        e = &data_020935e4[data_027e0390];
        e->mUnk_04 = n;
        e->mUnk_08 = off;
        e->mUnk_0c = p;
        e->mUnk_10 = q;
        OS_SendMessage((OSMessageQueue *)data_02093550, e, 0);
        data_027e0390++;
        if (data_027e0390 >= 8) {
            data_027e0390 = 0;
        }
    } else {
        DC_InvalidateRange(p, n);
        DC_InvalidateRange(q, n);
        a->mUnk_34(p, q, n, a->mUnk_08, a->mUnk_38);
    }
    a->mUnk_1c++;
    if (a->mUnk_1c >= a->mUnk_30) {
        a->mUnk_1c = 0;
    }
}

void func_0205e29c(void) {
    Unk0205e464 *g = &data_02093590;

    if (g->mUnk_00 == 0) {
        return;
    }
    g->mUnk_1c = 0;
    func_02066e98(0, g->mUnk_0c, g->mUnk_14);
    func_02066e98(0, g->mUnk_10, g->mUnk_14);
    DC_FlushRange(g->mUnk_0c, g->mUnk_14);
    DC_FlushRange(g->mUnk_10, g->mUnk_14);
    SND_StartTimer(g->mUnk_24, g->mUnk_28, g->mUnk_2c >= 0 ? 1 << g->mUnk_2c : 0, 0);
}

void func_0205e318(void) {
    Unk0205e464 *g = &data_02093590;
    s32 r;

    if (g->mUnk_00 == 0) {
        return;
    }
    SND_StopTimer(g->mUnk_24, g->mUnk_28, g->mUnk_2c >= 0 ? 1 << g->mUnk_2c : 0, 0);
    r = func_02067db4();
    SND_FlushCommand(1);
    SND_WaitForCommandProc(r);
}

void func_0205e370(void) {
    Unk0205e464 *g = &data_02093590;
    s32 f;
    s32 r;

    if (g->mUnk_00 == 0) {
        return;
    }
    f = g->mUnk_2c >= 0;
    SND_StopTimer(g->mUnk_24, g->mUnk_28, f != 0 ? 1 << g->mUnk_2c : 0, 0);
    if (f != 0) {
        r = func_02067db4();
        SND_FlushCommand(1);
        SND_WaitForCommandProc(r);
        while (OS_ReceiveMessage((OSMessageQueue *)data_02093550, (OSMessage *)0, 0) != 0) {
        }
    }
    if (g->mUnk_28 != 0) {
        func_0205d348(g->mUnk_28);
    }
    if (g->mUnk_20 != 0) {
        func_0205d388(g->mUnk_20);
    }
    if (f != 0) {
        func_0205d2e4(g->mUnk_2c);
    }
    if (g->mUnk_04 == 1) {
        SND_SetOutputSelector(0, 0, 0, 0);
    }
    g->mUnk_00 = 0;
}

// non-matching: a in fp and d in r6 with mvn r8, #0 before ldr r7, [pc, #788], not a at [sp, #24], d in sl and mvn r6, #0 after str r2, [sp, #44]; the flag in r9 (moveq r9, #1), not r7; b and c stored at [sp, #24] and [sp, #28], not [sp, #28] and [sp, #32]; the three movne/streq stores use other slots; size 0x35c vs 0x358
s32 func_0205e464(s32 a, void *b, void *c, s32 d, s32 e, s32 f, s32 g, s32 h, s32 i, s32 j, s32 k, s32 l, s32 m,
                  void (*n)(void *a, void *b, s32 c, s32 d, void *e), void *o) {
    s32 fp;
    s32 r7;
    s32 r6 = -1;
    s32 r5;
    s32 l44 = 0;
    s32 l48;
    s32 l40;
    s32 l36;
    s32 s;
    Unk0205e464 *t = &data_02093590;

    DC_FlushRange(b, d);
    DC_FlushRange(c, d);
    r7 = e == 1 ? 1 : 0;
    fp = _s32_div_f(0x00ffb0ff, i);
    if (n != 0) {
        fp = (fp + 16) & ~31;
        s = fp >> 5;
        l48 = s * func_0207e344(r7 != 0 ? d : (u32) d >> 1, m);
        r5 = 32;
        if (r7 == 0) {
            r5 = (u32) r5 >> 1;
        }
        r5 = r5 * s;
    }
    l40 = r7 != 0 ? 0 : 1;
    l36 = r7 != 0 ? 1 : 0;
    if (a != 2) {
        l44 = 10;
    }
    if (n != 0) {
        r6 = func_0205d304();
        if (r6 < 0) {
            return 0;
        }
    }
    if (func_0205d364(3) == 0) {
        if (r6 >= 0) {
            func_0205d2e4(r6);
        }
        return 0;
    }
    if (func_0205d3b8(10) == 0) {
        if (r6 >= 0) {
            func_0205d2e4(r6);
        }
        func_0205d348(3);
        return 0;
    }
    r7 = (u32) d >> 2;
    SND_SetupChannelPcm(1, l40, b, h != 0 ? 1 : 2, 0, r7, j, 0, fp, k);
    SND_SetupCapture(0, l36, b, r7, h, f, g);
    SND_SetupChannelPcm(3, l40, c, h != 0 ? 1 : 2, 0, r7, j, 0, fp, l);
    SND_SetupCapture(1, l36, c, r7, h, f, g);
    if (r6 >= 0) {
        SND_SetupAlarm(r6, l48 + r5, l48, func_0205e19c, t);
    }
    if (a == 1) {
        SND_SetOutputSelector(1, 2, 1, 1);
    }
    SND_StartTimer(l44, 3, r6 >= 0 ? 1 << r6 : 0, 0);
    t->mUnk_00 = 1;
    t->mUnk_04 = a;
    t->mUnk_20 = 10;
    t->mUnk_24 = l44;
    t->mUnk_28 = 3;
    t->mUnk_2c = r6;
    t->mUnk_08 = e;
    t->mUnk_0c = b;
    t->mUnk_10 = c;
    t->mUnk_14 = d;
    t->mUnk_18 = func_0207e344(d, m);
    t->mUnk_1c = 0;
    t->mUnk_30 = m;
    t->mUnk_34 = n;
    t->mUnk_38 = o;
    t->mUnk_50 = j;
    NNSi_SndFaderInit((NNSSndFader *)t->mUnk_3c);
    func_02060ce4((Unk02060cb0 *)t->mUnk_3c, j << 8, 1);
    t->mUnk_4c = 0;
    return 1;
}

void func_0205e7bc(void) {
    Unk0205e464 *g = &data_02093590;
    u8 *f;
    s32 t;

    if (g->mUnk_00 == 0) {
        return;
    }
    if (g->mUnk_04 != 0) {
        return;
    }
    f = g->mUnk_3c;
    NNSi_SndFaderUpdate((NNSSndFader *)f);
    if (g->mUnk_4c != 0 && NNSi_SndFaderIsFinished((NNSSndFader *)f) != 0) {
        func_0205e370();
        return;
    }
    t = func_02060cb0((Unk02060cb0 *)f) >> 8;
    if (t == g->mUnk_50) {
        return;
    }
    SND_SetChannelVolume(g->mUnk_24, t, 0);
    g->mUnk_50 = t;
}

void func_0205e858(void) {
    data_027e038c = 0;
    data_02093590.mUnk_00 = 0;
}

void func_0205e878(s32 a) {
    if (data_027e038c != 0) {
        return;
    }
    data_027e0390 = 0;
    OS_InitMessageQueue(data_02093550, data_02093570, 8);
    func_020651e4((Unk02064dd8 *)data_02093684, (void (*)(u32))func_0205e130, 0, (u8 *)data_027e0834, 1024, a);
    data_027e038c = 1;
    func_02064fcc((Unk02064dd8 *)data_02093684);
}

void func_0205e90c(void) {
    if (data_02093590.mUnk_00 == 0) {
        return;
    }
    if (data_02093590.mUnk_04 != 1) {
        return;
    }
    func_0205e370();
}

s32 func_0205e948(void *a, s32 b, s32 c, s32 d, s32 e, void (*f)(void *a, void *b, s32 c, s32 d, void *e), void *g) {
    func_0205e90c();
    if (data_02093590.mUnk_00 != 0) {
        return 0;
    }
    func_02066e98(0, a, b);
    DC_FlushRange(a, b);
    return func_0205e464(1, a, (u8 *) a + ((u32) b >> 1), (u32) b >> 1, c, 0, 0, 1, d, 127, 0, 127, e, f, g);
}
