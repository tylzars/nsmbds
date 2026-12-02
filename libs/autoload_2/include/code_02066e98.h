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

void MIi_CpuClear32(u32 data, void *destp, u32 size);
void MIi_CpuCopy32(const void *srcp, void *destp, u32 size);
void MIi_CpuSend32(const void *srcp, vu32 *destp, u32 size);
void MIi_CpuClearFast(u32 data, void *destp, u32 size);
void MI_CpuCopy8(const void *srcp, void *dstp, u32 c);
void MI_CpuFill8(void *dstp, u32 b, u32 c);

void MI_Copy32B(const void *pSrc, void *pDest);
void MI_Copy36B(const void *pSrc, void *pDest);
void MI_Copy48B(const void *pSrc, void *pDest);
void MI_Copy64B(const void *pSrc, void *pDest);
void MIi_CpuCopyFast(const void *srcp, void *destp, u32 size);

#ifdef __cplusplus
}
#endif
