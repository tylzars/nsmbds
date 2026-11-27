#pragma once

#include "types.h"
#include "ov000/code_02099b6c.h"
#include "main/code_02013c00.h"
#include "main/code_0201e64c.h"
#include "main/code_020076ac.h"
#include "code_02066e98.h"

struct Unk0209b040A {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ void *mUnk_08;
};

struct Unk0209b040B {
    /* 00 */ s16 mUnk_00;
    /* 02 */ s16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ s16 mUnk_08;
    /* 0a */ s16 mUnk_0a;
    /* 0c */ s16 mUnk_0c;
    /* 0e */ s16 mUnk_0e;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u16 mUnk_12;
};

struct Unk0209b7e8A {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
};

struct Unk0209bf10A {
    /* 00 */ u32 mUnk_00;
    /* 04 */ u32 mUnk_04;
};

struct Unk0209bf10B {
    /* 000 */ u8 pad_000[0x2be];
    /* 2be */ u8 mUnk_2be;
    /* 2bf */ u8 pad_2bf[7];
    /* 2c6 */ u16 mUnk_2c6;
    /* 2c8 */ u16 mUnk_2c8;
    /* 2ca */ u8 pad_2ca[0x6a];
    /* 334 */ Unk0209bf10A mUnk_334;
    /* 33c */ u16 mUnk_33c;
    /* 33e */ u8 pad_33e[2];
    /* 340 */ s32 mUnk_340;
    /* 344 */ u8 pad_344[4];
    /* 348 */ s32 mUnk_348;
    /* 34c */ u8 pad_34c[0x24];
    /* 370 */ s32 mUnk_370;
    /* 374 */ s32 mUnk_374;
    /* 378 */ u8 pad_378[4];
    /* 37c */ s32 mUnk_37c;
    /* 380 */ s32 mUnk_380;
    /* 384 */ u8 pad_384[4];
    /* 388 */ s32 mUnk_388;
    /* 38c */ s32 mUnk_38c;
    /* 390 */ u8 pad_390[0x3c];
    /* 3cc */ u16 *mUnk_3cc;
    /* 3d0 */ u8 pad_3d0[8];
    /* 3d8 */ u8 *mUnk_3d8;
    /* 3dc */ u8 pad_3dc[4];
    /* 3e0 */ u8 mUnk_3e0;
};

union Unk0209bf10C {
    u64 mUnk_00;
    Unk0209bf10A mUnk_00s;
};

union Unk0209bf10D {
    u16 mUnk_00;
    u8 mUnk_00b[2];
};

struct Unk0209c350A {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[12];
};

extern "C" {
}

void func_ov000_0209c350(void);
void func_ov000_0209c2f8(s32 a);
void func_ov000_0209c288(void);
Unk0209bf10B *func_ov000_0209c178(u32 a, u32 b, UnkStruct_02039208 *c);
Unk0209bf10B *func_ov000_0209bf10(Unk0209b040A *a, Unk0209b040B *b, u8 *c, u16 *d, u8 e, s32 f);
BOOL func_ov000_0209bddc(Unk0209b040A *a, Unk0209b040B *b, s32 c);
void func_ov000_0209ba94(Unk0209b7e8A *a, s32 b, s32 c);
void func_ov000_0209b7e8(s32 a);
void func_ov000_0209b764(void);
void func_ov000_0209b688(s32 a);
void func_ov000_0209b320(s32 a);
void func_ov000_0209b040(s32 a);
class UnkStruct_020391f8;
struct Unk0204ccec;
Unk0204ccec *func_ov000_020a0b64(u16 a, u32 b, UnkStruct_02039208 *c, UnkStruct_020391f8 *d, s32 *e, s8 *f);
s32 func_020202a0(void);

extern s32 data_ov000_020cad8c[2];
extern s32 data_ov000_020cada4[2];
extern s32 data_ov000_020cae1c[2];
extern s32 data_ov000_020cad94[2];
extern s32 data_ov000_020cadb4[2];
extern s32 data_ov010_0212ae6c[2];
extern s32 data_ov000_020ca2ec[2];
extern s32 data_ov000_020ca2e4[2];
extern s32 data_ov000_020ca2f4[2];
extern s32 data_ov000_020ca2dc[2];
extern u8 data_ov000_020ca3cc[];
extern u16 data_ov000_020ca64c[];
extern Unk0209b040B data_ov000_020c529c[];
extern u16 data_ov000_020c22b8[];
extern u16 data_ov000_020c4ee0[];
extern u8 data_ov000_020c1ff0[];
extern Unk0209b040A *data_0208b1a0[];
extern u32 data_0208b220[];
extern u32 data_0208b2a0[];
extern UnkStruct_020076ac data_02088f48;
extern Unk0209c350A data_ov000_020ca32c[];
extern u16 data_ov000_020ca2fc[];
extern u8 data_ov000_020ca2d4[];
extern u8 data_ov000_020ca294;
extern s32 data_ov000_020ca2b4;
extern u16 data_ov000_020ca2a8;
extern u8 data_ov000_020ca2a0;
extern u32 data_ov000_020ca2b8;
extern s8 data_ov000_020ca298;
extern u8 data_ov000_020ca280;
extern u8 data_ov000_020ca290;
extern s32 data_ov000_020ca2b0;
extern u8 data_ov000_020ca288;
extern u8 data_ov000_020ca29c;
extern Unk0209bf10D data_ov000_020ca2a4;
extern u8 *data_ov000_020ca2ac;
extern Unk0209bf10C data_ov000_020ca2cc;
extern s32 data_02085a98;
extern s32 data_02085a84;
extern u32 data_02085abc;
extern u32 data_02085aa4;
extern u8 data_020887f0;
