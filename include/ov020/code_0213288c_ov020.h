#pragma once

#include "types.h"
#include "ov020/code_02131394_ov020.h"

struct Unk02132f54 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

extern const Unk02132f34 data_ov020_02132f34[];
extern const Unk02132f54 data_ov020_02132f54[];

UnkStruct_02133308 *func_ov020_02132984(void);
UnkStruct_02133428 *func_ov020_02132e38(void);
BOOL func_ov010_020db45c(UnkStruct_02133428 *a);
