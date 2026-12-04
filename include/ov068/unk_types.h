#pragma once

#include "types.h"
#include "ov000/code_020986e0.h"
#include "ov000/code_020abcfc.h"
#include "ov000/unk_types.h"
#include "main/code_02018fb8.h"
#include "main/code_020030d8.h"

class UnkStruct_02179194;
typedef BOOL (UnkStruct_02179194::*Unk02179194Fn)(s32);

struct Unk02179194A {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

class UnkStruct_020a4820;

class UnkStruct_02179194 : public UnkStruct_020986e0 {
public:
    virtual ~UnkStruct_02179194();
    virtual s32 func_v0();
    virtual s32 func_v3();
    virtual s32 func_v9();
    virtual void func_v12();
    virtual s32 func_v15();
    virtual BOOL func_v20();
    virtual BOOL func_v26();
    virtual BOOL func_v30();
    virtual void func_v31();
    virtual void func_v32();
    virtual void func_v33();
    virtual void func_v35();
    virtual void func_v36();
    virtual void func_v37(UnkStruct_020986e0 *a);
    virtual void func_v38();
    virtual void func_v39();
    virtual s32 func_v41();
    virtual void func_v50();
    virtual void func_v60(UnkStruct_020a4820 *a, UnkStruct_020986e0 *b);
    virtual void func_v61(UnkStruct_020a4820 *a, UnkStruct_020986e0 *b);
    virtual void func_v62(s32 a, s32 b, s32 c, u8 d);
    BOOL func_ov068_02175fc0(UnkStruct_020986e0 *a);
    BOOL func_ov068_021767c0(s32 a);
    BOOL func_ov068_02176914(s32 a);
    BOOL func_ov068_02176a84();
    BOOL func_ov068_02176f04(s32 a);
    BOOL func_ov068_0217731c(s32 a);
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
extern Unk02179194Fn data_ov068_021790f0;
extern Unk02179194Fn data_ov068_02179158;
extern Unk02179194Fn data_ov068_02179160;
extern Unk02179194Fn data_ov068_02179168;
extern const u16 data_ov068_02178f70[2];
extern const s16 data_ov068_02178f74[2];
extern const s16 data_ov068_02178f78[2];
extern const s16 data_ov068_02178f7c[2];
extern const Unk02179194A data_ov068_02178f80;
extern const Unk02179194A data_ov068_02178f8c;
extern const Unk02179194A data_ov068_02178f98;
extern const Unk020abcfcB data_ov068_02178fa4;
extern const Unk020a47a0 data_ov068_02178fb4;

class UnkStruct_021792e4;
typedef BOOL (UnkStruct_021792e4::*Unk021792e4Fn)(s32);

struct Unk021792e4A {
    /* 00 */ u8 pad_00[0x4c];
    /* 4c */ s32 mUnk_4c;
    /* 50 */ u8 pad_50[0x24];
    /* 74 */ s32 mUnk_74;
};

struct Unk021792e4B {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ u16 mUnk_0c;
};

class UnkStruct_020a4820;

class UnkStruct_021792e4 : public UnkStruct_020986e0 {
public:
    virtual ~UnkStruct_021792e4();
    virtual s32 func_v0();
    virtual s32 func_v3();
    virtual s32 func_v9();
    virtual void func_v12();
    virtual s32 func_v15();
    virtual BOOL func_v20();
    virtual BOOL func_v23();
    virtual BOOL func_v24();
    virtual s32 func_v41();
    virtual void func_v60(UnkStruct_020a4820 *a, UnkStruct_020986e0 *b);
    virtual void func_v62(s32 a, s32 b, s32 c, u8 d);
    BOOL func_ov068_02177ba4(s32 a);
    BOOL func_ov068_02177cb0(s32 a);
    void func_ov068_02178008(s32 a);
    BOOL func_ov068_02178044(Unk021792e4Fn a, s32 b);

    /* 3f4 */ UnkStruct_020194e0 mUnk_3f4;
    /* 49c */ Unk021792e4Fn mUnk_49c;
    /* 4a4 */ UnkStruct_02039208 mUnk_4a4;
    /* 4b4 */ UnkStruct_020030d8 mUnk_4b4[64];
    /* 7b4 */ s32 mUnk_7b4;
    /* 7b8 */ s8 mUnk_7b8;
    /* 7b9 */ u8 mUnk_7b9;
    /* 7ba */ u8 mUnk_7ba;
    /* 7bb */ u8 mUnk_7bb;
    /* 7bc */ u8 mUnk_7bc;
    /* 7bd */ u8 mUnk_7bd;
    /* 7be */ u8 pad_7be[2];
};

extern Unk021792e4Fn data_ov068_021792a0;
extern Unk021792e4Fn data_ov068_021792a8;
extern Unk021792e4Fn data_ov068_021792b0;
extern const s16 data_ov068_02178fd8[2];
extern const s16 data_ov068_02178fe0[2];
extern const s16 data_ov068_02178fe4[2];
extern const s32 data_ov068_02178fe8[2];

extern Unk021792e4Fn data_ov068_021792b8;
extern const s32 data_ov068_0217902c[4];
extern const s32 data_ov068_0217903c[4];
extern const s32 data_ov068_0217904c[4];
extern const s32 data_ov068_0217905c[4];
extern const s32 data_ov068_02178ffc[4];
extern const s32 data_ov068_0217900c[4];
extern s32 data_ov068_021792cc[4];
extern const s32 data_ov068_0217901c[4];
extern const u8 data_ov068_02178fdc[4];
extern const u8 data_ov068_02178fd4[4];
extern const u8 data_ov068_02178fd0[4];
extern const Unk020a47a0 data_ov068_0217906c;
extern const Vec3 data_ov068_02178ff0;

class UnkStruct_02179434;
typedef BOOL (UnkStruct_02179434::*Unk02179434Fn)(s32);

class UnkStruct_020a4820;

class UnkStruct_02179434 : public UnkStruct_020986e0 {
public:
    virtual ~UnkStruct_02179434();
    virtual s32 func_v0();
    virtual s32 func_v3();
    virtual s32 func_v9();
    virtual void func_v12();
    virtual s32 func_v15();
    virtual BOOL func_v20();
    virtual void func_v61(UnkStruct_020a4820 *a, UnkStruct_020986e0 *b);
    BOOL func_ov068_02178b9c(s32 a);
    BOOL func_ov068_02178c78(s32 a);
    void func_ov068_02178d24();
    void func_ov068_02178d5c(s32 a);
    BOOL func_ov068_02178dc4(Unk02179434Fn a, s32 b);

    /* 3f4 */ UnkStruct_020194e0 mUnk_3f4;
    /* 49c */ UnkStruct_02019948 mUnk_49c;
    /* 52c */ UnkStruct_02018c3c mUnk_52c;
    /* 558 */ UnkStruct_02018f28 mUnk_558;
    /* 570 */ u8 pad_570[8];
    /* 578 */ Unk02179434Fn mUnk_578;
    /* 580 */ Unk020a47a0 mUnk_580;
    /* 59c */ s16 mUnk_59c;
    /* 59e */ u8 mUnk_59e;
    /* 59f */ u8 mUnk_59f;
    /* 5a0 */ s8 mUnk_5a0;
    /* 5a1 */ u8 pad_5a1[3];
};

extern Unk02179434Fn data_ov068_021793f0;
extern Unk02179434Fn data_ov068_021793f8;
extern Unk02179434Fn data_ov068_02179400;
extern Unk02179434Fn data_ov068_02179408;
extern Unk02179434Fn data_ov068_02179410;
extern Unk02179434Fn data_ov068_02179418;
extern const Unk020a47a0 data_ov068_02179088;
