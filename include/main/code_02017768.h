#pragma once

#include "main/code_02016e98.h"
#include "types.h"
#include "main/code_02016268.h"
#include "main/code_020148b4.h"

class UnkStruct_02018160 : public UnkStruct_02016614 {
public:
    UnkStruct_02018160();
    virtual ~UnkStruct_02018160();
    virtual u32 GetTextBufferSize();
    virtual u8 *GetTextBuffer();
    void func_02018170(u32 a);

    /* 24 */ u16 mUnk_24[2];
};

extern const Unk020148b4C data_0202668c[1];
extern const Unk020148b4C data_020266c8[4];
extern const Unk020148b4C data_020266f8[5];
extern const Unk020148b4C data_02026698[4];
extern UnkStruct_02016428 data_0208adcc;
