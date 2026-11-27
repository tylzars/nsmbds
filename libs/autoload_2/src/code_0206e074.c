#include "code_0206e074.h"
#include "code_0206f53c.h"
#include "registers.h"

extern Unk0206dfdc data_020962e0;
extern u8 data_02096280[];
extern Unk0206ebdc data_02096920;
extern u32 data_02096900;
extern u32 data_02096260;
extern void *data_020942b4[];

extern void func_02000b44(u32 a);
extern void func_020045ec(void);
extern void CARD_CheckEnabled(void);
extern void CARDi_SetRomOp(u32 a, u32 b);
extern u32 OS_DisableInterrupts(void);
extern u32 OS_RestoreInterrupts(u32 a);
extern void OS_SleepThread(void *a);
extern void OS_WakeupThread(void *a);
extern void func_02064fcc(void *a);
extern void func_02064e9c(void *a, s32 b);
extern void func_020651e4(void *a, void (*b)(void *a), u32 c, void *d, u32 e, s32 f);
extern void func_02066edc(s32 a, void *b, u32 c);
extern void MI_CpuFill8(void *a, u32 b, u32 c);
extern void MI_CpuCopy8(const void *a, void *b, u32 c);
extern void MI_StopDma(u32 a);
extern u32 func_0206621c(void);
extern void func_02067330(u32 a, vu32 *b, void *c, u32 d);
extern void DC_FlushRange(void *a, s32 b);
extern void DC_InvalidateRange(void *a, s32 b);
extern void DC_StoreRange(void *a, s32 b);
extern void IC_InvalidateRange(void *a, s32 b);
extern void func_02065d0c(void);
extern void func_01ffa6f0(u32 a, void (*b)(void));
extern void OS_ResetRequestIrqMask(u32 a);
extern void OS_EnableIrqMask(u32 a);
extern void PXI_SetFifoRecvCallback(s32 a, void (*b)(u32 a, u32 b, s32 c));
extern void func_0206f1fc(void *a);
extern void func_0206f258(u32 a, u32 b, s32 c);
extern s32 func_0206f010(Unk0206ebdc *a);
extern s32 func_0206f0a8(Unk0206dfdc *a, u32 b, u32 c);
extern void func_0206f30c(u32 a);
extern void func_0206f448(void);

// non-matching: stmfd sp!, {lr} and sub sp, sp, #4 with ldr r2, [pc, #68] and ldr r0, [pc, #44] reloaded after the call,
// not push {r4, lr} with ldr r4, [pc, #60] kept for ldr r0, [r4, #40] and ldr r2, [r4, #32]; ldmfd sp!, {lr}, not pop {r4, lr}; size 0x64 vs 0x58
void func_0206ef18(void) {
    Unk0206dfdc *d = &data_020962e0;
    u32 a;

    func_02067330(d->mUnk_28, &reg_MI_MCD1, d->mUnk_20, 0x200);
    a = (u32) d->mUnk_1c;
    CARDi_SetRomOp((a >> 8) | 0xb7000000, a << 24);
    reg_MI_MCCNT1 = data_02096920.mUnk_04;
}

// non-matching: ldr r7, [pc, #200] at entry with mov r0, r7 and beq 0x50, not ldr r0, [pc, #204], bne 0xcc and ldr r7, [pc, #132] after the first bl;
// bic r0, r1, #76 before str r0, [r7, #276], not str r0, [r7, #276] straight after mov r4, r0; size 0xdc vs 0xe0
void func_0206ee38(void) {
    Unk0206dfdc *d = &data_020962e0;
    void (*e)(void *a);
    void *f;
    u32 g;

    MI_StopDma(data_020962e0.mUnk_28);
    data_020962e0.mUnk_1c += 0x200;
    data_020962e0.mUnk_20 += 0x200;
    data_020962e0.mUnk_24 -= 0x200;
    if (data_020962e0.mUnk_24 != 0) {
        func_0206ef18();
        return;
    }
    OS_DisableIrqMask(0x80000);
    OS_ResetRequestIrqMask(0x80000);
    func_0206f30c(func_0206eb78());
    d->mUnk_00->mUnk_00 = 0;
    e = d->mUnk_38;
    f = d->mUnk_3c;
    g = OS_DisableInterrupts();
    d->mUnk_114 &= ~0x4c;
    OS_WakeupThread(&d->mUnk_10c);
    if (d->mUnk_114 & 0x10) {
        func_02064fcc(d->mUnk_44);
    }
    OS_RestoreInterrupts(g);
    if (e != 0) {
        e(f);
    }
}

// non-matching: mov r1, #1 before bls with movcc r3, r1, then mov r3, #0 and cmp r3, #0,
// not mov r3, #1 and mov r1, r6 before bls with movcc r1, r3 and cmp r1, #0; size 0x160 vs 0x15c
u32 func_0206ecdc(Unk0206ebdc *a) {
    Unk0206dfdc *d = &data_020962e0;
    u32 f = (u32) d->mUnk_20;
    u32 g = d->mUnk_24;
    u32 b = 0;
    u32 c = 0;
    u32 e = 0;
    u32 h;
    u32 i;
    u32 j;
    u32 k;

    if ((f & 3) == 0 && d->mUnk_28 <= 3) {
        h = func_0206621c();
        i = f + g;
        j = 1;
        k = 0;
        if (i > 0x01ff8000) {
            if (f < 0x02000000) {
                k = 1;
            }
        }
        if (k == 0) {
            if (h >= i || h + 0x4000 <= f) {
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
    a->mUnk_04 = (SYSTEM_WORK->mRomHeader.mRomCtrl & ~0x7000000) | 0xa1000000;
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
        func_02065d0c();
        func_01ffa6f0(0x80000, func_0206ee38);
        OS_ResetRequestIrqMask(0x80000);
        OS_EnableIrqMask(0x80000);
        OS_RestoreInterrupts(l);
        func_0206ef18();
    }
    return b;
}

// non-matching: ldr r9, [pc, #224] before mov sl, r0 and ldr r8, [r9, #32] before and r1, r0, r4, not mov sl, r0 first and ldr r8, [r9, #32] after bne 0x50;
// str r0, [r9, #28] straight after its add, not three stores after the three adds; size 0xfc vs 0x100
void func_0206ebdc(Unk0206ebdc *a) {
    Unk0206dfdc *d = &data_020962e0;
    u32 *e;
    u32 b;
    u32 c;
    u32 f;

    while (1) {
        b = (u32) d->mUnk_1c;
        c = b & ~0x1ff;
        e = (u32 *) d->mUnk_20;
        if (c != b || ((u32) e & 3) != 0 || d->mUnk_24 < 0x200) {
            e = a->mUnk_20;
            a->mUnk_08 = c;
        }
        CARDi_SetRomOp((c >> 8) | 0xb7000000, c << 24);
        reg_MI_MCCNT1 = a->mUnk_04;
        f = 0;
        for (;;) {
            u32 g = reg_MI_MCCNT1;

            if (g & 0x800000) {
                u32 h = reg_MI_MCD1;

                if (f < 0x200) {
                    e[f] = h;
                    f++;
                }
            }
            if ((g & 0x80000000) == 0) {
                break;
            }
        }
        if (e == (u32 *) d->mUnk_20) {
            u8 *p1 = d->mUnk_1c;
            u8 *p2 = d->mUnk_20;
            u32 p3 = d->mUnk_24;

            p1 += 0x200;
            p2 += 0x200;
            p3 -= 0x200;
            d->mUnk_1c = p1;
            d->mUnk_20 = p2;
            d->mUnk_24 = p3;
            if (p3 == 0) {
                return;
            }
        } else if (func_0206f010(a) == 0) {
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

// non-matching: ldr r7, [pc, #148] before mov r0, r4, not ldr r7, [pc, #120] after blx r1; 7 words differ
void func_0206eacc(void *a) {
    Unk0206dfdc *d = &data_020962e0;
    Unk0206ebdc *p = &data_02096920;
    void (*e)(void *a);
    void *f;
    u32 g;

    if (func_0206f010(p) != 0) {
        p->mUnk_00(p);
    }
    func_0206f30c(func_0206eb78());
    d->mUnk_00->mUnk_00 = 0;
    e = d->mUnk_38;
    f = d->mUnk_3c;
    g = OS_DisableInterrupts();
    d->mUnk_114 &= ~0x4c;
    OS_WakeupThread(&d->mUnk_10c);
    if (d->mUnk_114 & 0x10) {
        func_02064fcc(d->mUnk_44);
    }
    OS_RestoreInterrupts(g);
    if (e != 0) {
        e(f);
    }
}

// non-matching: mov r1, r6 then ldr r0, [r1, #276] and ands r0, r0, #4, not ldr r1, [r6, #276] and ands r0, r1, #4; size 0x12c vs 0x128
void func_0206e9a4(u32 a, u32 b, u32 c, u32 d, void (*e)(void *a), void *f, s32 g) {
    Unk0206ebdc *q = &data_02096920;
    Unk0206dfdc *p = &data_020962e0;
    u32 h;

    CARD_CheckEnabled();
    h = OS_DisableInterrupts();
    while (p->mUnk_114 & 4) {
        OS_SleepThread(&p->mUnk_10c);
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
    if (func_0206ecdc(q) != 0) {
        if (g != 0) {
            return;
        }
        func_0206e914();
        return;
    }
    if (g != 0) {
        func_0206e2c4(func_0206eacc);
        return;
    }
    p->mUnk_104 = data_020942b4[1];
    func_0206eacc(p);
}

void func_0206e920(void) {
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
    func_0206f448();
}

s32 func_0206e914(void) {
    return func_0206dfdc();
}

void (*func_0206e908(void))(Unk0206ebdc *a) {
    return func_0206ebdc;
}

// non-matching: mov r0, r5 and mov r1, r6, not mov r1, r6 and add r0, sl, #288, at +0x78 and at +0xac; 4 words differ
void func_0206e74c(Unk0206dfdc *a) {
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
            MI_CpuCopy8(a->mUnk_1c, e, i);
            DC_FlushRange(a->mUnk_120, i);
            func_02065d0c();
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
        } else if (c == 0) {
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
    OS_WakeupThread(&a->mUnk_10c);
    if (a->mUnk_114 & 0x10) {
        func_02064fcc(a->mUnk_44);
    }
    OS_RestoreInterrupts(l);
    if (j != 0) {
        j(k);
    }
}

// non-matching: ldr r0, [pc, #212] before ldr r6, [pc, #212], mov r1, r6 with ldr r0, [r1, #276] and ands r0, r0, #4,
// not ldr r6 first and ldr r1, [r6, #276] with ands r0, r1, #4; ldr r1, [pc, #52] and ldr r1, [r1, #4] with str r1, [r6, #260],
// not ldr r0, [pc, #56], ldr r2, [r0, #4] and str r2, [r1, #260]; 39 words differ
s32 func_0206e658(u32 a, u32 b, u32 c, u32 d, void *e, s32 f, u32 g, u32 h, u32 i) {
    Unk0206dfdc *p = &data_020962e0;
    u32 j;
    u32 k = 0x02000b6c;

    func_02000b44(k);
    j = OS_DisableInterrupts();
    while (p->mUnk_114 & 4) {
        OS_SleepThread(&p->mUnk_10c);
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
        func_0206e2c4((void (*)(void *a)) func_0206e74c);
        return 1;
    }
    p->mUnk_104 = data_020942b4[1];
    func_0206e74c(p);
    return p->mUnk_00->mUnk_00 == 0;
}

u32 func_0206e644(void) {
    return data_020962e0.mUnk_00->mUnk_18;
}

s32 func_0206e4fc(s32 a) {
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
        OS_SleepThread(&p->mUnk_10c);
    }
    p->mUnk_114 |= 4;
    p->mUnk_38 = 0;
    p->mUnk_3c = 0;
    OS_RestoreInterrupts(b);
    func_0206e30c(a);
    data_020962e0.mUnk_104 = data_020942b4[1];
    func_0206f0a8(p, 2, 1);
    p->mUnk_00->mUnk_0c = 0;
    p->mUnk_00->mUnk_10 = p->mUnk_120;
    p->mUnk_00->mUnk_14 = 1;
    func_0206f0a8(p, 6, 1);
    d = p->mUnk_38;
    e = p->mUnk_3c;
    b = OS_DisableInterrupts();
    p->mUnk_114 &= ~0x4c;
    OS_WakeupThread(&p->mUnk_10c);
    if (p->mUnk_114 & 0x10) {
        func_02064fcc(p->mUnk_44);
    }
    OS_RestoreInterrupts(b);
    if (d != 0) {
        d(e);
    }
    return p->mUnk_00->mUnk_00 == 0;
}

// non-matching: ldr r0, [pc, #24] before str r1, [r4, #24] and mov r1, #3 after ldr r0, [r0], not str r1, [r4, #24] before ldr r0, [pc, #20]
// and mov r1, #3 before ldr r0, [r0]; 4 words differ
void func_0206e30c(s32 a) {
    Unk0206e084B *p = data_020962e0.mUnk_00;
    u32 b;
    u32 c;

    MI_CpuFill8(&p->mUnk_18, 0, 0x48);
    p->mUnk_04 = a;
    if (a == 0) {
        return;
    }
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
}

// non-matching: push {r4, lr} with no sub sp, sp, #4, ldr r1, [pc, #52] reloaded by ldr r1, [pc, #32] before the stores,
// not push {r4, r5, lr} with sub sp, sp, #4 and ldr r4, [pc, #52] kept for str r0, [r4, #260]; 14 words differ
void func_0206e2c4(void (*a)(void *a)) {
    Unk0206dfdc *p = &data_020962e0;
    void (*b)(void *a) = a;

    func_02064e9c(p->mUnk_44, p->mUnk_108);
    p->mUnk_104 = p->mUnk_44;
    p->mUnk_40 = b;
    p->mUnk_114 |= 8;
    func_02064fcc(p->mUnk_44);
}

// non-matching: on 1.2/base the lock owner is read straight from r5 (ldr r1,[r5,#8]) with no extra copy of the data base register (size 0xa0 vs 0x9c)
void CARDi_LockResource(u32 a, u32 b) {
    Unk0206dfdc *p = &data_020962e0;
    u32 c = OS_DisableInterrupts();

    if (a == p->mUnk_08) {
        if (p->mUnk_18 != b) {
            func_020045ec();
        }
    } else {
        while (p->mUnk_08 != -3) {
            OS_SleepThread(&p->mUnk_10);
        }
        p->mUnk_08 = a;
        p->mUnk_18 = b;
    }
    p->mUnk_0c++;
    p->mUnk_00->mUnk_00 = 0;
    OS_RestoreInterrupts(c);
}

void func_0206e184(u32 a, u32 b) {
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
            OS_WakeupThread(&p->mUnk_10);
        }
    }
    p->mUnk_00->mUnk_00 = 0;
    OS_RestoreInterrupts(c);
}

// non-matching: mov r0, #0 before ldr r1, [pc, #204], mvn r3, #2 with str r3, [r4, #8],
// not ldr r1, [pc, #208] before mov r0, #0, mvn r2, #2 with str r2, [r4, #8]; 5 words differ
void func_0206e084(void) {
    Unk0206dfdc *p = &data_020962e0;

    p->mUnk_08 = -3;
    p->mUnk_0c = 0;
    p->mUnk_18 = 0;
    p->mUnk_00 = (Unk0206e084B *) data_02096280;
    func_02066edc(0, data_02096280, 0x60);
    DC_FlushRange(data_02096280, 0x60);
    if (SYSTEM_WORK->mWmBootBuf.mBootType != 2) {
        MI_CpuCopy8(&SYSTEM_WORK->mRomHeader, (void *) 0x027ffa80, 0x160);
    }
    p->mUnk_10 = p->mUnk_14 = 0;
    p->mUnk_10c = p->mUnk_110 = 0;
    p->mUnk_108 = 4;
    func_020651e4(p->mUnk_44, func_0206f1fc, 0, &data_02096900, 0x400, p->mUnk_108);
    func_02064fcc(p->mUnk_44);
    PXI_SetFifoRecvCallback(11, func_0206f258);
    if (SYSTEM_WORK->mWmBootBuf.mBootType == 2) {
        return;
    }
    func_0206e038(1);
}

u32 func_0206e074(void) {
    return data_02096260;
}
