#pragma once

#include "types.h"
#include "main/code_020076ac.h"

struct Unk02088c20 {
    /* 00 */ u32 mUnk_00[4];
};

struct Unk02088c3c {
    /* 00 */ u16 mUnk_00[8];
};

struct Unk02088c4c {
    /* 00 */ u8 mUnk_00[8][25];
};

struct Unk02088d14 {
    /* 00 */ u8 mUnk_00[8][30];
};

struct Unk02088e04 {
    /* 00 */ u8 mUnk_00[8][2][2];
};

struct Unk02088bdcWords {
    /* 00 */ u32 mUnk_00;
    /* 04 */ u32 mUnk_04;
    /* 08 */ u32 mUnk_08;
    /* 0c */ u32 mUnk_0c;
    /* 10 */ u32 mUnk_10;
    /* 14 */ u32 mUnk_14;
    /* 18 */ u32 mUnk_18;
    /* 1c */ u32 mUnk_1c;
    /* 20 */ u32 mUnk_20;
    /* 24 */ u32 mUnk_24;
    /* 28 */ u32 mUnk_28;
    /* 2c */ u32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ u32 mUnk_34;
    /* 38 */ u32 mUnk_38;
    /* 3c */ u32 mUnk_3c;
    /* 40 */ u32 mUnk_40;
};

struct Unk02088bdc : Unk02088bdcWords {
    /* 44 */ Unk02088c20 mUnk_44;
    /* 54 */ u32 mUnk_54;
    /* 58 */ u32 mUnk_58;
    /* 5c */ u8 mUnk_5c;
    /* 5d */ u8 mUnk_5d;
    /* 5e */ u8 mUnk_5e;
    /* 5f */ u8 mUnk_5f;
    /* 60 */ Unk02088c3c mUnk_60;
    /* 70 */ Unk02088c4c mUnk_70;
    /* 138 */ Unk02088d14 mUnk_138;
    /* 228 */ Unk02088e04 mUnk_228;
};

struct Unk02088e24 {
    /* 00 */ u32 mUnk_00;
    /* 04 */ u32 mUnk_04;
    /* 08 */ u8 mUnk_08[0xec];
};

struct Unk02088bdcFull : Unk02088bdc {
    /* 248 */ Unk02088e24 mUnk_248;
    /* 33c */ u8 pad_33c[0x10];
    /* 34c */ u32 mUnk_34c;
};

struct Unk02088f18 {
    /* 00 */ u32 mUnk_00;
    /* 04 */ u32 mUnk_04;
    /* 08 */ u32 mUnk_08;
    /* 0c */ u32 mUnk_0c;
    /* 10 */ u32 mUnk_10;
};

struct Unk02012abc {
    /* 00 */ u32 mUnk_00;
    /* 04 */ u32 mUnk_04;
    /* 08 */ u32 mUnk_08;
    /* 0c */ u32 mUnk_0c;
    /* 10 */ u32 mUnk_10;
    /* 14 */ u32 mUnk_14;
};

struct Unk02013168 {
    /* 00 */ u8 pad_00[15];
    /* 0f */ u8 mUnk_0f;
};

class UnkStruct_0201325c {
public:
    /* 00 */ void *mUnk_00;

    UnkStruct_0201325c *func_0201311c();
    UnkStruct_0201325c *func_0201313c();
    static void operator delete(void *p);
};

extern Unk02088bdcFull data_02088bdc;
extern Unk02088e24 data_02088e24;
extern Unk02088f18 data_02088f18;
extern u32 data_02088b84;
extern u16 data_02088b4c;
extern s32 data_02088b70;
extern s32 data_02088b6c;
extern s32 data_02088b74;
extern s32 data_02088b64;
extern u32 data_02088b94[4];
extern s32 data_02088b88;
extern s32 data_02088b68;
extern s32 data_02088b80;
extern s32 data_02088b7c;
extern u32 data_02088b8c[2];
extern u16 data_02088b50;
extern s32 data_02088b78;
extern s32 data_02088b60;
extern u8 data_02088bb4;
extern s32 data_02088bd4;
extern s32 data_02088bd8;
extern u8 data_0203bcc8;
extern u8 data_0203bce0[];
extern u16 data_0203bd30;
extern s32 data_02085a9c;
extern u8 data_02085974;

extern Unk02088c3c data_02088c3c;
extern Unk02088c4c data_02088c4c;

extern Unk02088e04 data_02088e04;
extern Unk02088c20 data_02088c20;
extern Unk02088d14 data_02088d14;
extern u8 data_02088e2c[][13];
extern u8 data_02088f30;
extern u8 data_02088f34;
extern u32 data_02088f38;
extern UnkStruct_020076ac data_02088f48;

extern "C" {
void MI_CpuFill8(void *dst, u8 data, u32 size);
s32 func_0204c568(void *a, s32 b, s32 c);
s32 func_0204c114(void *a, s32 b, s32 c);
void func_0204dae8(s32 a);
Unk02013168 *func_0204c908(void);
Unk02013168 *func_0204c920(void);
void func_0204d23c(void *a);
void func_0204d08c(void);
void func_0204d1b8(void *a, s32 b);
void func_02060fac(void);
void func_0206106c(void);
void func_02061058(void);
void func_02060fc0(void);
void func_02060ffc(void);
void func_02060fe8(void);
void func_02060fd4(void);
void func_02061034(void);
void func_02061010(void);
void func_02060f98(void);
void func_02060f84(void);
void func_02060f5c(void);
void func_02060f34(void);
u32 func_02020570(s32 a);
u32 func_0202040c(s32 a);
u32 func_02020334(s32 a);
s32 func_020201b8(s32 a);
u32 func_02020240(s32 a);
void func_02020580(s32 a, u32 b);
void func_0202041c(s32 a, u32 b);
void func_02020344(s32 a, u32 b);
void func_020201c8(s32 a, s32 b);
void func_02020250(s32 a, u32 b);
}

void func_02012624(void);
s32 func_02008cd8(u32 a, void *b, u32 c);
void func_02006ca4(void);

void func_02012638(void);
void func_02012714(void);
void func_02012744(void);
void func_02012764(void);
void func_02012768(void);
void func_02012788(u32 a, s32 b, u32 c);
u32 func_02012824(u32 a, s32 b);
u32 func_0201289c(Unk02088e24 *a);
void func_020128c4(void *a);
void func_020128d8(Unk02088e24 *a);
void func_020128fc(void);
s32 func_02012934(void);
void func_0201293c(u8 a);
u32 func_020129b0(void);
s32 func_02012a20(void);
u8 func_02012a3c(u32 a);
u8 func_02012a58(void);
u8 func_02012a78(u32 a, u8 b);
void func_02012a98(u32 a, u32 b, u32 c);
void func_02012abc(Unk02012abc *a);
void func_02012d6c(void);
void func_02012d70(void);
u32 func_02012d98(u32 a, Unk02088bdc *b);
void func_02012da4(void);
u32 func_02012e08(u32 a, u32 b, Unk02088bdc *c);
u32 func_02012ee0(u32 a, Unk02088bdc *b);
u32 func_02012f24(u32 a, Unk02088bdc *b);
s32 func_02012f64(u32 a, Unk02088bdc *b);
void func_02012f9c(Unk02088bdc *a);
u32 func_02012ff0(Unk02088f18 *a);
u32 func_0201301c(Unk02088f18 *a);
s32 func_02013050(void *a);
void func_02013064(Unk02088f18 *a);
void func_02013090(void);
u32 func_020130b4(void);
void func_02013100(void);
void func_02013164(void);
Unk02013168 *func_02013168(void);
Unk02013168 *func_02013188(void);
void func_020131a8(void *a, s32 b);
void func_020131d8(u32 a);
void func_020131fc(u32 a, u32 b);
void func_0201325c(void);
