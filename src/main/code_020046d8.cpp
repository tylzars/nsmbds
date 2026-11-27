#include "main/code_020046d8.h"
#include "registers.h"

void func_020051ec(void) {
    s32 a;

    a = 1;
    while (PM_GetLCDPower() != 1 && PM_SetLCDPower(a) != 1) {
        func_02005924();
    }
    func_02005510();
    data_0208596c = 7;
}

// non-matching: the data_02039810 and data_02039824 addresses are loaded before the loop into r5 and r4 with a in r6 (push {r4, r5, r6, lr}),
// not loaded inside the loop with a in r4 (push {r4, lr}); 13 words differ
void func_02005198(void) {
    s32 a;

    if (data_0208596c == 7) {
        data_0208596c = 0;
    }
    a = 180;
    while (1) {
        if (a > 0) {
            a -= data_02039810;
        } else {
            func_02005230();
        }
        func_020058c0();
        data_02039824();
    }
}

void func_0200514c(u32 a) {
    if (data_0208596c != 0) {
        do {
            func_02005230();
            func_020058c0();
            data_02039824();
        } while (data_0208596c != 0);
    }
    func_020666a8(a);
}

u8 func_0200513c(void) {
    return data_02085978;
}

static inline BOOL func_02005100_inline(u8 v) {
    return v == 9;
}

s32 func_02005100(u32 a, u32 b) {
    if (func_02005100_inline(data_020887fc)) {
        return 0;
    }
    func_02012398(a, 0);
    return b;
}

s32 func_020050ec(void) {
    return func_02005100(239, 60);
}

s32 func_020050d8(void) {
    return func_02005100(240, 120);
}

s32 func_020050c0(void) {
    func_020123d8();
    return 0;
}

void func_020050bc(void) {
}

BOOL func_02005098(void) {
    u32 i;

    for (i = 0; i < 4; i++) {
        MI_StopDma(i);
    }
    return 1;
}

void func_02004f3c(void) {
    u32 a;
    u16 b;

    OS_InitIrqTable();
    func_02005ab0();
    OS_EnableIrqMask(1);
    b = reg_OS_IME;
    reg_OS_IME = 1;
    ((void (*)(u32)) func_01ffa5ec)(1);
    GX_VBlankIntr(1);
    a = func_02046c88();
    func_01ffd0b0();
    func_020046d8();
    func_0206d554();
    func_0204c7f4((void *) 0xd01, data_02039808);
    func_02013100();
    func_02009424();
    func_020097d0();
    if (a != 0) {
        OS_DisableIrqMask(0x100000);
    }
    if (a == 0) {
        func_02012744();
    }
    func_0202176c();
    func_02010444(2);
    func_0204c8fc();
    ((void (*)(u32, u32)) func_02044ad8)(0x38000, 0);
    func_0200a9d0();
    func_02006cf4();
    func_0200e508();
    func_0200700c();
    if (a != 0) {
        func_020125d4();
    } else {
        func_020125e8();
    }
    func_02043d10();
    data_0208fb98 = (Unk0201f3a4B **) data_0203997c;
    func_0202187c();
    func_020133a4();
    func_01ff9010();
    func_02061588(3);
    reg_G3_LIGHT_VECTOR = 0x296a5800;
    reg_G3_LIGHT_COLOR = 0x7fff;
    reg_G3_DIF_AMB = 0x7fff;
    reg_G3_SPE_EMI = 0;
    func_0200e040();
    reg_GX_POWCNT |= 0x8000;
    func_02014a58();
    func_02013164();
    func_02005620();
}

void func_02004ea8(void) {
    func_02005924();
    func_02060dec();
    while (1) {
        func_02005230();
        func_02021654();
        func_0200a594();
        func_02006fac();
        if (func_02006fb8() != 0) {
            func_020132a0();
            func_0204d598();
            func_02014a44();
        }
        data_0208b668++;
        func_01ff9010();
        reg_G3_SWAP_BUFFERS = (data_02085a78 << 1) | data_02085a74;
        func_0201031c();
        func_020058c0();
        func_02010094();
        func_02014a30();
        func_02006f6c();
        func_020123d8();
    }
}

void func_02004e78(void) {
    func_02066544();
    func_020665e0();
    func_020652ec();
    func_020663e4((u32) func_020046c0, (u32) data_02094384);
}

void func_02004e5c(void) {
    func_02004e78();
    func_02004f3c();
    func_02004ea8();
}

void func_02004e20(void) {
    func_02065d40();
    func_020050bc();
    func_0206f3cc((s32 (*)(s32)) func_02005098);
    data_020850e8 = 1;
    func_020455d8();
    func_02012764();
}

// non-matching: mov r0, #1 before each of the two calls with stmfd sp!, {lr} and sub sp, sp, #4,
// not ldr r4, [pc, #20] at entry with mov r0, r4 before each call and push {r4, lr}; 6 words differ
void func_02004dfc(u32 a) {
    func_02009510(1);
    func_ov001_020cceb4();
    func_020094b8(1);
}

// non-matching: mov r0, #0 before the first func_02009510 call, not ldr r0, [pc, #52] with one more pool word at the end; size 0x68 vs 0x6c
void func_02004d90(s32 p) {
    u32 a;

    a = func_02046c88();
    if (a != 0) {
        func_020125e8();
    }
    func_02009510(0);
    func_02004dfc(a);
    func_0200a0b4();
    data_0203981c = func_020050ec;
    data_02039820 = func_020050d8;
    data_02039824 = func_020050c0;
}

// non-matching: e is read by ldr r1, [sp, #24] and ldr ip, [sp, #24] at each use with push {r4, r5, r6, lr} and sub sp, sp, #8,
// not once by ldr r7, [sp, #32] before the bne with push {r4, r5, r6, r7, lr} and sub sp, sp, #12; 19 words differ
BOOL func_02004cb8(void (*a)(u32), u32 b, u32 c, void *d, u32 e) {
    if (data_0208589c != 0) {
        a(b);
        return 1;
    }
    data_0208589c = 1;
    if (d == 0) {
        data_020858a4 = data_0208b720;
        d = func_02044b3c(data_0208b720, e, -4);
        data_020858a8 = d;
    }
    func_020651e4((Unk02064dd8 *) data_020858ac, a, b, (u8 *) d + e, e, c);
    func_02064f50((struct Unk02064dd8 *) data_020858ac, 0x400);
    func_020456c0(data_020858ac, (void *) data_0208b72c);
    func_02064fcc((struct Unk02064dd8 *) data_020858ac);
    return 0;
}

BOOL func_02004c30(void) {
    if (data_0208589c == 0) {
        return 1;
    }
    if (func_02065054((struct Unk02064dd8 *) data_020858ac) == 0) {
        return 0;
    }
    if (data_020858a8 != 0) {
        func_02044b20(data_020858a4, data_020858a8);
        data_020858a8 = 0;
    }
    data_0208589c = 0;
    return 1;
}

void func_02004c24(void) {
    func_020056a8();
}

void func_02004be0(void) {
    func_02060fac();
    func_0206106c();
    func_02061058();
    func_02060fc0();
    func_02060ffc();
    func_02060fe8();
    func_02060fd4();
    func_02061034();
    func_02061010();
    func_02060f98();
    func_02060f84();
    func_02060f5c();
    func_02060f34();
}

void func_020046d8(void) {
    if (func_0200563c() == 0 || func_0200565c() == 1) {
        MIi_CpuClear16(0xffff, (void *) 0x05000000, 2);
        MIi_CpuClear16(0xffff, (void *) 0x05000400, 2);
    } else {
        MIi_CpuClear16(0, (void *) 0x05000000, 2);
        MIi_CpuClear16(0, (void *) 0x05000400, 2);
    }
    reg_GX_POWCNT |= 0x8000;
    reg_GX_POWCNT = (reg_GX_POWCNT & ~0x20e) | 0x20e;
    func_02004be0();
    func_02060e68(0);
    GX_VBlankIntr(1);
    func_02060d78(1, 0, 0);
    reg_GX_DISPCNT &= ~0x1f00;
    reg_GX_DISPCNT &= ~0xe000;
    reg_GX_DISPCNT &= ~0x38000000;
    reg_GX_DISPCNT &= ~0x7000000;
    reg_GX_DISPCNT &= 0xffcfffef;
    reg_GX_DISPCNT &= 0xffbfff9f;
    reg_GX_DISPCNT &= ~0x800000;
    reg_GX_DISPCAPCNT = 0x80000000;
    reg_G2_BG0CNT &= 0x43;
    reg_G2_BG1CNT &= 0x43;
    reg_G2_BG2CNT &= 0x43;
    reg_G2_BG3CNT &= 0x43;
    reg_G2_BG0CNT &= ~0x40;
    reg_G2_BG1CNT &= ~0x40;
    reg_G2_BG2CNT &= ~0x40;
    reg_G2_BG3CNT &= ~0x40;
    reg_G2_BG0CNT &= ~3;
    reg_G2_BG1CNT &= ~3;
    reg_G2_BG2CNT &= ~3;
    reg_G2_BG3CNT &= ~3;
    reg_G2_BG0OFS = 0;
    reg_G2_BG1OFS = 0;
    reg_G2_BG2OFS = 0;
    reg_G2_BG3OFS = 0;
    G2x_SetBGyAffine_(&reg_G2_BG2PA, (const s32 *) data_02026248, 0, 0, 0, 0);
    G2x_SetBGyAffine_(&reg_G2_BG3PA, (const s32 *) data_02026248, 0, 0, 0, 0);
    reg_G2_WININ &= ~0x3f;
    reg_G2_WININ &= ~0x3f00;
    reg_G2_WINOUT &= ~0x3f;
    reg_G2_WINOUT &= ~0x3f00;
    reg_G2_WIN0H = 0;
    reg_G2_WIN0V = 0;
    reg_G2_WIN1H = 0;
    reg_G2_WIN1V = 0;
    ((vu8 *) &reg_G2_MOSAIC)[0] = 0;
    ((vu8 *) &reg_G2_MOSAIC)[1] = 0;
    GXx_SetMasterBrightness_(&reg_GX_MASTER_BRIGHT, 0);
    GXS_SetGraphicsMode(0);
    reg_GXS_DB_DISPCNT &= ~0x1f00;
    reg_GXS_DB_DISPCNT &= ~0xe000;
    reg_GXS_DB_DISPCNT &= 0xffcfffef;
    reg_GXS_DB_DISPCNT &= ~0x60;
    reg_GXS_DB_DISPCNT &= ~0x800000;
    reg_G2S_DB_BG0CNT &= 0x43;
    reg_G2S_DB_BG1CNT &= 0x43;
    reg_G2S_DB_BG2CNT &= 0x43;
    reg_G2S_DB_BG3CNT &= 0x43;
    reg_G2S_DB_BG0CNT &= ~0x40;
    reg_G2S_DB_BG1CNT &= ~0x40;
    reg_G2S_DB_BG2CNT &= ~0x40;
    reg_G2S_DB_BG3CNT &= ~0x40;
    reg_G2S_DB_BG0CNT &= ~3;
    reg_G2S_DB_BG1CNT &= ~3;
    reg_G2S_DB_BG2CNT &= ~3;
    reg_G2S_DB_BG3CNT &= ~3;
    reg_G2S_DB_BG0OFS = 0;
    reg_G2S_DB_BG1OFS = 0;
    reg_G2S_DB_BG2OFS = 0;
    reg_G2S_DB_BG3OFS = 0;
    G2x_SetBGyAffine_(&reg_G2S_DB_BG2PA, (const s32 *) data_02026248, 0, 0, 0, 0);
    G2x_SetBGyAffine_(&reg_G2S_DB_BG3PA, (const s32 *) data_02026248, 0, 0, 0, 0);
    reg_G2S_DB_WININ &= ~0x3f;
    reg_G2S_DB_WININ &= ~0x3f00;
    reg_G2S_DB_WINOUT &= ~0x3f;
    reg_G2S_DB_WINOUT &= ~0x3f00;
    reg_G2S_DB_WIN0H = 0;
    reg_G2S_DB_WIN0V = 0;
    reg_G2S_DB_WIN1H = 0;
    reg_G2S_DB_WIN1V = 0;
    ((vu8 *) &reg_G2S_DB_MOSAIC)[0] = 0;
    ((vu8 *) &reg_G2S_DB_MOSAIC)[1] = 0;
    GXx_SetMasterBrightness_(&reg_GXS_DB_MASTER_BRIGHT, 0);
}
