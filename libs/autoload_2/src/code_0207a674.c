#include "code_0207a674.h"
#include "code_0206f53c.h"
#include "registers.h"
#include "code_02066e98.h"
#include "code_02064dd8.h"
#include "code_02070158.h"
#include "code_0207077c.h"
#include "code_02075688.h"
#include "code_02065cb0.h"
#include "code_01ffa438.h"
#include "code_02070944.h"

extern Unk0207b6e4 *data_02098088;
extern Unk0207c1e4 *data_0209808c;
extern u16 data_02098084;
extern u8 data_02098090;
extern Unk0207c414 *data_02098094;
extern Unk0207c2b4 data_02098098;
extern Unk0207b190 data_020848d4;

extern void WaitByLoop(s32 a);
extern s32 PXI_SendWordByFifo(s32 a, u32 b, s32 c);
extern s32 _s32_div_f(s32 a, s32 b);
extern void _Z13func_020045ecv(void);

extern void OS_ExitThread(void);
extern u16 OS_ReadOwnerOfLockWord(OSLockWord *lockp);
extern s32 OS_TryLockCartridge(u16 lockID);
extern s32 OS_UnLockCartridge(u16 a);
extern void DC_WaitWriteBufferEmpty(void);
extern u16 WM_GetAllowedChannel(void);
extern s32 func_02070ccc(void (*a)(void *), void *b, void *c, s32 d, u16 e, u16 f, u16 g);
extern s32 func_02070f78(void (*a)(void *), void *b, s32 c, u32 d, u16 e, u16 f, u16 g, s32 h, s32 i, s32 j, s32 k);
extern void func_020774e4(void (*a)(s32, s32, s32), s32 b);
extern u32 func_0207796c(u32 a, u16 b, void *c);
extern void func_02077a34(void);
extern void func_02078358(u32 a, u32 b);
extern void func_02078374(void *a);

void MBi_TaskThread(Unk0207a674 *argument) {
    Unk0207a674Q *q;
    u32 e;
    u32 f;
    u32 g;
    u32 h;
    void (*cb)(Unk0207a674Q *argument);

    while (1) {
        e = OS_DisableInterrupts();
        if (argument->mUnk_c0 == 0) {
            do {
                OS_SetThreadPriority(&argument->mUnk_00, 0);
                OS_SleepThread((OSThreadQueue *)0);
            } while (argument->mUnk_c0 == 0);
        }
        q = argument->mUnk_c0;
        argument->mUnk_c0 = argument->mUnk_c0->mUnk_00;
        OS_SetThreadPriority(&argument->mUnk_00, q->mUnk_04 >> 1);
        OS_RestoreInterrupts(e);
        if (q->mUnk_08 != 0) {
            q->mUnk_08(q);
        }
        f = OS_DisableInterrupts();
        cb = q->mUnk_0c;
        g = OS_GetThreadPriority(&argument->mUnk_00);
        if (argument->mUnk_c0 == 0) {
            h = 0;
        } else if (g < (argument->mUnk_c0->mUnk_04 >> 1)) {
            h = argument->mUnk_c0->mUnk_04 >> 1;
        } else {
            h = g;
        }
        if (h != g) {
            OS_SetThreadPriority(&argument->mUnk_00, h);
        }
        q->mUnk_00 = 0;
        q->mUnk_04 = q->mUnk_04 & ~1;
        if (cb != 0) {
            cb(q);
        }
        if (q == &argument->mUnk_c4) {
            break;
        }
        OS_RestoreInterrupts(f);
    }
    OS_ExitThread();
}

s32 MB_FakeGetParentBssDesc(u32 index, void *destination) {
    u32 e;
    Unk0207af04 *p;

    if (index >= 16) {
        return 0;
    }
    e = OS_DisableInterrupts();
    p = (Unk0207af04 *) func_02076c8c(index);
    if (p == 0) {
        OS_RestoreInterrupts(e);
        return 0;
    }
    MI_CpuCopy8(&p->mUnk_4c0, destination, 0xc0);
    OS_RestoreInterrupts(e);
    return 1;
}

s32 func_0207a7f8(u32 a, void *b) {
    u32 e;
    Unk0207af04 *p;

    if (a >= 16) {
        return 0;
    }
    e = OS_DisableInterrupts();
    p = (Unk0207af04 *)func_02076c8c(a);
    if (p == 0) {
        OS_RestoreInterrupts(e);
        return 0;
    }
    MI_CpuCopy8(p, b, 0x4c0);
    OS_RestoreInterrupts(e);
    return 1;
}

void MBFi_CommChildSendData(void) {
    Unk0207c474 m;
    u32 t;
    struct {
        u32 mUnk_00;
        u8 mUnk_04[22];
        u16 mUnk_1a;
        u8 mUnk_1c;
    } l;

    switch (data_02098088->mUnk_5f0e) {
    case 5:
        l.mUnk_00 = data_02098088->mUnk_5f08;
        l.mUnk_1a = 1;
        l.mUnk_1c = data_02098088->mUnk_5f0c;
        MI_CpuCopy8(data_02098088->mUnk_05c4, l.mUnk_04, 22);
        m.mUnk_00 = 7;
        m.mUnk_02 = func_0207c2b4(m.mUnk_03, &l);
        if (MBi_MakeChildSendBuffer(&m, data_02098088->mUnk_04a0) == 0) {
            return;
        }
        func_0207b868(8, 0xffff, data_02098088->mUnk_04a0);
        break;
    case 7:
        m.mUnk_00 = 8;
        MBi_MakeChildSendBuffer(&m, data_02098088->mUnk_04a0);
        func_0207b868(8, 0xffff, data_02098088->mUnk_04a0);
        break;
    case 9:
        m.mUnk_00 = 10;
        MBi_MakeChildSendBuffer(&m, data_02098088->mUnk_04a0);
        func_0207b868(8, 0xffff, data_02098088->mUnk_04a0);
        break;
    case 10:
        m.mUnk_00 = 11;
        MBi_MakeChildSendBuffer(&m, data_02098088->mUnk_04a0);
        func_0207b868(8, 0xffff, data_02098088->mUnk_04a0);
        break;
    case 8:
        break;
    default:
        m.mUnk_00 = 0;
        MBi_MakeChildSendBuffer(&m, data_02098088->mUnk_04a0);
        func_0207b868(8, 0xffff, data_02098088->mUnk_04a0);
        break;
    }
}

void func_0207aa2c(Unk0207aa2c *a) {
    Unk0207c234 m;

    func_0207c234(&m, a->mUnk_0c);
    switch (m.mUnk_00) {
    case 1:
        if (data_02098088->mUnk_5f0e != 2) {
            return;
        }
        func_0207b4e8(5, 0);
        break;
    case 2:
        if (data_02098088->mUnk_5f0e != 5) {
            return;
        }
        func_0207b4e8(6, 0);
        break;
    case 6:
        if (data_02098088->mUnk_5f0e != 5) {
            return;
        }
        func_0207b4e8(14, 0);
        break;
    case 3:
        if (data_02098088->mUnk_5f0e != 5) {
            return;
        }
        func_0207b4e8(7, 0);
        break;
    case 4:
        if (data_02098088->mUnk_5f0e == 7) {
            func_0207b4e8(8, 0);
        }
        if (data_02098088->mUnk_5f0e != 8) {
            return;
        }
        func_0207b4e8(9, 0);
        break;
    case 5:
        if (data_02098088->mUnk_5f0e == 9) {
            func_0207b4e8(10, 0);
            return;
        }
        if (data_02098088->mUnk_5f0e != 10) {
            return;
        }
        func_0207bcc0();
        break;
    case 0:
        break;
    }
}

void func_0207abfc(s32 a, Unk0207abfc *b) {
    switch (a) {
        case 11:
            func_0207b4e8(3, 0);
            break;

        case 6:
            func_0207b4e8(2, b);
            func_0207beb0(data_02098088, &data_02098088->mUnk_0020);
            break;

        case 10:
            func_0207b4e8(4, b);
            break;

        case 25:
            MBFi_CommChildSendData();
            break;

        case 9:
            func_0207aa2c((Unk0207aa2c *) b);
            break;

        case 15:
            if (data_02098088->mUnk_5f0e == 10) {
                func_0207b4e8(11, 0);
            } else {
                func_0207b4e8(12, 0);
            }
            if (data_02098088->mUnk_5f04 == 0) {
                return;
            }
            func_0207b57c();
            break;

        case 41:
            break;

        case 255: {
            u16 c;
            u16 rc;
            u16 v = b->mUnk_02;
            if (data_02098088->mUnk_05e0 == 0) {
                return;
            }
            switch (v) {
                case 1:

                case 4:

                case 5:

                case 6:

                case 8:

                case 9:
                    rc = 9;
                    break;

                case 15:
                default:
                    rc = 8;
                    break;
            }

            c = rc;
            data_02098088->mUnk_05e0(19, &c);
            break;
        }

        case 256: {
            u16 d;
            u16 rd;
            u16 v = b->mUnk_00;
            if (data_02098088->mUnk_05e0 == 0) {
                return;
            }
            switch (v) {
                case 0:

                case 7:

                case 8:

                case 13:

                case 14:

                case 15:

                case 17:

                case 18:

                case 21:

                case 25:

                case 29:
                    rd = 9;
                    break;

                case 9:
                default:
                    rd = 8;
                    break;
            }

            d = rd;
            data_02098088->mUnk_05e0(19, &d);
            break;
        }

        case 16:
            break;

        case 24:
            break;
    }
}

s32 func_0207af04(u32 a) {
    Unk0207af04 *p = (Unk0207af04 *)func_02076c8c(a);

    if (p == 0) {
        return 0;
    }
    data_02098088->mUnk_5f08 = p->mUnk_4b8;
    data_02098088->mUnk_5f0c = p->mUnk_4b5;
    func_0207c1e4(&data_02098088->mUnk_05a0);
    func_0207c1bc(func_0207abfc);
    func_0207b4e8(1, 0);
    MI_CpuCopy8(&p->mUnk_4c0, &data_02098088->mUnk_04c0, 0xc0);
    func_0207c0d4(&data_02098088->mUnk_04c0);
    return 1;
}

void func_0207af9c(Unk0207b298 *a) {
    if (a->mUnk_02 != 0) {
        func_0207b1ec(11, a->mUnk_02);
        return;
    }
    data_02098088->mUnk_5efc = 0;
    if (data_02098088->mUnk_5f04 != 0) {
        func_0207b57c();
        return;
    }
    func_0207b238(3, 0, 0);
}

void func_0207b018(void) {
    s32 r = WM_EndScan((WirelessMessageCallback)func_0207af9c);

    if (r != 2) {
        func_0207b1ec(11, r);
    }
}

void func_0207b058(void) {
    data_02098088->mUnk_5ef8 = 0;
    data_02098088->mUnk_5efc = 1;
}

s32 RotateChannel(void) {
    u16 m = WM_GetAllowedChannel();

    if (m == 0x8000 || m == 0) {
        return 0;
    }
    data_02098088->mUnk_0584 = data_02098088->mUnk_0584 + 1;
    do {
        data_02098088->mUnk_0584 = data_02098088->mUnk_0584 + 1;
        if (data_02098088->mUnk_0584 > 16) {
            data_02098088->mUnk_0584 = 1;
        }
    } while ((m & (1 << (data_02098088->mUnk_0584 - 1))) == 0);
    return 1;
}

void func_0207b124(s32 a, Unk0207af04 *b, u16 c) {
    switch (a) {
    case 0:
    case 2:
    case 4:
        break;
    case 1:
        func_0207b238(0, b, c);
        break;
    case 3:
        func_0207b238(1, b, c);
        break;
    }
}

void func_0207b174(void) {
    data_02098088->mUnk_5f00 = 0;
}

void func_0207b190(Unk0207b190 *a) {
    Unk0207b6e4 *t;
    u8 *d;

    data_02098088->mUnk_5f00 = 1;
    t = data_02098088;
    t->mUnk_0588.mUnk_00[0] = a->mUnk_00[0];
    d = t->mUnk_0588.mUnk_00;
    d[1] = a->mUnk_00[1];
    d[2] = a->mUnk_00[2];
    d[3] = a->mUnk_00[3];
    d[4] = a->mUnk_00[4];
    d[5] = a->mUnk_00[5];
}

void func_0207b1ec(u16 a, u16 b) {
    Unk0207b1ec m;

    if (data_02098088->mUnk_05dc == 0) {
        return;
    }
    m.mUnk_00 = a;
    m.mUnk_02 = b;
    data_02098088->mUnk_05dc(2, &m);
}

void func_0207b238(s32 a, Unk0207af04 *b, u16 c) {
    Unk0207b238 m;

    if (data_02098088->mUnk_05dc == 0) {
        return;
    }
    m.mUnk_00 = c;
    if (b != 0) {
        m.mUnk_04 = b;
        m.mUnk_08 = &b->mUnk_4c0;
    } else {
        m.mUnk_04 = 0;
        m.mUnk_08 = 0;
    }
    data_02098088->mUnk_05dc(a, &m);
}

void func_0207b298(Unk0207b298 *a) {
    if (a->mUnk_02 != 0) {
        func_0207b1ec(10, a->mUnk_02);
        return;
    }
    switch (a->mUnk_08) {
    case 3:
        return;
    case 5:
        if (a->mUnk_3c == data_02098088->mUnk_05e4) {
            DC_InvalidateRange(&data_02098088->mUnk_04c0, 0xc0);
            func_0207796c((u32) (func_0207b124), a->mUnk_12, &data_02098088->mUnk_04c0);
            func_020774e4((void (*)(s32, s32, s32)) func_0207b124, 1);
        }
    case 4:
        func_020774e4((void (*)(s32, s32, s32)) func_0207b124, 0);
        if (data_02098088->mUnk_5ef8 != 0) {
            func_0207b37c();
        } else {
            func_0207b018();
        }
        break;
    default:
        func_0207b1ec(10, 1);
        break;
    }
}

void func_0207b37c(void) {
    Unk0207b6e4 *r4 = data_02098088;
    s32 r;

    if (r4->mUnk_5f00 != 0) {
        r4->mUnk_0586 = 0xdc;
    } else {
        u8 *d = r4->mUnk_0588.mUnk_00;

        r4->mUnk_0588.mUnk_00[0] = data_020848d4.mUnk_00[0];
        d[1] = data_020848d4.mUnk_00[1];
        d[2] = data_020848d4.mUnk_00[2];
        d[3] = data_020848d4.mUnk_00[3];
        d[4] = data_020848d4.mUnk_00[4];
        d[5] = data_020848d4.mUnk_00[5];
        data_02098088->mUnk_0586 = 10;
        if (RotateChannel() == 0) {
            func_0207b1ec(30, 0);
            return;
        }
    }
    if (data_02098088->mUnk_0584 == 0) {
        data_02098088->mUnk_0584 = 1;
    }
    r = func_0207077c((void (*)(void *))func_0207b298, (Unk0207077c *)&data_02098088->mUnk_0580);
    if (r != 2) {
        func_0207b1ec(10, r);
    }
}

void func_0207b474(void *a, u32 b) {
    data_02098088->mUnk_05dc = a;
    data_02098088->mUnk_05e4 = b;
    data_02098088->mUnk_0584 = 0;
    data_02098088->mUnk_0580 = &data_02098088->mUnk_04c0;
    data_02098088->mUnk_5ef8 = 1;
    data_02098088->mUnk_5f00 = 0;
    data_02098088->mUnk_05ee = 0;
    func_0207b37c();
}

void func_0207b4e8(s32 a, void *b) {
    u32 e = OS_DisableInterrupts();

    data_02098088->mUnk_5f0e = a;
    OS_RestoreInterrupts(e);
    if (data_02098088->mUnk_05e0 != 0) {
        data_02098088->mUnk_05e0(a, b);
    }
}

void func_0207b548(void *a) {
    u32 e = OS_DisableInterrupts();

    data_02098088->mUnk_05e0 = a;
    OS_RestoreInterrupts(e);
}

s32 func_0207b570(void) {
    return 0x5f20;
}

void func_0207b57c(void) {
    data_02098084 = 0;
    data_02098088->mUnk_5f04 = 0;
    func_0207b798();
    func_0207b4e8(20, 0);
}

void func_0207b5c4(void) {
    if (data_02098088->mUnk_5f04 != 0) {
        return;
    }
    data_02098088->mUnk_5f04 = 1;
    switch (data_02098088->mUnk_5f0e) {
    case 0:
        if (data_02098088->mUnk_5ef8 != 0) {
            data_02098088->mUnk_5ef8 = 0;
            return;
        }
        if (data_02098088->mUnk_5efc != 0) {
            return;
        }
        func_0207b57c();
        break;
    case 1:
    case 2:
    case 3:
    case 4:
    case 6:
    case 14:
    case 19:
        func_0207bab8();
        break;
    case 5:
    case 7:
    case 8:
    case 9:
        func_0207bcc0();
        break;
    case 11:
    case 12:
        func_0207b57c();
        break;
    case 10:
        break;
    default:
        _Z13func_020045ecv();
        break;
    }
}

void func_0207b6e4(Unk0207b6e4 *a, void *b) {
    if (data_02098084 != 0) {
        return;
    }
    data_02098084 = 1;
    MI_CpuFill8(a, 0, 0x5f20);
    data_02098088 = a;
    a->mUnk_5f0e = 0;
    MI_CpuCopy8(b, data_02098088->mUnk_05c4, 22);
    func_02078374(data_02098088->mUnk_05e8);
    func_02077a34();
    func_02078358((u32) (func_0207b190), (u32) (func_0207b174));
}

void func_0207b798(void) {
    func_02070424(1, (void (*)(void *))0, (void *)0);
}

void func_0207b7b0(Unk0207b298 *a) {
    data_0209808c->mUnk_20 = 0;
    if (a->mUnk_02 == 0) {
        if (data_0209808c->mUnk_00 != 0) {
            data_0209808c->mUnk_00(8, a);
        }
    } else if (a->mUnk_02 == 9) {
        if (data_0209808c->mUnk_00 != 0) {
            data_0209808c->mUnk_00(41, a);
        }
    } else {
        if (data_0209808c->mUnk_00 != 0) {
            data_0209808c->mUnk_00(18, a);
        }
    }
    if (data_0209808c->mUnk_00 != 0) {
        data_0209808c->mUnk_00(25, 0);
    }
}

s32 func_0207b868(s32 a, u16 b, void *c) {
    s32 r;

    DC_FlushRange(c, 4);
    DC_WaitWriteBufferEmpty();
    if (func_0207b9e4() == 0) {
        return 1;
    }
    r = func_02070ccc((void (*)(void *)) func_0207b7b0, 0, c, (u16) a, b, 1, 3);
    if (r == 2) {
        data_0209808c->mUnk_20 = 1;
        r = 2;
    }
    return r;
}

void func_0207b8fc(Unk0207b298 *a) {
    if (a->mUnk_02 != 0) {
        return;
    }
    switch (a->mUnk_04) {
    case 7:
    case 9:
    case 25:
    case 26:
        break;
    case 21:
        if (data_0209808c->mUnk_00 != 0) {
            data_0209808c->mUnk_00(9, a);
        }
        break;
    }
}

s32 func_0207b9e4(void) {
    s32 r = 0;
    s32 t = r;
    Unk0207c1e4 *p = data_0209808c;

    if (p->mUnk_1a == 1) {
        if (p->mUnk_20 == 0) {
            t = 1;
        }
    }
    if (t != 0 && p->mUnk_1c == 0) {
        r = 1;
    }
    return r;
}

void func_0207ba28(Unk0207b298 *a) {
    Unk0207b1ec m;
    Unk0207c1e4 *p;
    u16 v = a->mUnk_02;

    if (v != 0) {
        u16 w = a->mUnk_00;
        p = data_0209808c;
        if (p->mUnk_00 == 0) {
            return;
        }
        m.mUnk_02 = v;
        m.mUnk_00 = w;
        p->mUnk_00(256, &m);
    } else {
        if (data_0209808c->mUnk_00 != 0) {
            data_0209808c->mUnk_00(15, 0);
        }
    }
}

void func_0207bab8(void) {
    Unk0207b1ec m;
    s32 r = WM_Reset((WirelessMessageCallback)func_0207ba28);
    Unk0207c1e4 *p;

    if (r == 2) {
        return;
    }
    p = data_0209808c;
    if (p->mUnk_00 == 0) {
        return;
    }
    m.mUnk_02 = r;
    m.mUnk_00 = 1;
    p->mUnk_00(255, &m);
}

void func_0207bb24(Unk0207b298 *a) {
    Unk0207b1ec m;
    Unk0207c1e4 *p;
    u16 v;
    u16 w;

    data_0209808c->mUnk_1c = 0;
    v = a->mUnk_02;
    if (v != 0) {
        w = a->mUnk_00;
        p = data_0209808c;
        if (p->mUnk_00 == 0) {
            return;
        }
        m.mUnk_02 = v;
        m.mUnk_00 = w;
        p->mUnk_00(256, &m);
    } else {
        if (data_0209808c->mUnk_00 != 0) {
            data_0209808c->mUnk_00(15, 0);
        }
    }
}

void func_0207bbb8(void) {
    Unk0207b1ec m;
    s32 r = WM_Disconnect((void (*)(void *))((void (*)(void *)) func_0207bb24), 0);
    Unk0207c1e4 *p;

    if (r == 2) {
        return;
    }
    data_0209808c->mUnk_1c = 0;
    p = data_0209808c;
    if (p->mUnk_00 == 0) {
        return;
    }
    m.mUnk_02 = r;
    m.mUnk_00 = 13;
    p->mUnk_00(255, &m);
}

void func_0207bc34(Unk0207b298 *a) {
    Unk0207b1ec m;

    if (a->mUnk_02 != 0) {
        u16 v;
        u16 w;

        data_0209808c->mUnk_1c = 0;
        v = a->mUnk_02;
        w = a->mUnk_00;
        if (data_0209808c->mUnk_00 == 0) {
            return;
        }
        m.mUnk_00 = w;
        m.mUnk_02 = v;
        data_0209808c->mUnk_00(256, &m);
    } else {
        data_0209808c->mUnk_1a = 0;
        func_0207bbb8();
    }
}

void func_0207bcc0(void) {
    Unk0207b1ec m;
    s32 r;
    Unk0207c1e4 *p;

    data_0209808c->mUnk_1c = 1;
    r = WM_EndMP((WirelessMessageCallback)func_0207bc34);
    if (r == 2) {
        return;
    }
    data_0209808c->mUnk_1c = 0;
    p = data_0209808c;
    if (p->mUnk_00 == 0) {
        return;
    }
    m.mUnk_02 = r;
    m.mUnk_00 = 16;
    p->mUnk_00(255, &m);
}

void func_0207bd48(Unk0207b298 *a) {
    Unk0207b1ec m;
    Unk0207b1ec n;
    u16 v = a->mUnk_02;
    u16 w;

    if (v != 0) {
        if (v == 15) {
            return;
        }
        if (v == 9) {
            return;
        }
        if (v == 13) {
            return;
        }
        w = a->mUnk_00;
        if (data_0209808c->mUnk_00 == 0) {
            return;
        }
        m.mUnk_02 = v;
        m.mUnk_00 = w;
        data_0209808c->mUnk_00(256, &m);
    } else {
        switch (a->mUnk_04) {
        case 10:
            data_0209808c->mUnk_1a = 1;
            data_0209808c->mUnk_20 = 0;
            data_0209808c->mUnk_1e = 0;
            if (data_0209808c->mUnk_00 != 0) {
                data_0209808c->mUnk_00(20, 0);
            }
            if (data_0209808c->mUnk_00 != 0) {
                data_0209808c->mUnk_00(25, 0);
            }
            break;
        case 12:
        case 13:
            break;
        case 11:
        default:
            w = a->mUnk_00;
            if (data_0209808c->mUnk_00 == 0) {
                return;
            }
            n.mUnk_02 = 1;
            n.mUnk_00 = w;
            data_0209808c->mUnk_00(256, &n);
            break;
        }
    }
}

void func_0207beb0(Unk0207b6e4 *a, void *b) {
    Unk0207b1ec m;
    Unk0207b1ec n;
    s32 r;
    Unk0207c1e4 *p;

    data_0209808c->mUnk_04 = a;
    data_0209808c->mUnk_08 = b;
    r = func_02070424(1, (void (*)(void *))func_0207b8fc, (void *)0);
    if (r != 0) {
        p = data_0209808c;
        if (p->mUnk_00 == 0) {
            return;
        }
        m.mUnk_02 = r;
        m.mUnk_00 = 14;
        p->mUnk_00(255, &m);
        return;
    }
    p = data_0209808c;
    r = func_02070f78((void (*)(void *)) func_0207bd48, b, p->mUnk_12, (u32) a, p->mUnk_10, 1, 0, 0, 0, 1, 1);
    if (r == 2) {
        return;
    }
    p = data_0209808c;
    if (p->mUnk_00 == 0) {
        return;
    }
    n.mUnk_02 = r;
    n.mUnk_00 = 14;
    p->mUnk_00(255, &n);
}

void func_0207bfd4(Unk0207b298 *a) {
    s32 v;

    if (a->mUnk_02 != 0) {
        if (data_0209808c->mUnk_00 != 0) {
            data_0209808c->mUnk_00(11, a);
        }
        return;
    }
    v = a->mUnk_08;
    switch (v) {
    case 1:
    case 2:
        break;
    case 9:
        if (data_0209808c->mUnk_00 != 0) {
            data_0209808c->mUnk_00(10, 0);
        }
        break;
    case 7:
        if (data_0209808c->mUnk_00 != 0) {
            data_0209808c->mUnk_00(6, a);
        }
        break;
    default:
        break;
    case 26:
        break;
    }
}

void func_0207c0d4(Unk0207c0d4 *a) {
    s32 r;

    data_0209808c->mUnk_1a = 0;
    data_0209808c->mUnk_1c = 0;
    data_0209808c->mUnk_10 = (a->mUnk_4e + 33) & ~31;
    data_0209808c->mUnk_12 = ((a->mUnk_4c + 85) & ~31) << 1;
    data_0209808c->mUnk_14 = a->mUnk_4c;
    data_0209808c->mUnk_16 = a->mUnk_4e;
    data_0209808c->mUnk_18 = data_0209808c->mUnk_14 - 6;
    func_0207c754(data_0209808c->mUnk_16);
    r = func_02070658((void (*)(void *))func_0207bfd4, (u16 *)a, (void *)0, 1, 0);
    if (r == 2) {
        return;
    }
    if (data_0209808c->mUnk_00 != 0) {
        data_0209808c->mUnk_00(11, 0);
    }
}

void func_0207c1bc(void *a) {
    u32 e = OS_DisableInterrupts();

    data_0209808c->mUnk_00 = a;
    OS_RestoreInterrupts(e);
}

void func_0207c1e4(Unk0207c1e4 *a) {
    data_0209808c = a;
    a->mUnk_0c = 0;
    data_0209808c->mUnk_1a = 0;
    data_0209808c->mUnk_1e = 0;
    data_0209808c->mUnk_20 = 0;
    data_0209808c->mUnk_1c = 0;
    data_0209808c->mUnk_04 = 0;
    data_0209808c->mUnk_08 = 0;
    data_0209808c->mUnk_00 = 0;
}

u8 *func_0207c234(Unk0207c234 *a, u8 *b) {
    a->mUnk_00 = *b++;
    switch (a->mUnk_00) {
    case 4:
        a->mUnk_02 = *b++;
        a->mUnk_02 |= *b++ << 8;
        a->mUnk_04 = *b++;
        a->mUnk_04 |= *b++ << 8;
        break;
    case 1:
    case 2:
    case 3:
    case 5:
    case 6:
        break;
    default:
        return 0;
    }
    return b;
}

u8 func_0207c2b4(void *a, void *b) {
    data_02098090 = (data_02098090 + 1) % data_02098098.mUnk_04;
    MI_CpuCopy8((u8 *) b + data_02098090 * data_02098098.mUnk_00, a, data_02098098.mUnk_00);
    return data_02098090;
}

u8 *MBi_MakeChildSendBuffer(Unk0207c474 *message, u8 *buffer) {
    u8 *c = buffer;

    *c++ = message->mUnk_00;
    switch (message->mUnk_00) {
    case 7:
        *c++ = message->mUnk_02;
        if (message->mUnk_02 > data_02098098.mUnk_04) {
            return 0;
        }
        MI_CpuCopy8(message->mUnk_03, c, data_02098098.mUnk_00);
        c += data_02098098.mUnk_00;
        break;
    case 9:
        *c = *(u16 *) &message->mUnk_02;
        c[1] = (*(u16 *) &message->mUnk_02 & 0xff00) >> 8;
        c += 2;
        MI_CpuCopy8(&message->mUnk_03[1], c, data_02098098.mUnk_00);
        c += data_02098098.mUnk_00;
        break;
    case 8:
    case 10:
    case 11:
        break;
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    default:
        return 0;
    }
    return c;
}

s32 func_0207c414(s32 a) {
    u16 i;

    for (i = 0; i < data_02098098.mUnk_04; i++) {
        if ((data_02098094->mUnk_1e0[a - 1] & (1 << i)) == 0) {
            return 0;
        }
    }
    return 1;
}

void *func_0207c474(Unk0207c474 *a, s32 b) {
    Unk0207c414 *t = data_02098094;
    u8 c;

    if (t == 0) {
        return 0;
    }
    c = a->mUnk_02;
    if (c > data_02098098.mUnk_04) {
        return 0;
    }
    MI_CpuCopy8(a->mUnk_03, (u8 *) &t->mUnk_000[b - 1] + c * data_02098098.mUnk_00, data_02098098.mUnk_00);
    data_02098094->mUnk_1e0[b - 1] |= 1 << c;
    if (func_0207c414(b) != 0) {
        return &data_02098094->mUnk_000[b - 1];
    }
    return 0;
}

void *MBi_SetRecvBufferFromChild(u8 *bytes, Unk0207c474 *message, s32 child) {
    u8 *r;

    message->mUnk_00 = bytes[0];
    switch (message->mUnk_00) {
    case 7:
        if (func_0207c414(child) != 0) {
            return &data_02098094->mUnk_000[child - 1];
        }
        message->mUnk_02 = bytes[1];
        if (message->mUnk_02 > data_02098098.mUnk_04) {
            return 0;
        }
        MI_CpuCopy8(bytes + 2, message->mUnk_03, data_02098098.mUnk_00);
        r = func_0207c474(message, child);
        break;
    case 8:
        r = bytes + 3;
        *(u16 *) &message->mUnk_02 = bytes[1] & 0xff;
        *(u16 *) &message->mUnk_02 = *(u16 *) &message->mUnk_02 | ((bytes[2] << 8) & 0xff00);
        break;
    case 9:
        r = bytes + 3;
        *(u16 *) &message->mUnk_02 = bytes[1] & 0xff;
        *(u16 *) &message->mUnk_02 = *(u16 *) &message->mUnk_02 | ((bytes[2] << 8) & 0xff00);
        MI_CpuCopy8(r, &message->mUnk_03[1], data_02098098.mUnk_00);
        r += data_02098098.mUnk_00;
        break;
    default:
        return 0;
    }
    return r;
}

u8 *func_0207c660(Unk0207c234 *a, u8 *b) {
    u8 *c = b;

    *c++ = a->mUnk_00;
    switch (a->mUnk_00) {
    case 4:
        *c++ = a->mUnk_02;
        *c++ = (a->mUnk_02 & 0xff00) >> 8;
        *c++ = a->mUnk_04;
        *c++ = (a->mUnk_04 & 0xff00) >> 8;
        break;
    case 1:
    case 2:
    case 3:
    case 5:
    case 6:
        break;
    default:
        return 0;
    }
    return c;
}

void func_0207c6e8(s32 a) {
    if (data_02098094 == 0) {
        return;
    }
    MI_CpuFill8(&data_02098094->mUnk_000[a - 1], 0, 30);
    data_02098094->mUnk_1e0[a - 1] = 0;
}

void func_0207c734(Unk0207c414 *a) {
    data_02098094 = a;
    MI_CpuFill8(a, 0, 540);
}

void func_0207c754(s32 a) {
    data_02098098.mUnk_00 = a - 2;
    data_02098098.mUnk_04 = 30 / data_02098098.mUnk_00;
    data_02098098.mUnk_08 = 30;
}

void func_0207c790(u32 a) {
    while (PXI_SendWordByFifo(13, a, 0) != 0) {
        WaitByLoop(1);
    }
}

void CTRDGi_UnlockByProcessor(u16 lockID, Unk0207c81c *info) {
    if (info->mUnk_00 == 0) {
        OS_UnLockCartridge(lockID);
    }
    OS_RestoreInterrupts(info->mUnk_04);
}

void CTRDGi_LockByProcessor(u16 lockID, Unk0207c81c *info) {
    while (1) {
        info->mUnk_04 = OS_DisableInterrupts();
        info->mUnk_00 = OS_ReadOwnerOfLockWord(&SYSTEM_WORK->mLockCartridge) & 0x40;
        if (info->mUnk_00 != 0) {
            return;
        }
        if (OS_TryLockCartridge(lockID) == 0) {
            return;
        }
        OS_RestoreInterrupts(info->mUnk_04);
        WaitByLoop(1);
    }
}

void func_0207c89c(Unk0207c89c *a) {
    reg_MI_EXMEMCNT = (a->mUnk_00 << 2) | (reg_MI_EXMEMCNT & ~12);
    reg_MI_EXMEMCNT = (a->mUnk_04 << 4) | (reg_MI_EXMEMCNT & ~16);
}

void func_0207c8d0(Unk0207c89c *a) {
    a->mUnk_00 = (reg_MI_EXMEMCNT & 12) >> 2;
    a->mUnk_04 = (reg_MI_EXMEMCNT & 16) >> 4;
    reg_MI_EXMEMCNT = (reg_MI_EXMEMCNT & ~12) | 12;
    reg_MI_EXMEMCNT = reg_MI_EXMEMCNT & ~16;
}
