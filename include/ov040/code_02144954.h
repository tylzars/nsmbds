#pragma once

#include "types.h"
#include "ov040/code_02143634.h"
#include "ov011/code_0212b160.h"

class UnkStruct_021469c4;

typedef BOOL (UnkStruct_021469c4::*Unk021469c4Fn)();

class UnkStruct_021469c4 : public UnkStruct_020ce83c {
public:
    UnkStruct_021469c4() {
    }
    virtual ~UnkStruct_021469c4();
    virtual BOOL func_v15();
    virtual void func_v32();
    virtual void func_v33();
    virtual void func_ov000_0209d988();
    BOOL func_ov040_021451ac();
    BOOL func_ov040_02144fc8();
    void func_ov040_021450e0();
    BOOL func_ov040_02145194();
    BOOL func_ov040_021455f0();
    BOOL func_ov040_0214560c();
    BOOL func_ov040_02145d04(u32 a);
    BOOL func_ov040_02145dec();
    void func_ov040_02146084();
    void func_ov040_021460bc();
    BOOL func_ov040_02146118();
    void func_ov040_021461f4();
    BOOL func_ov040_0214623c(Unk021469c4Fn *a);

    /* 4a0 */ Unk021469c4Fn *mUnk_4a0;
    /* 4a4 */ s32 mUnk_4a4;
    /* 4a8 */ UnkStruct_02039208 mUnk_4a8;
    /* 4b8 */ UnkStruct_02039208 mUnk_4b8;
    /* 4c8 */ UnkStruct_02039208 mUnk_4c8;
    /* 4d8 */ UnkStruct_02039208 mUnk_4d8;
    /* 4e8 */ u8 pad_4e8[0x504 - 0x4e8];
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
    /* 535 */ s8 mUnk_535;
    /* 536 */ u8 mUnk_536;
    /* 537 */ u8 pad_537;
};

UnkStruct_02146884 *func_ov040_02144e20(void);
BOOL func_ov040_02144dac(void);

extern Unk021469c4Fn data_ov040_02146c40;
extern Unk021469c4Fn data_ov040_02146c48;
extern Unk021469c4Fn data_ov040_02146c50;
