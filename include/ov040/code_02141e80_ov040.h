#pragma once

#include "types.h"
#include "ov040/unk_types.h"
#include "ov010/code_020cd7e0.h"
#include "ov010/code_0211ebe4.h"
#include "ov000/code_020986e0.h"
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
#include "autoload_2/code_0204c568.h"
#include "autoload_2/code_0204d23c.h"

class UnkStruct_02146734;

typedef BOOL (UnkStruct_02146734::*Unk02146734Fn)();

class UnkStruct_02146734 : public UnkStruct_020cee34 {
public:
    UnkStruct_02146734() {}
    virtual ~UnkStruct_02146734() {}
    virtual s32 func_v0();
    virtual s32 func_v3();
    virtual void func_v12();
    virtual s32 func_v15();
    virtual BOOL func_v20();
    virtual void func_v43();
    virtual void func_v68();
    BOOL func_ov040_021421cc();
    BOOL func_ov040_02142620();
    void func_ov040_02142b2c();
    void func_ov040_02142bd0(u32 a);
    void func_ov040_02142cb0(u32 a, UnkStruct_02039208 *b, BOOL c);
    void func_ov040_02142e28(u32 a, BOOL b);
    void func_ov040_02142f14();
    BOOL func_ov040_02142f74();
    BOOL func_ov040_02143190();
    BOOL func_ov040_021433c8();
    BOOL func_ov040_02143488();
    BOOL func_ov040_02143550();
    BOOL func_ov040_02143634();
    void AdvanceCurrentFuncOrDefault();
    BOOL SetCurrentFunc(Unk02146734Fn *a);

    /* 4bc */ UnkStruct_02018f28 mUnk_4bc;
    /* 4d4 */ u8 pad_4d4[8];
    /* 4dc */ UnkStruct_0201325c *mUnk_4dc;
    /* 4e0 */ s32 mUnk_4e0;
    /* 4e4 */ u8 pad_4e4[0x10];
    /* 4f4 */ Unk02146734Fn *mCurrentFuncEntry;
    /* 4f8 */ UnkStruct_02039208 mUnk_4f8;
    /* 508 */ u8 pad_508[0xc];
    /* 514 */ s32 mUnk_514;
    /* 518 */ s32 mUnk_518;
    /* 51c */ s32 mUnk_51c;
    /* 520 */ s32 mUnk_520;
    /* 524 */ s32 mUnk_524;
    /* 528 */ s32 mUnk_528;
    /* 52c */ u16 mUnk_52c;
    /* 52e */ u16 mUnk_52e;
    /* 530 */ u8 pad_530[2];
    /* 532 */ u16 mUnk_532;
    /* 534 */ u16 mUnk_534;
    /* 536 */ u16 mUnk_536;
    /* 538 */ u16 mUnk_538;
    /* 53a */ s8 mCurrentFuncStep;
    /* 53b */ s8 mUnk_53b;
    /* 53c */ u8 mUnk_53c;
    /* 53d */ u8 mUnk_53d;
    /* 53e */ u8 pad_53e[2];
};

extern const s32 data_ov040_0214646c[2];
extern const Unk0216c014 data_ov040_02146474;
extern const Unk02146734Fn data_ov040_021466e0;
extern Unk02146734Fn data_ov040_02146c00;
extern const Unk02146734Fn data_ov040_021466e8;
extern Unk02146734Fn data_ov040_02146c08;
extern const Unk02146734Fn data_ov040_021466f0;
extern Unk02146734Fn data_ov040_02146c10;
extern const Unk02146734Fn data_ov040_021466f8;
extern Unk02146734Fn data_ov040_02146c18;
extern const Unk02146734Fn data_ov040_02146700;
extern Unk02146734Fn data_ov040_02146c20;
extern const Unk02146734Fn data_ov040_02146708;
extern Unk02146734Fn data_ov040_02146c28;
extern const Unk02146734Fn data_ov040_02146710;
extern Unk02146734Fn data_ov040_02146c30;
extern const Unk02146734Fn data_ov040_02146718;
extern Unk02146734Fn data_ov040_02146c38;

UnkStruct_0201325c *func_ov040_02143b4c(void);
BOOL func_ov040_02143b04(void);
