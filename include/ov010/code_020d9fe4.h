#pragma once

#include "ov010/unk_types.h"
#include "ov010/code_020d8b40.h"
#include "ov012/code_02130e10.h"
#include "ov000/code_020abcfc.h"
#include "ov000/code_0209b040.h"
#include "main/code_02009560.h"
#include "main/code_02005230.h"
#include "main/code_02018b1c.h"
#include "main/code_02018fb8.h"

class UnkStruct_02125484 : public UnkStruct_02125368 {
public:
    UnkStruct_02125484() {
    }
    virtual ~UnkStruct_02125484();
};

class UnkStruct_021255a0 : public UnkStruct_02125368 {
public:
    UnkStruct_021255a0() {
    }
    virtual ~UnkStruct_021255a0();
};

void func_ov010_020da360(NNSG3dRS *a);
BOOL func_ov010_020da9a8(void);
void func_ov010_020da9cc(void *a);
void func_ov010_020da9d0(UnkStruct_02125368 *a, UnkStruct_020986e0 *b);
UnkStruct_02125484 *func_ov010_020daa04(void);
UnkStruct_021255a0 *func_ov010_020daa78(void);
UnkStruct_02125368 *func_ov010_020daaec(void);
BOOL func_ov010_020daecc(void);
Unk02022cb4 *func_ov010_020db1e0(u32 a);

void func_ov010_020f5d4c(Unk020daf10A *a);
void func_ov010_020f5e48(UnkStruct_02039208 *a, UnkStruct_02039208 *b, u16 c);
void func_ov010_020f5f90(UnkStruct_020daf10 *a, Unk020daf10A *b, u32 c, u32 d, u32 e);

extern Unk02125368Fn data_ov010_0212942c;
