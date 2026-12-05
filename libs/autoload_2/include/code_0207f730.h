#pragma once

#include "types.h"
#include "code_0207e614.h"

#ifdef __cplusplus
extern "C" {
#endif

typedef struct Unk0207f730C {
    /* 00 */ u8 mUnk_00 : 8;
} Unk0207f730C;

typedef struct Unk0207f730 {
    /* 00 */ Unk0207e614F mUnk_00;
    /* 18 */ Unk0207e614 mUnk_18;
} Unk0207f730;

void __call_static_initializers(void);
void RunListNodeCallbacks(void);
Unk0207e614E *func_0207fbf0(Unk0207e614E *a, s32 b, u32 c);
void func_0207fae0(u32 a, Unk0207e614F *b);
u8 func_0207fac4(Unk0207f730 *a);
u8 func_0207f730(Unk0207f730 *a);

#ifdef __cplusplus
}
#endif
