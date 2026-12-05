#include "code_0206054c.h"
#include "code_02066e64.h"
#include "code_02060c40.h"
#include "code_02060cb0.h"
#include "code_02065cb0.h"
#include "code_01ffa438.h"

extern s16 data_02084478[];
extern Unk0205f7fcP data_02093c80[4];
Unk02085638 data_02085638 = {-1};

extern void MIi_CpuCopyFast(const void *srcp, void *destp, u32 size);
extern void NNS_SndStrmStart(NNSSndStrm *a);
extern void NNS_SndStrmSetVolume(NNSSndStrm *stream, s32 volume);
extern void SNDi_SetSurroundDecay(s32 a);
extern void NNS_SndCaptureStopEffect(void);
extern s32 NNS_SndCaptureStartEffect(void *a, s32 b, s32 c, s32 d, s32 e,
                                     void (*f)(void *a, void *b, s32 c, s32 d, void *e), void *g);

s32 NNS_SndCaptureStartOutputEffect(void *a, void *b, s32 c) {
    NNS_SndCaptureChangeOutputEffect(c);
    return NNS_SndCaptureStartEffect(a, (s32) b, 0, 32000, 2,
                                     (void (*)(void *, void *, s32, s32, void *)) EffectCallback, &data_02085638);
}

void func_02060bbc(void) {
    if (data_02085638.mUnk_00 == 1) {
        SNDi_SetSurroundDecay(0);
    }
    NNS_SndCaptureStopEffect();
}

void NNS_SndCaptureChangeOutputEffect(s32 type) {
    u32 s;

    if (type == data_02085638.mUnk_00) {
        return;
    }
    if (data_02085638.mUnk_00 == 1) {
        SNDi_SetSurroundDecay(0);
    }
    s = OS_DisableInterrupts();
    MIi_CpuClear16(0, data_02085638.mUnk_18, 192);
    data_02085638.mUnk_00 = type;
    switch (type) {
        case 1:
            data_02085638.mUnk_04 = SurroundProc;
            break;
        case 2:
            data_02085638.mUnk_04 = HeadphoneProc;
            break;
        case 3:
            data_02085638.mUnk_04 = func_02060660;
            break;
        case 0:
            data_02085638.mUnk_04 = func_02060a40;
            break;
        default:
            data_02085638.mUnk_04 = func_02060a40;
            break;
    }
    OS_RestoreInterrupts(s);
    if (type != 1) {
        return;
    }
    SNDi_SetSurroundDecay(0x3000);
}

void EffectCallback(void *a, void *b, s32 c, s32 d, Unk02085638 *e) {
    if (e->mUnk_08 != 0) {
        e->mUnk_08(a, b, c, d, e->mUnk_0c);
    }
    e->mUnk_04(a, b, c, e);
    if (e->mUnk_10 != 0) {
        e->mUnk_10(a, b, c, d, e->mUnk_14);
    }
    DC_FlushRange(a, c);
    DC_FlushRange(b, c);
}

void func_02060a40(void) {
}

void SurroundProc(s16 *a, s16 *b, u32 c, Unk02085638 *d) {
    s16 t[2];
    s32 n;
    s32 i;
    s32 x;
    s32 y;
    s32 e;
    s16 *p;
    s16 *q;

    n = c >> 1;
    for (i = 0; i < 2; i++) {
        x = (a + n - 2)[i] - (b + n - 2)[i];
        if (x < -32768) {
            x = -32768;
        } else if (x > 32767) {
            x = 32767;
        }
        t[i] = x;
    }
    p = &a[n - 1];
    q = &b[n - 1];
    for (; p >= a + 2; p--, q--) {
        e = p[-2] - q[-2];
        x = p[0] + e;
        y = q[0] - e;
        if (e >= 0) {
            if (x < 32767) {
                p[0] = x;
            } else {
                p[0] = 32767;
            }
            if (y > -32768) {
                q[0] = y;
            } else {
                q[0] = -32768;
            }
        } else {
            if (x > -32768) {
                p[0] = x;
            } else {
                p[0] = -32768;
            }
            if (y < 32767) {
                q[0] = y;
            } else {
                q[0] = 32767;
            }
        }
    }
    for (i = 1; i >= 0; i--) {
        x = a[i] + d->mUnk_18_w[i];
        if (x < -32768) {
            x = -32768;
        } else if (x > 32767) {
            x = 32767;
        }
        a[i] = x;
        y = b[i] - d->mUnk_18_w[i];
        if (y < -32768) {
            y = -32768;
        } else if (y > 32767) {
            y = 32767;
        }
        b[i] = y;
    }
    for (i = 0; i < 2; i++) {
        d->mUnk_18_w[i] = t[i];
    }
}

void HeadphoneProc(s16 *a, s16 *b, u32 c, Unk02085638 *d) {
    u32 n;
    u32 m;
    s32 j;
    s32 idx;
    s32 x;
    s32 y;
    s32 v;
    u32 base;
    s32 w;
    u32 e;
    s16 f;
    s32 g;
    s32 h;
    n = c >> 1;
    base = 0;
    if (n > 24) {
        do {
            for (j = 0; j < 24; j++) {
                idx = j + base;
                f = a[idx];
                x = f + d->mUnk_18[j].mUnk_00;
                y = b[idx] + d->mUnk_18[j].mUnk_04;
                v = x;
                if (v < -32768) {
                    v = -32768;
                } else if (v > 32767) {
                    v = 32767;
                }
                a[idx] = v;
                w = y;
                if (w < -32768) {
                    w = -32768;
                } else if (w > 32767) {
                    w = 32767;
                }
                b[idx] = w;
                d->mUnk_18[j].mUnk_00 = y + 1 >> 2;
                d->mUnk_18[j].mUnk_04 = x + 1 >> 2;
            }

            base += 24;
        } while (n > base + 24);
    }
    m = n - base;
    for (j = 0; j < m; j++) {
        idx = j + base;
        g = a[idx] + d->mUnk_18[j].mUnk_00;
        y = b[idx] + d->mUnk_18[j].mUnk_04;
        if (g < -32768) {
            g = -32768;
        } else if (g > 32767) {
            g = 32767;
        }
        a[idx] = g;
        if (y < -32768) {
            y = -32768;
        } else if (y > 32767) {
            y = 32767;
        }
        b[idx] = y;
    }

    e = 24 - m;
    for (h = 0; h < e; h++) {
        d->mUnk_18[h].mUnk_00 = (&d->mUnk_18[m])[h].mUnk_00;
        d->mUnk_18[h].mUnk_04 = (&d->mUnk_18[m])[h].mUnk_04;
    }

    for (j = 0; j < m; j++) {
        d->mUnk_18[j + 24 - m].mUnk_00 = b[j + base] + 1 >> 2;
        d->mUnk_18[j + 24 - m].mUnk_04 = a[j + base] + 1 >> 2;
    }
}

void func_02060660(s16 *a, s16 *b, u32 c) {
    u32 n;
    s32 i;
    n = c >> 1;
    for (i = 0; i < n; i++) {
        a[i] = a[i] + b[i] + 1 >> 1;
    }

    MIi_CpuCopyFast((const u32 *) a, (u32 *) b, c);
}

void NNSi_SndArcStrmMain(void) {
    s16 *t;
    s32 i;
    s32 r;
    Unk0205f7fcP *p;
    u32 a;
    for (p = data_02093c80, i = 0, t = data_02084478; i < 4; i++, p++) {
        if (!p->mUnk_000.mActiveFlag) {
            continue;
        }
        if (p->mUnk_000.mFinishCounter == 0) {
            ForceStopStrm_(p);
            continue;
        }
        if (p->mUnk_000.mStartFlag && p->mUnk_000.mPrepareFlag != 0) {
            NNS_SndStrmStart(&p->mUnk_000.mStream);
            p->mUnk_000.mPlayFlag = 1;
            p->mUnk_000.mStartFlag = 0;
        }
        if (!p->mUnk_000.mPlayFlag) {
            continue;
        }
        NNSi_SndFaderUpdate(&p->mUnk_000.mFader);
        r = data_02084478[p->mUnk_000.mInitVolume];
        a = data_02084478[NNSi_SndFaderGet(&p->mUnk_000.mFader) >> 8];
        r = a + r;
        if (r != p->mUnk_000.mVolume) {
            NNS_SndStrmSetVolume(&p->mUnk_000.mStream, r);
            p->mUnk_000.mVolume = r;
        }
        if (p->mUnk_000.mFadeOutFlag && NNSi_SndFaderIsFinished(&p->mUnk_000.mFader) != 0) {
            ForceStopStrm_(p);
        }
    }
}
