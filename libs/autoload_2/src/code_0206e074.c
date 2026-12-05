#include "code_0206e074.h"
#include "code_0206f53c.h"
#include "code_01ff80e0.h"
#include "registers.h"
#include "code_02066e98.h"
#include "code_01ff81a8.h"
#include "code_02064dd8.h"
#include "code_02068ad8.h"
#include "code_02067258.h"
#include "code_0206f010.h"
#include "code_02065cb0.h"
#include "code_01ffa438.h"

extern Unk0206dfdc data_020962e0;
extern u8 data_02096280[];
extern Unk0206ebdc data_02096920;
extern u32 data_02096900;
extern u32 data_02096260;
extern Unk020942b4 data_020942b4;

extern void func_02000b44(u32 a);
extern void func_020045ec(void);
extern void CARD_CheckEnabled(void);
extern void CARDi_SetRomOp(u32 a, u32 b);
struct Unk01ff85c8;
extern void OS_WakeupThread(struct Unk01ff85c8 *a);
extern void MI_StopDma(u32 a);
extern u32 OS_GetDTCMAddress(void);
extern void DC_WaitWriteBufferEmpty(void);
extern void CARDi_TaskThread(void *a);
extern void CARDi_OnFifoRecv(u32 a, u32 b, s32 c);
extern s32 CARDi_ReadFromCache(Unk0206ebdc *a);
extern void func_0206f30c(u32 a);
extern void CARD_InitPulledOutCallback(void);

void CARDi_SetCardDma(void) {
    Unk0206dfdc *const d = &data_020962e0;
    u32 a;
    MIi_CardDmaCopy32(d->mUnk_28, &(*((vu32 *) 0x04100010)), d->mUnk_20, 0x200);
    a = (u32) d->mUnk_1c;
    CARDi_SetRomOp(a >> 8 | 0xb7000000, a << 24);
    *((vu32 *) 0x040001a4) = data_02096920.mUnk_04;
}

static inline void func_0206ee38_inline(void) {
    Unk0206dfdc *const d = &data_020962e0;
    void (*e)(void *a);
    void *f;
    u32 g;
    func_0206f30c(func_0206eb78());
    d->mUnk_00->mUnk_00 = 0;
    e = d->mUnk_38;
    f = d->mUnk_3c;
    g = OS_DisableInterrupts();
    d->mUnk_114 &= ~0x4c;
    OS_WakeupThread((struct Unk01ff85c8 *) &d->mUnk_10c);
    if (d->mUnk_114 & 0x10) {
        OS_WakeupThreadDirect(&d->mUnk_44);
    }
    OS_RestoreInterrupts(g);
    if (e != 0) {
        e(f);
    }
}
void func_0206ee38(void) {

    MI_StopDma(data_020962e0.mUnk_28);
    data_020962e0.mUnk_1c += 0x200;
    data_020962e0.mUnk_20 += 0x200;
    data_020962e0.mUnk_24 -= 0x200;
    if (data_020962e0.mUnk_24 == 0) {
    OS_DisableIrqMask(0x80000);
    OS_ResetRequestIrqMask(0x80000);
    func_0206ee38_inline();
    } else {
        CARDi_SetCardDma();
    }
}

u32 CARDi_TryReadCardDma(Unk0206ebdc *a) {
    Unk0206dfdc *d = &data_020962e0;
    u32 f = (u32) d->mUnk_20;
    u32 g = d->mUnk_24;
    u32 b = 0;
    u32 c = 0;
    u32 e = 0;
    u32 h;
    u32 j;
    u32 k;
    if ((f & 3) == 0 && d->mUnk_28 <= 3) {
        h = OS_GetDTCMAddress();
        j = 1;
        k = 0;
        if (f + g > 0x01ff8000) {
            if (f < 0x02000000) {
                k = 1;
            }
        }
        if (k == 0) {
            if (h >= f + g || h + 0x4000 <= f) {
                j = 0;
            }
        }
        if (j == 0) {
            e = 1;
        }
    }
    if (e != 0) {
        if ((((u32) d->mUnk_1c | g) & 0x1ff) == 0) {
            c = 1;
        }
    }
    if (c != 0) {
        if (g != 0) {
            b = 1;
        }
    }
    a->mUnk_04 = ((OSSystemWork *) 0x027ffc00)->mRomHeader.mRomCtrl & ~0x7000000 | 0xa1000000;
    if (b != 0) {
        u32 l = OS_DisableInterrupts();
        IC_InvalidateRange((void *) f, g);
        if (f & 0x1f) {
            f -= f & 0x1f;
            DC_StoreRange((void *) f, 0x20);
            DC_StoreRange((void *) (f + g), 0x20);
            g += 0x20;
        }
        DC_InvalidateRange((void *) f, g);
        DC_WaitWriteBufferEmpty();
        OS_SetIrqFunction(0x80000, (void (*)(u32))func_0206ee38);
        OS_ResetRequestIrqMask(0x80000);
        OS_EnableIrqMask(0x80000);
        OS_RestoreInterrupts(l);
        CARDi_SetCardDma();
    }
    return b;
}

void CARDi_ReadCard(Unk0206ebdc *a) {
    u32 p3;
    u32 f;
    u32 g;
    u32 c;
    u32 b;
    Unk0206dfdc *d = &data_020962e0;
    u32 *e;
    u32 *v1 = a->mUnk_20;

    while (1) {
        b = (u32) d->mUnk_1c;
        c = b & ~0x1ff;
        if (c != b || ((u32) (e = (u32 *) d->mUnk_20) & 3) != 0 || d->mUnk_24 < 0x200) {
            e = v1;
            a->mUnk_08 = c;
        }
        CARDi_SetRomOp((c >> 8) | 0xb7000000, c << 24);
        f = 0;
        reg_MI_MCCNT1 = a->mUnk_04;
        for (;;) {
            g = reg_MI_MCCNT1;

            if (g & 0x800000) {
                c = reg_MI_MCD1;

                if (0x200 > f) {
                    e[f] = c;
                    f++;
                }
            }
            if ((g & 0x80000000) == 0) {
                break;
            }
        }
        if (e == (u32 *) d->mUnk_20) {
            u8 *v2 = *(u8 *volatile *) &data_020962e0.mUnk_1c + 0x200;
            u8 *v3 = *(u8 *volatile *) &data_020962e0.mUnk_20 + 0x200;
            p3 = data_020962e0.mUnk_24 - 0x200;
            data_020962e0.mUnk_1c = v2;
            data_020962e0.mUnk_20 = v3;
            data_020962e0.mUnk_24 = p3;
            if (p3 == 0) {
                return;
            }
        } else if (CARDi_ReadFromCache(a) == 0) {
            return;
        }
    }
}

u32 func_0206eb78(void) {
    CARDi_SetRomOp(0xb8000000, 0);
    reg_MI_MCCNT1 = (SYSTEM_WORK->mRomHeader.mRomCtrl & ~0x7000000 | 0xa7000000) & ~0x1fff;
    while ((reg_MI_MCCNT1 & 0x800000) == 0) {
    }
    return reg_MI_MCD1;
}

void func_0206eacc(void *a) {
    Unk0206ebdc *p = &data_02096920;

    if (CARDi_ReadFromCache(p) != 0) {
        p->mUnk_00(p);
    }
    func_0206ee38_inline();
}

void CARDi_ReadRom(u32 a, u32 b, u32 c, u32 d, void (*e)(void *a), void *f, s32 g) {
    Unk0206ebdc *q = &data_02096920;
    Unk0206dfdc *const p = &data_020962e0;
    u32 h;
    CARD_CheckEnabled();
    h = OS_DisableInterrupts();
    while (p->mUnk_114 & 4) {
        OS_SleepThread((Unk02065528 *)&p->mUnk_10c);
    }

    p->mUnk_114 |= 4;
    p->mUnk_38 = e;
    p->mUnk_3c = f;
    OS_RestoreInterrupts(h);
    p->mUnk_28 = a;
    p->mUnk_1c = (u8 *) (b + data_02096900);
    p->mUnk_20 = (u8 *) c;
    p->mUnk_24 = d;
    if (a <= 3) {
        MI_StopDma(a);
    }
    if (CARDi_TryReadCardDma(q) != 0) {
        if (g != 0) {
            return;
        }
        func_0206e914();
        return;
    }
    if (g != 0) {
        CARDi_SetTask(func_0206eacc);
        return;
    }
    p->mUnk_104 = data_020942b4.mUnk_04;
    func_0206eacc(p);
}

void CARD_Init(void) {
    Unk0206dfdc *d = &data_020962e0;

    if (d->mUnk_114 != 0) {
        return;
    }
    d->mUnk_114 = 1;
    d->mUnk_1c = d->mUnk_20 = (u8 *) (d->mUnk_24 = 0);
    d->mUnk_28 = -1;
    d->mUnk_38 = 0;
    d->mUnk_3c = 0;
    data_02096900 = 0;
    func_0206e084();
    data_02096920.mUnk_00 = func_0206e908();
    CARD_InitPulledOutCallback();
}

s32 func_0206e914(void) {
    return CARDi_WaitAsync();
}

void (*func_0206e908(void))(Unk0206ebdc *a) {
    return CARDi_ReadCard;
}

void CARDi_RequestStreamCommandCore(Unk0206dfdc *a) {
    u32 b = a->mUnk_2c;
    u32 c = a->mUnk_34;
    u32 d = a->mUnk_30;
    u32 i;
    u8 *e;
    u32 f;
    u32 g;
    u32 h;
    void (*j)(void *a);
    void *k;
    u32 l;
    func_02000b44(0x02000b6c);
    e = a->mUnk_120;
    f = 0x100;
    g = 9;
    h = 1;
    do {
        i = a->mUnk_24;
        if (i > 0x100) {
            i = f;
        }
        a->mUnk_00->mUnk_14 = i;
        if (a->mUnk_114 & 0x40) {
            a->mUnk_114 &= ~0x40;
            a->mUnk_00->mUnk_00 = 7;
            break;
        }
        if (c == 0) {
            DC_InvalidateRange(a->mUnk_120, i);
            a->mUnk_00->mUnk_0c = a->mUnk_1c;
            a->mUnk_00->mUnk_10 = e;
        } else {
            e = a->mUnk_120;
            MI_CpuCopy8(a->mUnk_1c, e, i);
            DC_FlushRange(a->mUnk_120, i);
            DC_WaitWriteBufferEmpty();
            a->mUnk_00->mUnk_0c = e;
            a->mUnk_00->mUnk_10 = a->mUnk_20;
        }
        if (func_0206f0a8(a, b, d) == 0) {
            break;
        }
        if (c == 2) {
            if (func_0206f0a8(a, g, h) == 0) {
                break;
            }
        } else if ((s32) c == 0) {
            MI_CpuCopy8(a->mUnk_120, a->mUnk_20, i);
        }
        a->mUnk_1c += i;
        a->mUnk_20 += i;
        a->mUnk_24 -= i;
    } while (a->mUnk_24 != 0);
    j = a->mUnk_38;
    k = a->mUnk_3c;
    l = OS_DisableInterrupts();
    a->mUnk_114 &= ~0x4c;
    OS_WakeupThread((struct Unk01ff85c8 *) &a->mUnk_10c);
    if (a->mUnk_114 & 0x10) {
        OS_WakeupThreadDirect(&a->mUnk_44);
    }
    OS_RestoreInterrupts(l);
    if (j != 0) {
        j(k);
    }
}

s32 CARDi_RequestStreamCommand(u32 a, u32 b, u32 c, u32 d, void *e, s32 f, u32 g, u32 h, u32 i) {
    Unk0206dfdc *const p = &data_020962e0;
    u32 j;
    u32 k = 0x02000b6c;
    func_02000b44(k);
    j = OS_DisableInterrupts();
    while (p->mUnk_114 & 4) {
        OS_SleepThread((Unk02065528 *)&p->mUnk_10c);
    }

    p->mUnk_114 |= 4;
    p->mUnk_38 = (void (*)(void *a)) d;
    p->mUnk_3c = e;
    OS_RestoreInterrupts(j);
    p->mUnk_1c = (u8 *) a;
    p->mUnk_20 = (u8 *) b;
    p->mUnk_24 = c;
    p->mUnk_2c = g;
    p->mUnk_30 = h;
    p->mUnk_34 = i;
    if (f != 0) {
        CARDi_SetTask((void (*)(void *a)) CARDi_RequestStreamCommandCore);
        return 1;
    }
    data_020962e0.mUnk_104 = data_020942b4.mUnk_04;
    CARDi_RequestStreamCommandCore(p);
    return p->mUnk_00->mUnk_00 == 0;
}

u32 func_0206e644(void) {
    return data_020962e0.mUnk_00->mUnk_18;
}

s32 CARD_IdentifyBackup(s32 a) {
    Unk0206dfdc *p = &data_020962e0;
    u32 b;
    void (*d)(void *a);
    void *e;

    func_02000b44(0x02000b6c);
    if (a == 0) {
        func_020045ec();
    }
    CARD_CheckEnabled();
    b = OS_DisableInterrupts();
    while (p->mUnk_114 & 4) {
        OS_SleepThread((Unk02065528 *)&p->mUnk_10c);
    }
    p->mUnk_114 |= 4;
    p->mUnk_38 = 0;
    p->mUnk_3c = 0;
    OS_RestoreInterrupts(b);
    func_0206e30c(a);
    data_020962e0.mUnk_104 = data_020942b4.mUnk_04;
    func_0206f0a8(p, 2, 1);
    p->mUnk_00->mUnk_0c = 0;
    p->mUnk_00->mUnk_10 = p->mUnk_120;
    p->mUnk_00->mUnk_14 = 1;
    func_0206f0a8(p, 6, 1);
    d = p->mUnk_38;
    e = p->mUnk_3c;
    b = OS_DisableInterrupts();
    p->mUnk_114 &= ~0x4c;
    OS_WakeupThread((struct Unk01ff85c8 *) &p->mUnk_10c);
    if (p->mUnk_114 & 0x10) {
        OS_WakeupThreadDirect(&p->mUnk_44);
    }
    OS_RestoreInterrupts(b);
    if (d != 0) {
        d(e);
    }
    return p->mUnk_00->mUnk_00 == 0;
}

void func_0206e30c(s32 a) {
    Unk0206e084B *p = data_020962e0.mUnk_00;
    u32 b;
    u32 c;

    MI_CpuFill8(&p->mUnk_18, 0, 0x48);
    p->mUnk_04 = a;
    if (a != 0) {
        b = 1 << ((a >> 8) & 0xff);
        c = a & 0xff;
        p->mUnk_18 = b;
        p->mUnk_40 = 0xff;
        if (c == 1) {
            switch (b) {
                case 0x200:
                    p->mUnk_20 = 0x10;
                    p->mUnk_24 = 1;
                    p->mUnk_28 = 5;
                    p->mUnk_40 = 0xf0;
                    break;
                case 0x2000:
                    p->mUnk_20 = 0x20;
                    p->mUnk_24 = 2;
                    p->mUnk_28 = 5;
                    p->mUnk_40 = 0;
                    break;
                case 0x10000:
                    p->mUnk_20 = 0x80;
                    p->mUnk_24 = 2;
                    p->mUnk_28 = 10;
                    p->mUnk_40 = 0;
                    break;
                default:
                    goto fail;
            }
            p->mUnk_1c = p->mUnk_20;
            return;
        } else if (c == 2) {
            switch (b) {
                case 0x40000:
                    p->mUnk_2c = 0x19;
                    p->mUnk_30 = 300;
                    p->mUnk_3c = 300;
                    p->mUnk_38 = 5000;
                    p->mUnk_34 = 5000;
                    break;
                case 0x80000:
                case 0x100000:
                    p->mUnk_2c = 0x19;
                    p->mUnk_30 = 300;
                    p->mUnk_3c = 300;
                    p->mUnk_38 = 5000;
                    break;
                default:
                    goto fail;
            }
            p->mUnk_1c = 0x10000;
            p->mUnk_20 = 0x100;
            p->mUnk_24 = 3;
            p->mUnk_28 = 5;
            return;
        } else if (c == 3) {
            if (b == 0x2000 || b == 0x8000) {
                p->mUnk_20 = b;
                p->mUnk_1c = b;
                p->mUnk_24 = 2;
                p->mUnk_40 = 0;
                return;
            }
        }
    fail:
        c = 0;
        p->mUnk_04 = c;
        p->mUnk_18 = c;
        data_020962e0.mUnk_00->mUnk_00 = 3;
        return;
    }
}

void CARDi_SetTask(void (*a)(void *a)) {
    Unk0206dfdc *const p = &data_020962e0;
    void (*b)(void *a) = a;
    OS_SetThreadPriority(&p->mUnk_44, p->mUnk_108);
    p->mUnk_104 = &p->mUnk_44;
    p->mUnk_40 = b;
    p->mUnk_114 |= 8;
    OS_WakeupThreadDirect(&p->mUnk_44);
}

static inline s32 CARDi_LockResource_inline(Unk0206dfdc *p) {
    return *((volatile s32 *) (&p->mUnk_08));
}

void CARDi_LockResource(u32 a, u32 b) {
    Unk0206dfdc *const p = &data_020962e0;
    u32 c = OS_DisableInterrupts();
    s32 d;
    d = CARDi_LockResource_inline(p);
    if (d == a) {
        if (p->mUnk_18 != b) {
            func_020045ec();
        }
    } else {
        while (p->mUnk_08 != -3) {
            OS_SleepThread((Unk02065528 *)&p->mUnk_10);
        }

        p->mUnk_08 = a;
        p->mUnk_18 = b;
    }
    p->mUnk_0c++;
    p->mUnk_00->mUnk_00 = 0;
    OS_RestoreInterrupts(c);
}

void CARDi_UnlockResource(u32 a, u32 b) {
    Unk0206dfdc *p = &data_020962e0;
    u32 c = OS_DisableInterrupts();

    if (p->mUnk_08 != a || p->mUnk_0c == 0) {
        func_020045ec();
    } else {
        if (p->mUnk_18 != b) {
            func_020045ec();
        }
        p->mUnk_0c--;
        if (p->mUnk_0c == 0) {
            p->mUnk_08 = -3;
            p->mUnk_18 = 0;
            OS_WakeupThread((struct Unk01ff85c8 *) &p->mUnk_10);
        }
    }
    p->mUnk_00->mUnk_00 = 0;
    OS_RestoreInterrupts(c);
}

void func_0206e084(void) {
    Unk0206dfdc *p = &data_020962e0;
    *(volatile s32 *) &p->mUnk_08 = -3;
    *(volatile s32 *) &p->mUnk_0c = 0;
    p->mUnk_18 = 0;
    p->mUnk_00 = (Unk0206e084B *) data_02096280;
    MIi_CpuClearFast(0, (u32 *)data_02096280, 0x60);
    DC_FlushRange(data_02096280, 0x60);
    if (((OSSystemWork *) 0x027ffc00)->mWmBootBuf.mBootType != 2) {
        MI_CpuCopy8(&((OSSystemWork *) 0x027ffc00)->mRomHeader, (void *) 0x027ffa80, 0x160);
    }
    p->mUnk_10 = (p->mUnk_14 = 0);
    p->mUnk_10c = (p->mUnk_110 = 0);
    p->mUnk_108 = 4;
    func_020651e4(&p->mUnk_44, (void (*)(u32)) CARDi_TaskThread, 0, data_02096500 + 0x400, 0x400, p->mUnk_108);
    OS_WakeupThreadDirect(&p->mUnk_44);
    PXI_SetFifoRecvCallback(11, (void (*)(u32 a, u32 b))CARDi_OnFifoRecv);
    if (((OSSystemWork *) 0x027ffc00)->mWmBootBuf.mBootType == 2) {
        return;
    }
    func_0206e038(1);
}

u32 func_0206e074(void) {
    return data_02096260;
}
