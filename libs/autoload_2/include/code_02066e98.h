#pragma once

#include "types.h"

typedef struct Unk02066f60 {
    u32 a[8];
} Unk02066f60;

typedef struct Unk02066f7c {
    u32 a[9];
} Unk02066f7c;

typedef struct Unk02066f98 {
    u32 a[12];
} Unk02066f98;

typedef struct Unk02066fbc {
    u32 a[16];
} Unk02066fbc;

#ifdef __cplusplus
extern "C" {
#endif

void func_02066e98(u32 a, u32 *b, u32 c);
void MIi_CpuCopy32(const u32 *a, u32 *b, u32 c);
void func_02066ec4(const u32 *a, vu32 *b, u32 c);
void func_02066edc(u32 a, u32 *b, u32 c);
void MI_CpuCopy8(const void *srcp, void *dstp, u32 c);
void MI_CpuFill8(void *dstp, u32 b, u32 c);




void MI_Copy32B(const Unk02066f60 *a, Unk02066f60 *b);
void MI_Copy36B(const void *a, void *b);
void MI_Copy48B(const Unk02066f98 *a, Unk02066f98 *b);
void MI_Copy64B(const Unk02066fbc *a, Unk02066fbc *b);
void func_02066f28(const u32 *a, u32 *b, u32 c);

#ifdef __cplusplus
}
#endif
