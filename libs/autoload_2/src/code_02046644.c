#include "code_02046644.h"
#include "code_0206f53c.h"
#include "code_02066804.h"
#include "code_02071efc.h"
#include "code_02044cc8.h"

extern void MI_CpuFill8(void *dstp, u8 data, u32 size);
extern void MI_CpuCopy8(const void *srcp, void *dstp, u32 size);
extern u32 OS_GetTickLo(void);
extern u64 func_01ffa9a0(void);

extern void func_0204b000(void *a);
extern u32 func_02047a94(u32 a);
extern void *func_0207b570(void);
extern void *func_02044a8c(void *a, u32 b);
extern void func_0207b6e4(void *a, void *b);
extern void func_0207b548(void (*a)(u32));
extern void func_0207b474(void (*a)(u16), void *b);
extern u32 func_02049cb8(void);
extern u32 func_02049b20(u32 a);
extern u32 func_02049c84(u32 a);
extern u32 func_02049d94(void);
extern u32 func_02049d80(u32 a);
extern void func_0204a5e8(u32 a, u16 b);
extern void func_0204a0d0(void);
extern void func_0204a0ec(void);
extern u32 func_0204a1cc(void);
extern void func_0204a230(void);
extern u32 func_0204785c(void);
extern void func_0204a640(void *a, u16 b);
extern u32 func_0204afcc(void);
extern u32 func_02070084(void);
extern void func_0204a7bc(void);
extern void func_0204a8b0(void);
extern void func_02047f30(void);
extern u32 func_0204a77c(void);
extern u32 func_0204a8d8(void *a);
extern void *func_0204a940(u16 a);
extern u32 func_02047f14(void);
extern u32 func_0204b710(void);
extern u32 func_0204a970(u32 a, void *b);
extern void func_02048120(u32 a, void (*b)(void), void (*c)(void), u32 d);
extern void func_020480a4(void);
extern void func_02047c00(void);
extern void func_02047c0c(void);
extern void func_0204b9fc(void);
extern u32 func_0204b978(void (*a)(void), void *b, u32 c);
extern void func_020472a8(void);

extern u32 data_0208b7dc;
extern u32 data_0208b7d0;
extern u32 data_0208b7c0;
extern u16 data_020851fc;
extern u32 data_02085204;
extern u8 data_0208e7e0[0x1300];
extern void *data_0208b7d4;
extern void *data_0208b7d8;
extern u64 data_0208b830;
extern u32 data_0208b820;
extern u16 data_020851f8;
extern u32 data_0208b81c;
extern u32 data_0208b800;
extern u32 data_0208b824;
extern void *data_0208b82c;
extern Unk02044cc8 *data_0208b7fc;
extern void *data_0208b7b0;
extern u16 data_0208b794;
extern u32 data_0208b848[4];
extern u8 data_0208b8a0[0x3e];
extern Unk0208ba40 data_0208ba40[4];
extern u16 data_02085200;
extern u16 data_0208b798;
extern Unk0208c0c0 data_0208c0c0[];
extern u32 data_0208b7f4;
extern u32 data_0208b7b8;

static inline u32 func_02046644_inline(u64 t) {
    if (func_01ffa9a0() - t > data_0208b830) {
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

u32 func_02046644(void *a) {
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
    data_0208b7d8 = func_02044a8c(func_0207b570(), 32);
    func_0207b6e4(data_0208b7d8, &b);
    func_0207b548((void (*)(u32)) func_020467f8);
    func_0207b474((void (*)(u16)) func_02046818, data_0208b7d4);
    t = func_01ffa9a0();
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

u32 func_02046828(u32 a) {
    u32 r = func_02049cb8();

    if (r != 0 && r != 1) {
        r = func_02049b20(a);
        if (r == 0) {
            return 0;
        }
        return r;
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

u32 func_0204688c(u32 a) {
    u32 r = func_02049cb8();

    if (r != 0 && r != 1) {
        r = func_02049c84(a);
        if (r == 0) {
            return 0;
        }
        return r;
    }
    return 0;
}

u32 func_020468c4(u32 a) {
    data_0208b820 = 0;
    switch (func_02049d94()) {
    case 1:
        func_0204a5e8(data_0208b81c, data_020851f8);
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
        if (func_0204a1cc() != 0) {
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

// non-matching: register choice for the first four global address loads (r2, lr, ip, r3, not lr, ip, r3, r2)
u32 func_02046adc(void *a, u32 b) {
    data_0208b7d4 = a;
    data_0208b7d0 = 1;
    data_0208b7c0 = 0;
    data_0208b824 = 0;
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
    return func_02070084();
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

u32 func_02046c88(void) {
    return SYSTEM_WORK->mWmBootBuf.mBootType == 2;
}

u32 func_02046ca4(void) {
    u64 t;
    u32 n;

    if (data_0208b7dc != 0) {
        func_0204a7bc();
        n = 1;
        t = func_01ffa9a0();
        if (func_0204afcc() != 1) {
            do {
                if (func_02046644_inline(t)) {
                    if (n != 0) {
                        func_0204a8b0();
                        n--;
                        t = func_01ffa9a0();
                    } else {
                        return 0;
                    }
                }
            } while (func_0204afcc() != 1);
        }
        if (data_0208b800 != 0) {
            func_02047f30();
        }
        t = func_01ffa9a0();
        if (func_0204a77c() == 0) {
            do {
                if (func_02046644_inline(t)) {
                    return 0;
                }
            } while (func_0204a77c() == 0);
        }
        t = func_01ffa9a0();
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
            r = func_0204a940(i);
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

    t = func_01ffa9a0();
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
            t = func_01ffa9a0();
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
                func_02048120(1, func_02047c00, func_02047c0c, 0);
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

u32 func_020471a0(void *a, void *b) {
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
    t = func_01ffa9a0();
    if (func_0204afcc() != 1) {
        do {
            if (func_02046644_inline(t)) {
                func_02046ca4();
                return 0;
            }
        } while (func_0204afcc() != 1);
    }
    if (func_0204b978(func_020472a8, b, 0) != 0) {
        return 1;
    }
    func_02046ca4();
    return 0;
}
