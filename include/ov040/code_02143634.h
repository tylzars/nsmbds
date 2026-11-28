#pragma once

#include "types.h"
#include "ov040/unk_types.h"
#include "ov010/code_020cd7e0.h"
#include "ov010/code_0211ebe4.h"
#include "ov000/code_020986e0.h"
#include "ov000/code_02099b6c.h"
#include "ov000/code_0209ef98.h"
#include "ov000/code_020abcfc.h"
#include "ov000/code_020ac7bc.h"
#include "main/code_02005230.h"
#include "main/code_02009560.h"
#include "main/code_020119e8.h"
#include "main/code_02012638.h"
#include "main/code_02013c00.h"
#include "main/code_0201e64c.h"
#include "main/code_02018b1c.h"
#include "main/code_02018fb8.h"
#include "main/code_020a0edc.h"
#include "main/code_02022a50.h"
#include "code_01ffef50.h"
#include "code_0204430c.h"
#include "code_0204c568.h"
#include "code_0204d23c.h"

class UnkStruct_02146734;
class UnkStruct_02146884;

typedef void (UnkStruct_02146734::*Unk02146734Fn)();
typedef void (UnkStruct_02146884::*Unk02146884Fn)(s32);

struct Unk02143634A {
    /* 00 */ u8 pad_00[0x5c];
    /* 5c */ UnkStruct_02039208 mUnk_5c;
};

class UnkStruct_02146734 : public UnkStruct_020cee34 {
public:
    UnkStruct_02146734() {}
    virtual ~UnkStruct_02146734();
    BOOL func_ov040_02143634();
    void func_ov040_021439a0();
    void func_ov040_021439a4();
    BOOL func_ov040_021439ec(Unk02146734Fn *a);
    BOOL func_ov040_02143a70();

    /* 4bc */ UnkStruct_02018f28 mUnk_4bc;
    /* 4d4 */ u8 pad_4d4[8];
    /* 4dc */ Unk0204d2ac *mUnk_4dc;
    /* 4e0 */ s32 mUnk_4e0;
    /* 4e4 */ u8 pad_4e4[0x10];
    /* 4f4 */ Unk02146734Fn *mUnk_4f4;
    /* 4f8 */ UnkStruct_02039208 mUnk_4f8;
    /* 508 */ u8 pad_508[0xc];
    /* 514 */ s32 mUnk_514;
    /* 518 */ u8 pad_518[8];
    /* 520 */ u32 mUnk_520;
    /* 524 */ s32 mUnk_524;
    /* 528 */ u8 pad_528[0x12];
    /* 53a */ s8 mUnk_53a;
    /* 53b */ u8 pad_53b[2];
    /* 53d */ u8 mUnk_53d;
    /* 53e */ u8 pad_53e[2];
};

class UnkStruct_02146884 : public UnkStruct_020986e0 {
public:
    UnkStruct_02146884() {}
    virtual ~UnkStruct_02146884();
    BOOL func_ov040_02143cb4();
    BOOL func_ov040_02143e34();
    BOOL func_ov040_02144008();
    void func_ov040_02144024(s32 a);
    BOOL func_ov040_02144060();
    BOOL func_ov040_02144954();
    BOOL func_ov040_02144bc8(Unk02146884Fn a, s32 b);
    BOOL func_ov040_02144cc0();

    /* 3f4 */ UnkStruct_020194e0 mUnk_3f4;
    /* 49c */ UnkStruct_02019948 mUnk_49c;
    /* 52c */ UnkStruct_02039208 mUnk_52c;
    /* 53c */ UnkStruct_020391f8 mUnk_53c;
    /* 548 */ u8 pad_548[0x10];
    /* 558 */ Unk02146884Fn mUnk_558;
    /* 560 */ s16 mUnk_560;
    /* 562 */ s16 mUnk_562;
    /* 564 */ s16 mUnk_564;
    /* 566 */ u8 pad_566[2];
    /* 568 */ u8 mUnk_568;
    /* 569 */ u8 mUnk_569;
    /* 56a */ u8 pad_56a[2];
};

UnkStruct_02146734 *func_ov040_02143b4c(void);
BOOL func_ov040_02143b04(void);

extern Unk02146734Fn data_ov040_02146c00;
extern Unk02146734Fn data_ov040_02146c08;
extern s32 data_ov040_02146480[];
extern Unk020abcfcB data_ov040_021464a4[];
extern Unk02146884Fn data_ov040_02146848;
extern Unk02146884Fn data_ov040_02146850;
extern Unk02146884Fn data_ov040_02146858;
extern Unk02146884Fn data_ov040_02146860;
extern Unk02146884Fn data_ov040_02146868;
