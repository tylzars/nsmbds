#include "ov130/code_021226e0_ov130.h"
#include "main/code_02008a6c.h"
#include "main/code_0200da60.h"
#include "main/code_020017bc.h"
#include "main/code_020018ec.h"
#include "main/code_02010094.h"
#include "main/code_02012638.h"
#include "main/code_020132a0.h"
#include "main/code_0201f2e0.h"
#include "main/code_020236bc.h"
#include "main/code_02023f80.h"
#include "main/code_02024f1c.h"
#include "code_0204430c.h"
#include "code_02043380.h"
#include "code_0205d1b0.h"
#include "code_0205f7fc.h"
#include "code_0206054c.h"
#include "code_02067e84.h"

inline Unk02139700::Unk02139700() {
    func_ov130_02122c84(this);
}

Unk02139700 data_ov130_02139700;

void func_ov130_021226e0(void) {
    s32 a;
    s32 b;
    for (a = 0; a < 36; a++) {
        for (b = 0; b < 5; b++) {
            u32 v1 = func_ov130_02122740(a);
            if (v1 != 255) {
                func_02012788(v1, b, data_ov130_02137f60[a].mUnk_10[b]);
            }
        }
    }
}

u8 func_ov130_02122740(s32 a) {
    return data_ov130_02137f60[a].mUnk_03;
}

s32 func_ov130_02122758(s32 a) {
    return data_02087652[a].mUnk_00 & 8;
}

void func_ov130_02122770(s32 a) {
    func_ov130_02122f74(5);
}

s32 func_ov130_02122780(void) {
    return func_0200ee9c(func_ov130_021227a0, 0, 10, 1);
}

void func_ov130_021227a0(s32 a) {
    u16 v1 = data_0203d31c;
    u16 v2 = data_0203d318;
    Unk0201f3a4B *v3 = 0;
    if (v1 != v2) {
        v3 = data_0208fb98[v2];
        if (v1 == 0x181) {
            func_02009134(v3->mUnk_10, 0, 0);
        } else {
            func_0200902c(v3->mUnk_10, data_0208fb98[v1]->mUnk_10, 1, 0);
        }
        data_0203d31c = v2;
    }
    if (func_02046c88() == 0) {
        return;
    }
    if (v3 == 0) {
        return;
    }
    func_ov130_0212284c(v3->mUnk_0c);
}

void func_ov130_0212284c(s32 a) {
    s32 v1;
    switch (a) {
        case 11:
            v1 = 8;
            break;
        case 6:
            v1 = 9;
            break;
        case 13:
            v1 = 10;
            break;
        case 12:
            v1 = 11;
            break;
        case 5:
            v1 = 12;
            break;
        case 8:
            v1 = 13;
            break;
        case 10:
            v1 = 14;
            break;
        case 9:
            v1 = 15;
            break;
        case 7:
            v1 = 16;
            break;
        case 14:
            v1 = 17;
            break;
        case 15:
            v1 = 18;
            break;
        case 29:
            v1 = 19;
            break;
        case 30:
            v1 = 20;
            break;
        default:
            return;
    }
    func_ov130_02122f74(v1);
}

// non-matching: v2 in r2 (movne r2, #1 at +0x24, cmp r2, #0 at +0x28), not r1, and v3 in r1 (movne r1, #1 at +0x34,
// cmp r1, #0 at +0x38), not r2; 4 words differ (first +0x24)
BOOL func_ov130_02122958(void) {
    u8 v1 = data_020887fc;
    BOOL v2 = 0;
    BOOL v3 = 0;
    if (v1 != 0) {
        if (v1 != 9) {
            v2 = 1;
        }
    }
    if (v2 != 0) {
        if (v1 != 8) {
            v3 = 1;
        }
    }
    if (v3 != 0) {
        func_0200f3d8();
    }
    if (func_02046c88() != 0) {
        return 0;
    }
    func_ov130_021229d4();
    func_02024bec(0x148, 0, 0);
    return 1;
}

void func_ov130_021229d4(void) {
    data_ov130_021395fc = 0;
    data_ov130_021395f0 = 0;
    data_ov130_02137df0 = -1;
    func_02009084();
    func_ov130_02123688(0);
    func_ov130_02122d88();
    func_ov130_02122f60();
    func_ov130_02137518(0);
    data_ov130_0213ac60 = 0;
}

void func_ov130_02122a3c(Unk02139700 *a, Unk02139708 *b) {
    Unk02139708 *v1 = b->mUnk_0c;
    Unk02139708 *v2 = b->mUnk_10;
    if (v1 == 0) {
        a->mUnk_508[b->mUnk_00 & 15] = v2;
    } else {
        v1->mUnk_10 = v2;
    }
    if (v2 != 0) {
        v2->mUnk_0c = v1;
    }
    func_ov130_02122cc8(b);
}

void func_ov130_02122a7c(Unk02139700 *a, Unk02139708 *b) {
    s32 v1 = b->mUnk_00 & 15;
    if (a->mUnk_508[v1] == 0) {
        a->mUnk_508[v1] = b;
    } else {
        a->mUnk_508[v1]->mUnk_0c = b;
        b->mUnk_10 = a->mUnk_508[v1];
        a->mUnk_508[v1] = b;
    }
}

s32 func_ov130_02122aa8(Unk02139700 *a, s32 b, s32 c, s16 d) {
    s32 v1;
    for (v1 = 0; v1 < 64; v1++) {
        if (a->mUnk_008[a->mUnk_004].mUnk_00 == 0) {
            a->mUnk_000 = a->mUnk_000 + 1;
            if (a->mUnk_000 == 0) {
                a->mUnk_000 = a->mUnk_000 + 1;
            }
            func_ov130_02122ce8(&a->mUnk_008[a->mUnk_004], a->mUnk_000, b, c, d);
            func_ov130_02122a7c(a, &a->mUnk_008[a->mUnk_004]);
            return a->mUnk_000;
        }
        a->mUnk_004 = (a->mUnk_004 + 1) % 64;
    }
    return 0;
}

Unk02139708 *func_ov130_02122b68(Unk02139700 *a, s32 b) {
    Unk02139708 *v1;
    if (b == 0) {
        return 0;
    }
    v1 = a->mUnk_508[b & 15];
    if (v1 != 0) {
        do {
            if (b == v1->mUnk_00) {
                return v1;
            }
            v1 = v1->mUnk_10;
        } while (v1 != 0);
    }
    return 0;
}

void func_ov130_02122ba8(Unk02139700 *a) {
    Unk02139708 *v1 = a->mUnk_008;
    s32 v2;
    for (v2 = 0; v2 < 64; v2++, v1++) {
        if (v1->mUnk_00 != 0) {
            v1->mUnk_06 = 0;
            func_ov130_02122a3c(a, v1);
            a->mUnk_004 = v2;
        }
    }
}

void func_ov130_02122bf8(Unk02139700 *a) {
    Unk02139708 *v1 = a->mUnk_008;
    s32 v2;
    for (v2 = 0; v2 < 64; v2++, v1++) {
        if (v1->mUnk_00 != 0) {
            if (v1->mUnk_06 == 1) {
                v1->mUnk_06 = 0;
            } else {
                func_ov130_02122a3c(a, v1);
                a->mUnk_004 = v2;
            }
        }
    }
}

void func_ov130_02122c54(Unk02139700 *a) {
    Unk02139708 *v1 = a->mUnk_008;
    s32 v2;
    for (v2 = 0; v2 < 64; v2++, v1++) {
        func_0205dd50(&v1->mUnk_08);
    }
}

void func_ov130_02122c84(Unk02139700 *a) {
    Unk02139708 *v1;
    s32 v2;
    v1 = a->mUnk_008;
    do {
        v1->mUnk_00 = 0;
        v1++;
    } while (v1 != (Unk02139708 *) a->mUnk_508);
    a->mUnk_000 = 0;
    a->mUnk_004 = 0;
    for (v2 = 0; v2 < 16; v2++) {
        a->mUnk_508[v2] = 0;
    }
}

void func_ov130_02122cc8(Unk02139708 *a) {
    func_0205de98(&a->mUnk_08, a->mUnk_04);
    a->mUnk_00 = 0;
}

void func_ov130_02122ce8(Unk02139708 *a, s32 b, s32 c, s32 d, s16 e) {
    a->mUnk_00 = b;
    a->mUnk_04 = e;
    a->mUnk_06 = 1;
    a->mUnk_0c = 0;
    a->mUnk_10 = 0;
    func_ov130_02122f30(&a->mUnk_08, c, d);
}

BOOL func_ov130_02122d28(void) {
    data_ov130_02139664 = 0;
    return func_ov130_021234fc(30, 0x555);
}

BOOL func_ov130_02122d50(void) {
    data_ov130_02139664 = 1;
    return func_ov130_021234fc(30, 0x6777);
}

u16 func_ov130_02122d78(void) {
    return func_0205dd20(1);
}

void func_ov130_02122d88(void) {
    func_02060bbc();
    func_02060bec(data_ov130_02139c60, (void *) 0x1000, data_0208b57c);
}

void func_ov130_02122db8(void) {
    s32 v1 = data_ov130_021385a4;
    data_ov130_02139648 = 0x7f000;
    data_ov130_0213859c = 127;
    data_ov130_0213964c = 0x7f000;
    if (v1 >= 0) {
        data_ov130_021385a4 = -1;
        func_0205de98(&data_ov130_02139668, 0);
    }
    data_ov130_021385ac = -1;
    data_ov130_021385a0 = -1;
    data_ov130_02139654 = 0;
    data_ov130_02139634 = 0;
    data_ov130_02138594 = -1;
}

void func_ov130_02122e5c(void) {
    u32 v1;
    for (v1 = 0; v1 < 22; v1++) {
        func_0205df54(data_ov130_021385b0[v1].mUnk_00, data_ov130_021385b0[v1].mUnk_04);
    }
}

void func_ov130_02122e94(void) {
    u32 v1;
    for (v1 = 0; v1 < 22; v1++) {
        s32 v2 = data_ov130_021385b0[v1].mUnk_00;
        if (v2 != 13) {
            func_0205de34(v2, 0);
            func_0205df54(v2, 0);
        }
        SND_FlushCommand(1);
    }
}

void func_ov130_02122ef4(void) {
    u32 v1;
    for (v1 = 0; v1 < 22; v1++) {
        func_0205df54(data_ov130_021385b0[v1].mUnk_00, 0);
    }
}

s32 func_ov130_02122f24(void *a, u32 b) {
    return func_02060244(a, b);
}

s32 func_ov130_02122f30(void *a, u32 b, s32 c) {
    if (data_0208b578 == 0) {
        return 1;
    }
    return func_020601bc(a, b, c);
}

void func_ov130_02122f60(void) {
    data_ov130_02139630 = 0;
}

void func_ov130_02122f74(s32 a) {
    func_ov130_02122f84(a, 1);
}

void func_ov130_02122f84(s32 a, u8 b) {
    if (func_02046c88() != 0) {
        if (a < 3) {
            return;
        }
        if (a >= 21) {
            return;
        }
        func_0200e660(func_ov130_02123914(a, data_ov130_02139650));
        data_ov130_02138598 = b;
        data_ov130_0213963c = a;
        return;
    }
    if (a == 0) {
        func_ov130_02123914(a, data_ov130_02139650);
        data_ov130_02139660 = func_0205f2d4(data_ov130_02139650);
        func_ov130_02123914(1, data_ov130_02139650);
    } else if (a == 1) {
        func_0205f1f0(data_ov130_02139650, data_ov130_02139660);
        func_ov130_02123914(a, data_ov130_02139650);
    } else if (a == 2) {
        func_0205f1f0(data_ov130_02139650, data_ov130_02139660);
        func_ov130_02123914(a, data_ov130_02139650);
    } else if (data_ov130_0213963c != a) {
        func_0205f1f0(data_ov130_02139650, data_ov130_02139660);
        func_ov130_02123914(a, data_ov130_02139650);
        data_ov130_0213966c = func_0205f2d4(data_ov130_02139650);
    }
    data_ov130_02138598 = b;
    data_ov130_0213963c = a;
    data_ov130_02139630 = 0;
}

s32 func_ov130_02123108(s32 a, s32 b, s16 c) {
    return func_ov130_02123178(a, 1, b, c);
}

// non-matching: d in r5 (mov r5, r3 at +0x8) and v1 in r4 (mov r4, r0 after the func_ov130_02123178 call), not d in r4
// and v1 in r5; the mov r1 at +0x1c and +0x38 and the mov r0 at +0x48 use them swapped; 5 words differ (first +0x8)
s32 func_ov130_02123120(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, s16 h) {
    s32 v1;
    Unk02139708 *v2;
    v1 = func_ov130_02123178(a, b, c, h);
    v2 = func_ov130_02122b68(&data_ov130_02139700, v1);
    if (v2 != 0) {
        func_ov130_02123384(&v2->mUnk_08, d, e, f, g);
    }
    return v1;
}

s32 func_ov130_02123178(s32 a, s32 b, s32 c, s16 d) {
    Unk02139708 *v1 = func_ov130_02122b68(&data_ov130_02139700, a);
    if (v1 != 0) {
        v1->mUnk_06 = 1;
        return v1->mUnk_00;
    }
    return func_ov130_02122aa8(&data_ov130_02139700, b, c, d);
}

void func_ov130_021231c8(s32 a, s32 b, s32 c, s32 d, s32 e) {
    func_ov130_02123314(1, a, b, c, d, e);
}

s32 func_ov130_02123200(s32 a) {
    s32 v1 = a * 76 / 0x100000 + 26;
    if (v1 < 26) {
        return 26;
    }
    if (v1 > 102) {
        return 102;
    }
    return v1;
}

void func_ov130_02123230(s32 a, s32 b, s32 c) {
    s32 v1 = func_ov130_02123200(b);
    func_ov130_02123314(1, a, 5, c, 0, v1);
}

void func_ov130_02123270(s32 a, s32 b) {
    s32 v1 = func_ov130_02123200(b);
    func_ov130_02123314(1, a, 4, 0, 0, v1);
}

void func_ov130_021232a8(s32 a) {
    func_ov130_02123364(1, a);
}

void func_ov130_021232bc(s32 a) {
    func_ov130_02123364(1, a);
}

void func_ov130_021232d0(s32 a, s32 b, s32 c, s32 d) {
    func_ov130_02122f30(&data_ov130_0213965c, a, b);
    func_0205dbec(&data_ov130_0213965c, c, d);
}

void func_ov130_02123314(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f) {
    func_ov130_02122f30(&data_ov130_0213965c, a, b);
    func_ov130_02123384(&data_ov130_0213965c, c, d, e, f);
}

s32 func_ov130_02123364(s32 a, s32 b) {
    return func_ov130_02122f30(&data_ov130_0213965c, a, b);
}

void func_ov130_02123384(Unk0205d4b0H *a, s32 b, s32 c, s32 d, s32 e) {
    if (b & 1) {
        func_0205dc3c(a, 0xffff, c);
    }
    if (b & 2) {
        func_0205dc14(a, 0xffff, d);
    }
    if (b & 4) {
        func_0205dbec(a, 0xffff, e - 0x40);
    }
}

BOOL func_ov130_021233e0(s32 a, s32 b, s32 c, s32 d, s32 e) {
    if (c == 0) {
        if (e == 0) {
            s32 v1 = data_ov130_021385a4;
            if ((v1 >= 0 && v1 != a) ||
                (data_ov130_02139654 == 0 && data_ov130_0213859c == b && data_ov130_02139648 == b << 12)) {
                return 1;
            }
        }
    } else {
        s32 v2 = data_ov130_021385a4;
        if (v2 < 0 || e != 0) {
            if (v2 != a) {
                data_ov130_021385a4 = a;
                func_ov130_02122f24(&data_ov130_02139668, a);
            }
        } else if (v2 != a) {
            return 0;
        }
    }
    s32 v3 = data_ov130_02139648;
    data_ov130_0213859c = b;
    data_ov130_02139634 = c;
    data_ov130_0213964c = d;
    if (v3 == b << 12 && data_ov130_02139654 == c << 12) {
        return 1;
    }
    return 0;
}

BOOL func_ov130_021234fc(s32 a, s32 b) {
    data_ov130_0213859c = a;
    data_ov130_0213964c = b;
    return data_ov130_02139648 == data_ov130_0213859c << 12;
}

void func_ov130_02123534(void) {
    func_02043464(&data_ov130_02139648, data_ov130_0213859c << 12, data_ov130_0213964c);
    func_ov130_02123920(&data_ov130_02139658, data_ov130_02139648 >> 12, 0);
}

void func_ov130_02123588(s32 a) {
    func_0205de34(0, a);
    func_0205de34(1, a);
    func_0205de34(14, a);
    func_0205de34(21, a);
    func_0205de34(31, a);
}

void func_ov130_021235d0(void) {
    s8 v1 = data_ov130_02138594;
    if (v1 < 0) {
        return;
    }
    s8 v2 = data_ov130_02138590;
    data_ov130_0213859c = v1;
    data_ov130_02139634 = v2;
    data_ov130_02138594 = -1;
}

void func_ov130_02123624(void) {
    if (data_ov130_02138594 >= 0) {
        return;
    }
    s8 v1 = data_ov130_0213859c;
    s8 v2 = data_ov130_02139634;
    data_ov130_02138594 = v1;
    data_ov130_02138590 = v2;
    data_ov130_0213859c = 64;
    data_ov130_02139634 = 64;
    data_ov130_0213964c = 0xc999;
}

void func_ov130_02123688(s32 a) {
    data_ov130_02139640 = -1;
    func_0205de98(&data_ov130_02139658, a);
}

void func_ov130_021236b0(s32 a) {
    data_ov130_02139664 = 0;
    data_ov130_02139644 = 0;
    if (a < 0) {
        func_0205de98(&data_ov130_02139658, 0);
    } else {
        if (data_ov130_021385a4 < 0 || data_ov130_02139640 < 0 || data_ov130_021385a8 != a) {
            func_ov130_02122f24(&data_ov130_02139658, a);
        }
        func_ov130_02123920(&data_ov130_02139658, 127, 0);
        func_0205de98(&data_ov130_02139668, 0);
    }
    data_ov130_02139640 = a;
    data_ov130_021385a8 = a;
    func_ov130_02122db8();
}

void func_ov130_02123768(void) {
    if (data_0208b578 == 0) {
        return;
    }
    func_ov130_02123534();
    if (data_ov130_021385a4 >= 0) {
        func_02043464(&data_ov130_02139654, data_ov130_02139634 << 12, data_ov130_0213964c);
        func_ov130_02123920(&data_ov130_02139668, data_ov130_02139654 >> 12, 0);
        if (data_ov130_02139654 == 0) {
            data_ov130_021385a4 = -1;
            func_0205de98(&data_ov130_02139668, 0);
        }
    }
    func_ov130_02122bf8(&data_ov130_02139700);
    func_0205d1e8();
}

// non-matching: data_ov130_02139650 pool word loaded into r1 at +0x20, not r0; data_ov130_02139670 word at +0x24 into
// r0 and data_ov130_02138660 word at +0x2c into r1, not data_ov130_02138660 at +0x24 into r1 and data_ov130_02139670 at
// +0x2c into r0; str r2, [r1] at +0x28, not str r2, [r0]; 4 words differ (first +0x20)
void func_ov130_02123824(s32 a) {
    func_0205d218();
    data_ov130_02139650 = func_0205f45c(func_02044a6c(0x100000), 0x100000);
    if (func_0205f034(&data_ov130_02139670, data_ov130_02138660, data_ov130_02139650, 0) == 0) {
        if (func_02046c88() != 0) {
            func_020651b8();
        }
    }
    func_02060290(data_ov130_02139650);
    func_02046c88();
    func_0205dd50(&data_ov130_02139658);
    func_0205dd50(&data_ov130_02139668);
    func_0205dd50(&data_ov130_0213965c);
    func_ov130_02122c54(&data_ov130_02139700);
    func_0205e878(2);
    func_02060bec(data_ov130_02139c60, (void *) 0x1000, 0);
    data_0208b57c = 0;
    data_0208b578 = 1;
}

void func_ov130_02123904(void) {
    func_ov130_02123824(0);
}

s32 func_ov130_02123914(u32 a, void *b) {
    return func_0205ffdc(a, b);
}

void func_ov130_02123920(Unk0205d4b0H *a, s32 b, s32 c) {
    if (data_ov130_02139638 != 0) {
        b = 0;
        c = b;
    }
    func_0205dcc4(a, b, c);
}
