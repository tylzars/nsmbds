#include "code_020472a8.h"

extern u32 func_0207ce20(void);
extern void MI_CpuCopy8(const void *src, void *dst, u32 size);
extern void MI_CpuFill8(void *dst, u8 data, u32 size);
extern void func_0204b000(void);
extern u64 func_01ffa9a0(void);
extern u32 OS_GetTickLo(void);
extern void func_0204afec(u32 a, u32 b);
extern u32 func_0204aa18(u32 a, u32 b, u32 c);
extern void func_02046ca4(void);
extern u32 func_02070e48(void (*a)(u16 *), u32 b);
extern void func_02048204(u32 a, void (*b)(void), void *(*c)(void *, s32, void *), u32 d, u32 e, u32 f, u32 g);
extern void func_020480a4(void);
extern u32 func_02046c88(void);
extern u32 func_0204abc0(void);
extern u32 func_0204aef8(void);
extern u32 func_0204afcc(void);
extern u32 func_0204ad28(void);
extern void func_0204a7bc(void);
extern void func_0204a8b0(void);
extern u32 func_0204a77c(void);
extern void func_0204a960(u32 (*a)(u8 *));
extern u32 func_02070504(void (*a)(u16 *));
extern u32 func_02049b5c(u8 *a);
extern u32 func_02044b78(void *a, u32 b);
extern void *func_02045040(void *a, s32 b, s32 c);
extern void func_02044d94(void *a, void *b);
extern u32 func_02065054(void *a);
extern void func_02064fcc(void *a);
extern void func_02065068(void *a);
extern void func_020651e4(void *a, void (*b)(void *), void *c, void *d, u32 e, u32 f);
extern u32 OS_DisableInterrupts(void);
extern u32 OS_RestoreInterrupts(u32 state);
extern void OS_SleepThread(void *a);
extern void func_0206a7e4(void *a, u32 b, u32 c);
extern void func_0206a2f0(void *a, void *b, u32 c);
extern u32 FS_CloseFile(void *a);
extern void func_020491b4(void *a, void *b, u32 c);
extern void func_02048f3c(void *a, void *b);

extern u32 data_0208b7b8;
extern u16 data_0208b798;
extern Unk0208c0c0 data_0208c0c0[];
extern u32 data_0208b7dc;
extern u32 data_0208b7d4;
extern u8 data_020851f4;
extern u16 data_020851f8;
extern u32 data_0208b7d0;
extern u32 data_0208b7c0;
extern u32 data_0208b800;
extern u16 data_0208b794;
extern u64 data_0208b830;
extern u32 data_0208b820;
extern u32 data_0208b7f4;
extern void *data_0208b72c;
extern void *data_0208b7fc;
extern u32 data_0208b81c;
extern u32 data_0208b7c8;
extern u8 data_0208b848[];
extern u32 data_0208b7e8;
extern u32 data_0208b7e4;
extern u16 data_0208b7a0;
extern u16 data_02085200;
extern u32 data_0208b7ec;
extern Unk0208b7c4 *data_0208b7c4;
extern Unk0208c3c0 data_0208c3c0;
extern u8 data_0208c7c0[];

static inline BOOL func_020473bc_inline(u64 t) {
    BOOL r;

    if (func_01ffa9a0() - t > data_0208b830) {
        r = 1;
    } else {
        r = 0;
    }
    return r;
}

static inline BOOL func_0204785c_inline(u64 t) {
    BOOL r;

    if (func_01ffa9a0() - t > 0x4fe752) {
        r = 1;
    } else {
        r = 0;
    }
    return r;
}

static inline BOOL func_020472a8_inline(Unk0208c0c0 *a, Unk0208c0c0 *b) {
    BOOL r;

    if (a->mUnk_04 == b->mUnk_04 && a->mUnk_05 == b->mUnk_05 && a->mUnk_06 == b->mUnk_06 && a->mUnk_07 == b->mUnk_07 && a->mUnk_08 == b->mUnk_08 && a->mUnk_09 == b->mUnk_09) {
        r = 1;
    } else {
        r = 0;
    }
    return r;
}

void func_020472a8(Unk0208c0c0 *a) {
    u32 i;

    if (func_0207ce20() != 0) {
        data_0208b7b8 = 1;
        return;
    }
    for (i = 0; i < data_0208b798; i++) {
        if (func_020472a8_inline(&data_0208c0c0[i], a)) {
            MI_CpuCopy8(a, &data_0208c0c0[i], 0xc0);
            return;
        }
    }
    if (data_0208b798 < 4) {
        MI_CpuCopy8(a, &data_0208c0c0[data_0208b798], 0xc0);
        data_0208b798++;
    }
}

u32 func_020473bc(u32 a, u8 b, u32 c, u32 d) {
    u64 t;

    if (data_0208b7dc != 0) {
        return 0;
    }
    data_0208b7d0 = 1;
    data_0208b7c0 = 0;
    data_0208b7d4 = a;
    data_020851f4 = b;
    func_0204b000();
    if (data_0208b800 == 0) {
        if (func_0204785c() == 0) {
            return 0;
        }
    }
    if (func_02047a94(data_0208b800) == 0) {
        return 0;
    }
    if (data_0208b800 == 0) {
        data_0208b794 = OS_GetTickLo();
    }
    func_0204afec(c, d);
    data_0208b794++;
    if (func_0204aa18(4, data_0208b794, data_020851f8) == 0) {
        func_02046ca4();
        return 0;
    }
    if (data_0208b800 != 0) {
        t = func_01ffa9a0();
        while (func_02070e48(func_020476ec, 0) != 2) {
            if (func_020473bc_inline(t)) {
                func_02046ca4();
                return 0;
            }
        }
        func_02048204(1, func_02047c00, func_02047c0c, 0, 0xfc, 0, 1);
        func_02047ea8(0);
        t = func_01ffa9a0();
        while (func_02047694() == 0) {
            if (func_020473bc_inline(t)) {
                func_02046ca4();
                return 0;
            }
        }
        func_020480a4();
        t = func_01ffa9a0();
        while (func_02047f14() != 2) {
            if (func_020473bc_inline(t)) {
                func_02046ca4();
                return 0;
            }
        }
    }
    data_0208b820 = 1;
    return 1;
}

u32 func_02047694(void) {
    return data_0208b7f4;
}

// non-matching: result select emits moveq 1 then movne 0, original emits movne 0 then moveq 1
u32 func_020476a4(void) {
    if (data_0208b800 != 0) {
        func_02047ea8(func_02047ed4());
    }
    return func_02070e48(func_020476ec, 0) == 2;
}

void func_020476ec(u16 *a) {
    if (a[1] == 0) {
        data_0208b7f4 = 1;
    }
}

// non-matching: result select emits moveq 1 then movne 0, original emits movne 0 then moveq 1
u32 func_02047708(void) {
    if (data_0208b800 != 0) {
        func_02047ea8(0);
    }
    return func_02070e48(func_02047750, 1) == 2;
}

void func_02047750(u16 *a) {
    if (a[1] == 0) {
        data_0208b7f4 = 0;
    }
}

void func_0204776c(u64 a) {
    void *p = data_0208b72c;

    data_0208b7fc = p;
    data_0208b820 = 0;
    data_0208b794 = 0;
    data_020851f8 = 0xffff;
    data_0208b7d0 = 0;
    data_0208b7c0 = 0;
    data_0208b7f4 = 0;
    data_0208b81c = 0;
    if (func_02046c88() != 0) {
        data_0208b800 = 1;
    } else {
        data_0208b800 = 0;
    }
    data_0208b830 = a;
    data_020851f4 = 3;
    data_0208b7dc = 0;
    data_0208b7c8 = 0;
}

u32 func_0204785c(void) {
    u32 n;
    u32 r = 0;
    u64 t;

    if (func_0204abc0() == 0) {
        return 0;
    }
    t = func_01ffa9a0();
    while (func_0204aef8() == 0) {
        if (func_020473bc_inline(t)) {
            goto L_done;
        }
    }
    t = func_01ffa9a0();
    while (func_0204afcc() != 7) {
        if (func_0204785c_inline(t)) {
            goto L_done;
        }
    }
    data_020851f8 = func_0204ad28();
    r = 1;
L_done:
    func_0204a7bc();
    n = 1;
    t = func_01ffa9a0();
    while (func_0204afcc() != 1) {
        if (func_020473bc_inline(t)) {
            if (n != 0) {
                func_0204a8b0();
                n--;
                t = func_01ffa9a0();
            } else {
                return 0;
            }
        }
    }
    t = func_01ffa9a0();
    while (func_0204a77c() == 0) {
        if (func_020473bc_inline(t)) {
            return 0;
        }
    }
    t = func_01ffa9a0();
    while (func_0204afcc() != 0) {
        if (func_020473bc_inline(t)) {
            return 0;
        }
    }
    return r;
}

// non-matching: the constant 1 for the table flag is copied from the earlier 1 (mov r8, r5), original loads a fresh mov r7, #1 and the zero register is r8 not r7
u32 func_02047a94(s32 a) {
    u64 t;

    data_0208b7dc = 1;
    MI_CpuFill8(data_0208b848, 0, 16);
    MI_CpuFill8(data_0208c0c0, 0, 0x300);
    data_02085200 = 1;
    data_0208b7b8 = 0;
    data_0208b798 = 0;
    data_0208b7e8 = 0;
    data_0208b7e4 = 0;
    data_0208b7a0 = 0;
    if (func_0204abc0() == 0) {
        return 0;
    }
    if (a != 0) {
        func_0204a960(func_02047bdc);
    }
    if (func_02070504(func_02047c90) != 0) {
        func_02046ca4();
        return 0;
    }
    t = func_01ffa9a0();
    while (func_0204afcc() != 1) {
        if (func_020473bc_inline(t)) {
            func_02046ca4();
            return 0;
        }
    }
    return 1;
}

u32 func_02047bdc(u8 *a) {
    return func_02049b5c(a + 10) != 0;
}

void func_02047c00(void) {
    func_02047f14();
}

void *func_02047c0c(void *a, s32 b, void *c) {
    u32 s;

    s = func_02044b78(data_0208b7fc, 0x8000);
    func_02044b78(data_0208b7fc, s | 0x2000);
    if (c == 0) {
        c = func_02045040(data_0208b7fc, b, 0x20);
    } else {
        func_02044d94(data_0208b7fc, c);
        c = 0;
    }
    func_02044b78(data_0208b7fc, s);
    return c;
}

void func_02047c90(u16 *a) {
    if (a[2] == 0x10) {
        data_0208b7e8 = 2;
    }
}

void func_02047cac(void) {
    u8 *p = (u8 *)&data_0208c3c0;

    if (func_02065054(p + 0x400) == 0) {
        p += 0x400;
        do {
            func_02064fcc(p);
            func_02065068(p);
        } while (func_02065054(p) == 0);
    }
}

// non-matching: original keeps the base pointer in r4 (add r0, r4, #1024; mov r2, r4), ours loads data_0208c3c0 and data_0208c3c0+0x400 from separate pool words
void func_02047cf0(void) {
    Unk0208c3c0 *p = &data_0208c3c0;

    p->mUnk_4c4 = 0;
    p->mUnk_4c0 = p->mUnk_4c4;
    func_020651e4(p->mUnk_400, func_02047d48, p, p->mUnk_400, 0x400, 15);
    func_02064fcc(p->mUnk_400);
}

// non-matching: zero in r7, q+0x3000 in r6, r in sl, i in r9, not zero in r6, q+0x3000 in r7, r in r9, i in sl; the i loop forms &r->mUnk_c0[off] by add
// r1, r5, r8, not a pointer stepped by add r7, r7, #1024; size 0x148 vs 0x14c
void func_02047d48(void *a) {
    Unk02047d48q *q = &data_0208b7c4->mUnk_0440;
    u32 l1 = 1;
    u32 l2 = 2;
    u32 s;
    Unk02047d48 *r;
    s32 i;
    u32 off;

    for (;;) {
        s = OS_DisableInterrupts();
        r = q->mUnk_3548;
        while (r == 0) {
            if (data_0208b7c4->mUnk_000c == 0) {
                OS_RestoreInterrupts(s);
                return;
            }
            OS_SleepThread(0);
            r = q->mUnk_3548;
        }
        OS_RestoreInterrupts(s);
        if (r->mUnk_80 == 1) {
            func_0206a7e4(r->mUnk_38, r->mUnk_90, r->mUnk_94);
            off = 0;
            for (i = 0; i < 2; i++) {
                r->mUnk_a4[i] = off;
                func_0206a2f0(r->mUnk_38, &r->mUnk_c0[off], 0x400);
                off += 0x400;
            }
            r->mUnk_98 = 0;
            r->mUnk_a0 = l1;
            r->mUnk_9c = l2;
            s = OS_DisableInterrupts();
            func_020491b4(q, r, l1);
            OS_RestoreInterrupts(s);
        } else {
            FS_CloseFile(r->mUnk_38);
            s = OS_DisableInterrupts();
            func_02048f3c(q, r);
            OS_RestoreInterrupts(s);
        }
    }
}

void func_02047e94(void) {
    func_02064fcc(data_0208c7c0);
}

void func_02047ea8(u32 a) {
    u32 s = OS_DisableInterrupts();

    data_0208b7c4->mUnk_0440.mUnk_3550 = a & ~1;
    OS_RestoreInterrupts(s);
}

u32 func_02047ed4(void) {
    if (data_0208b7ec == 0 || data_0208b7c4->mUnk_0000 == 0) {
        return 0;
    }
    return data_0208b7c4->mUnk_0440.mUnk_3558;
}

u32 func_02047f14(void) {
    if (data_0208b7c4 != 0) {
        return data_0208b7c4->mUnk_000c;
    }
    return 0;
}
