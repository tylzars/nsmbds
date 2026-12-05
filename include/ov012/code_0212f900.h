#pragma once

#include "types.h"
#include "ov010/code_020cd7e0.h"
#include "main/code_02018fb8.h"
#include "main/code_020018ec.h"
#include "main/code_0200ce10.h"
#include "main/code_02005230.h"
#include "main/code_02013c00.h"
#include "ov000/code_020986e0.h"
#include "ov000/code_020a3e04.h"
#include "ov000/unk_types.h"
#include "ov000/code_020abcfc.h"
#include "autoload_2/code_0204c568.h"
#include "code_01ffef50.h"
#include "main/code_020a0edc.h"
#include "main/code_02006b64.h"

class UnkStruct_021320d0;
class UnkStruct_02132200;

typedef void (UnkStruct_021320d0::*Unk021320d0Fn)();
typedef void (UnkStruct_02132200::*Unk02132200Fn)();

class UnkStruct_021320d0 : public UnkStruct_020cee34 {
public:
    UnkStruct_021320d0() {}
    virtual ~UnkStruct_021320d0() {}
    virtual s32 func_v0();
    virtual s32 func_v3();
    virtual s32 func_v6();
    virtual s32 func_v9();
    virtual void func_v12();
    virtual s32 func_v15();
    BOOL func_ov012_021300bc();
    BOOL func_ov012_02130104();
    BOOL func_ov012_021301e0();
    BOOL func_ov012_0213029c();
    void func_ov012_021302e4();
    BOOL func_ov012_0213042c();
    void AdvanceCurrentFuncOrDefault();
    BOOL SetCurrentFunc(Unk021320d0Fn *a);

    /* 4bc */ Unk021320d0Fn *mCurrentFuncEntry;
    /* 4c0 */ UnkStruct_02019948 mUnk_4c0;
    /* 550 */ UnkStruct_02039208 mUnk_550;
    /* 560 */ UnkStruct_02039208 mUnk_560;
    /* 570 */ Unk020abcfc mUnk_570;
    /* 5dc */ UnkStruct_020a4820 mUnk_5dc;
    /* 68c */ UnkStruct_020a4820 mUnk_68c;
    /* 73c */ s32 mUnk_73c;
    /* 740 */ s32 mUnk_740;
    /* 744 */ s32 mUnk_744;
    /* 748 */ s32 mUnk_748;
    /* 74c */ s32 mUnk_74c;
    /* 750 */ u16 mUnk_750;
    /* 752 */ u16 mUnk_752;
    /* 754 */ u16 mUnk_754;
    /* 756 */ u16 mUnk_756;
    /* 758 */ u8 pad_758[2];
    /* 75a */ u8 mUnk_75a;
    /* 75b */ s8 mCurrentFuncStep;
};

class UnkStruct_02132200 : public UnkStruct_020ce83c {
public:
    virtual ~UnkStruct_02132200() {}
    virtual s32 func_v0();
    virtual s32 func_v3();
    virtual s32 func_v9();
    virtual void func_v12();
    virtual s32 func_v15();
    virtual BOOL func_v20();
    BOOL func_ov012_02130d84();
    BOOL func_ov012_02130dc0();
    void AdvanceCurrentFuncOrDefault();
    BOOL SetCurrentFunc(Unk02132200Fn *a);

    /* 4a0 */ Unk02132200Fn *mCurrentFuncEntry;
    /* 4a4 */ u8 mUnk_4a4;
    /* 4a5 */ s8 mCurrentFuncStep;
};

extern const Unk021320d0Fn data_ov012_02132088;
extern Unk021320d0Fn data_ov012_02132500;
extern const Unk021320d0Fn data_ov012_02132090;
extern Unk021320d0Fn data_ov012_02132508;
extern const Unk021320d0Fn data_ov012_02132098;
extern Unk021320d0Fn data_ov012_02132510;
extern const Unk021320d0Fn data_ov012_02132080;
extern Unk021320d0Fn data_ov012_02132518;
extern Unk02132200Fn data_ov012_02132520;

extern const Unk020a47a0 data_ov012_02131eb8;
extern const Unk020a47a0 data_ov012_02131ed4;
extern const Unk020a47a0 data_ov012_02131ef0;
extern Unk020ab18cA data_ov012_021320ac;
extern const s32 data_ov012_02131ea0[2];
extern const u16 data_ov012_02131ea8[8];
extern const s32 data_ov012_02131f0c[8];
extern const s32 data_ov012_02131f2c[3];
extern const s16 data_ov012_02131f38[8];
extern const s32 data_ov012_02131f48[4];
extern const s32 data_ov012_02131f58[7];
extern const s32 data_ov012_02131f74[9];
extern Unk0200bed4A *data_ov054_0216fd50[];

void func_ov000_020a04c0(void *a, void *b, s32 c);
extern s32 data_ov000_020ca8bc;
u8 func_ov000_0209acd4(void *a, UnkStruct_02039208 *b);
void func_02020544(u32 a);
extern s32 data_ov000_020ca8b4;
extern u32 data_ov000_020ca8c0;
class UnkStruct_020b2408;
extern UnkStruct_020b2408 *data_ov000_020cad40;
void func_020068f0(u32 a);

void func_ov012_0213085c(void);
void func_ov012_02130860(void);
BOOL func_ov012_02130864(void);
UnkStruct_0201325c *func_ov012_021308cc(void);

#include "ov012/code_02130e10.h"
#include "main/code_020119e8.h"
