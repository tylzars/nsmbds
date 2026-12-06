#pragma once

#include "types.h"
#include "main/code_02013c00.h"

struct Unk020a47a0;
class UnkStruct_0201325c;
class UnkStruct_02018b68;
class UnkStruct_02039208;
class UnkStruct_020a4820;
class UnkStruct_021330a4;

void DrawNinePartQuad(UnkStruct_02018b68 *a, UnkStruct_02039208 *b);

struct Unk02132eb0 {
    /* 00 */ s16 mUnk_00;
    /* 02 */ s16 mUnk_02;
    /* 04 */ u8 mUnk_04;
    /* 05 */ u8 mUnk_05;
};

extern const u8 data_ov020_02132ea8[];
extern const Unk02132eb0 data_ov020_02132eb0[];

extern const Unk020a47a0 data_ov020_02132ec8;
extern const Unk020a47a0 data_ov020_02132ee4;

void func_ov020_02130a54(UnkStruct_021330a4 *e, UnkStruct_021284e8 *a);
void func_ov020_02130c64(UnkStruct_021330a4 *e, UnkStruct_021284e8 *a);
void func_ov020_02130d6c(UnkStruct_021330a4 *e, UnkStruct_021284e8 *a);

BOOL func_ov020_02131488(void);
UnkStruct_0201325c *func_ov020_021314a0(void);
void func_ov020_021312c8(UnkStruct_020a4820 *a, UnkStruct_020a4820 *b);
