#pragma once

#include "types.h"
#include "code_0207d184.h"

#ifdef __cplusplus
extern "C" {
#endif

typedef struct Unk0207cecc {
    /* 00 */ u8 mUnk_00[0x6c];
    /* 6c */ s32 mUnk_6c;
} Unk0207cecc;

typedef struct Unk020942b4 {
    /* 00 */ u8 mUnk_00[4];
    /* 04 */ Unk0207cecc *mUnk_04;
} Unk020942b4;

void func_0207cecc(s32 a);
void func_0207cffc(s32 a);
void func_0207d04c(void);
s32 func_0207d078(void);
s32 func_0207d0e4(s32 a);
s32 func_0207d0f0(FILE *a, u32 *b);

#ifdef __cplusplus
}
#endif
