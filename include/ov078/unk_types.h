#pragma once

#include "types.h"
#include "ov010/code_020cd7e0.h"
#include "ov000/code_020986e0.h"
#include "ov000/code_020a3e04.h"
#include "ov000/unk_types.h"
#include "main/code_02018fb8.h"
#include "main/code_020018ec.h"

class UnkStruct_021799c0;
class UnkStruct_0217b4d4;

typedef BOOL (UnkStruct_021799c0::*Unk021799c0Fn)();
typedef BOOL (UnkStruct_0217b4d4::*Unk0217b4d4Fn)();

class Unk020a4868G {
public:
    Unk020a4868G() {
        func_ov000_020a4868(mUnk_00);
    }
    ~Unk020a4868G() {
        func_ov000_020a484c(mUnk_00);
    }

    /* 00 */ u8 mUnk_00[0x14];
    /* 14 */ Unk020a47a0 mUnk_14;
    /* 30 */ u8 pad_30[0x80];
};

class UnkStruct_021799c0 : public UnkStruct_020cee34 {
public:
    UnkStruct_021799c0() {}
    virtual ~UnkStruct_021799c0();
    BOOL func_ov078_02179aa0();
    virtual BOOL func_v3();
    virtual BOOL func_ov010_020ceae0();
    virtual void func_v12();
    virtual BOOL func_v15();
    virtual BOOL func_v20();
    virtual BOOL func_v23();
    void func_ov078_02179e34();
    BOOL func_ov078_02179f74();
    BOOL func_ov078_0217a430();
    void func_ov078_0217a564(s32 a);
    BOOL func_ov078_0217a58c();
    void func_ov078_0217a6a0();
    virtual void func_ov000_0209d920();
    virtual void func_ov000_0209d84c();
    virtual void func_ov000_0209d568();
    virtual void func_ov000_0209d43c();
    virtual void func_ov000_0209d2a0();
    virtual void func_ov000_0209d158();
    virtual void func_ov000_0209ce08();
    virtual void func_ov000_0209cbf8();
    virtual void func_ov000_02098a10(UnkStruct_02098c78 *a, UnkStruct_020986e0 *b);
    void func_ov078_0217a888();
    void func_ov078_0217a8d4();
    void func_ov078_0217a904();
    BOOL func_ov078_0217a94c(Unk021799c0Fn *a);

    /* 4bc */ Unk020a4868G mUnk_4bc;
    /* 56c */ s32 mUnk_56c;
    /* 570 */ s32 mUnk_570;
    /* 574 */ s32 mUnk_574;
    /* 578 */ s32 mUnk_578;
    /* 57c */ s32 mUnk_57c;
    /* 580 */ s32 mUnk_580;
    /* 584 */ s32 mUnk_584;
    /* 588 */ s32 mUnk_588;
    /* 58c */ Unk021799c0Fn *mUnk_58c;
    /* 590 */ s32 mUnk_590;
    /* 594 */ s32 mUnk_594;
    /* 598 */ s32 mUnk_598;
    /* 59c */ s32 mUnk_59c;
    /* 5a0 */ u32 mUnk_5a0;
    /* 5a4 */ s32 mUnk_5a4;
    /* 5a8 */ s32 mUnk_5a8;
    /* 5ac */ s32 mUnk_5ac;
    /* 5b0 */ u16 mUnk_5b0;
    /* 5b2 */ u16 mUnk_5b2;
    /* 5b4 */ u16 mUnk_5b4;
    /* 5b6 */ u16 mUnk_5b6;
    /* 5b8 */ u16 mUnk_5b8;
    /* 5ba */ u8 mUnk_5ba;
    /* 5bb */ u8 pad_5bb;
    /* 5bc */ u8 mUnk_5bc;
    /* 5bd */ u8 mUnk_5bd;
    /* 5be */ s8 mUnk_5be;
    /* 5bf */ u8 pad_5bf;
};

class UnkStruct_0217b4d4 : public UnkStruct_020986e0 {
public:
    UnkStruct_0217b4d4() {}
    virtual ~UnkStruct_0217b4d4();
    BOOL func_ov078_0217abcc();
    virtual BOOL func_v6();
    void func_ov078_0217ab34();
    BOOL func_ov078_0217ac18();
    void func_ov078_0217add4(UnkStruct_020986e0 *a, s32 b);
    Unk0204ccec *func_ov078_0217ae78(UnkStruct_020986e0 *a);
    void func_ov078_0217afac();
    BOOL func_ov078_0217b060(UnkStruct_020986e0 *a);
    void func_ov078_0217b0d0();
    BOOL func_ov078_0217b118(Unk0217b4d4Fn *a);

    /* 3f4 */ UnkStruct_02039208 mUnk_3f4;
    /* 404 */ Unk0217b4d4Fn *mUnk_404;
    /* 408 */ u8 pad_408[8];
    /* 410 */ s32 mUnk_410;
    /* 414 */ s32 mUnk_414;
    /* 418 */ u16 mUnk_418;
    /* 41a */ u16 mUnk_41a;
    /* 41c */ u16 mUnk_41c;
    /* 41e */ u8 mUnk_41e;
    /* 41f */ u8 mUnk_41f;
    /* 420 */ u8 mUnk_420;
    /* 421 */ u8 mUnk_421;
    /* 422 */ u8 mUnk_422;
    /* 423 */ u8 mUnk_423;
    /* 424 */ u8 pad_424[2];
    /* 426 */ s8 mUnk_426;
    /* 427 */ u8 pad_427;
};

extern Unk021799c0Fn data_ov078_0217b5e0;
extern Unk021799c0Fn data_ov078_0217b5e8;
extern Unk0217b4d4Fn data_ov078_0217b5f0;

extern s16 data_ov078_0217b1f8[2];
extern s16 data_ov078_0217b1fc[2];
extern s16 data_ov078_0217b200[4];
extern s16 data_ov078_0217b208[4];
extern s32 data_ov078_0217b210[2];
extern s32 data_ov078_0217b218[2];
extern s32 data_ov078_0217b220[2];
extern s32 data_ov078_0217b228[2];
extern s32 data_ov078_0217b230[2];
extern s32 data_ov078_0217b238[2];
extern s32 data_ov078_0217b240[2];
extern s32 data_ov078_0217b248[2];
extern s32 data_ov078_0217b250[2];
extern s32 data_ov078_0217b258[2];
extern s32 data_ov078_0217b260[2];
extern s32 data_ov078_0217b268[4];
extern Unk020a47a0 data_ov078_0217b278;
extern Unk020a47a0 data_ov078_0217b294;
extern s32 data_ov078_0217b2b0[3];
extern s32 data_ov078_0217b2bc[3];
extern s32 data_ov078_0217b2c8[3];
extern s32 data_ov078_0217b2d4[3];
extern u16 data_ov078_0217b2e0[8];
