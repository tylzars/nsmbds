#include "main/code_0200f3d8.h"

void func_0200fee4(void) {
    u32 r;
    u32 m;
    s32 i;

    switch (data_02088814) {
    case 0:
        if (data_02088810 != 0) {
            if (func_0200f1b4(4) == 0) {
                data_02088844++;
                if (data_02088844 > 180) {
                    data_0208883c = 1;
                }
            }
        }
        break;
    case 1:
        if (func_02046f9c()) {
            data_02088814 = 2;
            data_020887f0 = func_02046c28();
            func_0200ec78();
        } else {
            data_02088844--;
            if (data_02088844 == 0) {
                data_0208883c = 0x2000;
            }
        }
        break;
    case 2:
        r = func_0200fae0(1);
        if (!(r & 16)) {
            func_0200f9f8();
            if (r & 1) {
                func_0200f170();
            } else if (!(*data_02088854 & 1)) {
                if (data_02088810 != 0) {
                    data_0208883c |= 2;
                }
            }
        }
        break;
    }
    if (data_02088810 == 0) {
        return;
    }
    m = func_02046ba8();
    for (i = 0; i < data_0208882c; i++) {
        if (m & (1 << i)) {
            data_02088854[i] |= 4;
        } else if (data_02088854[i] & 4) {
            data_0208883c = 8;
        }
    }
}

void func_0200fdf0(void) {
    u32 r;
    u8 t;
    u8 x;

    switch (data_02088814) {
    case 0:
        t = data_02088830;
        if (t == 0) {
            data_02088814 = 1;
        } else {
            if (t == 1) {
                x = 19;
            } else if (t == 2) {
                x = 35;
            } else {
                x = 51;
            }
            r = func_0200fae0(x);
            func_0200f7f8();
            break;
        }
    case 1:
        r = func_0200fae0(51);
        func_0200f7f8();
        break;
    }
    if (r & 8) {
        if (func_02046c88() == 0) {
            func_0200ec78();
        }
        func_0200f170();
        return;
    }
    if (r & 4) {
        func_02065b9c((struct Unk02065a28 *) data_02088898);
        if (data_020887f8 == 1) {
            data_020887f8 = 2;
            data_020887f4 = 0;
            data_02088800 = 1;
        }
        func_02065b2c((struct Unk02065a28 *) data_02088898);
    }
}

// non-matching: r in r7, n in r6, i in sl, p in r5, the data_02088850 address in r8 and the 30 * i product in r4, not sl, r8, r7, r9, r4 and r6;
// the case 2 block (cmp sl, #0) comes after the case 1 block (mov r0, #30), not before it;
// the case 1 stores reload ldr r0, [r8] before each store, not once by ldr r1, [r4] with the second store through r3; size 0x314 vs 0x310
u32 func_0200fae0(u8 a) {
    u32 r;
    u8 n;
    u8 i;
    Unk02046e98 *p;

    ((u8 *) &data_020888e0)[4] = a;
    r = 0;
    if (data_020887f8 == 2) {
        if (func_02046c88() != 0) {
            return 0;
        }
    }
    while (func_02046ecc((u8 *) &data_020888e0) == 0) {
        if (func_02046bb4()) {
            for (i = 0; i < data_0208882c; i++) {
                data_02088854[i] &= ~1;
            }
            if (data_02088810 == 0) {
                if (data_02088800 < 1) {
                    data_0208883c = 4;
                    return 0;
                }
            }
            data_0208883c = 0x4000;
            return 0;
        }
        if (data_020887f8 == 2) {
            return 0;
        }
        if (data_02088810 != 0) {
            if (data_02088800 < 1) {
                return 16;
            }
        }
        data_02088860();
        func_02005230();
    }
    n = 0;
    for (i = 0; i < data_0208882c; i++) {
        p = (Unk02046e98 *) func_02046e98(i);
        if (p != NULL) {
            switch (p->mUnk_04) {
            case 1:
                data_02088850[i].mUnk_00 = p->mUnk_08;
                data_02088850[i].mUnk_01 = p->mUnk_09;
                data_02088850[i].mUnk_02 = p->mUnk_0a;
                MI_CpuCopy8(p->mUnk_1e, data_02088850[i].mUnk_16, 6);
                data_02088850[i].mUnk_1c = p->mUnk_24;
                data_02088850[i].mUnk_1d = 1;
                break;
            case 2:
                if (i == 0) {
                    if (data_020887fc == 4) {
                        if (data_02088814 == 2) {
                            r |= 1;
                        }
                    }
                }
                break;
            case 3:
                break;
            case 19:
                r |= 2;
                break;
            case 35:
                r |= 4;
                break;
            case 51:
                n++;
                break;
            }
            data_02088854[i] |= 1;
        } else {
            data_02088854[i] &= ~1;
        }
    }
    if (n == data_02088804) {
        r |= 8;
    }
    return r;
}

void func_0200f9f8(void) {
    u8 n;
    u8 i;

    n = 0;
    for (i = 0; i < data_0208882c; i++) {
        if (func_02046c44(i) && data_02088850[i].mUnk_1d != 0) {
            data_02088854[i] |= 2;
            n++;
        } else {
            data_02088854[i] &= ~2;
        }
    }
    if (n >= 1) {
        data_02088804 = n;
        return;
    }
    data_02088804 = 1;
    data_02088854[data_020887f0] |= 2;
}

// non-matching: in the first loop n is in r3 and the data_02088854 pointer in r2, not r2 and r3;
// in the later loop a is in r5 and i in r4, not r4 and r5; 15 words differ
void func_0200f7f8(void) {
    u8 i;
    u8 n;
    u8 f;
    BOOL t;
    s32 a;
    BOOL v1;

    n = data_0208882c;
    for (i = 0; i < n; i++) {
        f = data_02088854[i];
        if ((f & 2) && !(f & 1)) {
            data_0208883c |= 0x100 << i;
            return;
        }
    }
    t = data_02088800 == 2;
    if (t) {
        if (data_020887f4 != 0) {
            a = func_0200eb10(0);
            for (i = 1; i < data_0208882c; i++) {
                if (data_02088854[i] & 2) {
                    if (a != func_0200eb10(i)) {
                        data_0208883c |= 0x80;
                    }
                }
            }
        } else {
            data_02088800 = 1;
        }
    } else {
        if (data_020887f4 == 0) {
            return;
        }
        if (func_0200eb30(0) != 2) {
            return;
        }
        a = func_0200eb10(0);
        v1 = 1;
        for (i = 1; i < data_0208882c; i++) {
            if (data_02088854[i] & 2) {
                if (a != func_0200eb10(i) || func_0200eb30(i) != 2) {
                    v1 = 0;
                    break;
                }
            }
        }
        if (v1) {
            data_02088874++;
            if (data_02088874 >= 3) {
                data_02088800 = 2;
                data_02088874 = 0;
            }
        } else {
            data_02088874 = 0;
            data_02088840 = a;
        }
    }
}

void func_0200f7cc(u8 a) {
    data_020887fc = a;
    data_02088814 = 0;
    data_02088844 = 0;
}

BOOL func_0200f6b0(void) {
    BOOL t;
    u8 a;
    BOOL b;

    t = data_02088818 == 6;
    if (!t) {
        return 0;
    }
    b = 0;
    a = data_020887fc;
    if (a != 0 && a != 9) {
        b = 1;
    }
    if (b) {
        if (a != 2) {
            return 0;
        }
    }
    func_0200f608();
    if (func_02046c88() != 0) {
        BootInfo *c = &SYSTEM_WORK->mWmBootBuf;
        t = c->mBootType == 2;
        MI_CpuCopy8((u8 *) (t ? c->mParentBssDesc : NULL) + 4, data_0203ab88, 6);
    }
    if (func_020471a0((void *) data_02088858, data_0203ab88) != 0) {
        func_0200f4e0(0);
        func_0200f7cc(4);
        if (data_02088810 != 0) {
            data_020887f8 = 2;
        }
        func_0200efdc();
        return 1;
    }
    return 0;
}

s32 func_0200f65c(void) {
    BOOL t = 0;
    u8 a = data_020887fc;
    if (a != 0 && a != 9) {
        t = 1;
    }
    if (!t) {
        if (func_02046080() == 0) {
            return func_02046160();
        }
    }
    return 1;
}

s32 func_0200f608(void) {
    BOOL t = 0;
    u8 a = data_020887fc;
    if (a != 0 && a != 9) {
        t = 1;
    }
    if (!t) {
        if (func_02046080() != 0) {
            return func_02046090();
        }
    }
    return 1;
}

void func_0200f4e0(BOOL a) {
    data_0208883c = 0;
    data_02088840 = 0;
    data_02088804 = 1;
    data_020887f0 = 0;
    data_020887f4 = 0;
    data_020887f8 = 0;
    data_02088830 = 0;
    if (a) {
        func_0200f474(data_02088850);
        OS_GetMacAddress(data_02088850->mUnk_16);
        data_02088850->mUnk_1c = 0;
        data_02088850->mUnk_1d = 1;
        MI_CpuFill8(data_02088850 + 1, 0, (data_0208882c - 1) * 30);
    } else {
        MI_CpuFill8(data_02088850, 0, data_0208882c * 30);
    }
    MI_CpuFill8(data_02088854, 0, data_0208882c);
    MI_CpuFill8(&data_020888e0, 0, 62);
    func_02011658();
}

void func_0200f474(Unk02088850 *a) {
    OwnerInfo info;

    OS_GetOwnerInfo(&info);
    a->mUnk_00 = (a->mUnk_00 & ~0xf) | (info.mFavoriteColor & 0xf);
    a->mUnk_00 = (a->mUnk_00 & ~0xf0) | ((data_020887f0 & 0xf) << 4);
    a->mUnk_01 = info.mNickNameLength;
    MI_CpuCopy8(info.mNickName, &a->mUnk_02, 20);
}

void func_0200f3d8(void) {
    u8 a;

    a = data_020887fc;
    if (a == 0) {
        return;
    }
    if (a == 1) {
        data_02088814 = 2;
        data_02088844 = 300;
        return;
    }
    if (a == 2) {
        func_020462e8();
    } else if (a == 8) {
        data_02088814 = 3;
        data_02088844 = 300;
        return;
    } else {
        func_02046ca4();
    }
    func_0200ef4c();
    func_0200f310();
}
