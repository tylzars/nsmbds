#include "main/code_02012638.h"

void func_0201325c(void) {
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

void func_020131fc(u32 a, u32 b) {
    if (data_02088f34 != 0) {
        return;
    }
    data_0203bd30 = a;
    data_02085974 |= 0x40;
    data_02088f38 = b;
    data_02088f48.func_02007b90();
}

void func_020131d8(u32 a) {
    data_02088f30 = 0;
    func_020131fc(11, a);
}

void func_020131a8(void *a, s32 b) {
    if (b == 1) {
        func_0204d08c((struct Unk0204ccec *) a);
    }
    func_0204d1b8((struct Unk0204ccec *) a, b);
}

Unk0204ccec *func_02013188(u16 a, Unk0204d2ac *b, u32 c, u32 d) {
    Unk0204ccec *p = func_0204c920(a, (Unk0204ccec *) b, c, d);
    if (p->mUnk_0f != 0) {
        return 0;
    }
    return p;
}

Unk0204ccec *func_02013168(u32 a, u32 b, u32 c) {
    Unk0204ccec *p = ((Unk0204ccec *(*)(u32, u32, u32)) func_0204c908)(a, b, c);
    if (p->mUnk_0f != 0) {
        return 0;
    }
    return p;
}

void func_02013164(void) {
}

UnkStruct_0201325c *UnkStruct_0201325c::func_0201313c() {
    *(void **) this = data_0203bce0;
    func_0204d23c((struct Unk0204d2ac *) this);
    operator delete(this);
    return this;
}

UnkStruct_0201325c *UnkStruct_0201325c::func_0201311c() {
    *(void **) this = data_0203bce0;
    func_0204d23c((struct Unk0204d2ac *) this);
    return this;
}

void func_02013100(void) {
    MI_CpuFill8(&data_02088bdc, 0, 0x350);
}

u32 func_020130b4(void) {
    s32 i;
    u32 r = 0;

    for (i = 0; i < 3; i++) {
        r |= func_02012ee0(i, &data_02088bdc);
    }
    func_020128d8(&data_02088e24);
    return r | func_0201289c(&data_02088e24);
}

void func_02013090(void) {
    func_02013064(&data_02088f18);
    func_0201301c(&data_02088f18);
}

void func_02013064(Unk02088f18 *a) {
    MI_CpuFill8(a, 0, 20);
    a->mUnk_00 = 0x30303033;
    a->mUnk_0c = 1;
}

s32 func_02013050(void *a) {
    return func_0204c114((u8 *) a, 20, 17);
}

u32 func_0201301c(Unk02088f18 *a) {
    a->mUnk_04 |= 1;
    return func_0204c568((u8 *) a, 20, 17) == 0;
}

u32 func_02012ff0(Unk02088f18 *a) {
    func_02013064(a);
    return func_0204c568((u8 *) a, 20, 17) == 0;
}

void func_02012f9c(Unk02088bdc *a) {
    s32 i;

    MI_CpuFill8(a, 0, 584);
    a->mUnk_00 = 0x30303037;
    a->mUnk_0c = 5;
    for (i = 0; i < 8; i++) {
        a->mUnk_70.mUnk_00[i][0] = 0xd0;
        a->mUnk_138.mUnk_00[i][0] = 0xd0;
    }
}

s32 func_02012f64(u32 a, Unk02088bdc *b) {
    data_02088bdc.mUnk_34c = a;
    return func_0204c114((u8 *) b, 584, a * 5 + 2);
}

u32 func_02012f24(u32 a, Unk02088bdc *b) {
    b->mUnk_04 |= 1;
    return func_0204c568((u8 *) b, 584, a * 5 + 2) == 0;
}

u32 func_02012ee0(u32 a, Unk02088bdc *b) {
    func_02012f9c(b);
    return func_0204c568((u8 *) b, 584, a * 5 + 2) == 0;
}

u32 func_02012e08(u32 a, u32 b, Unk02088bdc *c) {
    u32 r = func_02012f64(a, c);
    if (r != 0) {
        if (r - 2 <= 1) {
            func_020131d8((0x100 << a) | 5);
        } else {
            func_020131d8(6);
        }
        return 0;
    }
    data_02088bdc.mUnk_34c = a;
    if (b != 0) {
        data_02088bdc.mUnk_0c = b;
        data_02088bdc.mUnk_30 = 0;
    }
    func_02006ca4();
    func_02020580(0, data_02088bdc.mUnk_0c);
    func_0202041c(0, data_02088bdc.mUnk_10);
    func_02020344(0, data_02088bdc.mUnk_14);
    func_020201c8(0, (s8)data_02088bdc.mUnk_30);
    func_02020250(0, data_02088bdc.mUnk_5c);
    return 1;
}

void func_02012da4(void) {
    data_02088bdc.mUnk_0c = func_02020570(0);
    data_02088bdc.mUnk_10 = func_0202040c(0);
    data_02088bdc.mUnk_14 = func_02020334(0);
    data_02088bdc.mUnk_30 = func_020201b8(0);
    data_02088bdc.mUnk_5c = func_02020240(0);
}

u32 func_02012d98(u32 a, Unk02088bdc *b) {
    return func_02012f24(a, b);
}

// non-matching: mov r0, #0 and mov r1, r0 before the bx ip with the stores through r0 (str r0, [r2, #32]),
// not mov r3, #0 with the stores through r3 and no mov r0, #0 or mov r1, r0; size 0x2c vs 0x28
void func_02012d70(void) {
    data_02088bdc.mUnk_20 = 0;
    data_02088bdc.mUnk_24 = 0;
    data_02088bdc.mUnk_28 = 0;
    data_02088bdc.mUnk_2c = 0;
    func_02012d98(0, 0);
}

void func_02012d6c(u32 a) {
}

// non-matching: the copy back into data_02088bdc is ldr r1, [sp, #4] then str r1, [sl, #4] pairs through r1,
// not twelve ldr loads into r3, r2, r1, r0, r9, sl, ... before the str run (str r3, [ip]);
// the ldm/stm and ldrb copies use other registers (ldrb r8, [sp, #92] vs ldrb r5, [sp, #92]); 57 words differ
void func_02012abc(Unk02012abc *a) {
    Unk02088bdc s = data_02088bdc;
    s32 i;

    for (i = 0; i < 3; i++, a++) {
        if (func_02012e08(i, 0, &data_02088bdc) != 0) {
            a->mUnk_00 = 0;
            if (data_02088bdc.mUnk_04 & 1) {
                a->mUnk_00 |= 2;
            }
            if (data_02088bdc.mUnk_08 & 0x20) {
                a->mUnk_00 |= 4;
            }
            if (data_02088bdc.mUnk_08 & 1) {
                a->mUnk_00 |= 8;
            }
            if ((data_02088bdc.mUnk_08 & 0x10) && (data_02088bdc.mUnk_08 & 2) && (data_02088bdc.mUnk_08 & 0x100) &&
                (data_02088bdc.mUnk_08 & 0x80000) && (data_02088bdc.mUnk_08 & 0x100000) &&
                (data_02088bdc.mUnk_08 & 0x200000) && (data_02088bdc.mUnk_08 & 0x400000)) {
                a->mUnk_00 |= 0x10;
            }
            a->mUnk_04 = data_02088bdc.mUnk_0c;
            a->mUnk_08 = data_02088bdc.mUnk_10;
            a->mUnk_0c = data_02088bdc.mUnk_14;
            a->mUnk_10 = func_02012a20();
            a->mUnk_14 = data_02088bdc.mUnk_20;
        } else {
            a->mUnk_00 = 1;
            a->mUnk_04 = 0;
            a->mUnk_08 = 0;
            a->mUnk_0c = 0;
            a->mUnk_10 = 0;
        }
    }
    Unk02088bdcB *d = &data_02088bdc;
    *d = s;
    data_02088c20 = s.mUnk_44;
    data_02088bdc.mUnk_54 = s.mUnk_54;
    data_02088bdc.mUnk_58 = s.mUnk_58;
    data_02088bdc.mUnk_5c = s.mUnk_5c;
    data_02088bdc.mUnk_5d = s.mUnk_5d;
    data_02088bdc.mUnk_5e = s.mUnk_5e;
    data_02088bdc.mUnk_5f = s.mUnk_5f;
    data_02088c3c = s.mUnk_60;
    data_02088c4c = s.mUnk_70;
    data_02088d14 = s.mUnk_138;
    data_02088e04 = s.mUnk_228;
}

s32 func_02012a20(void) {
    s32 r = data_02088bdc.mUnk_18 - data_02088bdc.mUnk_1c;
    if (r < 0) {
        r = 0;
    }
    return r;
}

void func_02012a98(u32 a, u32 b, u32 c) {
    data_02088c4c.mUnk_00[a][b] |= c & 7;
}

u8 func_02012a78(u32 a, u8 b) {
    return data_02088c4c.mUnk_00[a][b] & 7;
}

u8 func_02012a58(void) {
    return func_02012a78(data_02088bdc.mUnk_20, data_02088bdc.mUnk_28);
}

u8 func_02012a3c(u32 a) {
    return func_02012a58() & (1 << a);
}

u32 func_020129b0(void) {
    u32 m = 0;

    if (data_02085a9c == 13) {
        m = 4;
    } else if (data_02085a9c == 14) {
        m = 8;
    } else if (data_02085a9c == 21) {
        m = 16;
    } else if (data_02085a9c == 22) {
        m = 32;
    }
    return (u16)(m & data_02088c3c.mUnk_00[data_02088bdc.mUnk_20]) != 0;
}

void func_0201293c(u8 a) {
    u32 v1 = data_02088bdc.mUnk_20;
    u8 x = data_02088bdc.mUnk_28;
    s32 i;

    for (i = 0; i < 2; i++) {
        if (x == data_02088bdc.mUnk_228.mUnk_00[v1][i][0] && a == data_02088bdc.mUnk_228.mUnk_00[v1][i][1]) {
            data_02088e04.mUnk_00[v1][i][0] = 0xff;
            return;
        }
    }
}

s32 func_02012934(void) {
    return 9;
}

void func_020128fc(void) {
    func_020128d8(&data_02088e24);
    data_02088bdc.mUnk_248.mUnk_04 |= 0x80000000;
    func_0201289c(&data_02088e24);
}

void func_020128d8(Unk02088e24 *a) {
    MI_CpuFill8(a, 0, 244);
    a->mUnk_00 = 0x30303039;
}

s32 func_020128c4(void *a) {
    return func_0204c114((u8 *) a, 244, 0);
}

u32 func_0201289c(Unk02088e24 *a) {
    return func_0204c568((u8 *) a, 244, 0) == 0;
}

u32 func_02012824(u32 a, s32 b) {
    u8 *p = &data_02088e2c[a][b * 20 / 8];
    u32 r = 0;

    if (b * 20 % 8) {
        r += p[0] >> 4;
        r += p[1] << 4;
        r += p[2] << 12;
    } else {
        r += p[0];
        r += p[1] << 8;
        r += (p[2] & 15) << 16;
    }
    return r;
}

void func_02012788(u32 a, s32 b, u32 c) {
    u8 *p = &data_02088e2c[a][b * 20 / 8];

    if (b * 20 % 8) {
        p[0] = (p[0] & ~0xf0) | ((c & 0xf) << 4);
        p[1] = (c & 0xff0) >> 4;
        p[2] = (c & 0xff000) >> 12;
    } else {
        p[0] = c;
        p[1] = (c & 0xff00) >> 8;
        p[2] = (p[2] & ~0xf) | ((c & 0xf0000) >> 16);
    }
}

void func_02012768(void) {
    data_02088bd4 = 0;
    data_02088bd8 = 0;
}

void func_02012764(void) {
}

void func_02012744(void) {
    func_02008cd8((u32)&data_0203bcc8, &data_02088bb4, 32);
}

void func_02012714(void) {
    func_02012638();
    func_02012624();
    func_0204dae8(1);
    data_02088b60 = 57;
}

// non-matching: zero in fp, -1 in sl, 1 in r9 and -2 in r8, not r6, r5, r4 and lr; from +0x5c the stores run in a different order
// (the zero stores through r7 and r6 come before the str sl, [lr] run, not interleaved with str r4, [r3], str r5, [r2] and str lr, [r0]); 33 words differ
void func_02012638(void) {
    data_02088b84 = 0;
    data_02088b94[0] = 0;
    data_02088b94[1] = 0;
    data_02088b94[2] = 0;
    data_02088b94[3] = 0;
    data_02088b8c[0] = 0;
    data_02088b8c[1] = 0;
    data_02088b6c = 0;
    data_02088b7c = 0;
    data_02088b50 = 0;
    data_02088b70 = -1;
    data_02088b64 = -1;
    data_02088b80 = -1;
    data_02088b74 = 1;
    data_02088b78 = 1;
    data_02088b4c = 0x100;
    data_02088b88 = -2;
    data_02088b68 = -2;
}
