#pragma once

#include "types.h"
#include "ov000/code_020986e0.h"
#include "ov040/code_02143b94_ov040.h"
#include "ov010/code_020cd7e0.h"
#include "ov011/code_0212b160.h"
#include "main/code_0201fb30.h"
#include "main/code_02012638.h"
#include "main/code_02009560.h"

class UnkStruct_021469c4;

typedef BOOL (UnkStruct_021469c4::*Unk021469c4Fn)();

class UnkStruct_021469c4 : public UnkStruct_020ce83c {
public:
    UnkStruct_021469c4() {}
    virtual ~UnkStruct_021469c4() {}
    virtual s32 func_v0();
    virtual s32 func_v9();
    virtual s32 func_v15();
    virtual BOOL func_v20();
    virtual void func_v32();
    virtual void func_v33();
    virtual s32 func_v41();
    void func_ov040_021450e0();
    BOOL func_ov040_021455f0();
    BOOL func_ov040_0214560c();
    BOOL func_ov040_02145d04(u32 a);
    BOOL func_ov040_02145dec();
    void func_ov040_02146084();
    void func_ov040_021460bc();
    BOOL func_ov040_02146118();
    void AdvanceCurrentFuncOrDefault();
    BOOL SetCurrentFunc(Unk021469c4Fn *a);

    /* 4a0 */ Unk021469c4Fn *mCurrentFuncEntry;
    /* 4a4 */ s32 mUnk_4a4;
    /* 4a8 */ UnkStruct_02039208 mUnk_4a8;
    /* 4b8 */ UnkStruct_02039208 mUnk_4b8;
    /* 4c8 */ UnkStruct_02039208 mUnk_4c8;
    /* 4d8 */ UnkStruct_0200abc4 mUnk_4d8;
    /* 504 */ s32 mUnk_504;
    /* 508 */ u8 pad_508[4];
    /* 50c */ s32 mUnk_50c;
    /* 510 */ u32 mUnk_510;
    /* 514 */ s32 mUnk_514;
    /* 518 */ s32 mUnk_518;
    /* 51c */ s32 mUnk_51c;
    /* 520 */ u32 mUnk_520;
    /* 524 */ u32 mUnk_524;
    /* 528 */ u32 mUnk_528;
    /* 52c */ u8 pad_52c[4];
    /* 530 */ u16 mUnk_530;
    /* 532 */ u16 mUnk_532;
    /* 534 */ u8 pad_534;
    /* 535 */ s8 mCurrentFuncStep;
    /* 536 */ u8 mUnk_536;
    /* 537 */ u8 pad_537;
};

extern const Unk021469c4Fn data_ov040_021469a0;
extern Unk021469c4Fn data_ov040_02146c40;
extern const Unk021469c4Fn data_ov040_021469a8;
extern Unk021469c4Fn data_ov040_02146c48;
extern const Unk021469c4Fn data_ov040_02146998;
extern Unk021469c4Fn data_ov040_02146c50;

class UnkStruct_02148004;

typedef BOOL (UnkStruct_02148004::*Unk02148004Fn)();

struct Unk021451acA {
    /* 00 */ u8 pad_00[0x5c];
    /* 5c */ UnkStruct_02039208 mUnk_5c;
    /* 6c */ u8 pad_6c[0x580 - 0x6c];
    /* 580 */ Unk02148004Fn mUnk_580;
};

extern const Unk0216c014 data_ov040_021464b0;
extern const Unk0216c014 data_ov040_021464bc;
extern const Unk020a47a0 data_ov040_021464c8;
extern Unk02148004Fn data_ov040_02146990;

extern const s32 data_ov040_021464e4[8][3];

BOOL func_ov040_021462c8(void);
UnkStruct_0201325c *func_ov040_021462ec(void);
