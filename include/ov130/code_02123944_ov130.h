#pragma once

#include "types.h"

class UnkStruct_021249ecD : public ReferenceCountedFile {
public:
    UnkStruct_021249ecD(u32 a);
    ~UnkStruct_021249ecD();
};

// ModelFile: file object whose located data is passed to the model resource setup.
class ModelFile : public ReferenceCountedFile {
public:
    ModelFile(u32 a);
    ~ModelFile();
};
