#pragma once

#include "types.h"
#include "ov130/unk_types.h"
#include "main/code_02005230.h"
#include "main/code_0202509c.h"
#include "main/code_0200bed4.h"

class UnkStruct_02125ae8 {
public:
    UnkStruct_02125ae8();
    virtual ~UnkStruct_02125ae8();

    /* 04 */ u8 pad_04[0x8];
    /* 0c */ UnkStruct_020391e8 mUnk_0c;
};

extern u8 data_02039210[];

u8 func_020247a8(u32 a, u32 b);
u8 func_020247b8(u32 a, u32 b);
s32 func_02024e2c(UnkStruct_02126a38 *a);
s32 func_02024c54(UnkStruct_02126a38 *a);

NNSG3dResMdl *func_ov130_021256bc(NNSG3dResFileHeader *a, s32 b, NNSG3dResTex **c);
s32 func_ov130_02125b4c(Unk0208b604 *a, s32 *b, s32 *c);
void func_ov130_02126290(void *a, s32 b, s32 c);
void func_ov130_021262dc(void *a, s32 b, s32 c, s32 d, s32 e);
s32 func_ov130_0212632c(s32 a, void *b, s32 c, s32 d, s32 e, s32 f, s32 g, u16 h);
void func_ov130_02126780(s32 a, void *b, s32 c, s32 d, s32 e, s32 f, void *g);
