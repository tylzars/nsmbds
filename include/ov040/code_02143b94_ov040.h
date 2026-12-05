#pragma once

#include "types.h"
#include "ov011/code_0212b160.h"

class UnkStruct_02146884;

typedef void (UnkStruct_02146884::*Unk02146884Fn)(s32);

struct Unk02143634A {
    /* 00 */ u8 pad_00[0x5c];
    /* 5c */ UnkStruct_02039208 mUnk_5c;
};

class UnkStruct_02146884 : public UnkStruct_020986e0 {
public:
    UnkStruct_02146884() {}
    virtual ~UnkStruct_02146884() {}
    virtual s32 func_v0();
    virtual s32 func_v9();
    virtual s32 func_v15();
    virtual BOOL func_v20();
    void AdvanceCurrentFunc(s32 a);
    BOOL func_ov040_02144060();
    BOOL func_ov040_02144170();
    BOOL func_ov040_02144954();
    BOOL SetCurrentFunc(Unk02146884Fn a, s32 b);

    /* 3f4 */ UnkStruct_020194e0 mUnk_3f4;
    /* 49c */ UnkStruct_02019948 mUnk_49c;
    /* 52c */ UnkStruct_02039208 mUnk_52c;
    /* 53c */ UnkStruct_020391f8 mUnk_53c;
    /* 548 */ u32 mUnk_548;
    /* 54c */ u32 mUnk_54c;
    /* 550 */ u32 mUnk_550;
    /* 554 */ u8 pad_554[4];
    /* 558 */ Unk02146884Fn mCurrentFunc;
    /* 560 */ s16 mCurrentFuncStep;
    /* 562 */ s16 mUnk_562;
    /* 564 */ s16 mUnk_564;
    /* 566 */ s16 mUnk_566;
    /* 568 */ u8 mUnk_568;
    /* 569 */ u8 mUnk_569;
    /* 56a */ u8 pad_56a[2];
};

extern const s32 data_ov040_02146480[];
extern const Unk0216c014 data_ov040_021464a4;
extern Unk02146884Fn data_ov040_02146848;
extern Unk02146884Fn data_ov040_02146850;
extern Unk02146884Fn data_ov040_02146858;
extern Unk02146884Fn data_ov040_02146860;
extern Unk02146884Fn data_ov040_02146868;

UnkStruct_0201325c *func_ov040_02144e20(void);
BOOL func_ov040_02144dac(void);
