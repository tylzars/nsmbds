#include "code_0204baf0.h"
#include "code_02070944.h"
#include "code_02071efc.h"
#include "code_020721ac.h"
#include "code_02046644.h"
#include "code_0204ae54.h"
#include "code_0206e074.h"
#include "code_02070158.h"
#include "code_020708c4.h"
#include "code_02071248.h"
#include "code_02063ff8.h"

extern u32 func_0206e644(void);
extern void func_0206df8c(u16 a);
extern void func_0206df7c(u16 a);
extern "C" void OS_ReleaseLockID(u16 lockID);
extern void func_02044b20(s32 a, void *b);
extern void *func_02044b2c(s32 a, u32 b);
extern s32 func_02070f0c(void (*a)(void *), void *b, u16 c, u32 d, u16 e, u16 f);
extern void func_0204a8b0(void);

extern WMDataSharingInfo data_0208d0c0;
extern s32 data_0208b808;
extern s32 data_0208b7cc;
extern u8 data_0208c8a0[];
extern u32 data_0208b7bc;
extern u32 data_0208b828;
extern u8 data_0208be40[];
extern u8 data_0208bb40[];
extern s32 (*data_0208b7e0)(void);
extern u16 data_0208b7ac;
extern u16 data_0208b7a0;
extern u16 data_0208b788;
extern u32 (*data_0208b804)(void *a, void *b);
extern u8 data_0208b860[];
extern u8 data_0208b8e0[];
extern s32 data_0208b818;
extern void *data_0208b72c;
extern u8 data_0208fae0[8];

// non-matching: the sum in r1 (mov r1, #0; mov r3, r1) and lsr r2, r1, #16 value in r2, not the sum in r2 (mov r2, #0; mov r0, r2) and lsr r1, r1, #16 value in r1;
// in the last loop asr ip, r1, #15 is before ldrb r6, [sl, r0] and eor r1, r1, r6 has no and r6, r6, #255,
// not ldrb r6 first and eor r2, r6, r2, lsr #16 after and r6, r6, #255; size 0x450 vs 0x454
static inline u16 func_0204c114_inline(u8 *p, u32 n) {
    u16 s = 0;
    u8 *q = data_0208fae0;
    u32 i;
    for (i = 0; i < 8; i++, q++) {
        s += *q;
    }
    for (i = 0; i < n; i++) {
        s = (u16)(((s << 1) & 0xfffe) | ((s >> 15) & 1));
        s = (u16)(s ^ (p[i] & 0xff));
    }
    return s;
}
u32 func_0204c114(u8 *a, u32 b, u32 c) {
    u8 d[10];
    s32 g;
    u32 e;
    u32 h;
    u32 f;
    u32 i;
    u16 j;
    u8 *k;
    u8 *l = 0;
    s32 m;
    if (func_02046c88() != 0) {
        return 1;
    }
    e = func_0206e644() >> 1;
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
    func_0206df8c(g);
    if (func_0206e658((u32) (c), (u32) d, 10, h, (void*) (0), 0, 6, 1, 0) != 1 ||
        func_0206e658((u32) (c + 10), (u32) a, b, h, (void*) (0), 0, 6, 1, 0) != 1) {
        h = 1;
    }
    func_0206df7c(g);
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
            if (func_0204c114_inline(a, b) == j) {
                OS_ReleaseLockID(g);
                return 0;
            }
        }
    }
    func_0206df8c(g);
    h = e + c;
    if (func_0206e658((u32) (h), (u32) d, 10, 0, (void*) (0), 0, 6, 1, 0) != 1 ||
        func_0206e658((u32) (h + 10), (u32) a, b, 0, (void*) (0), 0, 6, 1, 0) != 1) {
        func_0206df7c(g);
        OS_ReleaseLockID(g);
        return 1;
    }
    func_0206df7c(g);
    j = d[0] & 0xff | d[1] << 8 & 0xff00;
    k = d;
    l = data_0208fae0;
    for (i = 0; i < 8; i++, k++, l++) {
        if (*l != k[2]) {
            OS_ReleaseLockID(g);
            return (f != 0) ? (2) : (3);
        }
    }

    m = func_0204c114_inline(a, b);
    if (m == j) {
        func_0206df8c((u16) g);
        func_0206e658((u32) ((s32) d), c, 10, 0, (void*) (0), 0, 8, 10, 2);
        func_0206e658((u32) a, c + 10, b, 0, (void*) (0), 0, 8, 10, 2);
        func_0206df7c(g);
        OS_ReleaseLockID(((u16) g));
        return 0;
    }
    OS_ReleaseLockID(g);
    return 2;
}

void *func_0204c0f8(u32 a) {
    return func_02044b2c((s32)data_0208b72c, a);
}

void func_0204c0dc(void *a) {
    func_02044b20((s32)data_0208b72c, a);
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
    if ((u32)(data_0208b808 - 9) > 1) {
        data_0208b818 = a;
    }
}

u32 func_0204c02c(void) {
    s32 a;

    func_0204c09c(3);
    a = WM_SetParentParameter((WirelessMessageCallback)func_0204bfb0, (ParentParameter *)data_0208b8e0);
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
    a = WM_SetWEPKey((WirelessMessageCallback)func_0204befc, data_0208b804(data_0208b860, data_0208b8e0), data_0208b860);
    if (a == 2) {
        return 1;
    }
    func_0204c078(a);
    func_0204c09c(9);
    return 0;
}

void func_0204befc(Unk0204baf0 *a) {
    if (a->mUnk_02 != 0) {
        func_0204c078(a->mUnk_02);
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

    if ((u32)(data_0208b808 - 4) <= 2) {
        return 1;
    }
    a = func_020708c4((void (*)(void *))func_0204bd2c);
    if (a != 2) {
        func_0204c078(a);
        return 0;
    }
    data_0208b788 = 0;
    data_0208b7ac = 1;
    return 1;
}

// non-matching: d in r0 (ldrh r0, [r5, #2]), 1 in r2 (mov r2, #1) and a->mUnk_08 in r0 (ldrh r0, [r5, #8]), not d in r2, 1 in r3 and a->mUnk_08 in r1;
// the data_0208b7ac |= b block (ldrh r1, [r0]; orr r1, r1, r4) follows the blx r0 test directly, not the func_02070550 call block; size 0x158 vs 0x15c
void func_0204bd2c(Unk0204baf0 *a) {
    u16 b;
    u16 d;
    s32 c;

    d = a->mUnk_02;
    if (d != 0) {
        func_0204c078(d);
        func_0204c09c(9);
        return;
    }
    b = 1 << a->mUnk_10;
    switch (a->mUnk_08) {
    case 7:
        if (!(data_0208b7e0 == 0 || data_0208b7e0() != 0)) {
            c = func_02070550((void (*)(void*)) (0), a->mUnk_10);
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

    if ((u32)(data_0208b808 - 4) <= 2) {
        return 1;
    }
    func_0204c09c(4);
    a = func_02070f0c((void (*)(void *)) func_0204bb80, data_0208be40, data_0208b828, (u32) data_0208bb40, data_0208b7bc, 1);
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
            b = func_02071c74((WMDataSharingInfo *)data_0208c8a0, 13, 15, 62, 1);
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

    a = func_02071ef0((WMDataSharingInfo *)&data_0208d0c0);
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
