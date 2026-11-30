#pragma once

#include "types.h"
#include "ov000/code_020986e0.h"
#include "ov000/code_02099b6c.h"
#include "ov000/code_020a3e04.h"
#include "ov000/code_020abcfc.h"
#include "ov000/code_0209b040.h"
#include "ov000/code_0209c590.h"
#include "ov000/code_0209dab8.h"
#include "ov000/code_0209ef98.h"
#include "ov000/code_020a1d3c.h"
#include "ov000/code_020a25ac.h"
#include "ov000/code_020a0500.h"
#include "ov000/unk_types.h"
#include "main/code_0200da60.h"
#include "main/code_02005230.h"
#include "main/code_02009560.h"
#include "main/code_0200a234.h"
#include "main/code_02013c00.h"
#include "main/code_0201e64c.h"
#include "main/code_02012638.h"
#include "main/code_02018b1c.h"
#include "main/code_02018fb8.h"
#include "main/code_020119e8.h"
#include "main/code_020204d0.h"
#include "main/code_02021d78.h"
#include "main/code_02022a50.h"
#include "main/code_020a0edc.h"
#include "main/code_0201fb30.h"
#include "main/code_0200aed8.h"
#include "main/code_020018ec.h"
#include "code_01ffe660.h"
#include "code_01ffef50.h"
#include "code_0204430c.h"
#include "autoload_2/code_0204c568.h"
#include "autoload_2/code_0204d23c.h"
#include "code_020459ac.h"
#include "ov040/unk_types.h"

class UnkStruct_02146734;

typedef BOOL (UnkStruct_02146734::*Unk02146734Fn)();

class UnkStruct_ov040_020cee34D : public UnkStruct_020986e0 {
public:
    UnkStruct_ov040_020cee34D();
    virtual ~UnkStruct_ov040_020cee34D();
    virtual BOOL func_v9();
    virtual void func_ov000_0209d9fc();
    virtual void func_ov010_020ceccc();
    virtual void func_ov010_020cecc8();

    /* 3f4 */ UnkStruct_020194e0 mUnk_3f4;
    /* 49c */ s8 mUnk_49c;
    /* 49d */ u8 pad_49d;
    /* 49e */ s16 mUnk_49e;
    /* 4a0 */ UnkStruct_020391e8 mUnk_4a0;
    /* 4ac */ UnkStruct_020391e8 mUnk_4ac;
    /* 4b8 */ u8 mUnk_4b8;
    /* 4b9 */ u8 mUnk_4b9;
    /* 4ba */ u8 pad_4ba[2];
};

class UnkStruct_02146734 : public UnkStruct_ov040_020cee34D {
public:
    UnkStruct_02146734() {}
    virtual ~UnkStruct_02146734();
    virtual BOOL func_v3();
    virtual void func_v12();
    virtual BOOL func_v20();
    virtual void func_ov010_020cecc8();
    BOOL func_ov040_02141f14();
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
    /* 53a */ s8 mUnk_53a;
    /* 53b */ s8 mUnk_53b;
    /* 53c */ u8 mUnk_53c;
    /* 53d */ u8 mUnk_53d;
    /* 53e */ u8 pad_53e[2];
};

extern const s32 data_ov040_0214646c[2];
extern const s32 data_ov040_02146474[3];
extern Unk02146734Fn data_ov040_02146c00;
extern Unk02146734Fn data_ov040_02146c08;
extern Unk02146734Fn data_ov040_02146c10;
extern Unk02146734Fn data_ov040_02146c18;
extern Unk02146734Fn data_ov040_02146c20;
extern Unk02146734Fn data_ov040_02146c28;
extern Unk02146734Fn data_ov040_02146c30;
extern Unk02146734Fn data_ov040_02146c38;
