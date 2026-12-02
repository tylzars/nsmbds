#include "main/code_02006b64.h"
#include "main/code_02025f18.h"
#include "ov000/code_020adc74.h"
#include "registers.h"
#include "code_02061d7c.h"
#include "code_020625d8.h"
#include "code_02062ac8.h"

void func_02007684(const void *a, u32 b) {
    if (b < 0x2000) {
        DC_FlushRange(a, b);
    } else {
        func_02065c7c();
    }
}

void func_0200765c(const void *a, u32 b) {
    if (b < 0x2000) {
        DC_StoreRange(a, b);
    } else {
        func_02065c50();
    }
}

void func_02007620(void) {
    s32 i;

    data_02085bc0 = 0;
    for (i = 0; i < 3; i++) {
        data_02085c04[i] = 0;
        data_02085c14[i] = 0;
    }
}

void func_0200761c(void) {}

void func_0200738c(void) {
    if ((data_02085bc0 & 3) == 1) {
        reg_G2_BG0OFS = (0x1ff & ((data_02085bf4[0] + data_02085c04[0]) >> 12)) |
                        (0x01ff0000 & (((data_02085be4[0] + data_02085c14[0]) >> 12) << 16));
    }
    if ((data_02085bc0 & 12) == 4) {
        reg_G2_BG1OFS = (0x1ff & ((data_02085bf4[1] + data_02085c04[1]) >> 12)) |
                        (0x01ff0000 & (((data_02085be4[1] + data_02085c14[1]) >> 12) << 16));
    }
    if ((data_02085bc0 & 48) == 16) {
        reg_G2_BG2OFS = (0x1ff & ((data_02085bf4[2] + data_02085c04[2]) >> 12)) |
                        (0x01ff0000 & (((data_02085be4[2] + data_02085c14[2]) >> 12) << 16));
    } else if ((data_02085bc0 & 48) == 32) {
        G2x_SetBGyAffine_(&reg_G2_BG2PA, data_02085bd4[2], data_02085bcc[2], data_02085bc4[2],
                          (data_02085bf4[2] + data_02085c04[2]) >> 12, (data_02085be4[2] + data_02085c14[2]) >> 12);
    }
    if ((data_02085bc0 & 192) == 64) {
        reg_G2_BG3OFS = (0x1ff & ((data_02085bf4[3] + data_02085c04[3]) >> 12)) |
                        (0x01ff0000 & (((data_02085be4[3] + data_02085c14[3]) >> 12) << 16));
    } else if ((data_02085bc0 & 192) == 128) {
        G2x_SetBGyAffine_(&reg_G2_BG3PA, data_02085bd4[3], data_02085bcc[3], data_02085bc4[3],
                          (data_02085bf4[3] + data_02085c04[3]) >> 12, (data_02085be4[3] + data_02085c14[3]) >> 12);
    }
}

void func_020072b4(void) {
    func_02019b6c();
    func_01ff9010();
    func_02062530();
    G3X_InitMtxStack();
    reg_G3X_DISP3DCNT = (reg_G3X_DISP3DCNT & ~0x3000) | 8;
    G3X_SetClearColor(0, 0, 0x7fff, 63, 0);
    reg_G3_VIEWPORT = 0xbfff0000;
    G3i_OrthoW_(0x60000, -0x60000, -0x80000, 0x80000, 0x1000, 0x3e8000, 0x1000, 1, 0);
    reg_G3_MTX_STORE = 0;
    reg_G3_SWAP_BUFFERS = (data_02085a78 << 1) | data_02085a74;
}

void func_02007278(void) {
    u32 a;

    a = reg_GX_POWCNT & 0x20e;
    if ((a & 12) == 12) {
        G3X_Reset();
    }
}

void func_02007238(const MtxFx43 *a) {
    data_02085b20 = *a;
    MTX_Inverse43(&data_02085b20, &data_02085b50);
}

void func_020071d0(void) {
    s32 i;

    data_02085b1c = 0;
    for (i = 0; i < 32; i++) {
        data_02085b80[i] = data_02026290[i];
    }
    reg_G3X_DISP3DCNT = reg_G3X_DISP3DCNT & 0xffffcffd;
    G3X_SetToonTable(data_02085b80);
}

void func_02007168(void) {
    u16 *p;
    s32 a;
    s32 i;
    s32 j;

    a = data_02085b1c;
    j = a >> 1;
    data_02085b1c = a + 1;
    j &= 31;
    p = data_02085b80;
    for (i = 0; i < 32; i++) {
        *p++ = data_02026290[j];
        j = (j + 1) & 31;
    }
    G3X_SetToonTable(data_02085b80);
}

void func_0200700c(void) {
    s32 b;
    s32 a;
    u32 v;

    func_020446b0();
    reg_GX_POWCNT = (reg_GX_POWCNT & 0xfffffdf1) | 0x20e;
    reg_GX_DISPSTAT = 8;
    func_02061474(0x1ff);
    MIi_CpuClearFast(0, (u32 *) 0x6800000, 0xa4000);
    func_02060fac();
    MIi_CpuClearFast(0xc0, (u32 *) 0x7000000, 0x400);
    if (func_0200563c() == 0) {
        a = -1;
        b = 16;
    } else {
        a = 0;
        b = -16;
    }
    MIi_CpuClearFast(a, (u32 *) 0x5000000, 0x400);
    MIi_CpuClearFast(a, (u32 *) 0x5000400, 0x400);
    func_02061588(3);
    func_02061494(16);
    func_02061ac4(4);
    func_02061958(0x60);
    func_02061474(8);
    func_02060d78(1, 0, 1);
    v = reg_GX_DISPCNT;
    v &= ~0x1f00;
    v |= 0x1f00;
    reg_GX_DISPCNT = v;
    G2x_SetBlendBrightness_(&reg_G2S_DB_BLDCNT, 0x3f, b);
    reg_GXS_DB_DISPCNT |= 0x10000;
    data_02085b18 = 0;
    data_02085b14 = 0;
    data_02085b10 = 0;
    func_020072b4();
    func_02007620();
}

BOOL func_02006fb8(void) {
    func_02007278();
    func_0200761c();
    func_02006f40();
    func_02006f14();
    func_02006ee8();
    func_01ff9010();
    reg_G3_MTX_MODE = 3;
    reg_G3_MTX_IDENTITY = 0;
    reg_G3_MTX_MODE = 2;
    return 1;
}

void func_02006fac(void) {
    func_0200dd94();
}

void func_02006f6c(void) {
    func_0200738c();
    func_0200da60();
    if (data_0203bd34 == 3) {
        func_ov000_020ae7c0(data_ov000_020cad40);
    }
}

void func_02006f40(void) {
    if (data_02085b18 != 0) {
        data_02085b18();
    }
}

void func_02006f14(void) {
    if (data_02085b14 != 0) {
        func_02007f70();
    }
}

void func_02006ee8(void) {
    if (data_02085b10 != 0) {
        func_ov009_020cc5f8();
    }
}

UnkStruct_02006ee4::~UnkStruct_02006ee4() {}

// non-matching: size, frame: m is `mvn r6, #0` in r6, not `mvn r7, #0` in r7; push {r4, r5, r6, lr} with no r7 and no
// sub sp, sp, #4 at entry; the data_ address ldr instructions after the func_0200a784 calls are in a different order;
// size 0x1e8 vs 0x1f0
void func_02006cf4(void) {
    s32 m = -1;

    func_02044308(data_02085a70, 1);
    data_0203996c = 1;
    data_02085ad4[0] = 1;
    data_02085ad4[1] = 1;
    func_0200a784(data_02085ad4[0], 0);
    func_0200a784(data_02085ad4[1], 1);
    data_02085a98 = 0;
    data_02085ab0 = 0;
    data_02085ab4 = 0;
    data_02085a7c = 0;
    data_02085a80 = 0;
    data_02085a84 = 0;
    data_02085a94 = 0;
    data_02085a18 = 0;
    data_02085a14 = 0;
    data_02085a3c = 0;
    data_02085a4c = 0;
    data_02085a40 = 0;
    data_02085a44 = 0;
    data_02085a48 = 0;
    data_02085a20 = 0;
    data_02085a58 = 0;
    data_02085a24 = 0;
    data_02085aa4 = m;
    data_02085a28 = 0;
    data_02085aa8 = m;
    data_02085a90 = m;
    data_02085abc = 16;
    data_02085a0c = 0;
    data_02085aac = 0;
    data_02085a54 = 0;
    data_02085a74 = 0;
    data_02085a78 = 0;
    func_0200e50c();
    data_02085c24 = 1;
    data_02085c34 = 62;
    data_02085c30 = 16;
    data_02085c2c = 16;
    func_020067dc(0);
}

void func_02006ca4(void) {
    func_02020628();
    func_02006c7c();
    func_020066f8();
    data_02085a2c = 0;
    data_02085a34 = 0;
    data_02085a10 = 0;
    data_02085a60 = 0;
}

void func_02006c7c(void) {
    func_020068f0(0);
    data_02085acc = 0;
}

void func_02006b64(void) {
    s32 i;
    s32 a = 0;
    s32 b = 0;
    s32 c = 0;
    s32 d = 0;
    s32 e = 0;
    s32 f = 0;
    s32 g = 0;

    data_02085a5c = 1;
    data_02085a64 = 0;
    func_0201df50();
    func_02006918();
    for (i = 0; i < 2; i++) {
        func_020204d0(i, a);
        func_0202047c(i, b);
        func_02020444(i, c);
        func_0202018c(i, d);
        func_02020164(i, e);
        data_0208b098[i] = f;
        func_0201df90(i, f, f);
        data_0208b08c[i] = g;
    }
    data_02085a94 = -1;
    func_02044308(data_02085a70, 1);
    data_02085a54 = 0;
    data_02085a08 = 0;
}
