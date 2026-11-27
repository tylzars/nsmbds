#pragma once

#include "types.h"
#include "main/code_020018ec.h"
#include "main/code_0200a234.h"
#include "main/code_020a0edc.h"
#include "code_01ffc378.h"
#include "code_01ffbbe0.h"

typedef struct Unk02125ef8 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
} Unk02125ef8;
extern Unk02125ef8 data_ov010_02125ef8;

typedef struct Unk02129474 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u16 mUnk_04;
    /* 06 */ s16 mUnk_06;
    /* 08 */ u16 mUnk_08;
} Unk02129474;
extern Unk02129474 data_ov010_02129474;

typedef struct Unk02129480 {
    /* 00 */ u8 pad_00[0x2];
    /* 02 */ s8 mUnk_02;
} Unk02129480;
extern Unk02129480 data_ov010_02129480;

typedef struct Unk021294ac {
    /* 00 */ u8 pad_00[0xa0];
    /* a0 */ u16 mUnk_a0;
    /* a2 */ u8 pad_a2[0x3];
    /* a5 */ u8 mUnk_a5;
} Unk021294ac;
extern Unk021294ac data_ov010_021294ac;

typedef struct Unk0212a420 {
    /* 0000 */ u8 pad_0000[0x3a84];
    /* 3a84 */ s8 mUnk_3a84;
} Unk0212a420;
extern Unk0212a420 *data_ov010_0212a420;

typedef struct Unk0212a704 {
    /* 00 */ u8 pad_00[0x9c];
    /* 9c */ s32 mUnk_9c;
    /* a0 */ u8 pad_a0[0x7];
    /* a7 */ s8 mUnk_a7;
} Unk0212a704;
extern Unk0212a704 data_ov010_0212a704;

typedef struct Unk0212acf0 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ void *mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
} Unk0212acf0;
extern Unk0212acf0 data_ov010_0212acf0;

typedef struct Unk0212afa8 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
} Unk0212afa8;
extern Unk0212afa8 data_ov010_0212afa8;

typedef struct Unk0212afc0 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ void *mUnk_04;
    /* 08 */ void *mUnk_08;
    /* 0c */ void *mUnk_0c;
} Unk0212afc0;
extern Unk0212afc0 data_ov010_0212afc0;

typedef struct Unk0212afd0 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ void *mUnk_04;
    /* 08 */ void *mUnk_08;
    /* 0c */ void *mUnk_0c;
} Unk0212afd0;
extern Unk0212afd0 data_ov010_0212afd0;

typedef struct Unk0212afe0 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
} Unk0212afe0;
extern Unk0212afe0 data_ov010_0212afe0;

typedef struct Unk0212e3b8 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x18];
    /* 1c */ void *mUnk_1c;
    /* 20 */ u8 pad_20[0x14];
    /* 34 */ s32 mUnk_34;
    /* 38 */ u8 pad_38[0x10];
    /* 48 */ s32 mUnk_48;
} Unk0212e3b8;
extern Unk0212e3b8 data_ov011_0212e3b8;

class UnkStruct_020ce794 : public UnkStruct_020a0edc {
public:
    virtual ~UnkStruct_020ce794();
    virtual s32 func_ov010_020ce7dc();
    virtual s32 func_ov010_020ce7f4();
};

class UnkStruct_020d7954 {
public:
    UnkStruct_020d7954();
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
    /* 008 */ s32 mUnk_008;
    /* 00c */ u16 mUnk_00c;
    /* 00e */ u8 pad_00e[0x52];
    /* 060 */ s32 mUnk_060;
    /* 064 */ s32 mUnk_064;
    /* 068 */ u8 pad_068[0x256];
    /* 2be */ u8 mUnk_2be;
    /* 2bf */ u8 pad_2bf[0x139];
    /* 3f8 */ s32 mUnk_3f8;
    /* 3fc */ s32 mUnk_3fc;
    /* 400 */ u8 pad_400[0x4];
    /* 404 */ s32 mUnk_404;
    /* 408 */ s32 mUnk_408;
    /* 40c */ s32 mUnk_40c;
    /* 410 */ u8 pad_410[0x4];
    /* 414 */ s32 mUnk_414;
    /* 418 */ s32 mUnk_418;
    /* 41c */ u8 pad_41c[0x4];
    /* 420 */ s32 mUnk_420;
    /* 424 */ s32 mUnk_424;
    /* 428 */ u8 pad_428[0x4];
    /* 42c */ s32 mUnk_42c;
    /* 430 */ s32 mUnk_430;
    /* 434 */ u8 pad_434[0x4];
    /* 438 */ s32 mUnk_438;
    /* 43c */ s32 mUnk_43c;
    /* 440 */ u8 pad_440[0x4];
    /* 444 */ void *mUnk_444;
    /* 448 */ void *mUnk_448;
    /* 44c */ u8 pad_44c[0x4];
    /* 450 */ s32 mUnk_450;
    /* 454 */ s32 mUnk_454;
    /* 458 */ u8 pad_458[0x4];
    /* 45c */ s32 mUnk_45c;
    /* 460 */ s32 mUnk_460;
    /* 464 */ s16 mUnk_464;
    /* 466 */ s16 mUnk_466;
    /* 468 */ s16 mUnk_468;
    /* 46a */ s16 mUnk_46a;
    /* 46c */ u16 mUnk_46c;
    /* 46e */ u16 mUnk_46e;
    /* 470 */ u16 mUnk_470;
    /* 472 */ u8 pad_472[0x2];
    /* 474 */ s32 mUnk_474;
    /* 478 */ s32 mUnk_478;
    /* 47c */ s32 mUnk_47c;
    /* 480 */ s32 mUnk_480;
};

class UnkStruct_020e2948 {
public:
    UnkStruct_020e2948();
    virtual ~UnkStruct_020e2948();
};

class UnkStruct_020e3c0c {
public:
    UnkStruct_020e3c0c();
    virtual ~UnkStruct_020e3c0c();

    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 pad_0c[0x74];
    /* 80 */ u8 mUnk_80;
    /* 81 */ u8 mUnk_81;
    /* 82 */ u8 mUnk_82;
};

class UnkStruct_020e4010 {
public:
    UnkStruct_020e4010();
    virtual ~UnkStruct_020e4010();
};

class UnkStruct_020e6334 {
public:
    UnkStruct_020e6334();
    virtual ~UnkStruct_020e6334();

    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ u8 pad_14[0x96];
    /* aa */ u8 mUnk_aa;
    /* ab */ u8 mUnk_ab;
    /* ac */ u8 mUnk_ac;
};

class UnkStruct_020e683c {
public:
    UnkStruct_020e683c();
    virtual ~UnkStruct_020e683c();

    /* 0004 */ u8 pad_0004[0x3aa0];
    /* 3aa4 */ u8 mUnk_3aa4;
};

class UnkStruct_020e6da4 {
public:
    UnkStruct_020e6da4();
    virtual ~UnkStruct_020e6da4();

    /* 0004 */ u8 pad_0004[0x1694];
    /* 1698 */ s32 mUnk_1698;
};

class UnkStruct_020e6ebc {
public:
    UnkStruct_020e6ebc();
    virtual ~UnkStruct_020e6ebc();
    virtual s32 func_v2();
    virtual s32 func_v3(s32 a);
};

class UnkStruct_020e73e0 {
public:
    UnkStruct_020e73e0();
    virtual ~UnkStruct_020e73e0();
};

class UnkStruct_020e9170 {
public:
    UnkStruct_020e9170();
    virtual ~UnkStruct_020e9170();

    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u16 mUnk_0e;
};

class UnkStruct_020e91dc {
public:
    UnkStruct_020e91dc();
    virtual ~UnkStruct_020e91dc();

    /* 04 */ u8 pad_04[0x14];
    /* 18 */ s32 mUnk_18;
    /* 1c */ u16 mUnk_1c;
    /* 1e */ u16 mUnk_1e;
    /* 20 */ u8 mUnk_20;
    /* 21 */ u8 mUnk_21;
};

class UnkStruct_020f46f4 {
public:
    UnkStruct_020f46f4();
    virtual ~UnkStruct_020f46f4();
};

class UnkStruct_020fa7c8 {
public:
    UnkStruct_020fa7c8();
    virtual s32 func_v0();

    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x4];
    /* 0c */ void *mUnk_0c;
    /* 10 */ void *mUnk_10;
    /* 14 */ void *mUnk_14;
    /* 18 */ void *mUnk_18;
    /* 1c */ void *mUnk_1c;
    /* 20 */ u8 pad_20[0x8];
    /* 28 */ u16 mUnk_28;
    /* 2a */ u8 pad_2a[0x5];
    /* 2f */ u8 mUnk_2f;
};

class UnkStruct_020fc988 {
public:
    UnkStruct_020fc988();
    virtual ~UnkStruct_020fc988();

    /* 04 */ s32 mUnk_04;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u8 mUnk_0a;
};

class UnkStruct_020fc9f8 {
public:
    UnkStruct_020fc9f8();
    virtual ~UnkStruct_020fc9f8();

    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 mUnk_08;
    /* 09 */ u8 mUnk_09;
    /* 0a */ u8 mUnk_0a;
    /* 0b */ u8 mUnk_0b;
};

class UnkStruct_021212c8 {
public:
    UnkStruct_021212c8();
    virtual s32 func_v0();
    virtual s32 func_v1();
    virtual void func_v2(s32 a);
    virtual s32 func_v3();
    virtual s32 func_v4();
    virtual void func_v5();
    virtual s32 func_v6();
    virtual s32 func_v7();
    virtual void func_v8();
    virtual s32 func_v9();
    virtual s32 func_v10();
    virtual void func_v11();
    virtual void func_v12();
    virtual s32 func_v13(s32 a, s32 b);
    virtual s32 func_v14(s32 a, s32 b);
    virtual void func_v15();
    virtual ~UnkStruct_021212c8();
    virtual void func_v18(s32 a);
    virtual void func_v19(s32 a);

    /* 004 */ u8 pad_004[0x5c];
    /* 060 */ s32 mUnk_060;
    /* 064 */ s32 mUnk_064;
    /* 068 */ s32 mUnk_068;
    /* 06c */ u8 pad_06c[0x34];
    /* 0a0 */ u16 mUnk_0a0;
    /* 0a2 */ u16 mUnk_0a2;
    /* 0a4 */ u16 mUnk_0a4;
    /* 0a6 */ u8 pad_0a6[0x2d2];
    /* 378 */ s32 mUnk_378;
    /* 37c */ s32 mUnk_37c;
    /* 380 */ s32 mUnk_380;
    /* 384 */ s32 mUnk_384;
    /* 388 */ s32 mUnk_388;
    /* 38c */ u8 pad_38c[0x4];
    /* 390 */ s32 mUnk_390;
    /* 394 */ u8 pad_394[0x4];
};

class UnkStruct_020a3a5c : public UnkStruct_0203bce0 {
public:
    UnkStruct_020a3a5c() {
        func_01ffc378(&mUnk_5c);
        func_01ffbbe0(&mUnk_9c);
    }
    virtual ~UnkStruct_020a3a5c() {
    }

    /* 5c */ MtxFx44 mUnk_5c;
    /* 9c */ MtxFx43 mUnk_9c;
};

class UnkStruct_02123d10 : public UnkStruct_020a3a5c {
public:
    virtual ~UnkStruct_02123d10();
    virtual s32 func_ov010_020ce540();
    virtual s32 func_v1();
    virtual void func_v2(s32 a);
    virtual s32 func_v3();
    virtual s32 func_v4();
    virtual void func_v5(s32 a);
    virtual s32 func_ov010_020ce42c();
    virtual s32 func_v7();
    virtual void func_v8();
    virtual s32 func_ov010_020ce46c();
    virtual s32 func_v10();
    virtual void func_v11();
    virtual void func_v12();
    virtual s32 func_v13(s32 a, s32 b);
    virtual s32 func_v14(s32 a, s32 b);
    virtual s32 func_v15();

    /* cc */ UnkStruct_02039208 mUnk_cc;
    /* dc */ UnkStruct_02039208 mUnk_dc;
    /* ec */ UnkStruct_02039208 mUnk_ec;
    /* fc */ UnkStruct_020391f8 mUnk_fc;
};

class UnkStruct_02123cc0 : public UnkStruct_02123d10 {
public:
    virtual ~UnkStruct_02123cc0();
    virtual s32 func_ov010_020ce540();
    virtual s32 func_ov010_020ce42c();
    virtual s32 func_ov010_020ce46c();
    void func_ov010_020cddf4(s32 a, s32 b, s32 c, s32 d, s32 e);
    UnkStruct_02039208 func_ov010_020cdeb0(s32 a, s32 b, s32 c);
    void func_ov010_020cdf78();
    void func_ov010_020cdfec(s32 a);
    void func_ov010_020ce018();
    void func_ov010_020ce238();
    void func_ov010_020ce304();
    void func_ov010_020ce428();

    /* 108 */ void (UnkStruct_02123cc0::*mUnk_108)();
    /* 110 */ UnkStruct_02039208 mUnk_110;
    /* 120 */ s32 mUnk_120;
    /* 124 */ s32 mUnk_124;
    /* 128 */ s32 mUnk_128;
    /* 12c */ s32 mUnk_12c;
    /* 130 */ s32 mUnk_130;
    /* 134 */ u8 pad_134[0x4];
};

class UnkStruct_021246e8 {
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
    /* 008 */ s32 mUnk_008;
    /* 00c */ u16 mUnk_00c;
    /* 00e */ u8 pad_00e[0x52];
    /* 060 */ s32 mUnk_060;
    /* 064 */ s32 mUnk_064;
    /* 068 */ u8 pad_068[0x256];
    /* 2be */ u8 mUnk_2be;
    /* 2bf */ u8 pad_2bf[0x135];
};

class UnkStruct_02124814 {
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
    /* 008 */ s32 mUnk_008;
    /* 00c */ u16 mUnk_00c;
    /* 00e */ u8 pad_00e[0x52];
    /* 060 */ s32 mUnk_060;
    /* 064 */ s32 mUnk_064;
    /* 068 */ u8 pad_068[0x256];
    /* 2be */ u8 mUnk_2be;
    /* 2bf */ u8 pad_2bf[0x135];
};

class UnkStruct_02124958 {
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
    /* 008 */ s32 mUnk_008;
    /* 00c */ u16 mUnk_00c;
    /* 00e */ u8 pad_00e[0x52];
    /* 060 */ s32 mUnk_060;
    /* 064 */ s32 mUnk_064;
    /* 068 */ u8 pad_068[0x256];
    /* 2be */ u8 mUnk_2be;
    /* 2bf */ u8 pad_2bf[0x135];
};

class UnkStruct_02124a78 {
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
    /* 008 */ s32 mUnk_008;
    /* 00c */ u8 pad_00c[0x54];
    /* 060 */ s32 mUnk_060;
    /* 064 */ s32 mUnk_064;
    /* 068 */ u8 pad_068[0x256];
    /* 2be */ u8 mUnk_2be;
    /* 2bf */ u8 pad_2bf[0x135];
};

class UnkStruct_02124b98 {
public:
    virtual s32 func_v0();
    virtual s32 func_v1();
    virtual void func_v2(s32 a);
    virtual s32 func_v3();
    virtual s32 func_v4();
    virtual void func_v5();
    virtual s32 func_v6();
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
    /* 008 */ s32 mUnk_008;
    /* 00c */ u8 pad_00c[0x2b2];
    /* 2be */ u8 mUnk_2be;
    /* 2bf */ u8 pad_2bf[0x135];
};

class UnkStruct_02124cb8 {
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

    /* 04 */ u8 pad_04[0x4];
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 pad_0c[0x54];
    /* 60 */ s32 mUnk_60;
    /* 64 */ s32 mUnk_64;
    /* 68 */ u8 pad_68[0x38c];
};

class UnkStruct_0212509c {
public:
    virtual s32 func_v0();
    virtual s32 func_v1();
    virtual void func_v2(s32 a);
    virtual s32 func_v3();
    virtual s32 func_v4();
    virtual void func_v5();
    virtual s32 func_v6();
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
    /* 008 */ s32 mUnk_008;
    /* 00c */ u8 pad_00c[0x54];
    /* 060 */ s32 mUnk_060;
    /* 064 */ s32 mUnk_064;
    /* 068 */ u8 pad_068[0x38c];
    /* 3f4 */ void *mUnk_3f4;
    /* 3f8 */ void *mUnk_3f8;
    /* 3fc */ s32 mUnk_3fc;
    /* 400 */ s32 mUnk_400;
    /* 404 */ s32 mUnk_404;
    /* 408 */ s32 mUnk_408;
    /* 40c */ void *mUnk_40c;
    /* 410 */ u8 pad_410[0x8];
    /* 418 */ s32 mUnk_418;
};

class UnkStruct_021256bc {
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

    /* 004 */ u8 pad_004[0x64];
    /* 068 */ s32 mUnk_068;
    /* 06c */ u8 pad_06c[0x348];
    /* 3b4 */ s32 mUnk_3b4;
};

class UnkStruct_021257d0 {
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
    virtual void func_v15();
};

class UnkStruct_02125918 {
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
    virtual void func_v15();

    /* 004 */ u8 pad_004[0x42a];
    /* 42e */ u8 mUnk_42e;
    /* 42f */ u8 pad_42f[0xb1];
};

class UnkStruct_02125b80 {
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
    virtual void func_v15();

    /* 004 */ u8 pad_004[0x64];
    /* 068 */ s32 mUnk_068;
    /* 06c */ u8 pad_06c[0x348];
    /* 3b4 */ s32 mUnk_3b4;
};

class UnkStruct_02126b90 {
public:
    virtual s32 func_v0();
    virtual s32 func_v1();
    virtual void func_v2(s32 a);
    virtual s32 func_v3();
    virtual s32 func_v4();
    virtual void func_v5();
    virtual s32 func_v6();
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
    /* 008 */ s32 mUnk_008;
    /* 00c */ u8 pad_00c[0x11c];
    /* 128 */ u16 mUnk_128;
    /* 12a */ u8 pad_12a[0x2];
};

class UnkStruct_02126d18 {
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
    virtual void func_v15();
};

class UnkStruct_021271f0 {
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
    /* 008 */ s32 mUnk_008;
    /* 00c */ u8 pad_00c[0x3a8];
    /* 3b4 */ s32 mUnk_3b4;
    /* 3b8 */ u8 pad_3b8[0x40];
    /* 3f8 */ s32 mUnk_3f8;
    /* 3fc */ s32 mUnk_3fc;
    /* 400 */ s32 mUnk_400;
    /* 404 */ s32 mUnk_404;
    /* 408 */ s32 mUnk_408;
    /* 40c */ u16 mUnk_40c;
    /* 40e */ u8 pad_40e[0x2];
    /* 410 */ u8 mUnk_410;
};

class UnkStruct_02127324 {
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
    virtual void func_v15();
};

class UnkStruct_02127840 {
public:
    virtual s32 func_v0();
    virtual s32 func_v1();
    virtual void func_v2(s32 a);
    virtual s32 func_v3();
    virtual s32 func_v4();
    virtual void func_v5();
    virtual s32 func_v6();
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
    /* 008 */ s32 mUnk_008;
    /* 00c */ u8 pad_00c[0xe4];
    /* 0f0 */ s32 mUnk_0f0;
    /* 0f4 */ s32 mUnk_0f4;
    /* 0f8 */ s32 mUnk_0f8;
    /* 0fc */ u8 pad_0fc[0x23];
    /* 11f */ u8 mUnk_11f;
    /* 120 */ u8 pad_120[0x4];
    /* 124 */ s32 mUnk_124;
    /* 128 */ s32 mUnk_128;
    /* 12c */ u8 pad_12c[0x10];
    /* 13c */ s32 mUnk_13c;
    /* 140 */ u8 pad_140[0x28];
    /* 168 */ u8 mUnk_168;
    /* 169 */ u8 pad_169[0x3];
};

class UnkStruct_020e7a3c : public UnkStruct_020e6ebc {
public:
    UnkStruct_020e7a3c();
    virtual ~UnkStruct_020e7a3c();
    virtual s32 func_v2();
    virtual s32 func_v3(s32 a);

    /* 04 */ void *mUnk_04;
    /* 08 */ u8 pad_08[0x5c];
    /* 64 */ s32 mUnk_64;
    /* 68 */ s32 mUnk_68;
    /* 6c */ s32 mUnk_6c;
    /* 70 */ s32 mUnk_70;
};

class UnkStruct_020e7e78 : public UnkStruct_020e6ebc {
public:
    UnkStruct_020e7e78();
    virtual ~UnkStruct_020e7e78();
    virtual s32 func_v2();
    virtual s32 func_v3(s32 a);

    /* 04 */ void *mUnk_04;
    /* 08 */ u8 pad_08[0x5c];
    /* 64 */ s32 mUnk_64;
    /* 68 */ s32 mUnk_68;
    /* 6c */ s32 mUnk_6c;
    /* 70 */ s32 mUnk_70;
};

class UnkStruct_020e82cc : public UnkStruct_020e6ebc {
public:
    UnkStruct_020e82cc();
    virtual ~UnkStruct_020e82cc();
    virtual s32 func_v2();
    virtual s32 func_v3(s32 a);

    /* 04 */ void *mUnk_04;
    /* 08 */ u8 pad_08[0x5c];
    /* 64 */ s32 mUnk_64;
    /* 68 */ s32 mUnk_68;
    /* 6c */ s32 mUnk_6c;
    /* 70 */ s32 mUnk_70;
};

class UnkStruct_020e8aec : public UnkStruct_020e6ebc {
public:
    UnkStruct_020e8aec();
    virtual ~UnkStruct_020e8aec();
    virtual s32 func_v2();
    virtual s32 func_v3(s32 a);

    /* 04 */ void *mUnk_04;
    /* 08 */ u8 pad_08[0x5c];
    /* 64 */ s32 mUnk_64;
    /* 68 */ s32 mUnk_68;
    /* 6c */ s32 mUnk_6c;
    /* 70 */ s32 mUnk_70;
};

class UnkStruct_020e8f90 : public UnkStruct_020e6ebc {
public:
    UnkStruct_020e8f90();
    virtual ~UnkStruct_020e8f90();
    virtual s32 func_v2();
    virtual s32 func_v3(s32 a);

    /* 04 */ void *mUnk_04;
    /* 08 */ u8 pad_08[0x5c];
    /* 64 */ s32 mUnk_64;
    /* 68 */ s32 mUnk_68;
    /* 6c */ s32 mUnk_6c;
    /* 70 */ s32 mUnk_70;
};

extern u16 data_ov010_02129368;

extern u8 data_ov010_02129434;

extern u8 data_ov010_02129440;

extern u8 data_ov010_02129444;

extern u8 data_ov010_02129448;

extern s16 data_ov010_0212a41c;

extern u16 data_ov010_0212ae48;

extern s32 data_ov010_0212af60;

extern s32 data_ov010_0212af68;

typedef struct Unk02129484 Unk02129484;
extern Unk02129484 *data_ov010_02129484;

typedef struct Unk0212a680 Unk0212a680;
extern Unk0212a680 *data_ov010_0212a680;

typedef struct Unk0212ad5c Unk0212ad5c;
extern Unk0212ad5c *data_ov010_0212ad5c;

typedef struct Unk0212ae4c Unk0212ae4c;
extern Unk0212ae4c *data_ov010_0212ae4c;

typedef struct Unk0212ae50 Unk0212ae50;
extern Unk0212ae50 *data_ov010_0212ae50;

typedef struct Unk0212ae54 Unk0212ae54;
extern Unk0212ae54 *data_ov010_0212ae54;

typedef struct Unk0212af64 Unk0212af64;
extern Unk0212af64 *data_ov010_0212af64;
