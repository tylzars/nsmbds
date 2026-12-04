#pragma once

#include "main/code_02016e98.h"
#include "main/code_02003bf8.h"
#include "types.h"
#include "main/code_02016268.h"

class UnkStruct_02018160 : public UnkStruct_02016614 {
public:
    UnkStruct_02018160();
    virtual ~UnkStruct_02018160();
    virtual u32 func_v6();
    virtual u8 *func_v7();
    void func_02018170(u32 a);

    /* 24 */ u16 mUnk_24[2];
};

extern Unk02017768Fn data_0203c2cc;
extern Unk02017768Fn data_0203c2b4;
extern Unk02017768Fn data_0203c2bc;
extern const Unk020148b4C data_0202668c[1];
extern const Unk020148b4C data_020266c8[4];
extern const Unk020148b4C data_020266f8[5];
extern const Unk020148b4C data_02026698[4];
extern UnkStruct_02016428 data_0208adcc;
u32 func_02015874(UnkStruct_020148b4 *a, s32 b, UnkStruct_02016614 *c);
Unk02015258 *func_020158e4(UnkStruct_020148b4 *a, u32 b, s32 c, s32 d, UnkStruct_02016614 *e, void *f);
