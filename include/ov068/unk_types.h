#pragma once

#include "types.h"
#include "ov000/code_020986e0.h"
#include "ov000/code_020abcfc.h"
#include "ov000/unk_types.h"
#include "main/code_02018fb8.h"

class UnkStruct_02179194;
typedef BOOL (UnkStruct_02179194::*Unk02179194Fn)(s32);

struct Unk02179194A {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

class UnkStruct_02179194 : public UnkStruct_020986e0 {
public:
    virtual ~UnkStruct_02179194();
    BOOL func_ov068_02176474();
    virtual BOOL func_v3();
    virtual BOOL func_v9();
    virtual void func_v12();
    virtual BOOL func_v15();
    virtual BOOL func_v20();
    virtual BOOL func_v26();
    virtual void func_ov000_0209d9fc();
    virtual void func_v32();
    virtual void func_v33();
    virtual void func_v35();
    virtual void func_v36();
    virtual void func_v38();
    virtual void func_v39();
    virtual void func_ov000_0209d988();
    virtual void func_ov000_0209ce08();
    virtual void func_ov000_02098a90(UnkStruct_02098c78 *a, UnkStruct_020986e0 *b);
    virtual void func_ov000_02098a10(UnkStruct_02098c78 *a, UnkStruct_020986e0 *b);
    virtual void func_ov000_0209c9d0(s32 a, s32 b, s32 c, u8 d);
    BOOL func_ov068_02175fc0(UnkStruct_020986e0 *a);
    BOOL func_ov068_021767c0(s32 a);
    BOOL func_ov068_02176914(s32 a);
    BOOL func_ov068_02176a84();
    void func_ov068_02177454(s32 a);
    BOOL func_ov068_021774b8(Unk02179194Fn a, s32 b);

    /* 3f4 */ UnkStruct_020194e0 mUnk_3f4;
    /* 49c */ UnkStruct_02019948 mUnk_49c;
    /* 52c */ Unk02179194Fn mUnk_52c;
    /* 534 */ Unk02179194Fn mUnk_534;
    /* 53c */ Unk020a47a0 mUnk_53c;
    /* 558 */ Unk02179194A mUnk_558;
    /* 564 */ Unk02179194A mUnk_564;
    /* 570 */ Unk02179194A mUnk_570;
    /* 57c */ u16 mUnk_57c;
    /* 57e */ u16 mUnk_57e;
    /* 580 */ u8 mUnk_580;
    /* 581 */ u8 mUnk_581;
    /* 582 */ s8 mUnk_582;
    /* 583 */ u8 pad_583[1];
};

extern Unk02179194Fn data_ov068_021790c0;
extern Unk02179194Fn data_ov068_021790c8;
extern Unk02179194Fn data_ov068_021790d0;
extern Unk02179194Fn data_ov068_021790d8;
extern Unk02179194Fn data_ov068_021790e0;
extern Unk02179194Fn data_ov068_021790e8;
extern Unk02179194Fn data_ov068_021790f8;
extern Unk02179194Fn data_ov068_02179100;
extern Unk02179194Fn data_ov068_02179108;
extern Unk02179194Fn data_ov068_02179110;
extern Unk02179194Fn data_ov068_02179118;
extern Unk02179194Fn data_ov068_02179120;
extern Unk02179194Fn data_ov068_02179128;
extern Unk02179194Fn data_ov068_02179130;
extern Unk02179194Fn data_ov068_02179138;
extern Unk02179194Fn data_ov068_02179140;
extern Unk02179194Fn data_ov068_02179148;
extern Unk02179194Fn data_ov068_02179150;
extern Unk02179194Fn data_ov068_02179170;
extern Unk02179194Fn data_ov068_02179178;
extern u16 data_ov068_02178f70[];
extern s16 data_ov068_02178f74[];
extern Unk02179194A data_ov068_02178f80;
extern Unk02179194A data_ov068_02178f8c;
extern Unk02179194A data_ov068_02178f98;
extern Unk020abcfcB data_ov068_02178fa4;
extern Unk020a47a0 data_ov068_02178fb4;

class UnkStruct_021792e4 {
public:
    virtual s32 func_v0();
    virtual s32 func_v1();
    virtual void func_v2(s32 a);
    virtual s32 func_v3();
    virtual s32 func_v4();
    virtual void func_v5();
    virtual void func_v6();
    virtual s32 func_v7();
    virtual void func_v8();
    virtual s32 func_v9();
    virtual s32 func_v10();
    virtual void func_v11();
    virtual void func_v12();
    virtual s32 func_v13(s32 a, s32 b);
    virtual s32 func_v14(s32 a, s32 b);
    virtual s32 func_v15();

    /* 004 */ u8 pad_004[0x5c];
    /* 060 */ s32 mUnk_060;
    /* 064 */ s32 mUnk_064;
    /* 068 */ s32 mUnk_068;
    /* 06c */ u8 pad_06c[0x34];
    /* 0a0 */ u16 mUnk_0a0;
    /* 0a2 */ u16 mUnk_0a2;
    /* 0a4 */ u16 mUnk_0a4;
    /* 0a6 */ u8 pad_0a6[0x34e];
    /* 3f4 */ void *mUnk_3f4;
    /* 3f8 */ u8 pad_3f8[0xb0];
    /* 4a8 */ s32 mUnk_4a8;
    /* 4ac */ s32 mUnk_4ac;
    /* 4b0 */ u8 pad_4b0[0x309];
    /* 7b9 */ u8 mUnk_7b9;
    /* 7ba */ u8 mUnk_7ba;
    /* 7bb */ u8 pad_7bb[0x1];
    /* 7bc */ u8 mUnk_7bc;
    /* 7bd */ u8 mUnk_7bd;
    /* 7be */ u8 pad_7be[0x2];
};

class UnkStruct_02179434 {
public:
    virtual s32 func_v0();
    virtual s32 func_v1();
    virtual void func_v2(s32 a);
    virtual s32 func_v3();
    virtual s32 func_v4();
    virtual void func_v5();
    virtual void func_v6();
    virtual s32 func_v7();
    virtual void func_v8();
    virtual s32 func_v9();
    virtual s32 func_v10();
    virtual void func_v11();
    virtual void func_v12();
    virtual s32 func_v13(s32 a, s32 b);
    virtual s32 func_v14(s32 a, s32 b);
    virtual s32 func_v15();

    /* 004 */ u8 pad_004[0x5c];
    /* 060 */ s32 mUnk_060;
    /* 064 */ s32 mUnk_064;
    /* 068 */ s32 mUnk_068;
    /* 06c */ u8 pad_06c[0x34];
    /* 0a0 */ u16 mUnk_0a0;
    /* 0a2 */ u16 mUnk_0a2;
    /* 0a4 */ u16 mUnk_0a4;
    /* 0a6 */ u8 pad_0a6[0x34e];
    /* 3f4 */ void *mUnk_3f4;
    /* 3f8 */ u8 pad_3f8[0x180];
    /* 578 */ s32 mUnk_578;
    /* 57c */ u8 pad_57c[0x20];
    /* 59c */ s16 mUnk_59c;
};
