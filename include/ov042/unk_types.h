#pragma once

#include "types.h"
#include "ov000/code_020986e0.h"
#include "main/code_02018fb8.h"

typedef struct Unk02151aa4 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
} Unk02151aa4;
extern Unk02151aa4 data_ov042_02151aa4;

typedef struct Unk02151ab0 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
} Unk02151ab0;
extern Unk02151ab0 data_ov042_02151ab0;

typedef struct Unk02151abc {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
} Unk02151abc;
extern Unk02151abc data_ov042_02151abc;

typedef struct Unk02151ac8 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
} Unk02151ac8;
extern Unk02151ac8 data_ov042_02151ac8;

typedef struct Unk02151ad4 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
} Unk02151ad4;
extern Unk02151ad4 data_ov042_02151ad4;

typedef struct Unk02151ae0 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
} Unk02151ae0;
extern Unk02151ae0 data_ov042_02151ae0;

typedef struct Unk02151afc {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 mUnk_10;
    /* 11 */ u8 mUnk_11;
    /* 12 */ u16 mUnk_12;
    /* 14 */ u16 mUnk_14;
    /* 16 */ u16 mUnk_16;
    /* 18 */ s32 mUnk_18;
} Unk02151afc;
extern Unk02151afc data_ov042_02151afc;
extern s16 data_ov042_02151a78[];
struct Unk02151a7c {
    s16 mUnk_00[2];
};
extern Unk02151a7c data_ov042_02151a7c;
extern s16 data_ov042_02151a84[][2];
extern s16 data_ov042_02151a9c[][2];

class UnkStruct_0215224c {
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

    /* 004 */ u8 pad_004[0x4];
    /* 008 */ void *mUnk_008;
    /* 00c */ u8 pad_00c[0x54];
    /* 060 */ s32 mUnk_060;
    /* 064 */ s32 mUnk_064;
    /* 068 */ s32 mUnk_068;
    /* 06c */ u8 pad_06c[0x251];
    /* 2bd */ u8 mUnk_2bd;
    /* 2be */ u8 pad_2be[0xf6];
    /* 3b4 */ s32 mUnk_3b4;
    /* 3b8 */ u8 pad_3b8[0x2c];
    /* 3e4 */ u8 mUnk_3e4;
    /* 3e5 */ u8 pad_3e5[0x7b];
    /* 460 */ u8 mUnk_460;
    /* 461 */ u8 mUnk_461;
    /* 462 */ u8 mUnk_462;
    /* 463 */ u8 pad_463[0x1];
    /* 464 */ u8 mUnk_464;
};

class UnkStruct_021526e0;
typedef BOOL (UnkStruct_021526e0::*Unk021526e0Fn)();

class UnkStruct_021526e0 : public UnkStruct_020986e0 {
public:
    UnkStruct_021526e0() {}
    virtual ~UnkStruct_021526e0();
    virtual BOOL func_v3();
    virtual BOOL func_v15();
    virtual void func_v37(UnkStruct_020986e0 *a);
    virtual BOOL func_v9();
    virtual void func_v12();
    virtual BOOL func_v20();
    virtual BOOL func_v21();
    virtual BOOL func_v26();
    virtual BOOL func_v28();
    virtual BOOL func_v30();
    virtual void func_v32();
    virtual void func_v33();
    virtual void func_v35();
    virtual void func_v36();
    virtual void func_v38();
    virtual void func_v39();
    virtual void func_ov000_02098a90(UnkStruct_02098c78 *a, UnkStruct_020986e0 *b);
    virtual void func_ov000_0209d9fc();
    virtual void func_ov000_0209d988();
    virtual void func_ov000_0209d920();
    virtual void func_ov000_0209d84c();
    virtual void func_ov000_0209d568();
    virtual void func_ov000_0209d2a0();
    virtual void func_ov000_0209d158();
    virtual void func_ov000_0209ce08();
    virtual void func_ov000_02098a10(UnkStruct_02098c78 *a, UnkStruct_020986e0 *b);
    virtual void func_ov000_0209c9d0(s32 a, s32 b, s32 c, u8 d);
    BOOL func_ov042_0214e4d8(UnkStruct_020986e0 *a);
    BOOL func_ov042_02151548(Unk021526e0Fn a);
    BOOL func_ov042_0214f384();
    void func_ov042_0214f130();
    BOOL func_ov042_0214f808();
    BOOL func_ov042_0214f98c();
    BOOL func_ov042_0214fc28();
    BOOL func_ov042_021514e4();
    BOOL func_ov042_02150ba4();
    BOOL func_ov042_0215061c();
    BOOL func_ov042_021509a4();
    BOOL func_ov042_02150c3c();
    BOOL func_ov042_02150f18();
    BOOL func_ov042_02151358();

    /* 3f4 */ UnkStruct_020194e0 mUnk_3f4;
    /* 49c */ UnkStruct_02019948 mUnk_49c;
    /* 52c */ UnkStruct_02019948 mUnk_52c;
    /* 5bc */ Unk021526e0Fn mUnk_5bc;
    /* 5c4 */ Unk021526e0Fn mUnk_5c4;
    /* 5cc */ s32 mUnk_5cc;
    /* 5d0 */ s32 mUnk_5d0;
    /* 5d4 */ s32 mUnk_5d4;
    /* 5d8 */ s32 mUnk_5d8;
    /* 5dc */ u8 mUnk_5dc;
    /* 5dd */ u8 mUnk_5dd;
    /* 5de */ u16 mUnk_5de;
    /* 5e0 */ u16 mUnk_5e0;
    /* 5e2 */ u16 mUnk_5e2;
    /* 5e4 */ s32 mUnk_5e4;
    /* 5e8 */ s32 mUnk_5e8;
    /* 5ec */ s32 mUnk_5ec;
    /* 5f0 */ s32 mUnk_5f0;
    /* 5f4 */ s32 mUnk_5f4;
    /* 5f8 */ s32 mUnk_5f8;
    /* 5fc */ s32 mUnk_5fc;
    /* 600 */ s32 mUnk_600;
    /* 604 */ s32 mUnk_604;
    /* 608 */ s32 mUnk_608;
    /* 60c */ s32 mUnk_60c;
    /* 610 */ s32 mUnk_610;
    /* 614 */ s32 mUnk_614;
    /* 618 */ u16 mUnk_618;
    /* 61a */ u8 pad_61a[0x2];
    /* 61c */ s32 mUnk_61c;
    /* 620 */ u8 mUnk_620;
    /* 621 */ u8 mUnk_621;
    /* 622 */ u8 mUnk_622;
    /* 623 */ u8 mUnk_623;
    /* 624 */ u8 mUnk_624;
    /* 625 */ u8 mUnk_625;
    /* 626 */ u8 mUnk_626;
    /* 627 */ u8 mUnk_627;
    /* 628 */ u8 mUnk_628;
    /* 629 */ s8 mUnk_629;
    /* 62a */ u8 mUnk_62a;
    /* 62b */ u8 mUnk_62b;
    /* 62c */ u8 mUnk_62c;
    /* 62d */ u8 pad_62d[0x3];
};
