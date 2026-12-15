#pragma once

#include "types.h"
#include "code_0204430c.h"
#include "code_02072498.h"

struct ReferenceCountedFile;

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
