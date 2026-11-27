#include "code_0204ae54.h"
#include "code_0206f53c.h"

extern u16 WM_GetAllowedChannel(void);
extern s32 WM_Reset(void (*a)(Unk0204ae54 *));
extern s32 WM_EndMP(void (*a)(Unk0204ae54 *));
extern s32 WM_EndScan(void (*a)(Unk0204ae54 *));
extern s32 WM_EndParent(void (*a)(Unk0204ae54 *));
extern s32 WM_StartKeySharing(void *a, u16 b);
extern s32 WM_SetWEPKey(void (*a)(Unk0204ae54 *), void *b, void *c);
extern u16 WM_GetDispersionScanPeriod(void);
extern void OS_GetMacAddress(void *a);
extern void DC_InvalidateRange(void *a, u32 b);

extern void func_0204c078(u32 a);
extern void func_0204c09c(u32 a);
extern void func_0204a7bc(void);
extern void func_0204a8b0(void);
extern u32 func_0204ad60(u16 (*a)(void), u16 b);
extern u16 func_0204ad88(void);
extern s32 func_02070550(void (*a)(Unk0204ae54 *), s32 b);
extern s32 func_02070658(void (*a)(Unk0204ae54 *), void *b, s32 c, s32 d, u16 e);
extern s32 func_0207077c(void (*a)(Unk0204ae54 *));
extern s32 func_02070f0c(void (*a)(Unk0204ae54 *), void *b, u16 c, void *d, u16 e, s32 f);
extern s32 func_02071ef0(void *a);
extern s32 func_02071c74(void *a, s32 b, s32 c, s32 d, s32 e);
extern s32 func_0207ce20(void *a);

extern s32 data_0208b808;
extern u16 data_0208b7ac;
extern Unk0204ae54B data_0208b8e0;
extern u32 data_0208b810;
extern u16 data_0208b7a8;
extern u16 data_0208b78c;
extern s32 data_0208b7cc;
extern u32 data_0208b7bc;
extern u32 data_0208b828;
extern u8 data_0208be40[];
extern u8 data_0208bb40[];
extern u8 data_0208c8a0[];
extern u8 data_0208d0c0[];
extern u16 data_0208b788;
extern u16 data_0208b7a0;
extern void *(*data_0208b7f0)(void *a, void *b);
extern u8 data_0208b860[];
extern u8 data_0208b980[];
extern u32 data_0208b7b4;
extern void (*data_0208b7f8)(void *a);
extern u16 data_0208b790;
extern u16 data_0208b7a4;
extern Unk0204ae54C data_0208b880;

BOOL func_0204bab4(void) {
    s32 r;

    func_0204c09c(3);
    r = WM_EndMP(func_0204ba74);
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

    r = WM_EndParent(func_0204ba10);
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

BOOL func_0204b978(void *a, u16 *b, u16 c) {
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

// non-matching: u16 member of data_0208b880 re-read from memory in the search loop and constant 1 kept in r3, not the member in a register (size 0xe4 vs 0xe0)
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
            data_0208b880.mUnk_04++;
            if (data_0208b880.mUnk_04 > 16) {
                data_0208b880.mUnk_04 = 1;
            }
        } while ((c & (1 << (data_0208b880.mUnk_04 - 1))) == 0);
    } else {
        data_0208b880.mUnk_04 = t;
    }
    data_0208b880.mUnk_06 = WM_GetDispersionScanPeriod();
    data_0208b880.mUnk_00 = data_0208b980;
    r = func_0207077c(func_0204b748);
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
        if (data_0208b7b4 != 0 && func_0207ce20(data_0208b980) != 0) {
            if (data_0208b7f8 != 0) {
                data_0208b7f8(data_0208b980);
            }
        } else if (m->mUnk_36 >= 8 && m->mUnk_3c == data_0208b8e0.mUnk_08 && (m->mUnk_43 & 3) == 1) {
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

    r = WM_EndScan(func_0204b648);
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
    r = WM_SetWEPKey(func_0204b594, data_0208b7f0(data_0208b860, data_0208b980), data_0208b860);
    if (r == 2) {
        return 1;
    }
    func_0204c078(r);
    func_0204c09c(9);
    return 0;
}

void func_0204b594(Unk0204ae54 *m) {
    if (m->mUnk_02 != 0) {
        func_0204c078(m->mUnk_02);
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
    f = data_0208b7f0 != 0;
    r = func_02070658(func_0204b414, data_0208b980, 0, 1, f);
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

    r = func_02070f0c(func_0204b27c, data_0208be40, (u16) data_0208b828, data_0208bb40, (u16) data_0208b7bc, 1);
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
            r = func_02071c74(data_0208c8a0, 13, 15, 62, 1);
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
    r = WM_StartKeySharing(data_0208d0c0, 13);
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
    r = func_02071ef0(data_0208d0c0);
    if (r != 0) {
        func_0204c078(r);
        return 0;
    }
    return func_0204b16c() != 0;
}

BOOL func_0204b16c(void) {
    s32 r;

    func_0204c09c(3);
    r = WM_EndMP(func_0204b128);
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
    r = func_02070550(func_0204b0b4, 0);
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
    r = WM_Reset(func_0204b044);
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
    data_0208b8e0.mUnk_08 = a;
}

void func_0204afec(u32 a, u16 b) {
    data_0208b8e0.mUnk_00 = a;
    data_0208b8e0.mUnk_04 = b;
}

u16 func_0204afdc(void) {
    return data_0208b7ac;
}

s32 func_0204afcc(void) {
    return data_0208b808;
}

// non-matching: sum stored to data_0208b810 and then the generator result (two stores, sum in r2), size 0xd0 vs 0xd4, system work pointer loaded before the first halfword load
BOOL func_0204aef8(void) {
    u16 mac[3];
    u32 s;
    s32 r;

    OS_GetMacAddress(mac);
    s = mac[0] + ((OSSystemWork *) 0x027ffc00)->mVblankCount + mac[1] + mac[2];
    data_0208b810 = s;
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
    return func_0204ad60(func_0204ad88, a);
}
