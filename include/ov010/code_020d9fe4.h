#pragma once

#include "ov010/unk_types.h"
#include "ov010/code_020d8b40.h"
#include "ov012/code_02130e10.h"
#include "ov000/code_020abcfc.h"
#include "ov000/code_020986e0.h"
#include "main/code_02009560.h"
#include "main/code_02005230.h"
#include "main/code_02018b1c.h"
#include "main/code_02018fb8.h"

class UnkStruct_021255a0 : public UnkStruct_02125368 {
public:
    UnkStruct_021255a0() {
    }
    virtual ~UnkStruct_021255a0() {}
};

class UnkStruct_02125484 : public UnkStruct_02125368 {
public:
    UnkStruct_02125484() {
    }
    virtual ~UnkStruct_02125484() {}
};

void func_ov010_020da360(NNSG3dRS *a);
BOOL func_ov010_020da9a8(void);
void func_ov010_020da9cc(void *a, void *b);
void func_ov010_020da9d0(UnkStruct_02125368 *a, UnkStruct_020986e0 *b);
UnkStruct_02125484 *func_ov010_020daa04(void);
UnkStruct_021255a0 *func_ov010_020daa78(void);
UnkStruct_02125368 *func_ov010_020daaec(void);

struct Unk0212533c {
    /* 00 */ UnkStruct_021255a0 *(*mUnk_00)(void);
    /* 04 */ u32 mUnk_04;
    /* 08 */ u32 mUnk_08;
};

struct Unk02125348 {
    /* 00 */ UnkStruct_02125368 *(*mUnk_00)(void);
    /* 04 */ u32 mUnk_04;
    /* 08 */ BOOL (*mUnk_08)(void);
};

struct Unk02125354 {
    /* 00 */ UnkStruct_02125484 *(*mUnk_00)(void);
    /* 04 */ u32 mUnk_04;
    /* 08 */ u32 mUnk_08;
};
BOOL func_ov010_020daecc(void);
Unk02022cb4 *func_ov010_020db1e0(u32 a);

void func_ov010_020f5d4c(Unk020daf10A *a);
void func_ov010_020f5f90(UnkStruct_02018b68 *a, Unk020daf10A *b, u32 c, u32 d, u32 e);

extern Unk02125368Fn data_ov010_0212942c;
