#pragma once

#include "types.h"
#include "registers.h"
#include "code_02061d7c.h"
#include "code_02063894.h"
#include "code_02066e98.h"
#include "main/code_02003bf8.h"
#include "main/code_02009560.h"
#include "ov000/code_020b063c.h"
#include "ov000/unk_types.h"

extern u8 data_ov000_020c940c[];

class UnkStruct_020ba98c : public UnkStruct_020b063c {
public:
    UnkStruct_020ba98c() {}
    virtual ~UnkStruct_020ba98c();
    UnkStruct_020ba98c *func_ov000_020ba98c();
    UnkStruct_020ba98c *func_ov000_020ba9d8();
};
extern s32 data_ov000_020cc004[];
extern u32 data_ov000_020cbfec;
extern u8 data_ov000_020cc2c0;

void func_ov000_020c0fa0(void);

void func_ov000_020c153c(void);
void func_ov000_020c18f0(void);
void func_ov000_020c15e8(void);
void func_ov000_020c164c(void);
void func_ov000_020c1cd4(void);
void func_ov000_020c1dac(void);
void func_ov000_020c189c(void);
void func_ov000_020c1850(void);
void func_ov000_020c17e4(void);
void func_ov000_020c1708(void);
void func_ov000_020bfe9c(void *a);

UnkStruct_020ba98c *func_ov000_020bd0cc(void);
void func_ov000_020bd0fc(void);
void func_ov000_020bd108(void *a, s32 b);
void func_ov000_020bd130(void *a, s32 b);
void func_ov000_020bd158(void *a, s32 b);
void func_ov000_020bd180(void *a, s32 b);
void func_ov000_020bd1c0(void *a, s32 b);
void func_ov000_020bd240(void);
void func_ov000_020bd2e0(void);
void func_ov000_020bd364(void);
void func_ov000_020bd3e8(void);
void func_ov000_020bd474(void);
void func_ov000_020bd504(void);
void func_ov000_020bd594(void);
void func_ov000_020bd5ac(void);
void func_ov000_020bd5c4(void);
void func_ov000_020bd604(void);
void func_ov000_020bd63c(void);
void func_ov000_020bd6a4(void *a);
