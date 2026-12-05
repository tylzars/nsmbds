#pragma once

#include "types.h"
#include "main/code_020018ec.h"
#include "main/code_02023acc.h"
#include "main/code_02025f50.h"
#include "main/code_02005230.h"
#include "autoload_2/code_0204c568.h"
#include "itcm/code_01ffd0b0.h"
#include "main/unk_types.h"
#include "main/code_0200a234.h"

struct Unk02139700;

extern UnkStruct_02023920 data_0208b658;
extern UnkStruct_02023a8c data_0208b640;
extern UnkStruct_02024a90 data_0208b620;
extern u8 data_ov130_021395e0;
extern Unk02139700 data_ov130_02139700;
extern u8 data_0203d2ac;

void func_ov130_021229d4(void);
void func_ov130_02122ba8(Unk02139700 *a);
void func_ov130_02122db8(void);
void func_ov130_021352d4(void);

void func_02024ee8(void);
void func_02024ee0(void);
void func_02024e94(void);
BOOL func_02024c04(u32 a, u32 b);
void func_02024bec(u32 a, u32 b, u32 c);
void func_02024b7c(void);
BOOL func_02024b18(void);
void func_02024ad0(void *a);
void func_02024ab8(void);

class UnkStruct_0203d2d0 : public UnkStruct_0203bce0 {
public:
    BOOL func_02024e50();
    UnkStruct_0203d2d0();
    virtual ~UnkStruct_0203d2d0();
    virtual s32 func_v1();
    virtual void func_v2(s32 a);
    virtual s32 func_v4();
    virtual void func_v5(s32 a);
    virtual s32 func_v7();
    virtual void func_v8(s32 a);
    virtual s32 func_v10();
    virtual void func_v11(s32 a);

    /* 5c */ s32 mUnk_5c;
    /* 60 */ s32 mUnk_60;
};
