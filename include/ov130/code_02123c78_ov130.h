#pragma once

#include "types.h"

struct NNSG3dResFileHeader;
struct ReferenceCountedFile;

struct Unk02124000A {
    /* 00 */ s16 x;
    /* 02 */ s16 y;

    Unk02124000A() {}
    Unk02124000A(const Unk02124000A &a) {
        x = a.x;
        y = a.y;
    }
    ~Unk02124000A() {}
};

typedef struct Unk02123e40 {
    /* 00 */ s16 mUnk_00;
    /* 02 */ s16 mUnk_02;
} Unk02123e40;

extern u8 gSlideRowByPlayerCountAndPlayer[][4];

NNSG3dResFileHeader *AcquireFileHeader(ReferenceCountedFile *referenceCountedFile);
ReferenceCountedFile *func_ov130_021249d8(ReferenceCountedFile *referenceCountedFile);
void *func_ov130_021249ec(void *a, u32 b);
NNSG3dResFileHeader *AcquireFileHeaderWithResSetup(ReferenceCountedFile *referenceCountedFile);
BOOL func_ov130_02124a40(ReferenceCountedFile *a);
ReferenceCountedFile *func_ov130_02124a48(ReferenceCountedFile *referenceCountedFile);
void *func_ov130_02124a5c(void *a, u32 b);
