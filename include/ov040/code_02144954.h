#pragma once

#include "types.h"
#include "ov040/code_02143634.h"
#include "ov011/code_0212b160.h"

class UnkStruct_021469c4;

typedef void (UnkStruct_021469c4::*Unk021469c4Fn)();

class UnkStruct_021469c4 : public UnkStruct_020ce83c {
public:
    UnkStruct_021469c4() {}
    virtual ~UnkStruct_021469c4();
    BOOL func_ov040_02144fc8();
    void func_ov040_021450e0();
    BOOL func_ov040_02145194();
    void func_ov040_021461f4();

    /* 4a0 */ Unk021469c4Fn *mUnk_4a0;
    /* 4a4 */ u8 pad_4a4[4];
    /* 4a8 */ UnkStruct_02039208 mUnk_4a8;
    /* 4b8 */ UnkStruct_02039208 mUnk_4b8;
    /* 4c8 */ UnkStruct_02039208 mUnk_4c8;
    /* 4d8 */ UnkStruct_02039208 mUnk_4d8;
    /* 4e8 */ u8 pad_4e8[0x4e];
    /* 536 */ u8 mUnk_536;
    /* 537 */ u8 pad_537;
};

UnkStruct_02146884 *func_ov040_02144e20(void);
BOOL func_ov040_02144dac(void);

extern Unk021469c4Fn data_ov040_02146c48;
