#pragma once

#include "types.h"

struct NNSG3dResFileHeader;
struct ReferenceCountedFile;

NNSG3dResFileHeader *AcquireFileHeader(ReferenceCountedFile *a);
NNSG3dResFileHeader *func_ov130_02124a00(ReferenceCountedFile *a);
