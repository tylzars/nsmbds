#pragma once

#include "types.h"
#include "main/code_02023898.h"
#include "main/code_020249dc.h"
#include "main/code_02025f50.h"
#include "main/code_02005230.h"
#include "autoload_2/code_0204c568.h"
#include "itcm/code_01ffd0b0.h"
#include "main/unk_types.h"
#include "main/code_0200a234.h"

struct Unk02139700;

class UnkStruct_02024c2c : public UnkStruct_0203d2d0 {
public:
    /* 5c */ s32 mUnk_5c;
    /* 60 */ s32 mUnk_60;
};

extern UnkStruct_02023920 data_0208b658;
extern UnkStruct_02023a8c data_0208b640;
extern UnkStruct_02024a90 data_0208b620;
extern u8 data_ov130_021395e0;
extern Unk02139700 data_ov130_02139700;
extern u32 data_0208b618;
extern u8 data_0203d2ac;

void func_ov130_021229d4(void);
void func_ov130_02122ba8(Unk02139700 *a);
void func_ov130_02122db8(void);
void func_ov130_021352d4(void);

void func_02024ee8(void);
void func_02024ee0(void);
void func_02024e94(void);
BOOL func_02024e50(void *a);
BOOL func_02024e2c(UnkStruct_02024c2c *a);
void func_02024e0c(UnkStruct_02024c2c *a, s32 b);
BOOL func_02024ddc(Unk0204ccec *a);
void func_02024d90(void *a, u32 b);
BOOL func_02024c54(UnkStruct_02024c2c *a);
void func_02024c4c(void);
BOOL func_02024c2c(UnkStruct_02024c2c *a);
void func_02024c24(void);
BOOL func_02024c04(u32 a, u32 b);
void func_02024bec(u32 a, u32 b, u32 c);
void func_02024b7c(void);
BOOL func_02024b18(void);
void func_02024ad0(void *a);
void func_02024ab8(void);
