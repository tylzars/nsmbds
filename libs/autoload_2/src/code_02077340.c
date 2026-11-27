#include "code_02077340.h"
#include "code_02066e64.h"
#include "code_02066804.h"
#include "code_01ffa438.h"
#include "code_0206f53c.h"
#include "code_02070944.h"
#include "code_0207012c.h"
#include "code_0206a778.h"
#include "code_0206a300.h"
#include "code_020689fc.h"

typedef struct Unk02098060 {
    /* 00 */ u8 mUnk_00[6];
    /* 06 */ u16 mUnk_06;
} Unk02098060;

extern Unk02077340G *data_02097edc;
extern Unk02097ed8 *data_02097ed8;
extern Unk02097ee8 data_02097ee8;
extern Unk02097ed8 data_02097f00;
extern Unk02097ed8 data_02097fd0;
extern u8 data_02097f08[];
extern u8 data_02097f0e[];
extern Unk02097f10 data_02097f10[4];
extern Unk02077768 data_02097f80;
extern u32 data_02097ee0;
extern void (*data_02097ee4)(u32);
extern u32 data_02097ed4;
extern u32 data_02097ed0;
extern Unk02098048 *data_02098048;
extern Unk0209804c *data_0209804c;
extern void *data_02098044;
extern u16 data_02098040;
extern Unk02098060 data_02098060;
extern u16 *data_02085764;

extern void func_02076cbc(s32 a);
extern void func_02076e18(s32 a);
extern void func_020772c4(s32 a);
extern void func_02077274(s32 a);
extern void func_020771b4(u8 *a);
extern void func_02076ea0(s32 a);
extern void func_020770cc(s32 a);
extern void func_02076da8(void);
extern void func_02076d50(s32 a);
extern u16 func_02076c08(void *a, u32 b);
extern void func_02066edc(s32 a, void *b, u32 c);
extern void func_02066e98(s32 a, void *b, u32 c);
extern void func_020720e4(s32 a, void *b, u32 c, u32 d, u32 e, u8 f);
extern s32 func_02070ccc(WirelessMessageCallback a, u32 b, u32 c, u32 d, u16 e, u32 f, u32 g);
extern s32 func_02070504(WirelessMessageCallback a);
extern void func_02075dd0(u32 a);
extern void func_0207c6e8(u32 a);
extern void func_0207c754(u16 a);
extern void func_0207c734(void *a);
extern u32 func_0206fec4(void);
extern void func_02075688(u32 a, void *b);
extern void func_020798c4(WirelessMessage *a);
extern s32 func_0206a2f0(FSFile *a, void *b, s32 c);
extern void func_020045ec(void);
extern void func_02070550(WirelessMessageCallback a, u32 b);
extern void func_0207a3c0(void (*a)(void));
extern u32 func_0207a5d0(void);
extern void func_0207a13c(void);
extern void func_02078f50(WirelessMessage *a);
extern void MI_CpuFill8(void *dst, u8 data, u32 size);
extern void MI_CpuCopy8(const void *src, void *dst, u32 size);

u32 func_02078ed8(void) {
    u8 a[6];
    u32 b;
    s32 i;

    OS_GetMacAddress(a);
    i = 0;
    b = 0;
    for (; i < 6; i++) {
        b += a[i];
    }
    b = (b + SYSTEM_WORK->mVblankCount) * 7;
    return b % 20;
}

// non-matching: mov r0, #0 and add r0, r0, #1 as the counter, ldr r1, [pc, #248] with ldr r3, [r1] and ldrh r2, [r3], not mov r3, #0 and add r3, r3, #1,
// ldr r0, [pc, #248] with ldr r2, [r0] and ldrh r1, [r2]; 13 words differ
s32 func_02078cf0(u32 a, Unk02078cf0 *b, u32 c, u32 d, u32 e) {
    Unk02098048 *f;
    Unk0209804c *g;
    u32 h;
    s32 i;
    s32 j;
    u16 *k;
    u16 *m;

    if (data_0209804c != 0 && data_0209804c->mUnk_1316 != 0) {
        return 2;
    }
    f = (Unk02098048 *) ((a + 31) & ~31);
    g = (Unk0209804c *) (((u32) f + 0x1e1f) & ~31);
    if (d == 0x10000) {
        d = func_0206fec4();
    }
    h = OS_DisableInterrupts();
    data_02098040 = e;
    data_02098048 = f;
    data_0209804c = g;
    func_02066e98(0, f, 0x1e00);
    MIi_CpuClear16(0, g, 0x1340);
    m = f->mUnk_530;
    for (i = 0; i < b->mUnk_01; i++) {
        *m++ = b->mUnk_02[i];
    }
    k = f->mUnk_538;
    for (j = 0; j < 16; j++) {
        if (*data_02085764 == 0) {
            break;
        }
        *k++ = *data_02085764++;
    }
    MI_CpuCopy8(b, &g->mUnk_1300, 22);
    if (b->mUnk_01 < 10) {
        ((Unk02078cf0 *) g->mUnk_1300)->mUnk_02[b->mUnk_01] = 0;
    }
    f->mUnk_500 = 0x100;
    f->mUnk_502 = 8;
    f->mUnk_518 = 0;
    f->mUnk_51a = 0;
    f->mUnk_52c = 1;
    f->mUnk_504 = g->mUnk_0400;
    f->mUnk_00e = 0;
    f->mUnk_012 = 0;
    f->mUnk_016 = 1;
    f->mUnk_014 = 0;
    f->mUnk_008 = c;
    f->mUnk_00c = d;
    f->mUnk_018 = func_02078ed8() + 200;
    f->mUnk_010 = 15;
    f->mUnk_50c = 0;
    f->mUnk_50d = 0;
    g->mUnk_1316 = 1;
    g->mUnk_131c = 0;
    OS_RestoreInterrupts(h);
    return 0;
}

u32 func_02078c80(u32 a, u32 b, u32 c) {
    if (a > 0x1fe || a < 0xe4) {
        return 0;
    }
    if (b > 16 || b < 8) {
        return 0;
    }
    return (s32) (0x14a + (a + 38) * 4 + c * (((b + 32) << 2) + 0x70)) < 0x15e0;
}

u32 func_02078bdc(u32 a, u16 b) {
    u32 c;

    c = OS_DisableInterrupts();
    if (data_02098048->mUnk_50d != 0) {
        OS_RestoreInterrupts(c);
        return 0;
    }
    if (func_02078c80(a, 8, b) == 0) {
        OS_RestoreInterrupts(c);
        return 0;
    }
    data_02098048->mUnk_010 = b;
    data_02098048->mUnk_500 = a;
    data_02098048->mUnk_502 = 8;
    OS_RestoreInterrupts(c);
    return 1;
}

s32 func_02078adc(void) {
    s32 a;

    data_02098048->mUnk_528 = 0;
    data_02098048->mUnk_52a = 0;
    data_02098048->mUnk_526 = 0;
    data_02098048->mUnk_538[8] = 0;
    func_020785d8(10);
    if (data_0209804c->mUnk_1320 == 0) {
        do {
            a = WM_Initialize(data_02098044, data_02098048->mUnk_508, data_02098040);
        } while (a == 4);
        if (a != 2) {
            return 8;
        }
        func_02070504(data_02098048->mUnk_508);
        data_02098048->mUnk_50d = 1;
        return 0;
    }
    func_02070504(data_02098048->mUnk_508);
    data_02098048->mUnk_50d = 1;
    func_0207a13c();
    return 0;
}

s32 func_020788c8(u16 a) {
    u32 b;
    u32 c;
    s32 d;
    s32 i;

    b = OS_DisableInterrupts();
    data_02098048->mUnk_032 = a;
    data_02098044 = (void *) (((u32) data_0209804c + 0x7d1f) & ~31);
    c = (u32) data_0209804c->mUnk_14e4;
    MIi_CpuClear16(0, data_0209804c->mUnk_1340, 0x69c0);
    func_02075dd0(c);
    data_0209804c->mUnk_1318 = data_02098048->mUnk_500 - 6;
    func_0207c754(data_02098048->mUnk_502);
    func_0207c734(data_0209804c->mUnk_1538);
    for (i = 0; i < 15; i++) {
        data_0209804c->mUnk_14e8[i] = 0;
        data_0209804c->mUnk_1526[i] = -1;
    }
    data_0209804c->mUnk_1524 = 0;
    MIi_CpuClear16(0, data_0209804c->mUnk_1788, 0x5d40);
    MI_CpuFill8(data_0209804c->mUnk_1754, 0, 30);
    data_02098048->mUnk_524 = 1;
    data_02098048->mUnk_51c = func_02075688;
    data_02098048->mUnk_508 = func_020798c4;
    data_02098048->mUnk_034 = data_02098048->mUnk_500;
    data_02098048->mUnk_518 = (data_02098048->mUnk_034 + 35) & ~31;
    data_02098048->mUnk_036 = data_02098048->mUnk_502;
    data_02098048->mUnk_51a = (((data_02098048->mUnk_036 + 14) * 15 + 41) & ~31) << 1;
    func_02078084();
    d = func_02078adc();
    OS_RestoreInterrupts(b);
    data_0209804c->mUnk_74c8 = PXI_IsCallbackReady(15, 1);
    return d;
}

s32 func_020788a4(u16 a) {
    data_0209804c->mUnk_1320 = 0;
    return func_020788c8(a);
}

s32 func_02078868(void) {
    s32 a;

    a = WM_Reset(data_02098048->mUnk_508);
    func_02078384(1, a);
    if (a == 2) {
        a = 0;
    }
    return a;
}

void func_0207885c(void) {
    func_02078868();
}

u32 func_020787d4(void) {
    u32 a;
    u32 b;

    a = 1;
    b = OS_DisableInterrupts();
    if (data_02098048->mUnk_526 == 0) {
        data_02098048->mUnk_5e4 = 0;
        data_02098048->mUnk_526 = 1;
        if (func_0207a5d0() != 0) {
            func_0207a3c0(func_0207885c);
            a = 0;
        } else {
            a = func_02078868();
        }
    }
    OS_RestoreInterrupts(b);
    return a;
}

void func_02078794(void) {
    u32 a;

    a = OS_DisableInterrupts();
    if (data_0209804c->mUnk_1320 != 0) {
        func_020045ec();
    }
    func_020787d4();
    OS_RestoreInterrupts(a);
}

// non-matching: ldrh r7, [ip, r1], ldrh ip, [r7, r1] and ldrh r0, [r3, r1] with ldr r1, [pc, #216] and ldr r2, [pc, #208],
// not add ip, r2, #7424 with ldrh r6, [ip, #78], ldrh r7, [ip, #80] and ldrh r1, [r0, #76];
// ldr r6, [pc, #260] and ldr r7, [r6], not ldr lr, [pc, #264] and ldr r3, [lr]; size 0x1b4 vs 0x1ac
void func_020785e8(u32 a) {
    u32 b;
    s32 c;
    s32 d;
    s32 e;

    func_02070550(func_020798c4, a);
    if (a == 0) {
        return;
    }
    if (a >= 16) {
        return;
    }
    c = a - 1;
    data_0209804c->mUnk_148a[c] = 0;
    MI_CpuFill8(&data_0209804c->mUnk_14a8[c], 0, 4);
    MI_CpuFill8(data_0209804c->mUnk_1340[c], 0, 22);
    func_0207c6e8(a);
    data_0209804c->mUnk_1754[c] = 0;
    d = data_0209804c->mUnk_1526[c];
    if (d != -1) {
        e = (u8) d;
        data_0209804c->mUnk_1788[e].mUnk_5c6 &= ~(1 << a);
        data_0209804c->mUnk_1788[e].mUnk_5c8 |= 1 << a;
        data_0209804c->mUnk_1526[c] = -1;
        data_0209804c->mUnk_1788[e].mUnk_5c4 &= ~(1 << a);
    }
    b = 1 << a;
    if (data_0209804c->mUnk_1536 & b) {
        data_0209804c->mUnk_1535--;
        data_0209804c->mUnk_1536 &= ~b;
    }
    data_0209804c->mUnk_14e8[c] = 0;
}

void func_020785d8(u16 a) {
    data_02098060.mUnk_06 = a;
}

s32 func_02078588(WirelessMessageCallback a, u32 b, u16 c, u16 d, u16 e) {
    s32 f;

    f = func_02070ccc(a, 0, b, c, e, 1, 3);
    func_02078384(15, f);
    return f;
}

// non-matching: push {r4, lr} with sub sp, sp, #8, mov r3, r0 and mov r4, r1, not push {r4, r5, lr} with sub sp, sp, #4, lsl r3, r1, #16, lsr r2, r3, #16,
// lsl ip, r2, #16, lsr r4, ip, #16 and ldr r5, [ip] at entry; size 0xfc vs 0x104
u32 func_02078484(u32 a, u16 b, u16 c) {
    Unk02098048 *d;
    s32 e;

    d = data_02098048;
    if (d->mUnk_528 == 0 || d->mUnk_526 == 1) {
        return 1;
    }
    if (d->mUnk_524 == 1) {
        e = func_02078588(d->mUnk_508, a, b, d->mUnk_52c == 0 ? 1000 : 0, c);
        if (e == 2) {
            data_02098048->mUnk_50c = 1;
            e = 0;
        }
        return e;
    }
    if (d->mUnk_524 == 2) {
        e = func_02078588(func_02078f50, a, b, 0, c);
        if (e == 2) {
            data_02098048->mUnk_50c = 1;
            e = 0;
        }
        return e;
    }
    return 1;
}

u32 func_02078470(void) {
    return data_02098048->mUnk_008;
}

u16 func_0207845c(void) {
    return data_02098048->mUnk_00c;
}

u8 func_020783fc(void) {
    Unk02098048 *a;

    a = data_02098048;
    return (a->mUnk_00e != 0 ? 1 : 0) | (a->mUnk_012 != 0 ? 2 : 0) | (a->mUnk_014 != 0 ? 4 : 0) |
           (a->mUnk_016 != 0 ? 8 : 0);
}

u32 func_020783dc(void) {
    return data_02098048->mUnk_50d == 1;
}

void func_02078384(u16 a, s32 b) {
    struct {
        u16 mUnk_00;
        u16 mUnk_02;
    } c;

    if (b == 2) {
        return;
    }
    if (b == 0) {
        return;
    }
    c.mUnk_00 = a;
    c.mUnk_02 = b;
    data_02098048->mUnk_51c(0xff, &c);
}

void func_02078374(Unk02077340G *a) {
    data_02097edc = a;
}

void func_02078358(u32 a, u32 b) {
    data_02097ed4 = a;
    data_02097ed0 = b;
}

void func_0207825c(Unk02077340 *a, Unk0207825c *b, void *c) {
    u32 d;
    u32 e;

    MIi_CpuClear16(0, a, 0x4c0);
    a->mUnk_4b2 = 0;
    d = func_020781a8(b->mUnk_0c, a, 1) == 0;
    e = func_020781a8(b->mUnk_10, a, 0) == 0;
    if (d | e) {
        a->mUnk_4b2 = 1;
        func_02066edc(0, a, 0x220);
    }
    a->mUnk_4b8 = b->mUnk_14;
    if (c != 0) {
        MIi_CpuCopy16(c, a->mUnk_220, 22);
    }
    a->mUnk_236 = b->mUnk_18;
    MIi_CpuCopy16(b->mUnk_04, a->mUnk_238, (u16) (func_020780fc(b->mUnk_04) << 1));
    MIi_CpuCopy16(b->mUnk_08, a->mUnk_298, 0xc0);
    a->mUnk_358 = 1;
    a->mUnk_35a = 1;
    a->mUnk_4b0 = 1;
}

u32 func_020781a8(const u8 *a, void *b, s32 c) {
    FSFile d;
    u32 e;

    e = c != 0 ? 0x200 : 0x20;
    if (c != 0) {
        b = (u8 *) b + 32;
    }
    if (a == 0) {
        return 0;
    }
    FS_InitFile(&d);
    if (FS_OpenFile(&d, a) == 0) {
        return 0;
    }
    if (e != d.mProp.w.mUnk_08 - d.mProp.w.mUnk_04) {
        FS_CloseFile(&d);
        return 0;
    }
    func_0206a2f0(&d, b, e);
    FS_CloseFile(&d);
    return 1;
}

void func_02078124(Unk02077340 *a, const void *b, u32 c, u16 d) {
    s32 i;
    u8 e;

    e = 1;
    MIi_CpuCopy16(b, a->mUnk_35e, 0x14a);
    for (i = 0; i < 15; i++) {
        if (c & (2 << i)) {
            e++;
        }
    }
    a->mUnk_358 = e;
    a->mUnk_35a = c | 1;
    a->mUnk_35c = d;
    a->mUnk_4b4++;
}

s32 func_020780fc(const u16 *a) {
    s32 b;

    b = 0;
    while (*a++ != 0) {
        b++;
    }
    return b;
}

void func_020780b8(Unk02077340 *a) {
    Unk02077340 *b;

    b = data_02097ee8.mUnk_00;
    if (b == 0) {
        data_02097ee8.mUnk_00 = a;
    } else {
        while (b->mUnk_4bc != 0) {
            b = b->mUnk_4bc;
        }
        b->mUnk_4bc = a;
    }
    a->mUnk_4bc = 0;
}

void func_02078084(void) {
    data_02097ee8.mUnk_00 = 0;
    data_02097ee8.mUnk_04 = 0;
    data_02097ee8.mUnk_0c = 1;
    data_02097ee4 = 0;
    func_02078060();
}

void func_02078060(void) {
    data_02097ee8.mUnk_0d = 0;
    data_02097ee8.mUnk_0e = 0;
    data_02097ee8.mUnk_0f = 0;
    data_02097ee8.mUnk_10 = 0;
    data_02097ee8.mUnk_11 = 0;
}

void func_02077fb8(u32 a, u32 b, u32 c) {
    while (1) {
        switch (data_02097ee8.mUnk_0c) {
            case 0:
            case 1:
                if (func_02077f0c() == 0) {
                    return;
                }
                break;
            case 2:
                func_02077ec0();
                break;
            case 3:
                func_02077d48(a, b, c);
                return;
            case 4:
                func_02077d18();
                break;
            case 5:
                func_02077a74(a, b, c);
                return;
            case 6:
                continue;
            default:
                break;
        }
    }
}

// non-matching: movne r1, r0 right after the cmp, not a second beq 0x70 before an unpredicated mov r1, r0; size 0xa8 vs 0xac
u32 func_02077f0c(void) {
    Unk02077340 *a;
    Unk02077340 *b;
    u32 c;

    a = data_02097ee8.mUnk_00;
    if (a == 0) {
        c = func_02078470();
        func_020720e4(0, &data_02097f00, 0x70, c, func_0207845c(), 8);
        return 0;
    }
    b = data_02097ee8.mUnk_04;
    if (b != 0 && (b = b->mUnk_4bc) != 0) {
        a = b;
    }
    data_02097ee8.mUnk_04 = a;
    func_02078060();
    data_02097ee8.mUnk_0e = data_02097ee8.mUnk_04->mUnk_4b4;
    data_02097ee8.mUnk_0c = 2;
    return 1;
}

void func_02077ec0(void) {
    Unk02077340 *a;

    if (data_02097ee8.mUnk_0c != 2) {
        return;
    }
    a = data_02097ee8.mUnk_04;
    if (a->mUnk_4b2 == 0) {
        data_02097ee8.mUnk_10 = 9;
        data_02097ee8.mUnk_08 = (u8 *) a;
    } else {
        data_02097ee8.mUnk_10 = 4;
        data_02097ee8.mUnk_08 = a->mUnk_220;
    }
    data_02097ee8.mUnk_0c = 3;
}

void func_02077d48(u32 a, u32 b, u32 c) {
    u8 *d;
    u8 *e;

    d = &data_02097ee8.mUnk_04->mUnk_358;
    e = data_02097ee8.mUnk_08;
    if (e + 0x62 <= d) {
        data_02097f00.mUnk_0c.mB = 0x62;
    } else {
        data_02097f00.mUnk_0c.mB = d - e;
        MIi_CpuClear16(0, data_02097f0e + data_02097f00.mUnk_0c.mB, 0x62 - data_02097f00.mUnk_0c.mB);
    }
    MIi_CpuCopy16(data_02097ee8.mUnk_08, data_02097f0e, data_02097f00.mUnk_0c.mB);
    data_02097f00.mUnk_0a = data_02097ee8.mUnk_0f;
    data_02097f00.mUnk_0b = data_02097ee8.mUnk_10;
    data_02097f00.mUnk_04a = data_02097ee8.mUnk_04->mUnk_4b2;
    data_02097f00.mUnk_05 = data_02097ee8.mUnk_04->mUnk_4b3;
    data_02097f00.mUnk_06 = data_02097ee8.mUnk_0e;
    data_02097f00.mUnk_00 = data_02097ee8.mUnk_04->mUnk_4b8;
    data_02097f00.mUnk_04b = data_02097ee8.mUnk_04->mUnk_4b5;
    data_02097f00.mUnk_07 = data_02097ee8.mUnk_11++;
    data_02097f00.mUnk_08 = 0;
    data_02097f00.mUnk_08 = func_02076c08(data_02097f08, 0x68);
    data_02097ee8.mUnk_0f++;
    if (data_02097ee8.mUnk_0f < data_02097ee8.mUnk_10) {
        data_02097ee8.mUnk_08 += 0x62;
    } else {
        data_02097ee8.mUnk_0c = 4;
    }
    func_020720e4(0, &data_02097f00, 0x70, a, b, c | 3);
}

void func_02077d18(void) {
    data_02097ee8.mUnk_04->mUnk_4b0 = 1;
    data_02097ee8.mUnk_0e = data_02097ee8.mUnk_04->mUnk_4b4;
    data_02097ee8.mUnk_0c = 5;
}

void func_02077a74(u32 a, u32 b, u32 c) {
    u32 d;
    Unk02097f10 *h;
    s32 g;
    u32 e;
    u32 f;
    s32 i;

    if (data_02097ee8.mUnk_0e != data_02097ee8.mUnk_04->mUnk_4b4) {
        func_02077d18();
    }
    data_02097f00.mUnk_04a = 2;
    data_02097f00.mUnk_05 = data_02097ee8.mUnk_04->mUnk_4b3;
    data_02097f00.mUnk_06 = data_02097ee8.mUnk_0e;
    data_02097f00.mUnk_00 = data_02097ee8.mUnk_04->mUnk_4b8;
    data_02097f00.mUnk_04b = data_02097ee8.mUnk_04->mUnk_4b5;
    data_02097f00.mUnk_07 = data_02097ee8.mUnk_11++;
    data_02097f00.mUnk_0a = data_02097ee8.mUnk_04->mUnk_358;
    data_02097f00.mUnk_0c.mH = data_02097ee8.mUnk_04->mUnk_35a;
    data_02097f00.mUnk_0e = data_02097ee8.mUnk_04->mUnk_35c;
    if (data_02097ee0 == 0 && data_02097ee4 != 0) {
        data_02097ee4(data_02097ee8.mUnk_04->mUnk_4b8);
    }
    for (i = 0; i < 8; i++) {
        data_02097f00.mUnk_68[i] = data_02097ee8.mUnk_04->mUnk_4a8[i];
    }
    MIi_CpuClear16(0, data_02097f10, 0x58);
    d = 0;
    h = data_02097f10;
    e = (u16) (data_02097ee8.mUnk_04->mUnk_4b0 ^ data_02097ee8.mUnk_04->mUnk_35a);
    i = 0;
    g = 0;
    for (; i < 15; i++) {
        f = 2 << i;
        if (e & f) {
            MIi_CpuCopy16(&data_02097ee8.mUnk_04->mUnk_35e[g], h, 22);
            h++;
            d++;
            data_02097ee8.mUnk_04->mUnk_4b0 |= f;
            if (d == 4) {
                break;
            }
        }
        g += 22;
    }
    if (d < 4) {
        data_02097f10[d].mUnk_00 &= ~0xf0;
    }
    data_02097f00.mUnk_08 = 0;
    data_02097f00.mUnk_08 = func_02076c08(data_02097f08, 0x68);
    if (data_02097ee8.mUnk_04->mUnk_4b0 == data_02097ee8.mUnk_04->mUnk_35a) {
        data_02097ee8.mUnk_0c = 1;
    }
    func_020720e4(0, &data_02097f00, 0x70, a, b, c | 3);
    if (data_02097ee0 == 1 && data_02097ee4 != 0) {
        data_02097ee4(data_02097ee8.mUnk_04->mUnk_4b8);
    }
}

void func_02077a34(void) {
    func_02066edc(0, data_02097edc, 0x5910);
    data_02097edc->mUnk_0c = 1;
}

// non-matching: ldr r0, [pc, #120] at +0x48, not add r0, r3, #8; size 0xcc vs 0xc8
u32 func_0207796c(u32 a, u16 b, Unk02077768 *c) {
    s32 d;

    if (func_02077944(c) == 0) {
        return 0;
    }
    MIi_CpuCopy16(c, &data_02097f80, 0xc0);
    c = &data_02097f80;
    data_02097ed8 = &data_02097fd0;
    if (func_02076c08(&data_02097fd0.mUnk_08, 0x68) != 0) {
        return 0;
    }
    d = func_02077768(c, (void (*)(s32, void *, s32)) a);
    if (d < 0) {
        return 0;
    }
    func_020773b0(c, d, b);
    func_02077670(d, (void (*)(s32, void *, s32)) a);
    return 1;
}

u32 func_02077944(Unk02077768 *a) {
    if ((a->mUnk_4b & 2) == 0 || a->mUnk_40 != 1) {
        return 0;
    }
    return 1;
}

void func_02077918(Unk02077768 *a, u32 b) {
    a->mUnk_0a = 0x20;
    a->mUnk_0c = b;
    a->mUnk_0e = (b & -0x10000) >> 16;
    a->mUnk_10 = a->mUnk_48;
}

// non-matching: ldr lr, [r2], ldrh r5, [ip], mov r6, ip and ldrb r9, [lr, #4], not ldr r5, [r2], ldrh r6, [ip], mov lr, ip and ldrb r9, [r5, #4];
// ldrb r8, [r6, #1221] and add r6, r6, #1424, not ldrb r8, [lr, #1221] and add lr, lr, #1424; 9 words differ
s32 func_02077768(Unk02077768 *a, void (*b)(s32, void *, s32)) {
    s32 i;
    Unk02077340 *f;
    u16 e;
    Unk02097ed8 *d;
    Unk02077340G *c;

    c = data_02097edc;
    d = data_02097ed8;
    e = c->mUnk_00;
    f = c->mUnk_10;
    for (i = 0; i < 16; i++, f++) {
        if ((e & (1 << i)) && f->mUnk_4b8 == d->mUnk_00 && f->mUnk_4c0.mUnk_04[0] == a->mUnk_04[0] &&
            f->mUnk_4c0.mUnk_04[1] == a->mUnk_04[1] && f->mUnk_4c0.mUnk_04[2] == a->mUnk_04[2] &&
            f->mUnk_4c0.mUnk_04[3] == a->mUnk_04[3] && f->mUnk_4c0.mUnk_04[4] == a->mUnk_04[4] &&
            f->mUnk_4c0.mUnk_04[5] == a->mUnk_04[5] && c->mUnk_10[i].mUnk_4b5 == d->mUnk_04b) {
            if ((c->mUnk_04 & (1 << i)) == 0) {
                func_02076e18(i);
            }
            return i;
        }
    }
    e = c->mUnk_00;
    for (i = 0; i < 16; i++) {
        if ((e & (1 << i)) == 0) {
            MIi_CpuCopy16(a, &c->mUnk_10[i].mUnk_4c0, 0xc0);
            data_02097edc->mUnk_10[i].mUnk_4b3 = data_02097ed8->mUnk_05;
            data_02097edc->mUnk_00 |= (u16) (1 << i);
            func_02076e18(i);
            return i;
        }
    }
    if (b != 0) {
        b(4, 0, 0);
    }
    return -1;
}

void func_02077670(s32 a, void (*b)(s32, void *, s32)) {
    Unk02077340G *c;
    Unk02077340 *d;
    u32 e;

    c = data_02097edc;
    d = &c->mUnk_10[a];
    if (d->mUnk_580 == d->mUnk_584 && d->mUnk_580 != 0 && d->mUnk_35a != 0 && d->mUnk_588 == d->mUnk_35a) {
        e = 1 << a;
        if (c->mUnk_04 & e) {
            return;
        }
        c->mUnk_04 |= e;
        data_02097edc->mUnk_02 |= e;
        func_02076da8();
        if (b != 0) {
            b(1, d, a);
        }
    } else {
        e = 1 << a;
        if ((c->mUnk_04 & e) == 0) {
            return;
        }
        c->mUnk_04 ^= e;
        if (b != 0) {
            b(2, d, a);
        }
    }
}

// non-matching: mov r7, r2 and lsr r8, r1, #16 with ands r1, r2, r8,
// not mov r8, r2 and lsr r7, r1, #16 with ands r1, r2, r7; add r7, r7, #1424, not add r8, r8, #1424; 8 words differ
void func_020774e4(void (*a)(s32, s32, s32), s32 b) {
    s32 c;
    s32 i;
    Unk02077340 *e;
    u32 d;

    c = 0;
    for (i = 0; i < 16; i++) {
        d = (u16) (1 << i);
        e = &data_02097edc->mUnk_10[i];
        if (data_02097edc->mUnk_00 & d) {
            e->mUnk_58a -= data_02097edc->mUnk_0c;
            if (e->mUnk_58a < 0) {
                e->mUnk_58a = 0;
                if ((data_02097edc->mUnk_04 & d) && a != 0) {
                    a(3, 0, i);
                }
                if (data_02097edc->mUnk_06 & d) {
                    c = 1;
                }
                data_02097edc->mUnk_00 &= ~d;
                func_02076d50(i);
            }
        }
    }
    if (data_02097edc->mUnk_06 != 0 && data_02097edc->mUnk_08 > 0) {
        data_02097edc->mUnk_08 -= data_02097edc->mUnk_0c;
        if (data_02097edc->mUnk_08 < 0) {
            c = 1;
        } else if (b == 0) {
            data_02097edc->mUnk_0a++;
            if (data_02097edc->mUnk_0a > 4) {
                c = 1;
            }
        } else {
            data_02097edc->mUnk_0a = 0;
        }
    }
    if (c != 0) {
        data_02097edc->mUnk_08 = 0;
        func_02076da8();
    }
}

void func_020773b0(Unk02077768 *a, s32 b, u16 c) {
    Unk02077340 *d;

    func_02077340(a, b);
    func_020772c4(b);
    func_02077274(b);
    d = &data_02097edc->mUnk_10[b];
    if (d->mUnk_58e == data_02097ed8->mUnk_07) {
        d->mUnk_58f++;
        if (d->mUnk_58f > 3) {
            d->mUnk_58a = 0;
            func_020771b4(d->mUnk_4c0.mUnk_04);
            return;
        }
    } else {
        d->mUnk_58f = 0;
    }
    d->mUnk_58e = data_02097ed8->mUnk_07;
    d->mUnk_58a = 0x1771;
    d->mUnk_4b8 = data_02097ed8->mUnk_00;
    d->mUnk_4b5 = data_02097ed8->mUnk_04b;
    d->mUnk_58c = c;
    func_02077918(&d->mUnk_4c0, d->mUnk_4b8);
    if (data_02097ed8->mUnk_04a == 2) {
        func_02076ea0(b);
    } else {
        func_020770cc(b);
    }
}

void func_02077340(Unk02077768 *a, s32 b) {
    if (a->mUnk_48 == data_02097edc->mUnk_10[b].mUnk_4c0.mUnk_48) {
        return;
    }
    func_02076cbc(b);
    MIi_CpuCopy16(a, &data_02097edc->mUnk_10[b].mUnk_4c0, 0xc0);
    func_02076e18(b);
}
