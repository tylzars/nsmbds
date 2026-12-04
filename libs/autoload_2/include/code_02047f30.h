#pragma once

#include "types.h"
#include "code_0208b7c4.h"

#ifdef __cplusplus
extern "C" {
#endif

typedef struct Unk0204873c {
    /* 00 */ u32 mUnk_00 : 4;
    /* 00 */ u32 mUnk_0b : 4;
    /* 00 */ u32 mUnk_0c : 24;
    /* 04 */ s32 mUnk_04;
} Unk0204873c;

typedef struct Unk020484b0 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
    /* 0c */ u8 mUnk_0c[8];
    /* 14 */ union {
        Unk0204873c mUnk_0a;
        struct {
            u16 mUnk_14;
            s16 mUnk_16;
            s16 mUnk_18;
        } mUnk_0b;
    } mUnk_14;
} Unk020484b0;

void func_020487c0(Unk02048120 *a, s32 b);
void func_020484b0(Unk020484b0 *a);
void func_02048404(u32 a, void (*b)(s32 a), void *(*c)(void *, s32, void *), void *d);
void func_02048204(u16 a, void (*b)(s32 a), void *(*c)(void *, s32, void *), void *d, s32 e, FSFile *f, s32 g);
void func_02048120(u16 a, void (*b)(s32 a), void *(*c)(void *, s32, void *), void *d);
void func_020480a4(void);
void func_02047f30(void);

#ifdef __cplusplus
}
#endif
