#include "code_02046644.h"
#include "code_020472a8.h"
#include "code_020494f8.h"
#include "code_0204ae54.h"
#include "code_0206dea4.h"
#include "code_02064dd8.h"
#include "code_02072fc4.h"
#include "code_0207a674.h"
#include "code_0207077c.h"
#include "code_0206f53c.h"
#include "code_02066804.h"
#include "code_02071efc.h"
#include "code_02066e98.h"
#include "code_02047f30.h"
#include "code_02070084.h"
#include "code_0204430c.h"
#include "code_0204a1cc.h"
#include "code_0206a300.h"
#include "code_0206a2f0.h"
#include "code_0206a7a8.h"
#include "code_02070ccc.h"
#include "code_01ffa438.h"
#include "code_0206a778.h"
#include "code_02048890.h"
#include "code_02070158.h"
#include "code_02064dd8.h"
#include "code_020664ac.h"
#include "code_01ffa9a0.h"
#include "code_02072fc4.h"
#include "code_0207077c.h"
#include "code_0207a674.h"
#include "code_02065cb0.h"
#include "autoload_3/data_0208b788.h"
#include "code_0206a284.h"
#include "code_02069af8.h"
#include "code_02075688.h"
#include "code_02077340.h"
#include "code_02071248.h"
#include "code_0207cddc.h"
#include "code_0207087c.h"
#include "code_020721ac.h"
#include "code_0206e074.h"
#include "code_020708c4.h"
#include "code_02063ff8.h"
#include "code_02064050.h"

extern void func_0204a230(void);
extern void func_0204a7bc(void);
extern void func_0204a8b0(void);
extern void func_02047f30(void);
extern void func_020480a4(void);

#include "autoload_3/data_0208b838.h"
#include "autoload_3/data_0208b920.h"
#include "autoload_3/data_0208e7e0.h"
#include "autoload_3/data_0208b880.h"
u8 data_020851f4 = 3;
u16 data_02085200 = 1;
u16 data_020851fc = 2;
u16 data_020851f8 = 0xffff;
u32 data_02085204 = 20;
u16 *data_02085208[6] = {&data_0208b838.mUnk_02, &data_0208b838.mUnk_04, &data_0208b838.mUnk_06,
                         &data_0208b838.mUnk_08, &data_0208b838.mUnk_0a, &data_0208b838.mUnk_0c};

static inline u32 func_02046644_inline(u64 t) {
    if (OS_GetTick() - t > data_0208b830) {
        return 1;
    }
    return 0;
}

typedef struct Unk02046644 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 mUnk_02[0x14];
    /* 16 */ OwnerInfo mUnk_16;
} Unk02046644;

u32 func_02046644(u32 a) {
    Unk02046644 b;
    u64 t;

    if (data_0208b7dc != 0) {
        return 0;
    }
    data_0208b7d0 = 0;
    data_0208b7c0 = 1;
    data_020851fc = 2;
    data_02085204 = 20;
    MI_CpuFill8(data_0208e7e0, 0, 0x1300);
    data_0208b7d4 = a;
    func_0204b000(a);
    if (func_02047a94(0) == 0) {
        return 0;
    }
    OS_GetOwnerInfo(&b.mUnk_16);
    b.mUnk_00 = (b.mUnk_00 & ~0xf) | (b.mUnk_16.mFavoriteColor & 0xf);
    b.mUnk_01 = b.mUnk_16.mNickNameLength;
    MI_CpuCopy8(b.mUnk_16.mNickName, b.mUnk_02, b.mUnk_01 * 2);
    b.mUnk_00 = (b.mUnk_00 & ~0xf0) | 0x70;
    data_0208b7d8 = func_02044a8c(MB_FakeGetWorkSize(), 32);
    func_0207b6e4((Unk0207b6e4 *) data_0208b7d8, &b);
    MB_FakeSetCStateCallback((void (*)(u32)) func_020467f8);
    func_0207b474((void (*)(u16)) func_02046818, data_0208b7d4);
    t = OS_GetTick();
    while (func_02046808() != 2) {
        if (func_02046644_inline(t)) {
            return 0;
        }
    }
    return 1;
}

u32 func_020467e8(void) {
    return data_02085204;
}

void func_020467f8(u32 a) {
    data_02085204 = a;
}

u32 func_02046808(void) {
    return data_020851fc;
}

void func_02046818(u16 a) {
    data_020851fc = a;
}

u8 *func_02046828(u32 a) {
    u32 r = func_02049cb8(a);
    u8 *p;

    if (r != 0 && r != 1) {
        p = func_02049b20(a);
        if (p == 0) {
            return 0;
        }
        return p;
    }
    return 0;
}

static inline u32 func_02046c88_inline(void) {
    return SYSTEM_WORK->mWmBootBuf.mBootType == 2;
}

void *func_02046860(void) {
    if (func_02046c88_inline()) {
        return (void *) 0x027ffbe0;
    }
    return 0;
}

u8 *func_0204688c(u32 a) {
    u32 r = func_02049cb8(a);
    u8 *p;

    if (r != 0 && r != 1) {
        p = func_02049c84(a);
        if (p == 0) {
            return 0;
        }
        return p;
    }
    return 0;
}

u32 func_020468c4(u32 a) {
    data_0208b820 = 0;
    switch (func_02049d94()) {
        case 1:
            func_0204a5e8((const u8 **) data_0208b81c, data_020851f8);
            break;
        case 2:
            data_0208b820 = 1;
            if (a == 6) {
                func_0204a0d0();
                data_0208b800 = 0;
            }
            if (func_02049d80(2) != 0 || func_02049d80(3) != 0 || func_02049d80(4) != 0) {
                if (a == 3) {
                    func_0204a230();
                }
            }
            break;
        case 3:
            data_0208b820 = 1;
            if (AreMultiBootChildrenBootable() != 0) {
                func_0204a0ec();
            } else if (func_02049d80(2) == 0 && func_02049d80(3) == 0 && func_02049d80(4) == 0) {
                func_0204a0d0();
                data_0208b800 = 0;
            }
            break;
        case 4:
            data_0208b820 = 1;
            if (func_02049d80(5) == 0 && func_02049d80(4) == 0) {
                func_0204a0d0();
                data_0208b800 = 0;
            }
            break;
        case 5:
            data_0208b820 = 1;
            break;
        case 7:
            func_0204a0d0();
            data_0208b800 = 0;
            break;
    }
    if (data_0208b824 != 0) {
        if (data_0208b82c != 0) {
            func_02044d94(data_0208b7fc, data_0208b82c);
            data_0208b82c = 0;
        }
        if (data_0208b7b0 != 0) {
            func_02044d94(data_0208b7fc, data_0208b7b0);
            data_0208b7b0 = 0;
        }
        data_0208b824 = 0;
    }
    return func_02049d94();
}

u32 func_02046adc(u32 a, u32 b) {
    data_0208b7d0 = 1;
    data_0208b7c0 = 0;
    data_0208b824 = 0;
    data_0208b7d4 = a;
    func_0204b000(a);
    if (func_0204785c() == 0) {
        return 0;
    }
    data_0208b800 = 1;
    data_0208b81c = b;
    data_0208b794 = OS_GetTickLo();
    data_0208b794 = data_0208b794 + 1;
    func_0204a640(data_0208b7d4, data_0208b794);
    return 1;
}

u32 func_02046b80(void) {
    return WM_SetEntry(0, 0) == 2;
}

u32 func_02046ba8(void) {
    return func_0204afdc();
}

u32 func_02046bb4(void) {
    if (func_0204afcc() == 8 || func_0204afcc() == 9 || func_0204afcc() == 10) {
        return 1;
    }
    return 0;
}

u32 func_02046bf8(void) {
    if (data_0208b820 == 0) {
        return 0;
    }
    return WM_GetLinkLevel();
}

u16 func_02046c28(void) {
    return func_0204a76c();
}

u32 func_02046c34(void) {
    return data_02085200;
}

u32 func_02046c44(u32 a) {
    if (a < 4) {
        return data_0208b848[a];
    }
    return 0;
}

u32 func_02046c5c(void) {
    return data_0208b7d0 == 0;
}

u32 func_02046c78(void) {
    return data_0208b7d0;
}

u32 ConnectionMB_IsMultiBootChild(void) {
    return SYSTEM_WORK->mWmBootBuf.mBootType == 2;
}

u32 func_02046ca4(void) {
    u64 t;
    u32 n;

    if (data_0208b7dc != 0) {
        func_0204a7bc();
        n = 1;
        t = OS_GetTick();
        if (func_0204afcc() != 1) {
            do {
                if (func_02046644_inline(t)) {
                    if (n != 0) {
                        func_0204a8b0();
                        n--;
                        t = OS_GetTick();
                    } else {
                        return 0;
                    }
                }
            } while (func_0204afcc() != 1);
        }
        if (data_0208b800 != 0) {
            func_02047f30();
        }
        t = OS_GetTick();
        if (func_0204a77c() == 0) {
            do {
                if (func_02046644_inline(t)) {
                    return 0;
                }
            } while (func_0204a77c() == 0);
        }
        t = OS_GetTick();
        if (func_0204afcc() != 0) {
            do {
                if (func_02046644_inline(t)) {
                    return 0;
                }
            } while (func_0204afcc() != 0);
        }
    }
    data_0208b820 = 0;
    MI_CpuFill8(data_0208b848, 0, 16);
    data_0208b800 = 0;
    data_0208b7c0 = 0;
    data_0208b7f4 = 0;
    data_0208b7b8 = 0;
    data_0208b7dc = 0;
    return 1;
}

Unk0208ba40 *func_02046e98(u32 a) {
    if (a < 4 && data_0208b848[a] == 1) {
        return &data_0208ba40[a];
    }
    return 0;
}

u32 func_02046ecc(void *a) {
    u16 i;
    void *r;

    MI_CpuCopy8(a, data_0208b8a0, 0x3e);
    MI_CpuFill8(data_0208b848, 0, 16);
    if (func_0204afcc() == 5 && func_0204a8d8(data_0208b8a0) != 0) {
        data_02085200 = 0;
        for (i = 0; i < 4; i++) {
            r = (void *) func_0204a940(i);
            if (r != 0) {
                MI_CpuCopy8(r, &data_0208ba40[i], 0x3e);
                data_0208b848[i] = 1;
                data_02085200++;
            }
        }
        return 1;
    }
    data_02085200 = 1;
    return 0;
}

u32 func_02046f9c(void) {
    if (data_0208b800 == 0 || func_02047f14() == 2) {
        return 1;
    }
    return 0;
}

u32 func_02046fdc(u32 a) {
    u64 t;
    u32 r;

    t = OS_GetTick();
    if (func_0204b710() == 0) {
        do {
            if (func_02046644_inline(t)) {
                func_02046ca4();
                return 0;
            }
        } while (func_0204b710() == 0);
    }
    for (;;) {
        r = func_0204afcc();
        if (r == 1) {
            break;
        }
        if (r == 9) {
            func_02046ca4();
            return 0;
        }
    }
    if (a < data_0208b798) {
        if (func_0204a970(5, &data_0208c0c0[a]) != 0) {
            t = OS_GetTick();
            if (func_0204afcc() != 5) {
                do {
                    if (func_02046644_inline(t) || func_0204afcc() == 8) {
                        func_02046ca4();
                        return 0;
                    }
                } while (func_0204afcc() != 5);
            }
            data_0208b820 = 1;
            if (data_0208b800 != 0) {
                func_02048120(1, (void (*)(s32 a)) func_02047c00, (void *(*) (void *, s32, void *) ) func_02047c0c,
                              NULL);
                func_020480a4();
            }
            return 1;
        }
        func_02046ca4();
        return 0;
    }
    func_02046ca4();
    return 0;
}

Unk0208c0c0 *func_02047194(void) {
    return data_0208c0c0;
}

u32 func_020471a0(u32 a, u8 *b) {
    u64 t;

    if (data_0208b7dc != 0) {
        return 0;
    }
    data_0208b7d0 = 0;
    data_0208b7d4 = a;
    func_0204b000(a);
    if (func_02047a94(0) == 0) {
        return 0;
    }
    func_0204b9fc();
    t = OS_GetTick();
    if (func_0204afcc() != 1) {
        do {
            if (func_02046644_inline(t)) {
                func_02046ca4();
                return 0;
            }
        } while (func_0204afcc() != 1);
    }
    if (func_0204b978((void (*)(void *)) func_020472a8, (u16 *) b, 0) != 0) {
        return 1;
    }
    func_02046ca4();
    return 0;
}

#include "autoload_3/data_0208c7c0.h"

static inline BOOL func_020473bc_inline(u64 t) {
    BOOL r;

    if (OS_GetTick() - t > data_0208b830) {
        r = 1;
    } else {
        r = 0;
    }
    return r;
}

static inline BOOL func_0204785c_inline(u64 t) {
    BOOL r;

    if (OS_GetTick() - t > 0x4fe752) {
        r = 1;
    } else {
        r = 0;
    }
    return r;
}

static inline BOOL func_020472a8_inline(Unk0208c0c0 *a, Unk0208c0c0 *b) {
    BOOL r;

    if (a->mUnk_04[0] == b->mUnk_04[0] && a->mUnk_04[1] == b->mUnk_04[1] && a->mUnk_04[2] == b->mUnk_04[2] &&
        a->mUnk_04[3] == b->mUnk_04[3] && a->mUnk_04[4] == b->mUnk_04[4] && a->mUnk_04[5] == b->mUnk_04[5]) {
        r = 1;
    } else {
        r = 0;
    }
    return r;
}

void func_020472a8(Unk0208c0c0 *a) {
    u32 i;

    if (IsScanGameInfoMatch((struct Unk0207ce20 *) a) != 0) {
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

u32 func_020473bc(u32 a, u8 b, u32 c, u16 d) {
    u64 t;

    if (data_0208b7dc != 0) {
        return 0;
    }
    data_0208b7d0 = 1;
    data_0208b7c0 = 0;
    data_0208b7d4 = a;
    data_020851f4 = b;
    func_0204b000(a);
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
        t = OS_GetTick();
        while (func_02070e48((void (*)(void *)) func_020476ec, 0) != 2) {
            if (func_020473bc_inline(t)) {
                func_02046ca4();
                return 0;
            }
        }
        func_02048204(1, (void (*)(s32 a)) func_02047c00, func_02047c0c, NULL, 0xfc, 0, 1);
        func_02047ea8(0);
        t = OS_GetTick();
        while (func_02047694() == 0) {
            if (func_020473bc_inline(t)) {
                func_02046ca4();
                return 0;
            }
        }
        func_020480a4();
        t = OS_GetTick();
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

u32 func_020476a4(void) {
    if (data_0208b800 != 0) {
        func_02047ea8(func_02047ed4());
    }
    if (func_02070e48((void (*)(void *)) func_020476ec, 0) != 2) {
        return 0;
    } else {
        return 1;
    }
}

void func_020476ec(u16 *a) {
    if (a[1] == 0) {
        data_0208b7f4 = 1;
    }
}

u32 func_02047708(void) {
    if (data_0208b800 != 0) {
        func_02047ea8(0);
    }
    if (func_02070e48((void (*)(void *)) func_02047750, 1) != 2) {
        return 0;
    } else {
        return 1;
    }
}

void func_02047750(u16 *a) {
    if (a[1] == 0) {
        data_0208b7f4 = 0;
    }
}

void func_0204776c(u64 a) {
    Unk02044cc8 *p = data_0208b72c;

    data_0208b7fc = p;
    data_0208b820 = 0;
    data_0208b794 = 0;
    data_020851f8 = 0xffff;
    data_0208b7d0 = 0;
    data_0208b7c0 = 0;
    data_0208b7f4 = 0;
    data_0208b81c = 0;
    if (ConnectionMB_IsMultiBootChild() != 0) {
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
    t = OS_GetTick();
    while (func_0204aef8() == 0) {
        if (func_020473bc_inline(t)) {
            goto L_done;
        }
    }
    t = OS_GetTick();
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
    t = OS_GetTick();
    while (func_0204afcc() != 1) {
        if (func_020473bc_inline(t)) {
            if (n != 0) {
                func_0204a8b0();
                n--;
                t = OS_GetTick();
            } else {
                return 0;
            }
        }
    }
    t = OS_GetTick();
    while (func_0204a77c() == 0) {
        if (func_020473bc_inline(t)) {
            return 0;
        }
    }
    t = OS_GetTick();
    while (func_0204afcc() != 0) {
        if (func_020473bc_inline(t)) {
            return 0;
        }
    }
    return r;
}

u32 func_02047a94(s32 a) {
    u64 t;
    data_0208b7dc = 1;
    MI_CpuFill8(data_0208b848, 0, 16);
    MI_CpuFill8(data_0208c0c0, 0, 0x300);
    data_0208b7b8 = 0;
    data_0208b798 = 0;
    data_0208b7e8 = 0;
    data_02085200 = 1;
    data_0208b7e4 = 0;
    data_0208b7a0 = 0;
    if (func_0204abc0() == 0) {
        return 0;
    }
    if (a != 0) {
        func_0204a960((s32) func_02047bdc);
    }
    if (WM_SetIndCallback((s32) func_02047c90) != 0) {
        func_02046ca4();
        return 0;
    }
    t = OS_GetTick();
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
    u8 *p = (u8 *) &data_0208c3c0;

    if (OS_IsThreadTerminated((OSThread *) (p + 0x400)) == 0) {
        p += 0x400;
        do {
            OS_WakeupThreadDirect((struct OSThread *) p);
            OS_JoinThread((OSThread *) p);
        } while (OS_IsThreadTerminated((OSThread *) p) == 0);
    }
}

void func_02047cf0(void) {
    Unk0208c3c0 *const p = &data_0208c3c0;
    p->mUnk_4c4 = 0;
    p->mUnk_4c0 = p->mUnk_4c4;
    OS_CreateThread(&p->mUnk_400, (void (*)(u32)) func_02047d48, (u32) p, p->mUnk_000 + sizeof(p->mUnk_000),
                    sizeof(p->mUnk_000), 15);
    OS_WakeupThreadDirect(&p->mUnk_400);
}

void func_02047d48(void *a) {
    Unk02048890 *q = &data_0208b7c4->mUnk_440;
    s32 i;
    u32 s;
    Unk02048890N *r;

    for (;;) {
        s = OS_DisableInterrupts();
        r = q->mUnk_3548;
        while (r == 0) {
            if (data_0208b7c4->mUnk_0c == 0) {
                OS_RestoreInterrupts(s);
                return;
            }
            OS_SleepThread(0);
            r = q->mUnk_3548;
        }
        OS_RestoreInterrupts(s);
        if (r->mUnk_80 == 1) {
            FS_CreateFileFromRom(&r->mUnk_38, r->mUnk_90, r->mUnk_94);
            for (i = 0; i < 2; i++) {
                r->mUnk_a4[i] = i * 0x400;
                FS_ReadFile(&r->mUnk_38, r->mUnk_c0[i], 0x400);
            }
            r->mUnk_98 = 0;
            r->mUnk_a0 = 1;
            r->mUnk_9c = 2;
            s = OS_DisableInterrupts();
            func_020491b4(q, r, 1);
            OS_RestoreInterrupts(s);
        } else {
            FS_CloseFile(&r->mUnk_38);
            s = OS_DisableInterrupts();
            func_02048f3c(q, r);
            OS_RestoreInterrupts(s);
        }
    }
}

void func_02047e94(void) {
    OS_WakeupThreadDirect(&data_0208c3c0.mUnk_400);
}

void func_02047ea8(u32 a) {
    u32 s = OS_DisableInterrupts();

    data_0208b7c4->mUnk_440.mUnk_3550 = a & ~1;
    OS_RestoreInterrupts(s);
}

u32 func_02047ed4(void) {
    if (data_0208b7ec == 0 || data_0208b7c4->mUnk_00 == 0) {
        return 0;
    }
    return data_0208b7c4->mUnk_440.mUnk_3558;
}

u32 func_02047f14(void) {
    if (data_0208b7c4 != 0) {
        return data_0208b7c4->mUnk_0c;
    }
    return 0;
}

extern s32 _u32_div_f(s32 a, s32 b);
extern void func_020045ec(void);
extern void func_02047cac(void);
extern void func_02047cf0(void);
extern void func_02048dfc(void);
extern void DC_WaitWriteBufferEmpty(void);
extern void WBT_End(void);
extern void func_02073ddc(u32 a);
extern void func_02073ea4(s32 a, s32 b, u32 c);
extern s32 func_02074450(s32 a, s32 b, void *c, u32 d);
extern s32 func_020743f8(s32 a, s32 b, void *c, s32 d, void *e, u32 f);
extern s32 func_02074498(s32 a, u32 b);
extern void WBT_SetOwnAid(u32 a);
extern s32 WBT_AidbitmapToAid(s32 a);

static inline void func_02047f30_inline(void *a) {
    if (a) {
        u32 s = OS_DisableInterrupts();
        data_0208b7c4->mUnk_14(data_0208b7c4->mUnk_18, 0, a);
        OS_RestoreInterrupts(s);
    }
}

void func_020487c0(Unk02048120 *a, s32 b) {
    u32 c;
    s32 d;
    u32 e;
    void *f;

    if (b < 0) {
        b = a->mUnk_b08;
        a->mUnk_b08 = 0;
    }
    if (a->mUnk_b08 >= b) {
        return;
    }
    a->mUnk_b08 = b;
    func_02047f30_inline(a->mUnk_b00);
    d = data_0208b7c4->mUnk_28 - 14;
    c = _u32_div_f(a->mUnk_b08 + d - 1, d);
    c = ((c + 31) >> 2) << 4;
    e = OS_DisableInterrupts();
    f = data_0208b7c4->mUnk_14(data_0208b7c4->mUnk_18, c, 0);
    OS_RestoreInterrupts(e);
    a->mUnk_b00 = f;
    a->mUnk_080[0] = a->mUnk_b00;
}

void func_020484b0(Unk020484b0 *a) {
    u32 b;
    Unk0208b7c4 *c;
    Unk02048120 *d;
    u32 e;
    void *f;
    Unk02048ed4 *g;
    u32 h;
    Unk0204873c *i;
    FSArchive *j;

    b = WBT_AidbitmapToAid(a->mUnk_0a);
    c = data_0208b7c4;
    d = &c->mUnk_440_a;
    switch (a->mUnk_00) {
        case 2:
            if (a->mUnk_08 != 0) {
                return;
            }
            c->mUnk_28 = a->mUnk_14.mUnk_0b.mUnk_16 + 14;
            data_0208b7c4->mUnk_2c = a->mUnk_14.mUnk_0b.mUnk_18 + 14;
            if (data_0208b7c4->mUnk_20 == 0) {
                func_02074450(1, 0, d, (u32) func_020484b0);
                return;
            }
            if (data_0208b7c4->mUnk_1c == 0) {
                return;
            }
            func_020487c0(d, -1);
            func_02048ed4(data_0208b7c4->mUnk_1c);
            return;
        case 6:
            c->mUnk_24 = d->mUnk_000[b]->mUnk_04;
            h = data_0208b7c4->mUnk_24;
            e = OS_DisableInterrupts();
            f = data_0208b7c4->mUnk_14(data_0208b7c4->mUnk_18, h, 0);
            OS_RestoreInterrupts(e);
            data_0208b7c4->mUnk_20 = f;
            func_020487c0(d, data_0208b7c4->mUnk_24);
            d->mUnk_040[b] = data_0208b7c4->mUnk_20;
            func_020743f8(1, 0x20000, d->mUnk_040, data_0208b7c4->mUnk_24, d->mUnk_080, (u32) func_020484b0);
            return;
        case 4:
            if (a->mUnk_08 != 0) {
                return;
            }
            if (c->mUnk_0c != 2) {
                DC_FlushRange(c->mUnk_20, c->mUnk_24);
                d->mUnk_b04 = ReloadRomArchiveFromBlock((u32 *) data_0208b7c4->mUnk_20);
                data_0208b7c4->mUnk_0c = 2;
                if (data_0208b7c4->mUnk_10 == 0) {
                    return;
                }
                data_0208b7c4->mUnk_10(0);
                return;
            }
            if (func_020494f8(2, 1, d->mUnk_b0c, 1) == 0) {
                func_020045ec();
            }
            return;
        case 12:
            if (a->mUnk_04 != 10) {
                return;
            }
            i = &a->mUnk_14.mUnk_0a;
            switch (i->mUnk_00) {
                case 1:
                    if (i->mUnk_0c == 0) {
                        func_02074498(1, (u32) func_020484b0);
                        return;
                    }
                    d->mUnk_b0c = i->mUnk_04;
                    d->mUnk_040[b] = data_0208b7c4->mUnk_1c->mUnk_30;
                    func_020743f8(1, d->mUnk_b0c, d->mUnk_040, data_0208b7c4->mUnk_1c->mUnk_38, d->mUnk_080,
                                  (u32) func_020484b0);
                    return;
                case 3:
                    g = c->mUnk_1c;
                    j = g->mUnk_08;
                    c->mUnk_1c = 0;
                    g->mUnk_2c = g->mUnk_2c + g->mUnk_38;
                    FS_NotifyArchiveAsyncEnd(j, 0);
                    return;
            }
            return;
    }
}

void func_02048404(u32 a, void (*b)(s32 a), void *(*c)(void *, s32, void *), void *d) {
    Unk0208b7c4 *e;
    u16 f;

    e = (Unk0208b7c4 *) c(d, 0x39c0, 0);
    if (e == 0) {
        func_020045ec();
    }
    data_0208b7c4 = e;
    FS_Init(-1);
    f = a;
    e->mUnk_30 = f;
    e->mUnk_04 = 0;
    e->mUnk_08 = 0;
    e->mUnk_0c = 0;
    e->mUnk_10 = b;
    e->mUnk_14 = c;
    e->mUnk_18 = d;
    e->mUnk_1c = 0;
    e->mUnk_24 = 0;
    e->mUnk_20 = 0;
    e->mUnk_28 = 0;
    e->mUnk_2c = 14;
    data_0208b80c = 0;
    if (WM_SetPortCallback(f, (void (*)(void *)) func_02048c50, NULL) != 0) {
        func_020045ec();
    }
}

void func_02048204(u16 a, void (*b)(s32 a), void *(*c)(void *, s32, void *), void *d, s32 e, FSFile *f, s32 g) {
    u32 h;
    Unk0208b7c4 *i;
    Unk02048204 *j;
    Unk020487c0 *l;
    Unk020487c0 *m;

    h = OS_DisableInterrupts();
    if (data_0208b7ec == 0) {
        data_0208b7ec = 1;
        func_02048404(a, b, c, d);
        OS_RestoreInterrupts(h);
        i = *(Unk0208b7c4 *volatile *) &data_0208b7c4;
        j = &i->mUnk_440_b;
        i->mUnk_00 = 1;
        MI_CpuFill8(j, 0, 0x3570);
        DC_FlushRange(j, 0x3570);
        DC_WaitWriteBufferEmpty();
        l = j->mUnk_00c0;
        j->mUnk_3540 = l;
        for (;;) {
            l->mUnk_000 = l + 1;
            FS_InitFile(&l->mUnk_038);
            l->mUnk_084 = 0;
            l->mUnk_080 = 0;
            l->mUnk_08c = (l + 0x10001) - j->mUnk_00c0;
            m = l->mUnk_000;
            if (m >= &j->mUnk_00c0[6]) {
                l->mUnk_000 = 0;
                break;
            }
            l = m;
        }
        j->mUnk_3550 = 0;
        j->mUnk_354c = 0;
        j->mUnk_3554 = 0;
        j->mUnk_3544 = 0;
        j->mUnk_3548 = 0;
        i->mUnk_28 = e;
        j->mUnk_3558 = 1;
        j->mUnk_355c = 0;
        j->mUnk_3560 = 0;
        j->mUnk_3568 = 0;
        j->mUnk_3564 = 0;
        j->mUnk_356c = i->mUnk_28;
        DC_FlushRange(j, 0x3570);
        DC_WaitWriteBufferEmpty();
        func_02073ea4(i->mUnk_28, i->mUnk_2c, (u32) func_02048890);
        func_020496c0(f, g);
        l = j->mUnk_3540;
        j->mUnk_3540 = l->mUnk_000;
        l->mUnk_000 = j->mUnk_3544;
        j->mUnk_3544 = l;
        l->mUnk_084 = 1;
        MI_CpuFill8(l, 0, 0x8c0);
        WBT_RegisterBlock((Unk02072fc4N *) l->mUnk_004, 0x20000, data_0208025c, i->mUnk_20, data_0208b7c4->mUnk_24, 0);
        i->mUnk_0c = 1;
        func_02047cf0();
        return;
    }
    OS_RestoreInterrupts(h);
}

void func_02048120(u16 a, void (*b)(s32 a), void *(*c)(void *, s32, void *), void *d) {
    u32 e;
    Unk0208b7c4 *f;
    Unk02048120 *g;
    s32 h;
    Unk02048404 *j;

    e = OS_DisableInterrupts();
    if (data_0208b7ec == 0) {
        data_0208b7ec = 1;
        func_02048404(a, b, c, d);
        OS_RestoreInterrupts(e);
        f = data_0208b7c4;
        g = &f->mUnk_440_a;
        f->mUnk_00 = 0;
        DC_FlushRange(g, 0xb10);
        DC_WaitWriteBufferEmpty();
        j = g->mUnk_0c0;
        h = 0;
        do {
            g->mUnk_000[h] = j;
            g->mUnk_040[h] = 0;
            g->mUnk_080[h] = 0;
            h++;
            j++;
        } while (h < 16);
        g->mUnk_b00 = 0;
        g->mUnk_b08 = 0;
        g->mUnk_b0c = 0;
        DC_FlushRange(g, 0xb10);
        DC_WaitWriteBufferEmpty();
        func_02073ddc((u32) func_020484b0);
        f->mUnk_0c = 1;
        return;
    }
    OS_RestoreInterrupts(e);
}

void func_020480a4(void) {
    Unk0208b7c4 *a;
    Unk02048120 *b;

    data_0208b7c4->mUnk_04 = 1;
    a = data_0208b7c4;
    if (a->mUnk_00 == 0) {
        b = &a->mUnk_440_a;
        WM_ReadStatus(b->mUnk_340);
        WBT_SetOwnAid(b->mUnk_4c8);
        func_02074498(1, (u32) func_020484b0);
    } else {
        a->mUnk_0c = 2;
        if (data_0208b7c4->mUnk_10 != 0) {
            data_0208b7c4->mUnk_10(0);
        }
    }
    func_02048dfc();
}

void func_02047f30(void) {
    Unk0208b7c4 *a;
    u32 b;
    void *c;
    Unk0208b7c4 *d;
    Unk02048120 *e;
    Unk02048ed4 *f;
    FSArchive *g;

    a = data_0208b7c4;
    b = OS_DisableInterrupts();
    if (data_0208b7ec != 0) {
        c = a->mUnk_20;
        if (c != 0) {
            func_02047f30_inline(c);
            a->mUnk_20 = 0;
            a->mUnk_24 = 0;
        }
        a->mUnk_0c = 0;
        if (data_0208b7c4->mUnk_00 == 0) {
            e = &a->mUnk_440_a;
            f = a->mUnk_1c;
            if (f != 0) {
                g = f->mUnk_08;
                a->mUnk_1c = 0;
                FS_NotifyArchiveAsyncEnd(g, 5);
            }
            func_02047f30_inline(e->mUnk_b00);
        } else {
            func_02047cac();
        }
        WBT_End();
        WM_SetPortCallback(data_0208b7c4->mUnk_30, (void (*)(void *)) 0, NULL);
        d = data_0208b7c4;
        func_02047f30_inline(d);
        data_0208b7c4 = 0;
        data_0208b7ec = 0;
    }
    OS_RestoreInterrupts(b);
}

extern void func_02047e94(void);
extern u32 WBT_MpParentSendHook(u8 *a, s32 b);
extern u32 WBT_MpChildSendHook(u8 *a, s32 b);
extern s32 func_020742d4(u16 a);
extern void WBT_MpParentRecvHook(u8 *a, s32 b, s32 c);
extern void WBT_MpChildRecvHook(u8 *a, s32 b);
extern s32 WBT_SetPacketSize(s32 a, s32 b);

void func_020492a0(void) {
    s32 c;
    Unk02048890E *f;
    s32 d;
    s32 b;
    s32 m;
    Unk02048890E *e;
    Unk0208b7c4 *g = data_0208b7c4;
    Unk02048890 *h = &g->mUnk_440;
    s32 a;

    if (g == 0) {
        return;
    }
    if (g->mUnk_00 == 0) {
        return;
    }
    if (h->mUnk_3554 != 0) {
        return;
    }
    h->mUnk_354c = h->mUnk_354c & h->mUnk_3558;
    h->mUnk_3550 = h->mUnk_3550 & h->mUnk_3558;
    h->mUnk_355c = h->mUnk_355c & h->mUnk_3558;
    h->mUnk_3568 = h->mUnk_3568 & h->mUnk_3558;
    if (h->mUnk_3560 != 0 && h->mUnk_3564 == 0) {
        a = h->mUnk_356c;
        s32 k = g->mUnk_2c;
        s32 z = 0;
        h->mUnk_3560 = z;
        g->mUnk_28 = a;
        WBT_SetPacketSize(a, k);
        if (h->mUnk_3568 == 0) {
            return;
        }
        if (func_020494f8(1, h->mUnk_3568, z, z) == 0) {
            return;
        }
        h->mUnk_3554 = 1;
        h->mUnk_3568 = z;
        return;
    }
    a = h->mUnk_354c;
    if (a == 0) {
        return;
    }
    b = h->mUnk_3550;
    f = 0;
    if (b != 0 && b == (b & a)) {
        c = 1;
    } else {
        c = 0;
    }
    if (c != 0) {
        a = b;
    } else {
        a = a & ~b;
    }
    e = h->mUnk_0000;
    d = 0;
    for (;;) {
        m = 1 << d;
        if (m > a) {
            break;
        }
        if ((m & a) != 0) {
            if (f == 0) {
                f = e;
            } else if (f->mUnk_00.f.mUnk_0a != e->mUnk_00.f.mUnk_0a || f->mUnk_04 != e->mUnk_04) {
                a = a & ~m;
            }
        }
        e++;
        d++;
    }
    if (c != 0) {
        if (a != b) {
            h->mUnk_3550 = 0;
        }
    }
    if (f == 0) {
        return;
    }
    switch (f->mUnk_00.f.mUnk_0a) {
        case 0:
            f->mUnk_00.f.mUnk_0a = 1;
            break;
        case 2:
            f->mUnk_00.f.mUnk_0a = 3;
            h->mUnk_355c = h->mUnk_355c & ~a;
            break;
    }
    if (func_020494f8(f->mUnk_00.f.mUnk_0a, a, f->mUnk_04, 1) == 0) {
        return;
    }
    h->mUnk_3554 = 1;
    h->mUnk_354c = h->mUnk_354c & ~a;
}

void func_020491b4(Unk02048890 *h, Unk02048890N *n, u32 k) {
    u32 s;
    s32 m;
    s32 i;
    s32 *p;
    Unk02048890E *e;
    u32 a;
    u32 c;
    s = OS_DisableInterrupts();
    if (data_0208b7c4 != 0 && data_0208b7c4->mUnk_0c != 0) {
        m = n->mUnk_88;
        n->mUnk_88 = 0;
        h->mUnk_354c = h->mUnk_354c | m;
        if (n->mUnk_84 <= 0) {
            u32 len = n->mUnk_38.mProp.p.mUnk_08 - n->mUnk_38.mProp.p.mUnk_04;
            u8 *buf = 0;
            c = n->mUnk_8c;
            if (len <= 0x400) {
                buf = n->mUnk_c0[0];
            }
            a = c;
            WBT_RegisterBlock((Unk02072fc4N *) &n->mUnk_04, a, data_0208025c, buf, len, 0);
            func_02048fbc(h, n);
        }
        p = &n->mUnk_84;
        e = h->mUnk_0000;
        i = 0;
        for (;;) {
            s32 b = 1 << i;
            if (b > m) {
                break;
            }
            if ((b & m) != 0) {
                p = &n->mUnk_84;
                *p = *p + 1;
                e->mUnk_04 = n->mUnk_8c;
            }
            i++;
            e++;
        }
    }
    OS_RestoreInterrupts(s);
}

Unk02048890N *func_0204916c(Unk02048890 *h, s32 a, s32 b) {
    Unk02048890N *n;

    for (n = h->mUnk_3544; n != 0; n = n->mUnk_00) {
        if (n->mUnk_80 == 2 && a == n->mUnk_38.mProp.p.mUnk_04 &&
            b == n->mUnk_38.mProp.p.mUnk_08 - n->mUnk_38.mProp.p.mUnk_04) {
            return n;
        }
    }
    return n;
}

Unk02048890N *func_020490f4(Unk02048890 *h, s32 a, s32 b) {
    Unk02048890N *n;

    for (n = h->mUnk_3548; n != 0; n = n->mUnk_00) {
        if (n->mUnk_80 == 1 && n->mUnk_90 == a && n->mUnk_94 == b) {
            break;
        }
    }
    if (n == 0) {
        n = func_02048ff4(h);
        n->mUnk_84 = 0;
        n->mUnk_90 = a;
        n->mUnk_94 = b;
        func_02047e94();
    }
    return n;
}

Unk02048890N *func_020490bc(Unk02048890 *h, s32 a) {
    Unk02048890N *n;

    for (n = h->mUnk_3544; n != 0; n = n->mUnk_00) {
        if (n->mUnk_80 == 2 && n->mUnk_04 == a) {
            return n;
        }
    }
    return n;
}

void func_02049044(Unk02048890N **a, Unk02048890N **b, Unk02048890N *c) {
    u32 s;
    Unk02048890N *t;

    s = OS_DisableInterrupts();
    if (*a != 0) {
        do {
            t = *a;
            if (t == c) {
                *a = c->mUnk_00;
                while (*b != 0) {
                    b = &(*b)->mUnk_00;
                }
                *b = c;
                c->mUnk_00 = 0;
                break;
            }
            a = &t->mUnk_00;
        } while (*a != 0);
    }
    OS_RestoreInterrupts(s);
}

Unk02048890N *func_02048ff4(Unk02048890 *h) {
    Unk02048890N *n;

    n = h->mUnk_3540;
    func_02049044(&h->mUnk_3540, &h->mUnk_3548, n);
    n->mUnk_80 = 1;
    h->mUnk_3564 = h->mUnk_3564 + 1;
    return n;
}

void func_02048fbc(Unk02048890 *h, Unk02048890N *n) {
    func_02049044(&h->mUnk_3548, &h->mUnk_3544, n);
    n->mUnk_80 = 2;
}

void func_02048f84(Unk02048890 *h, Unk02048890N *n) {
    func_02049044(&h->mUnk_3544, &h->mUnk_3548, n);
    n->mUnk_80 = 3;
}

void func_02048f3c(Unk02048890 *h, Unk02048890N *n) {
    func_02049044(&h->mUnk_3548, &h->mUnk_3540, n);
    n->mUnk_80 = 0;
    h->mUnk_3564 = h->mUnk_3564 - 1;
}

void func_02048ed4(Unk02048ed4 *a) {
    Unk02048890 *h = &data_0208b7c4->mUnk_440;

    func_020487c0((Unk02048120 *) h, a->mUnk_38);
    data_0208b7c4->mUnk_1c = a;
    if (func_020494f8(0, 1, h->mUnk_0b04 + a->mUnk_2c, a->mUnk_38) == 0) {
        func_020045ec();
    }
}

void func_02048dfc(void) {
    Unk0208b7c4 *g = data_0208b7c4;
    s32 f = g->mUnk_00;
    u16 x;
    u16 y;
    u8 *b;

    if (f != 0) {
        x = g->mUnk_28;
    } else {
        x = g->mUnk_2c;
    }
    if (g->mUnk_04 == 0) {
        return;
    }
    b = g->mUnk_40;
    if (f != 0) {
        y = WBT_MpParentSendHook(b, x);
    } else {
        y = WBT_MpChildSendHook(b, x);
    }
    g->mUnk_08 = WM_SetMPDataToPortEx((void (*)(void *)) func_02048db4, NULL, b, y, 0xffff, g->mUnk_30, 3) == 2;
    g->mUnk_04 = data_0208b7c4->mUnk_08 == 0;
}

void func_02048db4(void) {
    Unk0208b7c4 *g = data_0208b7c4;

    if (g == 0) {
        return;
    }
    if (g->mUnk_0c == 0) {
        return;
    }
    g->mUnk_04 = 1;
    func_020492a0();
    func_02048dfc();
}

void func_02048c50(Unk02048c50 *a) {
    Unk0208b7c4 *g = data_0208b7c4;
    Unk02048890 *h = &g->mUnk_440;
    s32 bit;
    u32 x;
    u16 y;

    if (g == 0) {
        return;
    }
    if (g->mUnk_0c == 0) {
        return;
    }
    switch (a->mUnk_04) {
        case 7:
            if (g->mUnk_00 == 0) {
                return;
            }
            if (g->mUnk_08 != 0) {
                return;
            }
            func_02048dfc();
            break;
        case 9:
            if (g->mUnk_00 == 0) {
                return;
            }
            bit = 1 << a->mUnk_12;
            h->mUnk_3558 = h->mUnk_3558 & ~bit;
            func_020742d4(bit);
            break;
        case 21:
            x = a->mUnk_0c;
            y = a->mUnk_10;
            if (g->mUnk_00 != 0) {
                u16 k = a->mUnk_12;
                h->mUnk_3558 = h->mUnk_3558 | (1 << k);
                WBT_MpParentRecvHook((u8 *) x, y, k);
            } else {
                WBT_MpChildRecvHook((u8 *) x, y);
            }
            break;
        case 25:
        case 26:
            break;
    }
}

void func_02048890(Unk02048890M *p) {
    s32 index;
    Unk02048890D *argsA;
    Unk02048890 *state;
    Unk02048890 *stateB;
    s32 entryOffset;
    s32 bitsC;
    s32 word;
    s32 joined;
    s32 mask;
    u32 irqState;
    Unk02048890N *entryFound;
    s32 length;
    s32 position;
    s32 offset;
    s32 oldBlock;
    s32 newBlock;
    s32 i;
    s32 j;
    s32 newPosition;
    Unk02048890N *node;
    Unk02048890N *target;
    Unk02048890D *argsB;
    Unk02048890E *slot;

    index = WBT_AidbitmapToAid(p->mUnk_0a);
    if (p->mUnk_00 != 12) {
        return;
    }
    switch (p->mUnk_04) {
        case 2:
        case 8:
            break;
        case 10:
            argsA = &p->mUnk_14;
            state = &data_0208b7c4->mUnk_440;
            entryOffset = index * sizeof(Unk02048890E);
            slot = &state->mUnk_0000[index];
            slot->mUnk_00 = argsA->mUnk_00;
            slot->mUnk_04 = argsA->mUnk_04;
            slot->mUnk_08 = argsA->mUnk_08.b[0];
            *(Unk02048890B2 *) &slot->mUnk_09 = *(Unk02048890B2 *) &argsA->mUnk_08.b[1];
            slot->mUnk_0b = argsA->mUnk_08.b[3];
            switch (argsA->mUnk_00.f.mUnk_0a) {
                case 0:
                    bitsC = argsA->mUnk_00.f.mUnk_0c;
                    word = argsA->mUnk_04;
                    joined = (argsA->mUnk_00.f.mUnk_0b << 8) | argsA->mUnk_08.b[0];
                    state = &data_0208b7c4->mUnk_440;
                    if (state->mUnk_3560 != 0 || joined != data_0208b7c4->mUnk_28) {
                        state->mUnk_3560 = 1;
                        state->mUnk_3568 = state->mUnk_3568 | (1 << index);
                        state->mUnk_355c = state->mUnk_355c | (1 << index);
                        return;
                    }
                    node = func_0204916c(state, word, bitsC);
                    if (node != 0) {
                        state->mUnk_354c = state->mUnk_354c | (1 << index);
                        ((Unk02048890E *) ((u8 *) state->mUnk_0000 + entryOffset))->mUnk_04 = node->mUnk_8c;
                        node->mUnk_84 = node->mUnk_84 + 1;
                        mask = 1 << index;
                    } else {
                        node = func_020490f4(state, word, bitsC);
                        node->mUnk_88 = node->mUnk_88 | (1 << index);
                        mask = 1 << index;
                    }
                    state->mUnk_355c = state->mUnk_355c | mask;
                    break;
                case 2:
                    stateB = &data_0208b7c4->mUnk_440;
                    irqState = OS_DisableInterrupts();
                    stateB->mUnk_354c = stateB->mUnk_354c | (1 << index);
                    entryFound = func_020490bc(stateB, argsA->mUnk_04);
                    if (entryFound != 0) {
                        entryFound->mUnk_84 = entryFound->mUnk_84 - 1;
                        if (entryFound->mUnk_84 <= 0) {
                            entryFound->mUnk_88 = 0;
                            WBT_UnregisterBlock(argsA->mUnk_04);
                            func_02048f84(stateB, entryFound);
                            func_02047e94();
                        }
                    }
                    OS_RestoreInterrupts(irqState);
                    break;
            }
            break;
        case 13:
            argsB = &p->mUnk_14;
            {
                u32 w = argsB->mUnk_00.w;
                state = &data_0208b7c4->mUnk_440;
                argsB->mUnk_08.w = 0;
                target = func_020490bc(state, w);
            }
            if (target == 0) {
                return;
            }
            length = argsB->mUnk_0c;
            oldBlock = target->mUnk_98;
            newBlock = argsB->mUnk_04;
            if (target->mUnk_9c != 2) {
                if (!((target->mUnk_38.mStat & 1) ? TRUE : FALSE)) {
                    target->mUnk_9c = 2;
                }
            }
            position = length * oldBlock;
            target->mUnk_98 = newBlock;
            for (i = 0; i < 2; i++) {
                if (i == target->mUnk_9c) {
                    continue;
                }
                offset = position - target->mUnk_a4[i];
                if (offset < 0) {
                    continue;
                }
                if (offset + length > 0x400) {
                    continue;
                }
                argsB->mUnk_04 = oldBlock;
                argsB->mUnk_08.p = &target->mUnk_c0[i][offset];
                break;
            }
            if (target->mUnk_9c != 2) {
                return;
            }
            newPosition = length * newBlock;
            j = 0;
            do {
                offset = newPosition - target->mUnk_a4[j];
                if (offset >= 0 && offset + length <= 0x400) {
                    break;
                }
                j++;
            } while (j < 2);
            if (j < 2) {
                return;
            }
            j = target->mUnk_a0;
            do {
                j++;
                if (j >= 2) {
                    j = 0;
                }
            } while (j == i);
            target->mUnk_a0 = j;
            target->mUnk_9c = j;
            newPosition &= -512;
            target->mUnk_a4[j] = newPosition;
            FS_SeekFile(&target->mUnk_38, newPosition, 0);
            FS_ReadFileAsync(&target->mUnk_38, target->mUnk_c0[j], 0x400);
            break;
    }
}

extern u8 data_02085220[];

extern void func_020492a0(void);
extern s32 func_0207439c(u16 a, void *b, s32 c, u32 d);
extern void MB_EndToIdle(void);

BOOL func_020494f8(u8 a, u16 b, u32 c, s32 d) {
    Unk020494f8 s;
    Unk0208b7c4 *g = data_0208b7c4;
    s.mUnk_00.f.mUnk_0a = a;
    s.mUnk_04 = c;
    s.mUnk_00.f.mUnk_0c = d;
    s.mUnk_00.f.mUnk_0b = (u8) (g->mUnk_28 >> 8);
    s.mUnk_08 = g->mUnk_28;
    return func_0207439c(b, &s, 9, (u32) func_02049578);
}

void func_02049578(Unk02049578 *a) {
    Unk0208b7c4 *g = data_0208b7c4;

    if (g == 0) {
        return;
    }
    if (g->mUnk_0c == 0) {
        return;
    }
    if (g->mUnk_00 == 0) {
        return;
    }
    if (a->mUnk_08 != 0) {
        return;
    }
    g->mUnk_440.mUnk_3554 = 0;
    func_020492a0();
}

u32 ReloadRomArchiveFromBlock(u32 *a) {
    u32 r;
    FSArchive *h;
    Unk020495e0 v[4];
    s32 i;

    h = FS_FindArchive(data_02085220, 3);
    FS_UnloadArchive(h);
    FS_SetArchiveProc(h, func_02049a74, -1);
    r = *a++;
    for (i = 0; i < 4; i++) {
        v[i].mUnk_00 = (u32) (a + 1);
        v[i].mUnk_04 = *a;
        a = (u32 *) (v[i].mUnk_00 + ((v[i].mUnk_04 + 31) & ~31));
    }
    FS_LoadArchive(h, 0, v[0].mUnk_00, v[0].mUnk_04, v[1].mUnk_00, v[1].mUnk_04, FSi_ReadMemoryCore, func_02049af8);
    FS_AttachOverlayTable(0, v[2].mUnk_00, v[2].mUnk_04);
    FS_AttachOverlayTable(1, v[3].mUnk_00, v[3].mUnk_04);
    return r;
}

void func_020496c0(FSFile *a, s32 b) {
    Unk020496c0 hd;
    FSFile f;
    u32 s;
    Unk020496c0B v[4];
    u32 z[4];
    s32 d;
    u32 *buf;
    s32 total;
    u32 m;
    u32 *q[4];
    s32 i;
    u32 o;
    Unk020496c0 *h;
    u32 *t;
    u32 intr;
    u32 *p;
    BOOL c;
    s32 x;
    u32 j;
    total = 0;
    c = a == 0;
    d = !c && b != 0;
    FS_InitFile(&f);
    FS_CreateFileFromRom(&f, 0, 0x7fffffff);
    if (c) {
        s = 0;
        o = s;
        h = (Unk020496c0 *) 0x027ffe00;
    } else {
        h = &hd;
        s32 n = a->mPosition - a->mProp.w.mUnk_04;
        s = n + a->mProp.w.mUnk_04;
        o = s;
        FS_ReadFile(a, h, 0x60);
        FS_SeekFile(a, n, 0);
    }
    if (!d) {
        v[0].mUnk_00 = h->mUnk_48;
        v[0].mUnk_04 = h->mUnk_4c;
        v[1].mUnk_00 = h->mUnk_40;
        v[1].mUnk_04 = h->mUnk_44;
        v[2].mUnk_00 = h->mUnk_50;
        v[2].mUnk_04 = h->mUnk_54;
        v[3].mUnk_00 = h->mUnk_58;
        v[3].mUnk_04 = h->mUnk_5c;
    } else {
        o = 0;
        v[0] = *(Unk020496c0B *) 0x027ffe48;
        v[1] = *(Unk020496c0B *) 0x027ffe40;
        v[2].mUnk_00 = h->mUnk_50 + s;
        v[2].mUnk_04 = h->mUnk_54;
        v[3].mUnk_00 = h->mUnk_58 + s;
        v[3].mUnk_04 = h->mUnk_5c;
    }
    total += 4;
    for (x = 0; x < 4; x++) {
        z[x] = v[x].mUnk_04 + 31 & ~31;
        total += z[x] + 4;
    }

    if (d) {
        for (i = 2; i < 4; i++) {
            j = (v[i].mUnk_04 >> 5 << 3) + 31 & ~31;
            z[0] += j;
            total += j;
        }
    }
    intr = OS_DisableInterrupts();
    buf = (u32 *) data_0208b7c4->mUnk_14(data_0208b7c4->mUnk_18, total, 0);
    OS_RestoreInterrupts(intr);
    *buf = o;
    t = buf + 1;
    for (i = 0; i < 4; i++) {
        q[i] = t;
        p = q[i];
        *p = v[i].mUnk_04;
        FS_SeekFile(&f, o + v[i].mUnk_00, 0);
        FS_ReadFile(&f, p + 1, *p);
        t = (u32 *) ((u8 *) t + (z[i] + 4));
    }

    if (d) {
        s32 k;
        s32 y;
        Unk020496c0B *vv;
        u32 l;
        Unk020496c0C *w;
        s32 n;
        Unk020496c0B *e;
        vv = (Unk020496c0B *) (q[0] + 1);
        l = *q[0] >> 3;
        m = s + h->mUnk_48;
        e = &vv[l];
        for (k = 2; k < 4; k++) {
            p = q[k];
            w = (Unk020496c0C *) (p + 1);
            y = *p >> 5;
            for (n = 0; n < y; n++) {
                FS_SeekFile(&f, m + (w[n].mUnk_18 << 3), 0);
                FS_ReadFile(&f, e, 8);
                vv[l].mUnk_00 += s;
                vv[l].mUnk_04 += s;
                w[n].mUnk_18 = l;
                l++;
                e++;
            }
        }

        *q[0] = l << 3;
    }
    DC_FlushRange(buf, total);
    DC_WaitWriteBufferEmpty();
    FS_CloseFile(&f);
    data_0208b7c4->mUnk_20 = buf;
    data_0208b7c4->mUnk_24 = total;
}

s32 func_02049a74(FSFile *a, u32 b) {
    switch (b) {
        case 0:
            if (data_0208b7c4 == 0 || data_0208b7c4->mUnk_0c != 2) {
                return 5;
            }
            if (a->mArg.w.mUnk_08 == 0) {
                return 0;
            }
            func_02048ed4((Unk02048ed4 *) a);
            return 6;
        case 1:
            return 4;
        default:
            return 8;
    }
}

s32 func_02049af8(FSArchive *a, const void *b, u32 c, u32 d) {
    return 1;
}

s32 FSi_ReadMemoryCore(FSArchive *a, void *b, u32 c, u32 d) {
    MI_CpuCopy8((const void *) c, b, d);
    return 0;
}

u8 *func_02049b20(u32 a) {
    if (!(data_0208b838.mUnk_02 & 1 << a)) {
        return 0;
    }
    return data_0208b920[a - 1].mUnk_16;
}

u16 func_02049b5c(u8 *a) {
    u16 i;
    u16 mask = data_0208b838.mUnk_02;
    s32 sameAll;
    s32 sameFirstFive;
    s32 sameFirstFour;
    s32 sameFirstThree;
    s32 sameFirstTwo;
    for (i = 1; i < 4; i++) {
        if (mask & 1 << i) {
            sameAll = 0;
            sameFirstFive = 0;
            sameFirstFour = 0;
            sameFirstThree = 0;
            sameFirstTwo = 0;
            if (a[0] == data_0208b920[i - 1].mUnk_16[0]) {
                if (a[1] == data_0208b920[i - 1].mUnk_16[1]) {
                    sameFirstTwo = 1;
                }
            }
            if (sameFirstTwo) {
                if (a[2] == data_0208b920[i - 1].mUnk_16[2]) {
                    sameFirstThree = 1;
                }
            }
            if (sameFirstThree) {
                if (a[3] == data_0208b920[i - 1].mUnk_16[3]) {
                    sameFirstFour = 1;
                }
            }
            if (sameFirstFour) {
                if (a[4] == data_0208b920[i - 1].mUnk_16[4]) {
                    sameFirstFive = 1;
                }
            }
            if (sameFirstFive) {
                if (a[5] == data_0208b920[i - 1].mUnk_16[5]) {
                    sameAll = 1;
                }
            }
            if (sameAll) {
                return data_0208b920[i - 1].mUnk_1c;
            }
        }
    }

    return 0;
}

u8 *func_02049c84(u32 a) {
    if (data_0208b838.mUnk_02 & (1 << a)) {
        return (u8 *) &data_0208b920[a - 1];
    }
    return 0;
}

s32 func_02049cb8(u32 a) {
    Unk0208b838 s;
    u32 intr;
    u16 m;

    intr = OS_DisableInterrupts();
    m = 1 << a;
    if ((data_0208b838.mUnk_02 & m) == 0) {
        OS_RestoreInterrupts(intr);
        return 0;
    }
    MI_CpuCopy8(&data_0208b838, &s, 14);
    OS_RestoreInterrupts(intr);
    if (s.mUnk_04 & m) {
        return 2;
    }
    if (s.mUnk_06 & m) {
        return 3;
    }
    if (s.mUnk_08 & m) {
        return 4;
    }
    if (s.mUnk_0a & m) {
        return 5;
    }
    if (s.mUnk_0c & m) {
        return 6;
    }
    return 1;
}

u16 func_02049d80(u32 a) {
    return *data_02085208[a];
}

u16 func_02049d94(void) {
    return data_0208b838.mUnk_00;
}

void func_02049da4(u16 a) {
    data_0208b838.mUnk_00 = a;
}

void func_02049db4(u32 a, u32 b, Unk02049db4 *c) {
    u32 intr;
    u16 m;
    u8 *p;

    switch (b) {
        case 2:
            if (func_02049d94() != 2) {
                return;
            }
            intr = OS_DisableInterrupts();
            data_0208b838.mUnk_02 |= 1 << a;
            OS_RestoreInterrupts(intr);
            data_0208b920[a - 1].mUnk_16[0] = c->mUnk_0a[0];
            data_0208b920[a - 1].mUnk_16[1] = c->mUnk_0a[1];
            data_0208b920[a - 1].mUnk_16[2] = c->mUnk_0a[2];
            data_0208b920[a - 1].mUnk_16[3] = c->mUnk_0a[3];
            data_0208b920[a - 1].mUnk_16[4] = c->mUnk_0a[4];
            data_0208b920[a - 1].mUnk_16[5] = c->mUnk_0a[5];
            data_0208b920[a - 1].mUnk_1c = a;
            break;
        case 3:
            if (func_02049cb8(a) == 6) {
                return;
            }
            m = ~(1 << a);
            intr = OS_DisableInterrupts();
            data_0208b838.mUnk_02 &= m;
            data_0208b838.mUnk_04 &= m;
            data_0208b838.mUnk_06 &= m;
            data_0208b838.mUnk_08 &= m;
            data_0208b838.mUnk_0a &= m;
            data_0208b838.mUnk_0c &= m;
            OS_RestoreInterrupts(intr);
            func_0204a090();
            break;
        case 10:
            if (func_02049d94() != 2) {
                func_0204a3a8(a);
                return;
            }
            data_0208b838.mUnk_04 |= 1 << a;
            func_0204a46c(a);
            p = MB_CommGetChildUser(a);
            if (p != 0) {
                MI_CpuCopy8(p, &data_0208b920[a - 1], 22);
            }
            break;
        case 14:
            data_0208b838.mUnk_04 &= ~(1 << a);
            data_0208b838.mUnk_06 |= 1 << a;
            func_0204a2e4(a);
            break;
        case 7:
            data_0208b838.mUnk_08 &= ~(1 << a);
            data_0208b838.mUnk_0a |= 1 << a;
            break;
        case 9:
            data_0208b838.mUnk_0a &= ~(1 << a);
            data_0208b838.mUnk_0c |= 1 << a;
            func_0204a090();
            break;
        case 12:
            if (func_02049d94() == 4) {
                func_02049da4(5);
            } else {
                func_02049da4(0);
            }
            data_0208b824 = 1;
            break;
        case 13:
            switch (c->mUnk_00) {
                case 1:
                case 2:
                case 9:
                    func_02049da4(7);
                    break;
                case 8:
                    break;
            }
            break;
        case 1:
        case 4:
        case 5:
        case 6:
        case 8:
        case 11:
            break;
        default:
            func_020045ec();
            break;
    }
}

void func_0204a090(void) {
    if (data_0208b838.mUnk_00 != 4) {
        return;
    }
    if (data_0208b838.mUnk_02 != data_0208b838.mUnk_0c) {
        return;
    }
    MB_EndToIdle();
}

void func_0204a0d0(void) {
    func_02049da4(6);
    MB_EndToIdle();
}

void func_0204a0ec(void) {
    u16 i;
    u16 r = 0;
    u32 m;
    u16 n;
    u32 intr;
    for (i = 1; i < 16; i++) {
        m = 1 << i;
        if (data_0208b838.mUnk_0a & m) {
            if (MB_CommResponseRequest(i, 3) == 0) {
                n = ~m;
                intr = OS_DisableInterrupts();
                data_0208b838.mUnk_02 &= n;
                data_0208b838.mUnk_04 &= n;
                data_0208b838.mUnk_06 &= n;
                data_0208b838.mUnk_08 &= n;
                data_0208b838.mUnk_0a &= n;
                data_0208b838.mUnk_0c &= n;
                OS_RestoreInterrupts(intr);
                MB_DisconnectChild(i);
            } else {
                r = r | m;
            }
        }
    }

    if (r == 0) {
        func_02049da4(7);
    } else {
        func_02049da4(4);
    }
}

extern BOOL func_0204b504(void);
extern BOOL func_0204b5dc(void);
extern BOOL func_0204b078(void);
extern BOOL func_0204b16c(void);
extern BOOL func_0204b1a8(void);
extern s32 WM_StepDataSharing(WMDataSharingInfo *dsInfo, void *sendData, void *receiveData);
extern s32 WM_MeasureChannel(void (*a)(void *), s32 b, s32 c, s32 d, u16 e);
extern u16 WM_GetDispersionBeaconPeriod(void);
extern s32 MB_CommIsBootable(s32 a);
extern void MB_DisconnectChild(u32 a);
extern s32 MB_StartParent(u16 a);
extern u32 MB_SetParentCommParam(s32 sendDataSize, s32 maxChildren);

#include "autoload_3/data_0208b8e0.h"

void func_0204ad88(Unk0204a1ccE *a) {
    u16 b = a->mUnk_02;
    u16 c;
    u16 d;
    s32 r;

    if (b != 0) {
        func_0204c078(b);
        func_0204c09c(9);
        return;
    }
    c = a->mUnk_08;
    d = a->mUnk_0a;
    if (data_0208b78c > d) {
        data_0208b78c = d;
        data_0208b79c = 1 << (c - 1);
    } else if (data_0208b78c == d) {
        data_0208b79c |= 1 << (c - 1);
    }
    r = func_0204ae54(c + 1);
    if (r == 24) {
        func_0204c09c(7);
        return;
    }
    if (r == 2) {
        return;
    }
    func_0204c09c(9);
}

s32 func_0204ad60(void (*a)(void *), s32 b) {
    return WM_MeasureChannel(a, 3, 17, b, 30);
}

u16 func_0204ad28(void) {
    func_0204c09c(1);
    data_0208b7a8 = func_0204ac4c(data_0208b79c);
    return data_0208b7a8;
}

s16 func_0204ac4c(u16 a) {
    s16 i;
    s16 r = 0;
    u16 n = 0;
    u16 k;
    u32 s;
    for (i = 0; i < 16; i++) {
        if (a & 1 << i) {
            r = i + 1;
            n++;
        }
    }

    if (n <= 1) {
        return r;
    }
    s = data_0208b810 * 0x10dcd + 0x3039;
    data_0208b810 = s;
    k = n * (s & 0xff) >> 8;
    for (i = 0; i < 16; i++) {
        if (a & 1) {
            if (k == 0) {
                return i + 1;
            }
            k--;
        }
        a >>= 1;
    }

    return 0;
}

BOOL func_0204abc0(void) {
    data_0208b828 = 0;
    data_0208b7bc = 0;
    data_0208b814 = 0;
    data_0208b788 = 0;
    data_0208b7ac = 1;
    data_0208b818 = 0;
    data_0208b8e0.mUserGameInfo = 0;
    data_0208b8e0.mUserGameInfoLength = 0;
    data_0208b7e0 = 0;
    if (func_0204ab44() != 0) {
        return 1;
    }
    return 0;
}

void func_0204ab94(Unk0204a1ccE *a) {
    if (a->mUnk_02 != 8) {
        return;
    }
    func_0204c09c(9);
    func_020045ec();
}

BOOL func_0204ab44(void) {
    s32 r;

    func_0204c09c(3);
    r = WM_Initialize(data_0208d8e0, (WirelessMessageCallback) func_0204aae4, 1);
    if (r == 2) {
        return 1;
    }
    func_0204c078(r);
    func_0204c09c(10);
    return 0;
}

void func_0204aae4(Unk0204a1ccE *a) {
    s32 r;

    if (a->mUnk_02 != 0) {
        func_0204c078(a->mUnk_02);
        func_0204c09c(10);
        return;
    }
    r = WM_SetIndCallback((s32) func_0204ab94);
    if (r != 0) {
        func_0204c078(r);
        func_0204c09c(10);
        return;
    }
    func_0204c09c(1);
}

BOOL func_0204aa18(s32 a, u16 b, u16 c) {
    data_0208b828 = 0x200;
    data_0208b7bc = 0x100;
    data_0208b7cc = a;
    func_0204c09c(3);
    data_0208b8e0.mTgid = b;
    data_0208b8e0.mChannel = c;
    data_0208b8e0.mBeaconPeriod = WM_GetDispersionBeaconPeriod();
    data_0208b8e0.mEntryFlag = 1;
    data_0208b8e0.mParentMaxSize = 0xfc;
    data_0208b8e0.mChildMaxSize = 0x3e;
    data_0208b8e0.mMaxEntry = data_020851f4;
    data_0208b8e0.mCsFlag = 0;
    data_0208b8e0.mMultiBootFlag = 0;
    data_0208b8e0.mKsFlag = (a == 2);
    if (a == 0 || a == 2 || a == 4) {
        return func_0204c02c();
    }
    return 0;
}

BOOL func_0204a970(s32 a, void *b) {
    data_0208b828 = 0x280;
    data_0208b7bc = 0x40;
    data_0208b7cc = a;
    func_0204c09c(3);
    if (a == 1 || a == 3 || a == 5) {
        MI_CpuCopy8(b, data_0208b980, 0xc0);
        DC_FlushRange(data_0208b980, 0xc0);
        DC_WaitWriteBufferEmpty();
        if (data_0208b7f0 != 0) {
            return func_0204b5dc();
        }
        return func_0204b504();
    }
    return 0;
}

void func_0204a960(s32 a) {
    data_0208b7e0 = (s32(*)(Unk0204baf0 *)) a;
}

s32 func_0204a940(s32 a) {
    return (s32) WM_GetSharedDataAddress(&data_0208c8a0, (WMDataSet *) data_0208bc40, a);
}

BOOL func_0204a8d8(u8 *a) {
    s32 r = WM_StepDataSharing(&data_0208c8a0, a, data_0208bc40);

    if (r == 7) {
        return 1;
    }
    if (r == 5) {
        func_0204c078(r);
        return 0;
    }
    if (r == 0) {
        return 1;
    }
    func_0204c078(r);
    return 0;
}

void func_0204a8b0(void) {
    if (func_0204b078() != 0) {
        return;
    }
    func_0204c09c(10);
}

void func_0204a7bc(void) {
    u32 s = data_0208b808;

    if (s == 1) {
        return;
    }
    if (s != 6 && s != 5 && s != 4) {
        func_0204c09c(3);
        func_0204a8b0();
        return;
    }
    func_0204c09c(3);
    switch (data_0208b7cc) {
        case 3:
            if (func_0204b1a8() != 0) {
                return;
            }
            func_0204a8b0();
            break;
        case 1:
        case 5:
            if (func_0204b16c() != 0) {
                return;
            }
            func_0204a8b0();
            break;
        case 2:
            if (func_0204baf0() != 0) {
                return;
            }
            func_0204a8b0();
            break;
        case 0:
        case 4:
            if (func_0204bab4() != 0) {
                return;
            }
            func_0204a8b0();
            break;
    }
}

BOOL func_0204a77c(void) {
    func_0204c09c(3);
    if (WM_End((WirelessMessageCallback) func_0204b010) == 2) {
        return 1;
    }
    func_0204c09c(9);
    return 0;
}

u16 func_0204a76c(void) {
    return data_0208b788;
}

void func_0204a640(s32 a, s32 b) {
    Unk0204a1ccB x;
    Unk0204a1ccC o;

    OS_GetOwnerInfo((OwnerInfo *) &o);
    x.mUnk_00 = (x.mUnk_00 & ~0xf) | (o.mUnk_01 & 0xf);
    x.mUnk_01 = o.mUnk_18;
    MI_CpuCopy8(o.mUnk_04, x.mUnk_02, o.mUnk_18 * 2);
    x.mUnk_00 &= ~0xf0;
    u16 *q1 = x.mUnk_16;
    q1[0] = 0;
    q1[1] = 0;
    q1[2] = 0;
    q1[3] = 0;
    q1[4] = 0;
    q1[5] = 0;
    q1[6] = 0;
    data_0208b838.mUnk_00 = x.mUnk_16[0];
    data_0208b838.mUnk_02 = x.mUnk_16[1];
    data_0208b838.mUnk_04 = x.mUnk_16[2];
    data_0208b838.mUnk_06 = x.mUnk_16[3];
    data_0208b838.mUnk_08 = x.mUnk_16[4];
    data_0208b838.mUnk_0a = x.mUnk_16[5];
    data_0208b838.mUnk_0c = x.mUnk_16[6];
    data_0208b7b0 = func_02045040(data_0208b7fc, 0xc000, 32);
    if (MB_Init((u32) data_0208b7b0, (MBUserInfo *) &x, a, b, 1) != 0) {
        func_020045ec();
    }
    MB_SetParentCommParam(0x100, 3);
    MB_CommSetParentStateCallback((void (*)(s32, s32, s32)) func_02049db4);
    func_02049da4(1);
}

void func_0204a5e8(const u8 **a, u16 b) {
    func_02049da4(2);
    if (MB_StartParent(b) != 0) {
        func_02049da4(7);
        return;
    }
    if (func_0204a500(a) != 0) {
        return;
    }
    func_020045ec();
}

BOOL func_0204a500(const u8 **a) {
    FSFile f;
    FSFile *h;
    BOOL r = 0;
    u32 n;

    if (*a == 0) {
        h = 0;
    } else {
        FS_InitFile(&f);
        if (FS_OpenFile(&f, *a) == 0) {
            return 0;
        }
        h = &f;
    }
    n = MB_GetSegmentLength(h);
    if (n != 0) {
        data_0208b82c = func_02045040(data_0208b7fc, n, 32);
        if (data_0208b82c != 0) {
            if (MB_ReadSegment(h, (Unk02076170B *) data_0208b82c, n) != 0) {
                if (MB_RegisterFile((u8 *) a, (Unk02076170B *) data_0208b82c) != 0) {
                    r = 1;
                }
            }
            if (r == 0) {
                func_02044d94(data_0208b7fc, data_0208b82c);
            }
        }
    }
    if (h == &f) {
        FS_CloseFile(&f);
    }
    return r;
}

void func_0204a46c(s32 a) {
    u32 i;
    u16 m;

    if (MB_CommResponseRequest(a, 1) == 0) {
        m = ~(1 << a);
        i = OS_DisableInterrupts();
        data_0208b838.mUnk_02 &= m;
        data_0208b838.mUnk_04 &= m;
        data_0208b838.mUnk_06 &= m;
        data_0208b838.mUnk_08 &= m;
        data_0208b838.mUnk_0a &= m;
        data_0208b838.mUnk_0c &= m;
        OS_RestoreInterrupts(i);
        MB_DisconnectChild(a);
        return;
    }
}

void func_0204a3a8(s32 a) {
    u16 m;
    u32 i;

    if (MB_CommResponseRequest(a, 0) == 0) {
        m = ~(1 << a);
        i = OS_DisableInterrupts();
        data_0208b838.mUnk_02 &= m;
        data_0208b838.mUnk_04 &= m;
        data_0208b838.mUnk_06 &= m;
        data_0208b838.mUnk_08 &= m;
        data_0208b838.mUnk_0a &= m;
        data_0208b838.mUnk_0c &= m;
        OS_RestoreInterrupts(i);
        MB_DisconnectChild(a);
        return;
    }
    i = OS_DisableInterrupts();
    data_0208b838.mUnk_04 &= ~(1 << a);
    data_0208b838.mUnk_02 &= ~(1 << a);
    OS_RestoreInterrupts(i);
}

void func_0204a2e4(s32 a) {
    u16 m;
    u32 i;

    if (MB_CommResponseRequest(a, 2) == 0) {
        m = ~(1 << a);
        i = OS_DisableInterrupts();
        data_0208b838.mUnk_02 &= m;
        data_0208b838.mUnk_04 &= m;
        data_0208b838.mUnk_06 &= m;
        data_0208b838.mUnk_08 &= m;
        data_0208b838.mUnk_0a &= m;
        data_0208b838.mUnk_0c &= m;
        OS_RestoreInterrupts(i);
        MB_DisconnectChild(a);
        return;
    }
    i = OS_DisableInterrupts();
    data_0208b838.mUnk_06 &= ~(1 << a);
    data_0208b838.mUnk_08 |= 1 << a;
    OS_RestoreInterrupts(i);
}

void func_0204a230(void) {
    u16 i;
    u16 m;
    u32 e;

    func_02049da4(3);
    for (i = 1; i < 16; i++) {
        if ((data_0208b838.mUnk_02 & (1 << i)) && func_02049cb8(i) == 1) {
            m = ~(1 << i);
            e = OS_DisableInterrupts();
            data_0208b838.mUnk_02 &= m;
            data_0208b838.mUnk_04 &= m;
            data_0208b838.mUnk_06 &= m;
            data_0208b838.mUnk_08 &= m;
            data_0208b838.mUnk_0a &= m;
            data_0208b838.mUnk_0c &= m;
            OS_RestoreInterrupts(e);
            MB_DisconnectChild(i);
        }
    }
}

BOOL AreMultiBootChildrenBootable(void) {
    u16 i;

    if (data_0208b838.mUnk_02 == 0) {
        return 0;
    }
    for (i = 1; i < 16; i++) {
        if (data_0208b838.mUnk_02 & (1 << i)) {
            if (MB_CommIsBootable(i) == 0) {
                return 0;
            }
        }
    }
    return 1;
}

extern u16 WM_GetAllowedChannel(void);
extern u16 WM_GetDispersionScanPeriod(void);
extern void OS_GetMacAddress(void *a);

BOOL func_0204bab4(void) {
    s32 r;

    func_0204c09c(3);
    r = WM_EndMP((WirelessMessageCallback) func_0204ba74);
    if (r == 2) {
        return 1;
    }
    func_0204c078(r);
    return 0;
}

void func_0204ba74(Unk0204ae54 *m) {
    if (m->mUnk_02 != 0) {
        func_0204c078(m->mUnk_02);
        func_0204a8b0();
        return;
    }
    if (func_0204ba40() != 0) {
        return;
    }
    func_0204a8b0();
}

BOOL func_0204ba40(void) {
    s32 r;

    r = WM_EndParent((WirelessMessageCallback) func_0204ba10);
    if (r == 2) {
        return 1;
    }
    func_0204c078(r);
    return 0;
}

void func_0204ba10(Unk0204ae54 *m) {
    if (m->mUnk_02 != 0) {
        func_0204c078(m->mUnk_02);
        return;
    }
    func_0204c09c(1);
}

void func_0204b9fc(void) {
    data_0208b7b4 = 1;
}

BOOL func_0204b978(void (*a)(void *), u16 *b, u16 c) {
    func_0204c09c(2);
    data_0208b7f8 = a;
    data_0208b7a4 = c;
    data_0208b880.mUnk_04 = 0;
    data_0208b790 = 0;
    data_0208b880.mUnk_0c = b[2];
    data_0208b880.mUnk_0a = b[1];
    data_0208b880.mUnk_08 = b[0];
    if (func_0204b898() != 0) {
        return 1;
    }
    func_0204c09c(9);
    return 0;
}

BOOL func_0204b898(void) {
    s32 r;
    u16 c = WM_GetAllowedChannel();
    u16 t;
    if (c == 0x8000) {
        func_0204c078(3);
        return 0;
    }
    if (c == 0) {
        func_0204c078(0x16);
        return 0;
    }
    t = data_0208b7a4;
    if (t == 0) {
        do {
            ((Unk0204ae54C *) (&data_0208b880))->mUnk_04 = ((Unk0204ae54C *) (&data_0208b880))->mUnk_04 + 1;
            if (data_0208b880.mUnk_04 > 16) {
                data_0208b880.mUnk_04 = 1;
            }
        } while ((c & 1 << data_0208b880.mUnk_04 - 1) == 0);
    } else {
        data_0208b880.mUnk_04 = t;
    }
    data_0208b880.mUnk_06 = WM_GetDispersionScanPeriod();
    data_0208b880.mUnk_00 = data_0208b980;
    r = WM_StartScan((void (*)(void *)) func_0204b748, (struct Unk0207077c *) &data_0208b880);
    if (r == 2) {
        return 1;
    }
    func_0204c078(r);
    return 0;
}

void func_0204b748(Unk0204ae54 *m) {
    if (m->mUnk_02 != 0) {
        func_0204c078(m->mUnk_02);
        func_0204c09c(9);
        return;
    }
    if (data_0208b808 != 2) {
        if (func_0204b6dc() != 0) {
            return;
        }
        func_0204c09c(9);
        return;
    }
    if (m->mUnk_08 == 3) {
        return;
    }
    if (m->mUnk_08 != 4 && m->mUnk_08 == 5) {
        DC_InvalidateRange(data_0208b980, 0xc0);
        if (data_0208b7b4 != 0 && IsScanGameInfoMatch((Unk0207ce20 *) data_0208b980) != 0) {
            if (data_0208b7f8 != 0) {
                data_0208b7f8(data_0208b980);
            }
        } else if (m->mUnk_36 >= 8 && m->mUnk_3c == data_0208b8e0.mGgid && (m->mUnk_43 & 3) == 1) {
            if (data_0208b7f8 != 0) {
                data_0208b7f8(data_0208b980);
            }
            if (data_0208b790 != 0) {
                if (func_0204b6dc() != 0) {
                    return;
                }
                func_0204c09c(9);
                return;
            }
        }
    }
    if (func_0204b898() != 0) {
        return;
    }
    func_0204c09c(9);
}

BOOL func_0204b710(void) {
    if (data_0208b808 != 2) {
        return 0;
    }
    func_0204c09c(3);
    return 1;
}

BOOL func_0204b6dc(void) {
    s32 r;

    r = WM_EndScan((WirelessMessageCallback) func_0204b648);
    if (r == 2) {
        return 1;
    }
    func_0204c078(r);
    return 0;
}

void func_0204b648(Unk0204ae54 *m) {
    if (m->mUnk_02 != 0) {
        func_0204c078(m->mUnk_02);
        return;
    }
    func_0204c09c(1);
    if (data_0208b790 == 0) {
        return;
    }
    if (data_0208b7f0 != 0) {
        if (func_0204b5dc() != 0) {
            return;
        }
        func_0204c09c(9);
        return;
    }
    if (func_0204b504() != 0) {
        return;
    }
    func_0204c09c(9);
}

BOOL func_0204b5dc(void) {
    s32 r;

    func_0204c09c(3);
    r = WM_SetWEPKey(func_0204b594, (u32) data_0208b7f0(data_0208b860, data_0208b980), data_0208b860);
    if (r == 2) {
        return 1;
    }
    func_0204c078(r);
    func_0204c09c(9);
    return 0;
}

void func_0204b594(WirelessMessage *m) {
    if (m->mResultCode != 0) {
        func_0204c078(m->mResultCode);
        func_0204c09c(9);
        return;
    }
    if (func_0204b504() != 0) {
        return;
    }
    func_0204c09c(9);
}

BOOL func_0204b504(void) {
    s32 r;
    u16 f;

    if ((u32) (data_0208b808 - 4) <= 2) {
        return 1;
    }
    func_0204c09c(3);
    f = data_0208b7f0 != 0 ? 1 : 0;
    r = WM_StartConnectEx((void (*)(void *)) func_0204b414, (u16 *) data_0208b980, NULL, 1, f);
    if (r == 2) {
        return 1;
    }
    func_0204c078(r);
    return 0;
}

void func_0204b414(Unk0204ae54 *m) {
    if (m->mUnk_02 != 0) {
        func_0204c078(m->mUnk_02);
        if (m->mUnk_02 == 12) {
            func_0204c09c(9);
            return;
        }
        if (m->mUnk_02 == 11) {
            func_0204c09c(9);
            return;
        }
        if (m->mUnk_02 == 1) {
            func_0204c09c(8);
            return;
        }
        func_0204c09c(9);
        return;
    }
    if (m->mUnk_08 == 8) {
        return;
    }
    if (m->mUnk_08 == 7) {
        func_0204c09c(4);
        if (func_0204b39c() != 0) {
            data_0208b788 = m->mUnk_0a;
            return;
        }
        func_0204c09c(3);
        return;
    }
    if (m->mUnk_08 == 6) {
        return;
    }
    if (m->mUnk_08 == 9) {
        data_0208b7a0 = m->mUnk_0c;
        func_0204c078(20);
        func_0204c09c(9);
        return;
    }
    if (m->mUnk_08 == 26) {
        return;
    }
    func_0204c09c(9);
}

BOOL func_0204b39c(void) {
    s32 r;

    r = func_02070f0c((void (*)(void *)) func_0204b27c, data_0208be40, data_0208b828, (u32) data_0208bb40,
                      data_0208b7bc, 1);
    if (r == 2) {
        return 1;
    }
    func_0204c078(r);
    return 0;
}

void func_0204b27c(Unk0204ae54 *m) {
    u16 e = m->mUnk_02;
    s32 r;

    if (e != 0) {
        if (e == 15) {
            return;
        }
        if (e == 9) {
            return;
        }
        if (e == 13) {
            return;
        }
        func_0204c078(e);
        func_0204a8b0();
        return;
    }
    switch (m->mUnk_04 - 10) {
        case 0:
            if (data_0208b7cc == 3) {
                if (data_0208b808 == 6) {
                    return;
                }
                if (data_0208b808 == 4) {
                    if (func_0204b210() != 0) {
                        return;
                    }
                    func_0204a7bc();
                    return;
                }
            } else if (data_0208b7cc == 5) {
                r = WM_StartDataSharing(&data_0208c8a0, 13, 15, 62, 1);
                if (r != 0) {
                    func_0204c078(r);
                    func_0204a7bc();
                    return;
                }
                func_0204c09c(5);
                return;
            }
            func_0204c09c(4);
            return;
        case 1:
        case 2:
        case 3:
        default:
            return;
    }
}

BOOL func_0204b210(void) {
    s32 r;

    if (data_0208b808 == 6) {
        return 1;
    }
    if (data_0208b808 != 4) {
        return 0;
    }
    func_0204c09c(6);
    r = WM_StartKeySharing(&data_0208d0c0, 13);
    if (r == 0) {
        return 1;
    }
    func_0204c078(r);
    return 0;
}

BOOL func_0204b1a8(void) {
    s32 r;

    if (data_0208b808 != 6) {
        return 0;
    }
    func_0204c09c(3);
    r = WM_EndKeySharing(&data_0208d0c0);
    if (r != 0) {
        func_0204c078(r);
        return 0;
    }
    return func_0204b16c() != 0;
}

BOOL func_0204b16c(void) {
    s32 r;

    func_0204c09c(3);
    r = WM_EndMP((WirelessMessageCallback) func_0204b128);
    if (r == 2) {
        return 1;
    }
    func_0204c078(r);
    return 0;
}

void func_0204b128(Unk0204ae54 *m) {
    if (m->mUnk_02 != 0) {
        func_0204c078(m->mUnk_02);
        func_0204a7bc();
        return;
    }
    if (func_0204b0e4() != 0) {
        return;
    }
    func_0204c09c(9);
}

BOOL func_0204b0e4(void) {
    s32 r;

    func_0204c09c(3);
    r = WM_Disconnect((void (*)(void *)) func_0204b0b4, 0);
    if (r == 2) {
        return 1;
    }
    func_0204c078(r);
    func_0204a8b0();
    return 0;
}

void func_0204b0b4(Unk0204ae54 *m) {
    if (m->mUnk_02 != 0) {
        func_0204c078(m->mUnk_02);
        return;
    }
    func_0204c09c(1);
}

BOOL func_0204b078(void) {
    s32 r;

    func_0204c09c(3);
    r = WM_Reset((WirelessMessageCallback) func_0204b044);
    if (r == 2) {
        return 1;
    }
    func_0204c078(r);
    return 0;
}

void func_0204b044(Unk0204ae54 *m) {
    if (m->mUnk_02 != 0) {
        func_0204c09c(9);
        func_0204c078(m->mUnk_02);
        return;
    }
    func_0204c09c(1);
}

void func_0204b010(Unk0204ae54 *m) {
    if (m->mUnk_02 != 0) {
        func_0204c09c(10);
        return;
    }
    func_0204c09c(0);
}

void func_0204b000(u32 a) {
    data_0208b8e0.mGgid = a;
}

void func_0204afec(u32 a, u16 b) {
    data_0208b8e0.mUserGameInfo = (struct UserGameInfo *) a;
    data_0208b8e0.mUserGameInfoLength = b;
}

u16 func_0204afdc(void) {
    return data_0208b7ac;
}

s32 func_0204afcc(void) {
    return data_0208b808;
}

BOOL func_0204aef8(void) {
    u16 mac[3];
    s32 r;
    u32 a;
    OS_GetMacAddress(mac);
    a = ((OSSystemWork *) 0x027ffc00)->mVblankCount;
    data_0208b810 = mac[0] + a + mac[1] + mac[2];
    data_0208b810 = data_0208b810 * 0x10dcd + 0x3039;
    data_0208b7a8 = 0;
    data_0208b78c = 101;
    func_0204c09c(3);
    r = func_0204ae54(1);
    if (r == 24) {
        func_0204c078(24);
        func_0204c09c(9);
        return 0;
    }
    if (r == 2) {
        return 1;
    }
    func_0204c078(r);
    func_0204c09c(9);
    return 0;
}

u16 func_0204ae54(u16 a) {
    u16 c = WM_GetAllowedChannel();

    if (c == 0x8000) {
        func_0204c078(3);
        func_0204c09c(9);
        return 3;
    }
    if (c == 0) {
        func_0204c078(0x16);
        func_0204c09c(9);
        return 24;
    }
    if (((1 << (a - 1)) & c) == 0) {
        do {
            a = a + 1;
            if (a > 16) {
                return 24;
            }
        } while (((1 << (a - 1)) & c) == 0);
    }
    return func_0204ad60((void (*)(void *)) func_0204ad88, a);
}

extern u32 CARD_GetBackupTotalSize(void);
extern void CARD_LockBackup(u16 lockId);

#include "autoload_3/data_0208fae0.h"

u32 func_0204c114(u8 *a, u32 b, u32 c) {
    u8 d[10];
    s32 g;
    u32 e;
    u32 h;
    u32 f;
    u32 i;
    u16 s;
    u8 *q;
    u32 n;
    u16 j;
    u8 *k;
    u8 *l = 0;
    s32 m;
    if (ConnectionMB_IsMultiBootChild() != 0) {
        return 1;
    }
    e = CARD_GetBackupTotalSize() >> 1;
    c = c << 7;
    if (e <= c) {
        return 1;
    }
    if (b > e - c - 10) {
        return 1;
    }
    g = OS_GetLockID();
    if (g == -3) {
        return 1;
    }
    h = 0;
    CARD_LockBackup(g);
    if (CARDi_RequestStreamCommand(c, (u32) d, 10, h, NULL, 0, 6, 1, 0) != 1 ||
        CARDi_RequestStreamCommand(c + 10, (u32) a, b, h, NULL, 0, 6, 1, 0) != 1) {
        h = 1;
    }
    CARD_UnlockBackup(g);
    j = d[0] & 0xff | d[1] << 8 & 0xff00;
    i = 0;
    f = i;
    if (h == 0) {
        k = d;
        l = data_0208fae0;
        f = 1;
        for (; i < 8; i++, k++, l++) {
            if (*l != k[2]) {
                f = 0;
                break;
            }
        }

        if (f != 0) {
            s = 0;
            q = data_0208fae0;
            for (n = 0; n < 8; n++, q++) {
                s += *q;
            }
            for (n = 0; n < b; n++) {
                s = ((s << 1) & 0xfffe) | ((s >> 15) & 1);
                s = s ^ (a[n] & 0xff);
            }
            if (s == j) {
                OS_ReleaseLockID(g);
                return 0;
            }
        }
    }
    CARD_LockBackup(g);
    h = e + c;
    if (CARDi_RequestStreamCommand(h, (u32) d, 10, 0, NULL, 0, 6, 1, 0) != 1 ||
        CARDi_RequestStreamCommand(h + 10, (u32) a, b, 0, NULL, 0, 6, 1, 0) != 1) {
        CARD_UnlockBackup(g);
        OS_ReleaseLockID(g);
        return 1;
    }
    CARD_UnlockBackup(g);
    j = d[0] & 0xff | d[1] << 8 & 0xff00;
    k = d;
    l = data_0208fae0;
    for (i = 0; i < 8; i++, k++, l++) {
        if (*l != k[2]) {
            OS_ReleaseLockID(g);
            return (f != 0) ? (2) : (3);
        }
    }

    s = 0;
    q = data_0208fae0;
    for (n = 0; n < 8; n++, q++) {
        s += *q;
    }
    for (n = 0; n < b; n++) {
        s = ((s << 1) & 0xfffe) | ((s >> 15) & 1);
        s = s ^ (a[n] & 0xff);
    }
    if (s == j) {
        CARD_LockBackup(g);
        CARDi_RequestStreamCommand((s32) d, c, 10, 0, NULL, 0, 8, 10, 2);
        CARDi_RequestStreamCommand((u32) a, c + 10, b, 0, NULL, 0, 8, 10, 2);
        CARD_UnlockBackup(g);
        OS_ReleaseLockID(g);
        return 0;
    }
    OS_ReleaseLockID(g);
    return 2;
}

void *func_0204c0f8(u32 a) {
    return func_02044b2c(data_0208b72c, a);
}

void func_0204c0dc(void *a) {
    func_02044b20(data_0208b72c, a);
}

void *func_0204c0d0(u32 a) {
    return func_0204c0f8(a);
}

void *func_0204c0c4(u32 a) {
    return func_0204c0f8(a);
}

void func_0204c0b8(void *a) {
    func_0204c0dc(a);
}

void func_0204c0ac(void *a) {
    func_0204c0dc(a);
}

void func_0204c09c(s32 a) {
    data_0208b808 = a;
}

void func_0204c078(s32 a) {
    if ((u32) (data_0208b808 - 9) > 1) {
        data_0208b818 = a;
    }
}

u32 func_0204c02c(void) {
    s32 a;

    func_0204c09c(3);
    a = WM_SetParentParameter((WirelessMessageCallback) func_0204bfb0, &data_0208b8e0);
    if (a == 2) {
        return 1;
    }
    func_0204c078(a);
    func_0204c09c(9);
    return 0;
}

void func_0204bfb0(Unk0204baf0 *a) {
    if (a->mUnk_02 != 0) {
        func_0204c078(a->mUnk_02);
        func_0204c09c(9);
        return;
    }
    if (data_0208b804 != 0) {
        if (func_0204bf44() != 0) {
            return;
        }
        func_0204c09c(9);
    } else {
        if (func_0204be88() != 0) {
            return;
        }
        func_0204c09c(9);
    }
}

u32 func_0204bf44(void) {
    s32 a;

    func_0204c09c(3);
    a = WM_SetWEPKey(func_0204befc, data_0208b804(data_0208b860, &data_0208b8e0), data_0208b860);
    if (a == 2) {
        return 1;
    }
    func_0204c078(a);
    func_0204c09c(9);
    return 0;
}

void func_0204befc(WirelessMessage *a) {
    if (a->mResultCode != 0) {
        func_0204c078(a->mResultCode);
        func_0204c09c(9);
        return;
    }
    if (func_0204be88() != 0) {
        return;
    }
    func_0204c09c(9);
}

u32 func_0204be88(void) {
    s32 a;

    if ((u32) (data_0208b808 - 4) <= 2) {
        return 1;
    }
    a = WM_StartParent((void (*)(void *)) func_0204bd2c);
    if (a != 2) {
        func_0204c078(a);
        return 0;
    }
    data_0208b788 = 0;
    data_0208b7ac = 1;
    return 1;
}

void func_0204bd2c(Unk0204baf0 *a) {
    u16 b;
    u32 d;
    s32 c;

    b = 1 << a->mUnk_10;
    d = a->mUnk_02;
    if (d != 0) {
        func_0204c078(d);
        func_0204c09c(9);
        return;
    }
    switch (a->mUnk_08) {
        case 7:
            if (data_0208b7e0 != 0 && data_0208b7e0(a) == 0) {
                c = WM_Disconnect(NULL, a->mUnk_10);
                if (c != 2) {
                    func_0204c078(c);
                    func_0204c09c(9);
                }
            } else {
                data_0208b7ac |= b;
            }
            break;
        case 9:
            data_0208b7a0 = a->mUnk_12;
            data_0208b7ac = data_0208b7ac & (~b);
            break;
        case 0:
            if (func_0204bc8c() == 0) {
                func_0204c09c(9);
            }
            break;
        case 2:
        case 26:
            break;
    }
}

u32 func_0204bc8c(void) {
    s32 a;

    if ((u32) (data_0208b808 - 4) <= 2) {
        return 1;
    }
    func_0204c09c(4);
    a = func_02070f0c((void (*)(void *)) func_0204bb80, data_0208be40, data_0208b828, (u32) data_0208bb40,
                      data_0208b7bc, 1);
    if (a == 2) {
        return 1;
    }
    func_0204c078(a);
    return 0;
}

void func_0204bb80(Unk0204baf0 *a) {
    s32 b;

    if (a->mUnk_02 != 0) {
        func_0204c078(a->mUnk_02);
        func_0204c09c(9);
        return;
    }
    switch (a->mUnk_04) {
        case 10:
            if (data_0208b7cc == 2) {
                if (data_0208b808 == 4) {
                    if (func_0204bb40() != 0) {
                        return;
                    }
                    func_0204c09c(9);
                    return;
                }
                if (data_0208b808 == 6) {
                    return;
                }
            } else if (data_0208b7cc == 4) {
                b = WM_StartDataSharing(&data_0208c8a0, 13, 15, 62, 1);
                if (b != 0) {
                    func_0204c078(b);
                    func_0204c09c(9);
                } else {
                    func_0204c09c(5);
                }
                return;
            }
            func_0204c09c(4);
            break;
        case 11:
        case 12:
        case 13:
            break;
    }
}

u32 func_0204bb40(void) {
    s32 a;

    func_0204c09c(6);
    a = WM_StartKeySharing(&data_0208d0c0, 13);
    if (a == 0) {
        return 1;
    }
    func_0204c078(a);
    return 0;
}

u32 func_0204baf0(void) {
    s32 a;

    a = WM_EndKeySharing(&data_0208d0c0);
    if (a != 0) {
        func_0204c078(a);
        return 0;
    }
    if (func_0204bab4() != 0) {
        return 1;
    }
    func_0204a8b0();
    return 0;
}
