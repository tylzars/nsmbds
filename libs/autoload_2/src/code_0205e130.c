#include "code_0205d4b0.h"
#include "code_0205d1b0.h"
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
#include "code_02065cb0.h"
#include "code_020659f8.h"
#include "autoload_3/data_02093550.h"
typedef void (*SNDAlarmHandler)(void *);
extern void SND_SetupAlarm(s32 a, u32 b, u32 c, SNDAlarmHandler d, void *e);
extern s32 SND_GetCurrentCommandTag(void);
extern void NNS_SndFreeAlarm(s32 alarm);
extern void SND_StopTimer(u32 a, u32 b, u32 c, u32 d);
extern void SND_StartTimer(u32 a, u32 b, u32 c, u32 d);
extern u32 SND_FlushCommand(u32 flags);
extern void SND_WaitForCommandProc(u32 a);
extern void SND_SetChannelVolume(u32 a, s32 b, s32 c);
extern void SND_SetOutputSelector(s32 a, s32 b, s32 c, s32 d);
extern s32 NNS_SndAllocAlarm(void);
extern s32 _s32_div_f(s32 a, s32 b);
extern s32 _u32_div_f(s32 a, s32 b);
extern void SND_SetupChannelPcm(s32 a, s32 b, const void *c, s32 d, s32 e, s32 f, s32 g, s32 h, s32 i, s32 j);
extern void SND_SetupCapture(s32 a, s32 b, void *c, s32 d, s32 e, s32 f, s32 g);

extern s32 data_027e038c;
extern s32 data_027e0390;
extern u8 data_027e0434[1024];

void func_0205e130(void) {
    Unk0205e19c *m;
    Unk0205e19c *q;
    Unk0205e464 *g;

    while (1) {
        OS_ReceiveMessage(&data_02093550, (OSMessage *) &m, 1);
        q = m;
        DC_InvalidateRange(q->mUnk_0c, q->mUnk_04);
        DC_InvalidateRange(q->mUnk_10, q->mUnk_04);
        g = q->mUnk_00;
        g->mUnk_34(q->mUnk_0c, q->mUnk_10, q->mUnk_04, g->mUnk_08, g->mUnk_38);
    }
}

void AlarmCallback(Unk0205e464 *arg) {
    u8 *p;
    u8 *q;
    s32 n;
    s32 off;
    Unk0205e19c *e;

    n = arg->mUnk_18;
    off = n * arg->mUnk_1c;
    p = (u8 *) arg->mUnk_0c + off;
    q = (u8 *) arg->mUnk_10 + off;

    if (data_027e038c != 0) {
        data_020935e4[data_027e0390].mUnk_00 = arg;
        e = &data_020935e4[data_027e0390];
        e->mUnk_04 = n;
        e->mUnk_08 = off;
        e->mUnk_0c = p;
        e->mUnk_10 = q;
        OS_SendMessage(&data_02093550, e, 0);
        data_027e0390++;
        if (data_027e0390 >= 8) {
            data_027e0390 = 0;
        }
    } else {
        DC_InvalidateRange(p, n);
        DC_InvalidateRange(q, n);
        arg->mUnk_34(p, q, n, arg->mUnk_08, arg->mUnk_38);
    }
    arg->mUnk_1c++;
    if (arg->mUnk_1c >= arg->mUnk_30) {
        arg->mUnk_1c = 0;
    }
}

void NNSi_SndCaptureEndSleep(void) {
    Unk0205e464 *g = &data_02093590;

    if (g->mUnk_00 == 0) {
        return;
    }
    g->mUnk_1c = 0;
    MIi_CpuClear32(0, g->mUnk_0c, g->mUnk_14);
    MIi_CpuClear32(0, g->mUnk_10, g->mUnk_14);
    DC_FlushRange(g->mUnk_0c, g->mUnk_14);
    DC_FlushRange(g->mUnk_10, g->mUnk_14);
    SND_StartTimer(g->mUnk_24, g->mUnk_28, g->mUnk_2c >= 0 ? 1 << g->mUnk_2c : 0, 0);
}

void NNSi_SndCaptureBeginSleep(void) {
    Unk0205e464 *g = &data_02093590;
    s32 r;

    if (g->mUnk_00 == 0) {
        return;
    }
    SND_StopTimer(g->mUnk_24, g->mUnk_28, g->mUnk_2c >= 0 ? 1 << g->mUnk_2c : 0, 0);
    r = SND_GetCurrentCommandTag();
    SND_FlushCommand(1);
    SND_WaitForCommandProc(r);
}

void NNSi_SndCaptureStop(void) {
    Unk0205e464 *g = &data_02093590;
    s32 f;
    s32 r;

    if (g->mUnk_00 == 0) {
        return;
    }
    f = g->mUnk_2c >= 0;
    SND_StopTimer(g->mUnk_24, g->mUnk_28, f != 0 ? 1 << g->mUnk_2c : 0, 0);
    if (f != 0) {
        r = SND_GetCurrentCommandTag();
        SND_FlushCommand(1);
        SND_WaitForCommandProc(r);
        while (OS_ReceiveMessage(&data_02093550, NULL, 0) != 0) {
        }
    }
    if (g->mUnk_28 != 0) {
        NNS_SndUnlockCapture(g->mUnk_28);
    }
    if (g->mUnk_20 != 0) {
        NNS_SndUnlockChannel(g->mUnk_20);
    }
    if (f != 0) {
        NNS_SndFreeAlarm(g->mUnk_2c);
    }
    if (g->mUnk_04 == 1) {
        SND_SetOutputSelector(0, 0, 0, 0);
    }
    g->mUnk_00 = 0;
}

s32 NNSi_SndCaptureStart(s32 type, void *left, void *right, s32 length, s32 format, s32 input, s32 output, s32 loop,
                         s32 rate, s32 volume, s32 panLeft, s32 panRight, s32 parts,
                         void (*callback)(void *type, void *left, s32 right, s32 length, void *format),
                         void *callbackArg) {
    s32 fp;
    Unk0205e464B l36;
    Unk0205e464A l40;
    s32 l44 = 0;
    s32 l48;
    s32 s;
    s32 r7;
    s32 r6 = -1;
    u32 r5;
    Unk0205e464 *t = &data_02093590;

    DC_FlushRange(left, length);
    DC_FlushRange(right, length);
    r7 = format == 1 ? 1 : 0;
    fp = _s32_div_f(0x00ffb0ff, rate);
    if (callback != 0) {
        u32 v = length;

        if (r7 == 0) {
            v >>= 1;
        }
        fp = (fp + 16) & ~31;
        s = fp >> 5;
        l48 = s * _u32_div_f(v, parts);
        r5 = 32;
        if (r7 == 0) {
            r5 >>= 1;
        }
        r5 = r5 * s;
    }
    l40 = r7 != 0 ? UNK_0205E464_A_0 : UNK_0205E464_A_1;
    l36 = r7 != 0 ? UNK_0205E464_B_1 : UNK_0205E464_B_0;
    if (type != 2) {
        l44 = 10;
    }
    if (callback != 0) {
        r6 = NNS_SndAllocAlarm();
        if (r6 < 0) {
            return 0;
        }
    }
    if (NNS_SndLockCapture(3) == 0) {
        if (r6 >= 0) {
            NNS_SndFreeAlarm(r6);
        }
        return 0;
    }
    if (NNS_SndLockChannel(10) == 0) {
        if (r6 >= 0) {
            NNS_SndFreeAlarm(r6);
        }
        NNS_SndUnlockCapture(3);
        return 0;
    }
    SND_SetupChannelPcm(1, l40, left, loop != 0 ? 1 : 2, 0, (u32) length >> 2, volume, 0, fp, panLeft);
    SND_SetupCapture(0, l36, left, (u32) length >> 2, loop, input, output);
    SND_SetupChannelPcm(3, l40, right, loop != 0 ? 1 : 2, 0, (u32) length >> 2, volume, 0, fp, panRight);
    SND_SetupCapture(1, l36, right, (u32) length >> 2, loop, input, output);
    if (r6 >= 0) {
        SND_SetupAlarm(r6, l48 + r5, l48, (SNDAlarmHandler) AlarmCallback, t);
    }
    if (type == 1) {
        SND_SetOutputSelector(1, 2, 1, 1);
    }
    SND_StartTimer(l44, 3, r6 >= 0 ? 1 << r6 : 0, 0);
    t->mUnk_00 = 1;
    t->mUnk_04 = type;
    t->mUnk_20 = 10;
    t->mUnk_24 = l44;
    t->mUnk_28 = 3;
    t->mUnk_2c = r6;
    t->mUnk_08 = format;
    t->mUnk_0c = left;
    t->mUnk_10 = right;
    t->mUnk_14 = length;
    t->mUnk_18 = _u32_div_f(length, parts);
    t->mUnk_1c = 0;
    t->mUnk_30 = parts;
    t->mUnk_34 = callback;
    t->mUnk_38 = callbackArg;
    t->mUnk_50 = volume;
    NNSi_SndFaderInit(&t->mUnk_3c);
    NNSi_SndFaderSet(&t->mUnk_3c, volume << 8, 1);
    t->mUnk_4c = 0;
    return 1;
}

void NNSi_SndCaptureMain(void) {
    Unk0205e464 *g = &data_02093590;
    NNSSndFader *f;
    s32 t;

    if (g->mUnk_00 == 0) {
        return;
    }
    if (g->mUnk_04 != 0) {
        return;
    }
    f = &g->mUnk_3c;
    NNSi_SndFaderUpdate(f);
    if (g->mUnk_4c != 0 && NNSi_SndFaderIsFinished(f) != 0) {
        NNSi_SndCaptureStop();
        return;
    }
    t = NNSi_SndFaderGet(f) >> 8;
    if (t == g->mUnk_50) {
        return;
    }
    SND_SetChannelVolume(g->mUnk_24, t, 0);
    g->mUnk_50 = t;
}

void NNSi_SndCaptureInit(void) {
    data_027e038c = 0;
    data_02093590.mUnk_00 = 0;
}

void NNS_SndCaptureCreateThread(s32 a) {
    if (data_027e038c != 0) {
        return;
    }
    data_027e0390 = 0;
    OS_InitMessageQueue(&data_02093550, data_02093570, 8);
    OS_CreateThread(&data_02093684, (void (*)(u32)) func_0205e130, 0, data_027e0434 + 1024, 1024, a);
    data_027e038c = 1;
    OS_WakeupThreadDirect(&data_02093684);
}

void NNS_SndCaptureStopEffect(void) {
    if (data_02093590.mUnk_00 == 0) {
        return;
    }
    if (data_02093590.mUnk_04 != 1) {
        return;
    }
    NNSi_SndCaptureStop();
}

s32 NNS_SndCaptureStartEffect(void *buffer, s32 bufSize, s32 format, s32 rate, s32 interval,
                              void (*callback)(void *buffer, void *bufSize, s32 format, s32 rate, void *interval),
                              void *arg) {
    NNS_SndCaptureStopEffect();
    if (data_02093590.mUnk_00 != 0) {
        return 0;
    }
    MIi_CpuClear32(0, buffer, bufSize);
    DC_FlushRange(buffer, bufSize);
    return NNSi_SndCaptureStart(1, buffer, (u8 *) buffer + ((u32) bufSize >> 1), (u32) bufSize >> 1, format, 0, 0, 1,
                                rate, 127, 0, 127, interval, callback, arg);
}

OSMessage data_02093570[8];
OSMessageQueue data_02093550;
Unk0205e464 data_02093590;
Unk0205e19c data_020935e4[8];
OSThread data_02093684;
