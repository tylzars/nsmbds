#include "code_0204a1cc.h"
#include "code_02044cc8.h"
#include "code_0206a300.h"
#include "code_0206a778.h"
#include "code_01ffa438.h"

extern void func_020045ec(void);
extern s32 func_02049cb8(s32 a);
extern void func_02049da4(s32 a);
extern s32 func_0204ae54(u16 a);
extern void func_0204b010(void *a);
extern BOOL func_0204b504(void);
extern BOOL func_0204b5dc(void);
extern BOOL func_0204b078(void);
extern BOOL func_0204b16c(void);
extern BOOL func_0204b1a8(void);
extern BOOL func_0204bab4(void);
extern BOOL func_0204baf0(void);
extern BOOL func_0204c02c(void);
extern void func_0204c078(s32 a);
extern void func_0204c09c(s32 a);
extern void func_02065d0c(void);
extern void OS_GetOwnerInfo(void *a);
extern void MI_CpuCopy8(const void *a, void *b, u32 c);
extern void DC_FlushRange(const void *a, s32 b);
extern s32 func_02070504(void *a);
extern s32 func_02071880(void *a, s32 b, void *c);
extern s32 func_02071f88(s32 a, s32 b, s32 c, s32 d, s32 e);
extern s32 WM_GetSharedDataAddress(void *a, void *b, s32 c);
extern s32 WM_End(void *a);
extern s32 WM_Initialize(void *a, void *b, s32 c);
extern u16 WM_GetDispersionBeaconPeriod(void);
extern s32 func_02075bdc(s32 a, s32 b);
extern s32 func_02075cd8(s32 a);
extern void func_02075dd0(void *a);
extern s32 func_020763ac(void *a, void *b);
extern s32 func_02076718(void *a, void *b, u32 c);
extern u32 func_02076b84(void *a);
extern void func_020785e8(s32 a);
extern s32 func_020788a4(s32 a);
extern void func_02078bdc(s32 a, s32 b);
extern s32 func_02078cf0(void *a, void *b, s32 c, s32 d, s32 e);
extern void func_02049db4(void);

extern u16 data_0208b838[7];
extern Unk02044cc8 *data_0208b7fc;
extern void *data_0208b82c;
extern void *data_0208b7b0;
extern u16 data_0208b788;
extern u32 data_0208b808;
extern u32 data_0208b7cc;
extern u8 data_0208c8a0[];
extern u8 data_0208bc40[];
extern s32 data_0208b7e0;
extern s32 data_0208b828;
extern s32 data_0208b7bc;
extern u8 data_0208b980[];
extern s32 data_0208b7f0;
extern Unk0204a1ccD data_0208b8e0;
extern u8 data_020851f4;
extern u8 data_0208d8e0[];
extern s32 data_0208b814;
extern s32 data_0208b818;
extern u16 data_0208b7ac;
extern u32 data_0208b810;
extern u16 data_0208b79c;
extern u16 data_0208b7a8;
extern u16 data_0208b78c;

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

s32 func_0204ad60(s32 a, s32 b) {
    return func_02071f88(a, 3, 17, b, 30);
}

u16 func_0204ad28(void) {
    func_0204c09c(1);
    data_0208b7a8 = func_0204ac4c(data_0208b79c);
    return data_0208b7a8;
}

// non-matching: the three loop variables start in other registers (initial moves r2/r4/ip in another order) and the mul operands are swapped, 3 words
s16 func_0204ac4c(u16 a) {
    s16 i;
    u16 n = 0;
    s16 r = 0;
    u32 s;
    u16 k;

    for (i = 0; i < 16; i++) {
        if (a & (1 << i)) {
            r = i + 1;
            n++;
        }
    }
    if (n <= 1) {
        return r;
    }
    s = data_0208b810 * 0x10dcd + 0x3039;
    data_0208b810 = s;
    k = (n * (s & 0xff)) >> 8;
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
    data_0208b8e0.mUnk_00 = 0;
    data_0208b8e0.mUnk_04 = 0;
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
    r = WM_Initialize(data_0208d8e0, func_0204aae4, 1);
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
    r = func_02070504(func_0204ab94);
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
    data_0208b8e0.mUnk_0c = b;
    data_0208b8e0.mUnk_32 = c;
    data_0208b8e0.mUnk_18 = WM_GetDispersionBeaconPeriod();
    data_0208b8e0.mUnk_0e = 1;
    data_0208b8e0.mUnk_34 = 0xfc;
    data_0208b8e0.mUnk_36 = 0x3e;
    data_0208b8e0.mUnk_10 = data_020851f4;
    data_0208b8e0.mUnk_16 = 0;
    data_0208b8e0.mUnk_12 = 0;
    data_0208b8e0.mUnk_14 = (a == 2);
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
        func_02065d0c();
        if (data_0208b7f0 != 0) {
            return func_0204b5dc();
        }
        return func_0204b504();
    }
    return 0;
}

void func_0204a960(s32 a) {
    data_0208b7e0 = a;
}

s32 func_0204a940(s32 a) {
    return WM_GetSharedDataAddress(data_0208c8a0, data_0208bc40, a);
}

BOOL func_0204a8d8(s32 a) {
    s32 r = func_02071880(data_0208c8a0, a, data_0208bc40);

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
    if (WM_End(func_0204b010) == 2) {
        return 1;
    }
    func_0204c09c(9);
    return 0;
}

u16 func_0204a76c(void) {
    return data_0208b788;
}

// non-matching: seven zero stores strh r0, [sp, #26] to strh r0, [sp, #38] each followed by its ldrh and the strh to [r2],
// not zero stores through add r1, sp, #26 (strh r0, [r1] to strh r0, [r1, #12]) before the ldrh loads;
// orr ip, r2, r1 with strb ip, [sp, #4] after add r1, sp, #6, not orr r2, r2, r1 and strb r2, [sp, #4] before add r0, sp, #44; size 0x128 vs 0x12c
void func_0204a640(s32 a, s32 b) {
    Unk0204a1ccB x;
    Unk0204a1ccC o;

    OS_GetOwnerInfo(&o);
    x.mUnk_00 = (x.mUnk_00 & ~0xf) | (o.mUnk_01 & 0xf);
    x.mUnk_01 = o.mUnk_18;
    MI_CpuCopy8(o.mUnk_04, x.mUnk_02, o.mUnk_18 * 2);
    x.mUnk_00 &= ~0xf0;
    x.mUnk_16[0] = 0;
    x.mUnk_16[1] = 0;
    x.mUnk_16[2] = 0;
    x.mUnk_16[3] = 0;
    x.mUnk_16[4] = 0;
    x.mUnk_16[5] = 0;
    x.mUnk_16[6] = 0;
    data_0208b838[0] = x.mUnk_16[0];
    data_0208b838[1] = x.mUnk_16[1];
    data_0208b838[2] = x.mUnk_16[2];
    data_0208b838[3] = x.mUnk_16[3];
    data_0208b838[4] = x.mUnk_16[4];
    data_0208b838[5] = x.mUnk_16[5];
    data_0208b838[6] = x.mUnk_16[6];
    data_0208b7b0 = func_02045040(data_0208b7fc, 0xc000, 32);
    if (func_02078cf0(data_0208b7b0, &x, a, b, 1) != 0) {
        func_020045ec();
    }
    func_02078bdc(0x100, 3);
    func_02075dd0(func_02049db4);
    func_02049da4(1);
}

void func_0204a5e8(void **a, s32 b) {
    func_02049da4(2);
    if (func_020788a4(b) != 0) {
        func_02049da4(7);
        return;
    }
    if (func_0204a500(a) != 0) {
        return;
    }
    func_020045ec();
}

BOOL func_0204a500(void **a) {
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
    n = func_02076b84(h);
    if (n != 0) {
        data_0208b82c = func_02045040(data_0208b7fc, n, 32);
        if (data_0208b82c != 0) {
            if (func_02076718(h, data_0208b82c, n) != 0) {
                if (func_020763ac(a, data_0208b82c) != 0) {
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

// non-matching: ldrh ip, [r3, #12] before the first and r2, r2, r5, lsr #16, not after the fifth,
// and and r5, ip, r5, lsr #16 before strh r2, [r3, #2], not after strh r1, [r3, #4]; 9 words differ
void func_0204a46c(s32 a) {
    u32 i;
    u16 m;

    if (func_02075bdc(a, 1) == 0) {
        m = ~(1 << a);
        i = OS_DisableInterrupts();
        data_0208b838[1] &= m;
        data_0208b838[2] &= m;
        data_0208b838[3] &= m;
        data_0208b838[4] &= m;
        data_0208b838[5] &= m;
        data_0208b838[6] &= m;
        OS_RestoreInterrupts(i);
        func_020785e8(a);
    }
}

void func_0204a3a8(s32 a) {
    u16 m;
    u32 i;

    if (func_02075bdc(a, 0) == 0) {
        m = ~(1 << a);
        i = OS_DisableInterrupts();
        data_0208b838[1] &= m;
        data_0208b838[2] &= m;
        data_0208b838[3] &= m;
        data_0208b838[4] &= m;
        data_0208b838[5] &= m;
        data_0208b838[6] &= m;
        OS_RestoreInterrupts(i);
        func_020785e8(a);
        return;
    }
    i = OS_DisableInterrupts();
    data_0208b838[2] &= ~(1 << a);
    data_0208b838[1] &= ~(1 << a);
    OS_RestoreInterrupts(i);
}

void func_0204a2e4(s32 a) {
    u16 m;
    u32 i;

    if (func_02075bdc(a, 2) == 0) {
        m = ~(1 << a);
        i = OS_DisableInterrupts();
        data_0208b838[1] &= m;
        data_0208b838[2] &= m;
        data_0208b838[3] &= m;
        data_0208b838[4] &= m;
        data_0208b838[5] &= m;
        data_0208b838[6] &= m;
        OS_RestoreInterrupts(i);
        func_020785e8(a);
        return;
    }
    i = OS_DisableInterrupts();
    data_0208b838[3] &= ~(1 << a);
    data_0208b838[4] |= 1 << a;
    OS_RestoreInterrupts(i);
}

void func_0204a230(void) {
    u16 i;
    u16 m;
    u32 e;

    func_02049da4(3);
    for (i = 1; i < 16; i++) {
        if ((data_0208b838[1] & (1 << i)) && func_02049cb8(i) == 1) {
            m = ~(1 << i);
            e = OS_DisableInterrupts();
            data_0208b838[1] &= m;
            data_0208b838[2] &= m;
            data_0208b838[3] &= m;
            data_0208b838[4] &= m;
            data_0208b838[5] &= m;
            data_0208b838[6] &= m;
            OS_RestoreInterrupts(e);
            func_020785e8(i);
        }
    }
}

BOOL func_0204a1cc(void) {
    u16 i;

    if (data_0208b838[1] == 0) {
        return 0;
    }
    for (i = 1; i < 16; i++) {
        if (data_0208b838[1] & (1 << i)) {
            if (func_02075cd8(i) == 0) {
                return 0;
            }
        }
    }
    return 1;
}
