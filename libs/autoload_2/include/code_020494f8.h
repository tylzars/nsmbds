#pragma once

#include "types.h"
#include "code_02060510.h"

#ifdef __cplusplus
extern "C" {
#endif

typedef struct Unk020494f8 {
    /* 00 */ union {
        /* 00 */ u32 w;
        struct {
            /* 00 */ u32 mUnk_a : 4;
            /* 00 */ u32 mUnk_b : 4;
            /* 00 */ u32 mUnk_c : 24;
        } f;
    } mUnk_00;
    /* 04 */ u32 mUnk_04;
    /* 08 */ u8 mUnk_08;
} Unk020494f8;

typedef struct Unk02049578 {
    /* 00 */ u8 mUnk_00[8];
    /* 08 */ u16 mUnk_08;
} Unk02049578;

typedef struct Unk020495e0 {
    /* 00 */ u32 mUnk_00;
    /* 04 */ u32 mUnk_04;
} Unk020495e0;

typedef struct Unk0208b7c4 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ void (*mUnk_10)(s32 a);
    /* 14 */ void *(*mUnk_14)(void *a, s32 b, void *c);
    /* 18 */ void *mUnk_18;
    /* 1c */ void *mUnk_1c;
    /* 20 */ void *mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ u8 mUnk_30[0x410];
    /* 440 */ u8 mUnk_0440[0x3554];
    /* 3994 */ s32 mUnk_3994;
} Unk0208b7c4;

typedef struct Unk020496c0 {
    /* 00 */ u8 mUnk_00[0x40];
    /* 40 */ u32 mUnk_40;
    /* 44 */ u32 mUnk_44;
    /* 48 */ u32 mUnk_48;
    /* 4c */ u32 mUnk_4c;
    /* 50 */ u32 mUnk_50;
    /* 54 */ u32 mUnk_54;
    /* 58 */ u32 mUnk_58;
    /* 5c */ u32 mUnk_5c;
} Unk020496c0;

typedef struct Unk020496c0B {
    /* 00 */ u32 mUnk_00;
    /* 04 */ u32 mUnk_04;
} Unk020496c0B;

typedef struct Unk020496c0C {
    /* 00 */ u8 mUnk_00[0x18];
    /* 18 */ u32 mUnk_18;
    /* 1c */ u8 mUnk_1c[4];
} Unk020496c0C;

typedef struct Unk0208b838 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
    /* 0c */ u16 mUnk_0c;
} Unk0208b838;

typedef struct Unk02049db4 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 mUnk_02[8];
    /* 0a */ u8 mUnk_0a[6];
} Unk02049db4;

BOOL func_020494f8(u8 a, u16 b, u32 c, s32 d);
void func_02049578(Unk02049578 *a);
u32 func_020495e0(u32 *a);
void func_020496c0(FSFile *a, s32 b);
s32 func_02049a74(FSFile *a, u32 b);
s32 func_02049af8(FSArchive *a, const void *b, u32 c, u32 d);
s32 func_02049b00(FSArchive *a, void *b, u32 c, u32 d);
u8 *func_02049b20(u32 a);
u16 func_02049b5c(u8 *a);
u8 *func_02049c84(u32 a);
s32 func_02049cb8(u32 a);
u16 func_02049d80(u32 a);
u16 func_02049d94(void);
void func_02049da4(u16 a);
void func_02049db4(u32 a, u32 b, Unk02049db4 *c);
void func_0204a090(void);
void func_0204a0d0(void);
void func_0204a0ec(void);

#ifdef __cplusplus
}
#endif
