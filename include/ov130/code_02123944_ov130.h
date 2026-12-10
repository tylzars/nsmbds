#pragma once

#include "types.h"

class AnimationFile : public ReferenceCountedFile {
public:
    AnimationFile(u32 a);
    ~AnimationFile();
};

// ModelFile: file object whose located data is passed to the model resource setup.
class ModelFile : public ReferenceCountedFile {
public:
    ModelFile(u32 a);
    ~ModelFile();
};
