#pragma once

#include "types.h"
#include "code_02060510.h"

#ifdef __cplusplus
extern "C" {
#endif

typedef struct Unk0206a7a8 {
    /* 00 */ u32 mUnk_00;
    /* 04 */ u32 mUnk_04;
} Unk0206a7a8;

void func_0206a7a8(u32 a);
u32 func_0206a7e4(FSFile *a, u32 b, u32 c);
void func_0206a820(u32 a);
s32 func_0206a9c0(FSFile *a, u32 b);
s32 func_0206a9c8(FSArchive *a, void *b, u32 c, u32 d);
s32 func_0206a9d0(FSFile *a, u32 b);
s32 func_0206aa60(FSArchive *a, const void *b, u32 c, u32 d);
s32 func_0206aa68(FSArchive *a, void *b, u32 c, u32 d);
void func_0206aab4(FSArchive *a);
void func_0206aac4(u32 a, u32 b, u32 c);

#ifdef __cplusplus
}
#endif
