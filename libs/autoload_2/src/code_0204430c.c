#include "code_0204430c.h"
#include "code_01ffbcac.h"
#include "code_02056714.h"
#include "code_0206c0c4.h"
#include "code_02055ce4.h"
#include "code_0206b7b8.h"
#include "code_0206be58.h"
#include "code_01ffa438.h"

extern void *(*data_0208b690)(u16);
extern u32 data_0208b694;
extern Unk02044444 data_0208b698;
extern Unk02044444 data_0208b6a0[];
extern u32 data_0208b720;
extern s32 data_0208b72c;
extern Unk02044444 data_02080224;
extern MtxFx43 data_0208022c;
extern s16 data_02080304[];

void func_020045ec(void);
void func_01ffbc3c(MtxFx43 *a, s32 b, s32 c, s32 d);
void func_01ffbc90(MtxFx43 *a, s32 b, s32 c);
void func_01ffbc74(MtxFx43 *a, s32 b, s32 c);
void func_01ffbc54(MtxFx43 *a, s32 b, s32 c);
u32 func_0206be58(void);
void func_0206c170(void);
typedef struct Unk02044cc8 Unk02044cc8;
void func_02044d94(Unk02044cc8 *a, void *b);
void *func_02045040(Unk02044cc8 *a, u32 b, s32 c);
void *func_02045338(s32 a, Unk02044cc8 *b);
u32 func_02044e20(Unk02044cc8 *a, s32 b, s32 c);
void func_020451f8(Unk02044cc8 *a);
void func_020451dc(Unk02044cc8 *a);
void func_02044cc8(void);

s32 func_02044cb8(s32 a, s32 b) {
    return func_02055e18((NNSFndList *)b);
}

s32 func_02044cb0(void) {
    return -1;
}

// non-matching: ldr r1, [r5] before mov r0, r5 and ldr r2, [r1, #68], not mov r0, r5 then ldr r2, [r0] then mov r1, r4 then ldr r2, [r2, #68]; 4 words differ
s32 func_02044c70(Unk02044ba0 *a, s32 b) {
    s32 c;

    func_020451f8((Unk02044cc8 *)a);
    c = a->mUnk_00->mUnk_44(a, b);
    func_020451dc((Unk02044cc8 *)a);
    return c;
}

s32 func_02044c58(void) {
    return 0;
}

u16 func_02044c60(Unk02044ba0 *a, u16 b) {
    return NNS_FndSetGroupIDForExpHeap(a->mUnk_14, b);
}

s32 func_02044c48(Unk02044ba0 *a) {
    return func_02055e6c(a->mUnk_14);
}

s32 func_02044c40(void) {
    return 0;
}

// non-matching: ldr r1, [r5] before mov r0, r5, not mov r0, r5 then ldr r1, [r0]; 2 words differ
s32 func_02044bf4(Unk02044ba0 *a) {
    s32 b;

    func_020451f8((Unk02044cc8 *)a);
    b = a->mUnk_00->mUnk_4c(a);
    if (b == 0 && (a->mUnk_10 & 0x4000)) {
        func_020045ec();
    }
    func_020451dc((Unk02044cc8 *)a);
    return b;
}

s32 func_02044bec(void) {
    return 0;
}

u32 func_02044ba0(Unk02044ba0 *a) {
    u32 b;
    u32 c;

    b = NNS_FndAdjustFrmHeap(a->mUnk_14);
    if (b == 0) {
        return 0;
    }
    c = b + (a->mUnk_04 - (u32) a);
    if ((s32)func_02044e20((Unk02044cc8 *)a->mUnk_0c, (s32)a, c) < 0) {
        return 0;
    }
    a->mUnk_08 = b;
    return c;
}

u32 func_02044b78(Unk02044ba0 *a, u32 b) {
    u32 c;
    u32 d;

    c = OS_DisableInterrupts();
    d = a->mUnk_10;
    if (!(b & 0x8000)) {
        a->mUnk_10 = b;
    }
    OS_RestoreInterrupts(c);
    return d;
}

s32 func_02044b48(s32 a) {
    u32 b;
    s32 c;

    b = OS_DisableInterrupts();
    c = data_0208b72c;
    data_0208b72c = a;
    OS_RestoreInterrupts(b);
    return c;
}

void *func_02044b3c(s32 a, u32 b, s32 c) {
    return func_02045040((Unk02044cc8 *)a, b, c);
}

void *func_02044b2c(s32 a, u32 b) {
    return func_02045040((Unk02044cc8 *)a, b, 4);
}

void func_02044b20(s32 a, void *b) {
    func_02044d94((Unk02044cc8 *)a, b);
}

void func_02044b14(u32 a) {
    func_02044cc8();
}

void *func_02044af8(s32 a, void *b, u32 c) {
    if (func_02044e20((Unk02044cc8 *)a, (s32)b, c) == 0) {
        b = 0;
    }
    return b;
}

void func_02044ad8(u32 a, u32 b) {
    data_0208b720 = (u32)func_02045338(a, (Unk02044cc8 *)b);
}

void func_02044ab0(void *a, s32 b) {
    if (b == 0) {
        b = data_0208b72c;
    }
    func_02044d94((Unk02044cc8 *)b, a);
}

void *func_02044a8c(s32 a, u32 b) {
    return func_02045040((Unk02044cc8 *)data_0208b72c, a, b);
}

void *func_02044a6c(u32 a) {
    return func_02045040((Unk02044cc8 *)data_0208b72c, a, 4);
}

void func_02044a50(void *a) {
    func_02044d94((Unk02044cc8 *)data_0208b72c, a);
}

void func_02044a24(MtxFx43 *a, s32 b, s32 c, s32 d) {
    MtxFx43 e;

    func_02044814(&e, b, c, d);
    MTX_Concat43(&e, a, a);
}

void func_020449f8(MtxFx43 *a, s32 b, s32 c, s32 d) {
    MtxFx43 e;

    func_01ffbc3c(&e, b, c, d);
    MTX_Concat43(&e, a, a);
}

void func_0204496c(MtxFx43 *a, s32 b, s32 c, s32 d) {
    MtxFx43 e;

    if (d != 0) {
        func_020446b4(&e, d);
        MTX_Concat43(&e, a, a);
    }
    if (c != 0) {
        func_020446f4(&e, c);
        MTX_Concat43(&e, a, a);
    }
    if (b != 0) {
        func_02044734(&e, b);
        MTX_Concat43(&e, a, a);
    }
}

void func_020448e0(MtxFx43 *a, s32 b, s32 c, s32 d) {
    MtxFx43 e;

    if (c != 0) {
        func_020446f4(&e, c);
        MTX_Concat43(&e, a, a);
    }
    if (b != 0) {
        func_02044734(&e, b);
        MTX_Concat43(&e, a, a);
    }
    if (d != 0) {
        func_020446b4(&e, d);
        MTX_Concat43(&e, a, a);
    }
}

void func_020448b4(MtxFx43 *a, s32 b) {
    MtxFx43 c;

    func_02044734(&c, b);
    MTX_Concat43(&c, a, a);
}

void func_02044888(MtxFx43 *a, s32 b) {
    MtxFx43 c;

    func_020446f4(&c, b);
    MTX_Concat43(&c, a, a);
}

void func_0204485c(MtxFx43 *a, s32 b) {
    MtxFx43 c;

    func_020446b4(&c, b);
    MTX_Concat43(&c, a, a);
}

void func_02044814(MtxFx43 *a, s32 b, s32 c, s32 d) {
    a->mRows[0].x = 0x1000;
    a->mRows[0].y = 0;
    a->mRows[0].z = 0;
    a->mRows[1].x = 0;
    a->mRows[1].y = 0x1000;
    a->mRows[1].z = 0;
    a->mRows[2].x = 0;
    a->mRows[2].y = 0;
    a->mRows[2].z = 0x1000;
    a->mRows[3].x = b;
    a->mRows[3].y = c;
    a->mRows[3].z = d;
}

void func_02044774(MtxFx43 *a, s32 b, s32 c, s32 d) {
    MtxFx43 e;

    if (c != 0) {
        func_020446f4(a, c);
    } else {
        *a = data_0208022c;
    }
    if (b != 0) {
        func_02044734(&e, b);
        MTX_Concat43(&e, a, a);
    }
    if (d != 0) {
        func_020446b4(&e, d);
        MTX_Concat43(&e, a, a);
    }
}

void func_02044734(MtxFx43 *a, s32 b) {
    s32 c = (u16) b >> 4;

    func_01ffbc54(a, data_02080304[c * 2], data_02080304[c * 2 + 1]);
}

void func_020446f4(MtxFx43 *a, s32 b) {
    s32 c = (u16) b >> 4;

    func_01ffbc74(a, data_02080304[c * 2], data_02080304[c * 2 + 1]);
}

void func_020446b4(MtxFx43 *a, s32 b) {
    s32 c = (u16) b >> 4;

    func_01ffbc90(a, data_02080304[c * 2], data_02080304[c * 2 + 1]);
}

void func_020446b0(void) {
}

u16 func_02044644(void) {
    s32 a;

    if (((s32) (*HW_BUTTON_XY_BUF & PAD_DETECT_FOLD_MASK)) >> 15 != 0) {
        return 0;
    }
    a = (u16) (((reg_PAD_KEYINPUT | *HW_BUTTON_XY_BUF) ^ 0x2fff) & 0x2fff);
    if ((a & 0x30) == 0x30) {
        a &= ~0x30;
    }
    if ((a & 0xc0) == 0xc0) {
        a &= ~0xc0;
    }
    return a;
}

void func_020445e0(void) {
    TPCalibrateParam a;

    func_0206c170();
    if (TP_GetUserInfo(&a)) {
        func_0206bf7c((Unk0206bf7c *)&a);
    }
    func_0206be68(0, 4, (Unk0206bab8 *)data_0208b6a0, 9);
    func_0206baa0(2);
    if (func_0206ba8c(2)) {
        func_020045ec();
    }
}

// non-matching: push {r4-r9, lr} and sub sp, sp, #36 at entry, not push {r4-r9, sl, lr} and sub sp, sp, #32;
// each ldrh/strh pair of the *a copy is ldrh r1 then strh r1, not ldrh r2, ldrh r1, strh r2; the loop starts mov lr, #0 and mov r5, lr, not mov r5, #0 and
// mov r6, r5, and copies with ldrh r9, [r6], not ldrh sl, [ip, r8]; size 0x194 vs 0x19c
void func_02044444(Unk02044444 *a) {
    Unk02044444 b[4];
    Unk02044444 *c;
    s32 d;
    s32 e;
    s32 f;
    u32 g;

    if (((s32) (*HW_BUTTON_XY_BUF & PAD_DETECT_FOLD_MASK)) >> 15 != 0) {
        a->mUnk_00 = data_02080224.mUnk_00;
        a->mUnk_02 = data_02080224.mUnk_02;
        a->mUnk_04 = data_02080224.mUnk_04;
        a->mUnk_06 = data_02080224.mUnk_06;
        return;
    }
    g = func_0206be58();
    e = 0;
    for (d = 0; d < 4; d++) {
        f = g - 4 + d;
        if (f < 0) {
            f += 9;
        }
        c = &data_0208b6a0[f];
        if (c->mUnk_04 != 0) {
            e = 1;
        }
        if (c->mUnk_06 != 0) {
            b[d].mUnk_04 = 0;
        } else {
            b[d].mUnk_00 = c->mUnk_00;
            b[d].mUnk_02 = c->mUnk_02;
            b[d].mUnk_04 = c->mUnk_04;
            b[d].mUnk_06 = c->mUnk_06;
        }
    }
    if (b[3].mUnk_04 != 0 && b[2].mUnk_04 != 0 && b[1].mUnk_04 != 0) {
        func_0206bab8((Unk0206bab8 *)&data_0208b698, (Unk0206bab8 *)&b[2]);
    } else if (b[0].mUnk_04 != 0 && b[1].mUnk_04 != 0 && b[2].mUnk_04 != 0) {
        func_0206bab8((Unk0206bab8 *)&data_0208b698, (Unk0206bab8 *)&b[1]);
    } else if (e == 0) {
        data_0208b698.mUnk_04 = 0;
        data_0208b698.mUnk_00 = 255;
        data_0208b698.mUnk_02 = 255;
        data_0208b698.mUnk_06 = 0;
    }
    a->mUnk_00 = data_0208b698.mUnk_00;
    a->mUnk_02 = data_0208b698.mUnk_02;
    a->mUnk_04 = data_0208b698.mUnk_04;
    a->mUnk_06 = data_0208b698.mUnk_06;
}

Unk0204430c *func_02044430(Unk0204430c *a) {
    data_0208b694 = a->mUnk_00;
    return a;
}

void func_02044418(Unk0204430c *a, u16 b) {
    a->mUnk_04 = 0;
    a->mUnk_02 = 0;
    a->mUnk_03 = 0;
    a->mUnk_00 = b;
}

void *func_020443d4(Unk0204430c *a) {
    data_0208b694 = a->mUnk_00;
    if (data_0208b690 == 0) {
        return 0;
    }
    a->mUnk_04 = data_0208b690(a->mUnk_00);
    return a->mUnk_04;
}

void func_020443a8(Unk0204430c *a) {
    data_0208b694 = a->mUnk_00;
    func_02044a50(a->mUnk_04);
    a->mUnk_04 = 0;
}

void *func_02044358(Unk0204430c *a) {
    data_0208b694 = a->mUnk_00;
    if (a->mUnk_02 == 0) {
        if (func_020443d4(a) == 0) {
            return 0;
        }
    }
    if (a->mUnk_02 >= 255) {
        return 0;
    }
    a->mUnk_02++;
    return a->mUnk_04;
}

void func_0204430c(Unk0204430c *a) {
    data_0208b694 = a->mUnk_00;
    if (a->mUnk_02 == 0) {
        return;
    }
    a->mUnk_02--;
    if (a->mUnk_02 != 0) {
        return;
    }
    func_020443a8(a);
}
