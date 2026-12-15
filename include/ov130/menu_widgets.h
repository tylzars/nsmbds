#pragma once

#include "types.h"
#include "code_02072498.h"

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

extern u8 gSlideRowByPlayerCountAndPlayer[][4];

NNSG3dResFileHeader *AcquireFileHeader(ReferenceCountedFile *referenceCountedFile);

ReferenceCountedFile *SetFileIdGlobalAndReturnFile2(ReferenceCountedFile *referenceCountedFile);

void *InitAnimationFileAndReturn(void *file, u32 fileId);

NNSG3dResFileHeader *AcquireFileHeaderWithResSetup(ReferenceCountedFile *referenceCountedFile);

BOOL NopAlwaysTrueAfterResSetup(ReferenceCountedFile *referenceCountedFile);

ReferenceCountedFile *SetFileIdGlobalAndReturnFile(ReferenceCountedFile *referenceCountedFile);

void *InitModelFileAndReturn(void *file, u32 fileId);
