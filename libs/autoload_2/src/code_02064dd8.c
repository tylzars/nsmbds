#include "code_02064dd8.h"
#include "code_0206f53c.h"
#include "code_02065528.h"

extern u8 data_027e0000[];
extern u8 *data_0209429c;
extern u32 data_020942a0;
extern Unk02064dd8 **data_020942ac;
extern u32 data_020942b0;
extern Unk020942b4 data_020942b4;
extern Unk02064dd8 *data_020942b8;
extern Unk02064dd8 data_020942c4;
extern Unk02064dd8 data_02094384;
extern u8 data_0209450c[];

extern u32 OS_DisableInterrupts(void);
extern void OS_RestoreInterrupts(u32 a);
extern void OS_WakeupThread(void *a);
extern void func_01ff85fc(void);
extern void func_01ff8164(Unk02064dd8 *a);
extern void func_01ffa7d8(u32 a);
extern void func_020045ec(void);
extern void func_02065ae4(Unk02064dd8 *a);
extern void func_02066e98(u32 a, void *b, u32 c);

void func_02065490(Unk02064dd8 *a) {
    Unk02064dd8 *b;
    Unk02064dd8 *c = 0;
    Unk02064dd8 *d = data_020942b4.mUnk_08;
    Unk02064dd8 *e;
    b = d;
    while (b != 0 && b->mUnk_70 < a->mUnk_70) {
        e = b->mUnk_68;
        c = b;
        b = e;
    }

    if (c == 0) {
        a->mUnk_68 = d;
        data_020942b4.mUnk_08 = a;
    } else {
        a->mUnk_68 = c->mUnk_68;
        c->mUnk_68 = a;
    }
}

void func_02065448(Unk02064dd8 *a) {
    Unk02064dd8 *b = 0;
    Unk02064dd8 *c = data_020942b4.mUnk_08;

    while (c != 0 && c != a) {
        b = c;
        c = c->mUnk_68;
    }
    if (b == 0) {
        data_020942b4.mUnk_08 = a->mUnk_68;
    } else {
        b->mUnk_68 = a->mUnk_68;
    }
}

// non-matching: mov r4, #0 with cmp r4, #0, ldrle r0, [pc, #228], suble r6, r0, r4 and ble 0x70 around mov r0, #1536 / adds r0, r4, r0 / sub r6, r1, r0, not ldr ip, [pc, #252] with
// cmp ip, #0, ldrle, suble r4, r0, ip, ldrgt, ldrgt, addgt r1, r1, #16256 @ 0x3f80, subgt r0, r1, r0 and subgt r4, r0, ip; ldr r0, [pc, #272] then ldr r0, [r0], not ldr r3 then ldr r0, [r3]; size 0x158 vs 0x15c
static inline u8 *func_020652ec_inline(void) {
    return *((u8 *volatile *) (&data_02094384.mUnk_90));
}

void func_020652ec(void) {
    u8 *t;
    u8 *e;
    if (data_020942b0 == 0) {
        enum { K0 } k = 0;
        data_02094384.mUnk_70 = 16;
        data_020942b4.mUnk_08 = &data_02094384;
        data_020942b4.mUnk_04 = &data_02094384;
        data_02094384.mUnk_6c = 0;
        data_02094384.mUnk_64 = 1;
        data_02094384.mUnk_68 = 0;
        data_02094384.mUnk_74 = 0;
        if (k <= 0) {
            e = (u8 *) 0x027e0840 - k;
        } else {
            e += 0x3f80;
            e = data_027e0000;
            e -= 0x600 + (s64) k;
        }
        data_020942ac = &data_020942b8;
        data_020942b0 = 1;
        t = data_027e0000 + 0x3f80 - 0x600;
        data_02094384.mUnk_94 = t;
        t = data_027e0000 + 0x3f80 - 0x600;
        data_02094384.mUnk_94 = t;
        t = data_027e0000 + 0x3f80 - 0x600;
        data_02094384.mUnk_94 = t;
        data_02094384.mUnk_90 = e;
        data_02094384.mUnk_98 = 0;
        *((u32 *) (t - 4)) = 0xfddb597d;
        *((u32 *) func_020652ec_inline()) = 0x7bf9dd5b;
        data_02094384.mUnk_a0 = 0;
        data_02094384.mUnk_9c = 0;
        data_020942b4.mUnk_00 = 0;
        data_020942b4.mUnk_02 = 0;
        *((Unk020942b4 **) (((OSSystemWork *) 0x027ffc00)->mUnk_398 + 8)) = &data_020942b4;
        func_02064e60(0);
        func_020651e4(&data_020942c4, (void (*)(u32)) func_01ffa7d8, 0, data_0209450c, 200, 31);
        data_020942c4.mUnk_70 = 32;
        data_020942c4.mUnk_64 = 1;
    }
}

void func_020651e4(Unk02064dd8 *a, void (*b)(u32), u32 c, u8 *d, u32 e, u32 f) {
    u32 g;
    u8 *h;
    u32 r;

    g = OS_DisableInterrupts();
    r = func_020655f4();
    a->mUnk_70 = f;
    a->mUnk_6c = r;
    a->mUnk_64 = 0;
    a->mUnk_74 = 0;
    func_02065490(a);
    a->mUnk_94 = d;
    h = d - e;
    a->mUnk_90 = h;
    a->mUnk_98 = 0;
    *(u32 *) (a->mUnk_94 - 4) = 0xfddb597d;
    *(u32 *) a->mUnk_90 = 0x7bf9dd5b;
    a->mUnk_a0 = 0;
    a->mUnk_9c = a->mUnk_a0;
    func_0206560c(a, b, d - 4);
    a->mUnk_04 = c;
    a->mUnk_3c = func_020651b8;
    func_02066e98(0, h + 4, e - 8);
    a->mUnk_84 = 0;
    a->mUnk_88 = 0;
    a->mUnk_8c = 0;
    func_02064de8(a, 0);
    a->mUnk_78 = 0;
    a->mUnk_80 = 0;
    a->mUnk_7c = a->mUnk_80;
    func_02066e98(0, a->mUnk_a4, 12);
    a->mUnk_b0 = 0;
    OS_RestoreInterrupts(g);
}

void func_020651b8(void) {
    OS_DisableInterrupts();
    func_02065148(data_020942b4.mUnk_04, 0);
}

void func_02065148(Unk02064dd8 *a, u32 b) {
    if (data_0209429c != 0) {
        func_0206560c(a, func_02065104, data_0209429c);
        a->mUnk_04 = b;
        a->mUnk_00 |= 0x80;
        a->mUnk_64 = 1;
        func_01ff8164(a);
    } else {
        func_02065104(b);
    }
}

void func_02065104(u32 a) {
    Unk02064dd8 *b = *data_020942ac;
    void (*c)(u32) = b->mUnk_b4;

    if (c != 0) {
        b->mUnk_b4 = 0;
        c(a);
        OS_DisableInterrupts();
    }
    func_020650a4();
}

void func_020650a4(void) {
    Unk02064dd8 *a = *data_020942ac;

    func_02064e28();
    func_02065ae4(a);
    if (a->mUnk_78 != 0) {
        func_02065528(a->mUnk_78, a);
    }
    func_02065448(a);
    a->mUnk_64 = 2;
    OS_WakeupThread(&a->mUnk_9c);
    func_02064df0();
    func_01ff85fc();
    func_020045ec();
}

void func_02065068(Unk02064dd8 *a) {
    u32 b = OS_DisableInterrupts();

    if (a->mUnk_64 != 2) {
        OS_SleepThread((Unk02065528 *) &a->mUnk_9c);
    }
    OS_RestoreInterrupts(b);
}

s32 func_02065054(Unk02064dd8 *a) {
    return a->mUnk_64 == 2;
}

void OS_SleepThread(Unk02065528 *a) {
    u32 b = OS_DisableInterrupts();
    Unk02064dd8 *c = *data_020942ac;

    if (a != 0) {
        c->mUnk_78 = a;
        func_0206557c(a, c);
    }
    c->mUnk_64 = 0;
    func_01ff85fc();
    OS_RestoreInterrupts(b);
}

void func_02064fcc(Unk02064dd8 *a) {
    u32 b = OS_DisableInterrupts();

    a->mUnk_64 = 1;
    func_01ff85fc();
    OS_RestoreInterrupts(b);
}

s32 func_02064f6c(Unk02064dd8 *a) {
    u8 *b = a->mUnk_90;

    if (*(u32 *) b != 0x7bf9dd5b) {
        return 1;
    }
    if (a->mUnk_98 != 0 && *(u32 *) (b + a->mUnk_98) != 0x597dfbd9) {
        return 2;
    }
    if (*(u32 *) (a->mUnk_94 - 4) != 0xfddb597d) {
        return 3;
    }
    return 0;
}

void func_02064f50(Unk02064dd8 *a, u32 b) {
    a->mUnk_98 = b;
    if (b != 0) {
        *(u32 *) (a->mUnk_90 + b) = 0x597dfbd9;
    }
}

s32 func_02064e9c(Unk02064dd8 *a, u32 b) {
    Unk02064dd8 *c = data_020942b4.mUnk_08;
    Unk02064dd8 *d = 0;
    u32 e = OS_DisableInterrupts();

    while (c != 0 && c != a) {
        d = c;
        c = c->mUnk_68;
    }
    if (c == 0 || c == &data_020942c4) {
        OS_RestoreInterrupts(e);
        return 0;
    }
    if (c->mUnk_70 != b) {
        if (d == 0) {
            data_020942b4.mUnk_08 = a->mUnk_68;
        } else {
            d->mUnk_68 = a->mUnk_68;
        }
        a->mUnk_70 = b;
        func_02065490(a);
        func_01ff85fc();
    }
    OS_RestoreInterrupts(e);
    return 1;
}

u32 func_02064e94(Unk02064dd8 *a) {
    return a->mUnk_70;
}

void *func_02064e60(void *a) {
    u32 b = OS_DisableInterrupts();
    void *c = (void *) data_020942b4.mUnk_0c;

    data_020942b4.mUnk_0c = (void (*)(Unk02064dd8 *, Unk02064dd8 *)) a;
    OS_RestoreInterrupts(b);
    return c;
}

u32 func_02064e28(void) {
    u32 a;
    u32 b;
    u32 c = OS_DisableInterrupts();

    a = data_020942a0;
    if (a < 0xffffffff) {
        b = a;
        data_020942a0 = a + 1;
    }
    OS_RestoreInterrupts(c);
    return b;
}

u32 func_02064df0(void) {
    u32 a;
    u32 b;
    u32 c = OS_DisableInterrupts();

    b = 0;
    a = data_020942a0;
    if (a != 0) {
        b = a;
        data_020942a0 = a - 1;
    }
    OS_RestoreInterrupts(c);
    return b;
}

void func_02064de8(Unk02064dd8 *a, void (*b)(u32)) {
    a->mUnk_b4 = b;
}

void func_02064de0(Unk02064dd8 *a, u32 b) {
    a->mUnk_b8 = b;
}

u32 func_02064dd8(Unk02064dd8 *a) {
    return a->mUnk_b8;
}
