#pragma once

#include "types.h"
#include "ov130/unk_types.h"
#include "ov130/code_021251b0_ov130.h"
#include "main/code_0200e73c.h"
#include "code_0204430c.h"

struct Unk02124000A {
    /* 00 */ s16 x;
    /* 02 */ s16 y;

    Unk02124000A() {}
    Unk02124000A(const Unk02124000A &a) {
        x = a.x;
        y = a.y;
    }
    ~Unk02124000A() {}
};

typedef struct Unk02123e40 {
    /* 00 */ s16 mUnk_00;
    /* 02 */ s16 mUnk_02;
} Unk02123e40;

extern MtxFx43 data_027e0114;
extern u8 data_ov130_02138680[][4];

void func_02018220(Unk02088850 *a, s32 b, s32 c, s32 d, u8 e);

void *func_ov130_021249cc(Unk0204430c *a);
Unk0204430c *func_ov130_021249d8(Unk0204430c *a);
void *func_ov130_021249ec(void *a, u32 b);
NNSG3dResFileHeader *func_ov130_02124a00(Unk0204430c *a);
BOOL func_ov130_02124a40(Unk0204430c *a);
Unk0204430c *func_ov130_02124a48(Unk0204430c *a);
void *func_ov130_02124a5c(void *a, u32 b);
