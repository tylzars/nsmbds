#pragma once

#include "types.h"
#include "code_0205d4b0.h"

#ifdef __cplusplus
extern "C" {
#endif

typedef struct Unk0204de10 {
    /* 00 */ NNSSndHandle mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
} Unk0204de10;

extern Unk0204de10 data_0208fd48[16];
extern char *data_02085304;
extern s32 data_02085308;
extern s32 data_0208530c;
extern char data_02085310[];

s32 func_0204de10(s32 a, s32 b, s32 *p, s32 c);
s32 func_0204e2f8(s32 a, s32 b, s32 *p, s32 c);
Unk0204de10 *func_0204e304(s32 a, s32 b);
Unk0204de10 *func_0204e358(s32 a);
BOOL func_0204e3f8(void);
void func_0204e420(s32 a);
void func_0204e47c(s32 a);
s32 func_0204e4d0(Unk0208fc08 *p, s32 a);
s32 func_0204e52c(s32 a);
s32 func_0204e5ac(s32 a);
s32 func_0204e87c(s32 a, s32 b);

#ifdef __cplusplus
}
#endif
