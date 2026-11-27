#pragma once

#include "types.h"
#include "code_01ff8548.h"

#ifdef __cplusplus
extern "C" {
#endif

typedef struct Unk01ffd290N {
    /* 00 */ u8 pad_0[0xc];
    /* 0c */ u16 mUnk_c;
    /* 0e */ u16 mUnk_e;
} Unk01ffd290N;

typedef struct Unk01ffd290L {
    /* 00 */ u8 pad_0[0xc];
    /* 0c */ struct Unk01ffd290L *mUnk_c;
    /* 10 */ void *mUnk_10;
} Unk01ffd290L;

typedef struct Unk01ffd290 {
    /* 00 */ u8 pad_0[0xe];
    /* 0e */ u8 mUnk_e;
    /* 0f */ u8 mUnk_f;
    /* 10 */ u8 mUnk_10;
    /* 11 */ u8 mUnk_11;
    /* 12 */ u8 pad_12;
    /* 13 */ u8 mUnk_13;
    /* 14 */ u8 pad_14[4];
    /* 18 */ Unk01ffd290L *mUnk_18;
    /* 1c */ u8 pad_1c[0xc];
    /* 28 */ Unk01ffd290N mUnk_28;
    /* 38 */ Unk01ffd290N mUnk_38;
} Unk01ffd290;

typedef struct Unk01ffd524 {
    /* 00 */ s32 mUnk_0;
    /* 04 */ s32 mUnk_4;
} Unk01ffd524;

extern Unk01ff85c8 data_020859a8;
extern Unk01ff85c8 data_020859b0;
extern u8 data_0208fb18[];
extern u8 data_0208fb28[];
extern u8 data_0208fb38[];
extern u8 data_0208fb48[];
extern u8 *data_020dbbac;
extern s32 data_020cad40;

Unk01ffd290 *func_0204d078(void);
void func_0204d08c(void *a);
void func_0204d4e4(void *a, void *b);
void func_020438b0(void *a, void *b);
void func_020438e8(void *a, void *b);
void func_02043920(void *a, void *b);
void func_020ce048(void *a);
void func_01fffc20(s32 a);

s32 func_01ffd524(void *a, Unk01ffd524 b, Unk01ffd524 c, Unk01ffd524 d);
s32 func_01ffd51c(void);
s32 func_01ffd4f4(Unk01ffd290 *a);
void func_01ffd4f0(void);
s32 func_01ffd4e8(void);
s32 func_01ffd4c0(Unk01ffd290 *a);
void func_01ffd4bc(void);
s32 func_01ffd290(Unk01ffd290 *a);
void func_01ffd22c(void *a);
void func_01ffd1c8(void *a);
void func_01ffd158(void);
void func_01ffd108(void);
void func_01ffd0b4(void);
void func_01ffd0b0(void);

#ifdef __cplusplus
}
#endif
