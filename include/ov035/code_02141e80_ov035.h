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
#include "code_020459ac.h"

class UnkStruct_02143b04;
class UnkStruct_02143c2c;

typedef BOOL (UnkStruct_02143b04::*Unk02143b04Fn)();
typedef BOOL (UnkStruct_02143c2c::*Unk02143c2cFn)(s32);

class UnkStruct_02098c78;

class UnkStruct_02143b04 : public UnkStruct_020986e0 {
public:
    UnkStruct_02143b04() {}
    virtual ~UnkStruct_02143b04();
    virtual s32 func_v0();
    virtual s32 func_v3();
    virtual s32 func_v9();
    virtual void func_v12();
    virtual s32 func_v15();
    virtual BOOL func_v20();
    virtual BOOL func_v21();
    virtual s32 func_v41();
    virtual void func_v42();
    virtual void func_v43();
    virtual void func_v44();
    virtual void func_v46();
    virtual void func_v47();
    virtual void func_v49();
    virtual void func_v51();
    virtual void func_v61(UnkStruct_02098c78 *a, UnkStruct_020986e0 *b);
    UnkStruct_020986e0 *func_ov035_021424fc(s32 *a, s32 *b);
    BOOL func_ov035_02142568();
    BOOL func_ov035_021427b8();
    BOOL func_ov035_02142944();
    BOOL func_ov035_02142fbc();
    BOOL func_ov035_02142ff8(Unk02143b04Fn a);

    /* 3f4 */ UnkStruct_020194e0 mUnk_3f4;
    /* 49c */ Unk02143b04Fn mUnk_49c;
    /* 4a4 */ UnkStruct_02039208 mUnk_4a4;
    /* 4b4 */ u8 mUnk_4b4;
    /* 4b5 */ u8 mUnk_4b5;
    /* 4b6 */ u8 mUnk_4b6;
    /* 4b7 */ u8 pad_4b7;
    /* 4b8 */ u8 mUnk_4b8;
    /* 4b9 */ s8 mUnk_4b9;
    /* 4ba */ u8 pad_4ba[2];
};

class UnkStruct_02098c78;

class UnkStruct_02143c2c : public UnkStruct_020986e0 {
public:
    UnkStruct_02143c2c() {}
    virtual ~UnkStruct_02143c2c();
    virtual s32 func_v0();
    virtual s32 func_v3();
    virtual s32 func_v9();
    virtual s32 func_v10();
    virtual void func_v12();
    virtual s32 func_v15();
    virtual BOOL func_v20();
    virtual BOOL func_v23();
    virtual s32 func_v41();
    virtual void func_v49();
    virtual void func_v60(UnkStruct_02098c78 *a, UnkStruct_020986e0 *b);
    virtual void func_v61(UnkStruct_02098c78 *a, UnkStruct_020986e0 *b);
    virtual void func_v62(s32 a, s32 b, s32 c, u8 d);
    void func_ov035_02143428();
    void func_ov035_02143484();
    BOOL func_ov035_021434ac(s32 a);
    void func_ov035_02143678(s32 a);
    BOOL func_ov035_021436b4(Unk02143c2cFn a, s32 b);

    /* 3f4 */ UnkStruct_020194e0 mUnk_3f4;
    /* 49c */ UnkStruct_02018f28 mUnk_49c;
    /* 4b4 */ u8 pad_4b4[8];
    /* 4bc */ Unk02143c2cFn mUnk_4bc;
    /* 4c4 */ s32 mUnk_4c4;
    /* 4c8 */ s16 mUnk_4c8;
    /* 4ca */ u8 pad_4ca[2];
    /* 4cc */ u8 mUnk_4cc;
    /* 4cd */ s8 mUnk_4cd;
    /* 4ce */ s8 mUnk_4ce;
    /* 4cf */ u8 pad_4cf;
};

BOOL func_ov035_0214397c(void);
UnkStruct_02143c2c *func_ov035_021439bc(void);
BOOL func_ov035_021424c4(void);
UnkStruct_02143b04 *func_ov035_02143094(void);

extern s32 data_ov035_02143a00[];
extern s32 data_ov035_02143a08[];
extern s32 data_ov035_02143a10[];
extern s32 data_ov035_02143a1c[];
extern s32 data_ov035_02143a38[];
extern s32 data_ov035_02143a48[];
extern Unk02143c2cFn data_ov035_02143c10;
extern Unk02143b04Fn data_ov035_02143a80;
extern Unk02143b04Fn data_ov035_02143a88;
extern Unk02143b04Fn data_ov035_02143a90;
extern Unk02143b04Fn data_ov035_02143a98;
extern Unk02143b04Fn data_ov035_02143aa0;
extern Unk02143b04Fn data_ov035_02143aa8;
extern Unk02143b04Fn data_ov035_02143ab0;
extern Unk02143b04Fn data_ov035_02143ab8;
extern Unk02143b04Fn data_ov035_02143ac0;
extern Unk02143b04Fn data_ov035_02143ac8;
extern Unk02143b04Fn data_ov035_02143ad0;
extern Unk02143b04Fn data_ov035_02143ad8;
extern Unk02143b04Fn data_ov035_02143ae0;
extern Unk02143b04Fn data_ov035_02143ae8;
