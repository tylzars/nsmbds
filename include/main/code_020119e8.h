#pragma once

#include "types.h"

struct Unk0208b168_020119e8 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u8 mUnk_04[0x16];
    /* 1a */ s16 mUnk_1a;
};

struct Unk02012038 {
    /* 00 */ u32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u32 mUnk_0c;
};

extern s32 data_02085a90;
extern s32 data_02085a84;
extern s32 data_02085a7c;
extern s32 data_02085aa4;
extern u16 data_02088b4c;
extern u16 data_02088b50;
extern s32 data_02088b54;
extern s32 data_02088b58;
extern s32 data_02088b5c;
extern s32 data_02088b60;
extern s32 data_02088b64;
extern s32 data_02088b68;
extern s32 data_02088b6c;
extern s32 data_02088b70;
extern s32 data_02088b74;
extern s32 data_02088b78;
extern s32 data_02088b7c;
extern s32 data_02088b80;
extern s32 data_02088b88;
extern s32 data_02088b8c[];
extern u8 data_02088b94[];
extern s32 data_02088ba4[];
extern u8 data_02088f34;
extern s32 data_020cad40;
extern s32 data_020cadb4[];
extern s32 data_020cae1c[];
extern s32 data_020cad94[];
extern Unk0208b168_020119e8 *data_0208b168[];
extern u32 data_0203aeb0[][2];
extern u32 data_0203aeb4[][2];
extern u8 data_02037450[];

extern "C" {
void func_0204ef04(void);
void func_0204eda8(s32 a);
void func_0204f194(u32 a);
void func_0204ee84(void);
void func_0204ee14(void);
void func_0204dae8(s32 a);
void func_0204dd00(s32 a);
s32 func_0204da18(void);
s32 func_0204e52c(s32 a);
s32 func_0204e5ac(s32 a);
s32 func_0204e3f8(void);
void func_0204e420(s32 a);
void func_0204e2f8(u32 a, u32 b, s32 *c, s32 d);
void func_0204e924(void);
void func_0204db48(void *a);
void func_0204da6c(s32 a);
void func_0204f20c(void *a);
void *func_02044a6c(u32 a);
void *func_02044a8c(u32 a, s32 b);
void func_0204f2e0(s32 a, s32 b);
void func_0204f1dc(s32 a, s32 b);
void func_0204f2d4(void);
void func_0204dd74(u32 a, u32 b);
}

s32 func_ov000_020ad01c(s32 a, s32 b);
s32 func_0201e020(s32 a);
s32 func_020202a0(void);
void func_02012638(void);
void func_02012714(void);

void func_020119e8(void);
void func_02011acc(void);
void func_02011b64(void);
void func_02011b84(void);
void func_02011bf8(u32 *a);
void func_02011c34(s32 a);
void func_02011c64(void);
void func_02011c84(u32 *a, u32 *b);
void func_02011ce4(s32 a, s32 b);
void func_02011d24(s32 a);
void func_02011d40(void);
s32 func_02011d60(u16 a);
void func_02011d94(s32 a);
void func_02011dc4(s32 a);
BOOL func_02011dd4(void);
void func_02011df4(s32 a);
void func_02011e3c(s32 a);
s32 func_02011e7c(s32 a, s32 b);
s32 func_02011f04(s32 a);
void func_02011f5c(void);
BOOL func_02012038(u32 a, u32 b, Unk02012038 *c, s32 d, s32 e);
void func_020121e4(u32 a);
void func_0201220c(u32 a, Unk02012038 *b);
void func_0201224c(u32 a, Unk02012038 *b, s32 c);
void func_02012290(u32 a, Unk02012038 *b);
void func_020122d0(u32 a, Unk02012038 *b, s32 c);
void func_02012314(u32 a, Unk02012038 *b);
void func_02012354(u32 a, Unk02012038 *b, s32 c);
void func_02012398(u32 a, Unk02012038 *b);
void func_020123d8(void);
void func_020125c4(void);
void func_020125d4(void);
void func_020125e8(void);
void func_02012624(void);
