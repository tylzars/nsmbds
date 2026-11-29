#pragma once

#include "types.h"
#include "main/unk_types.h"

typedef struct Unk020ca8f4 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
} Unk020ca8f4;
extern Unk020ca8f4 data_ov000_020ca8f4;

typedef struct Unk0216e358 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x4c];
    /* 50 */ s32 mUnk_50;
} Unk0216e358;
extern Unk0216e358 data_ov054_0216e358;

typedef struct Unk0217199c {
    /* 000 */ u8 pad_000[0x8c0];
    /* 8c0 */ void *mUnk_8c0;
    /* 8c4 */ u8 pad_8c4[0x37c];
    /* c40 */ s32 mUnk_c40;
    /* c44 */ s32 mUnk_c44;
    /* c48 */ s32 mUnk_c48;
    /* c4c */ u8 pad_c4c[0x1c];
    /* c68 */ void *mUnk_c68;
    /* c6c */ u8 mUnk_c6c;
    /* c6d */ u8 mUnk_c6d;
    /* c6e */ u8 pad_c6e[0x2];
    /* c70 */ void *mUnk_c70;
    /* c74 */ s32 mUnk_c74;
    /* c78 */ u16 mUnk_c78;
    /* c7a */ u16 mUnk_c7a;
    /* c7c */ u8 mUnk_c7c;
} Unk0217199c;
extern Unk0217199c data_ov054_0217199c;

class UnkStruct_0215d25c {
public:
    UnkStruct_0215d25c();
    virtual s32 func_v0();
    virtual s32 func_v1();
    virtual void func_v2(s32 a);
    virtual s32 func_v3();
    virtual s32 func_v4();
    virtual void func_v5();
    virtual void func_v6();
    virtual s32 func_v7();
    virtual void func_v8();

    /* 004 */ u8 pad_004[0x4];
    /* 008 */ s32 mUnk_008;
    /* 00c */ u8 pad_00c[0x580];
    /* 58c */ s32 mUnk_58c;
    /* 590 */ u8 pad_590[0x24];
    /* 5b4 */ u16 mUnk_5b4;
    /* 5b6 */ u8 pad_5b6[0xa];
};

class UnkStruct_021628c8 {
public:
    UnkStruct_021628c8();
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
    virtual ~UnkStruct_021628c8();
    virtual void func_v18(s32 a);
    virtual void func_v19(s32 a);

    /* 004 */ u8 pad_004[0x5c];
    /* 060 */ void *mUnk_060;
    /* 064 */ void *mUnk_064;
    /* 068 */ void *mUnk_068;
    /* 06c */ u8 pad_06c[0xb4];
    /* 120 */ void *mUnk_120;
    /* 124 */ u8 pad_124[0x5c];
    /* 180 */ s32 mUnk_180;
    /* 184 */ s32 mUnk_184;
    /* 188 */ s32 mUnk_188;
    /* 18c */ s32 mUnk_18c;
    /* 190 */ u8 pad_190[0x24];
    /* 1b4 */ s32 mUnk_1b4;
    /* 1b8 */ u8 pad_1b8[0x24];
    /* 1dc */ void *mUnk_1dc;
    /* 1e0 */ u8 pad_1e0[0x8];
};

class UnkStruct_02165ae4 {
public:
    UnkStruct_02165ae4();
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
    /* 068 */ u8 pad_068[0x398];
    /* 400 */ s32 mUnk_400;
    /* 404 */ s32 mUnk_404;
    /* 408 */ u8 pad_408[0x24];
    /* 42c */ s32 mUnk_42c;
    /* 430 */ s32 mUnk_430;
    /* 434 */ void *mUnk_434;
    /* 438 */ s32 mUnk_438;
    /* 43c */ s32 mUnk_43c;
    /* 440 */ s32 mUnk_440;
    /* 444 */ s32 mUnk_444;
    /* 448 */ u8 pad_448[0x30];
    /* 478 */ u8 mUnk_478;
    /* 479 */ u8 mUnk_479;
    /* 47a */ u8 pad_47a[0x6];
    /* 480 */ u16 mUnk_480;
};

class UnkStruct_02166eb4 {
public:
    UnkStruct_02166eb4();
    virtual ~UnkStruct_02166eb4();

    /* 04 */ u8 pad_04[0xc0];
    /* c4 */ s32 mUnk_c4;
    /* c8 */ s32 mUnk_c8;
    /* cc */ s32 mUnk_cc;
};

class UnkStruct_02169a28 {
public:
    UnkStruct_02169a28();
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
    virtual ~UnkStruct_02169a28();
    virtual void func_v18(s32 a);
    virtual void func_v19(s32 a);
    virtual s32 func_v20();

    /* 004 */ u8 pad_004[0x119];
    /* 11d */ u8 mUnk_11d;
    /* 11e */ u8 pad_11e[0x21f];
    /* 33d */ u8 mUnk_33d;
    /* 33e */ u8 pad_33e[0x226];
    /* 564 */ void *mUnk_564;
    /* 568 */ u8 pad_568[0x46];
    /* 5ae */ u16 mUnk_5ae;
    /* 5b0 */ u8 pad_5b0[0x2];
    /* 5b2 */ u16 mUnk_5b2;
    /* 5b4 */ u8 pad_5b4[0x2];
    /* 5b6 */ u16 mUnk_5b6;
    /* 5b8 */ u16 mUnk_5b8;
    /* 5ba */ u8 pad_5ba[0x1e];
    /* 5d8 */ u8 mUnk_5d8;
    /* 5d9 */ u8 mUnk_5d9;
    /* 5da */ u8 mUnk_5da;
    /* 5db */ u8 mUnk_5db;
    /* 5dc */ u8 pad_5dc[0x4];
    /* 5e0 */ u8 mUnk_5e0;
    /* 5e1 */ u8 mUnk_5e1;
    /* 5e2 */ u8 mUnk_5e2;
    /* 5e3 */ u8 mUnk_5e3;
};

class UnkStruct_0216cda4 {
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
    /* 06c */ u8 pad_06c[0x28];
    /* 094 */ s32 mUnk_094;
    /* 098 */ u8 pad_098[0x8];
    /* 0a0 */ s16 mUnk_0a0;
    /* 0a2 */ s16 mUnk_0a2;
    /* 0a4 */ s16 mUnk_0a4;
    /* 0a6 */ u8 pad_0a6[0x34e];
    /* 3f4 */ void *mUnk_3f4;
    /* 3f8 */ u8 pad_3f8[0xa0];
    /* 498 */ void *mUnk_498;
};

class UnkStruct_0216cef8 {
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
    /* 060 */ void *mUnk_060;
    /* 064 */ void *mUnk_064;
    /* 068 */ u8 pad_068[0x88];
    /* 0f0 */ s32 mUnk_0f0;
    /* 0f4 */ s32 mUnk_0f4;
    /* 0f8 */ s32 mUnk_0f8;
    /* 0fc */ u8 pad_0fc[0x274];
    /* 370 */ s32 mUnk_370;
    /* 374 */ s32 mUnk_374;
    /* 378 */ u8 pad_378[0x4];
    /* 37c */ s32 mUnk_37c;
    /* 380 */ s32 mUnk_380;
    /* 384 */ u8 pad_384[0x4];
    /* 388 */ s32 mUnk_388;
    /* 38c */ s32 mUnk_38c;
    /* 390 */ u8 pad_390[0xf8];
    /* 488 */ s32 mUnk_488;
    /* 48c */ s32 mUnk_48c;
    /* 490 */ u8 pad_490[0x4];
    /* 494 */ s32 mUnk_494;
    /* 498 */ s32 mUnk_498;
    /* 49c */ u8 mUnk_49c;
    /* 49d */ u8 mUnk_49d;
    /* 49e */ u8 pad_49e[0x7e];
    /* 51c */ s32 mUnk_51c;
    /* 520 */ s32 mUnk_520;
    /* 524 */ u8 pad_524[0x4];
    /* 528 */ u16 mUnk_528;
    /* 52a */ u16 mUnk_52a;
    /* 52c */ u8 pad_52c[0x4];
    /* 530 */ u16 mUnk_530;
};

class UnkStruct_0216d030 {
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

    /* 004 */ u8 pad_004[0x4];
    /* 008 */ s32 mUnk_008;
    /* 00c */ u8 pad_00c[0x54];
    /* 060 */ s32 mUnk_060;
    /* 064 */ s32 mUnk_064;
    /* 068 */ s32 mUnk_068;
    /* 06c */ u8 pad_06c[0x158];
    /* 1c4 */ u8 mUnk_1c4;
    /* 1c5 */ u8 pad_1c5[0x1ef];
    /* 3b4 */ s32 mUnk_3b4;
    /* 3b8 */ u8 pad_3b8[0xe4];
    /* 49c */ u8 mUnk_49c;
    /* 49d */ u8 mUnk_49d;
    /* 49e */ u8 pad_49e[0x56];
    /* 4f4 */ s32 mUnk_4f4;
    /* 4f8 */ s32 mUnk_4f8;
    /* 4fc */ s32 mUnk_4fc;
    /* 500 */ u8 pad_500[0x4];
    /* 504 */ s32 mUnk_504;
    /* 508 */ s32 mUnk_508;
    /* 50c */ void *mUnk_50c;
    /* 510 */ s32 mUnk_510;
    /* 514 */ u8 pad_514[0x2];
    /* 516 */ u16 mUnk_516;
    /* 518 */ u16 mUnk_518;
    /* 51a */ u8 pad_51a[0x3];
    /* 51d */ u8 mUnk_51d;
    /* 51e */ u8 pad_51e[0x2];
};

class UnkStruct_0216d168 {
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

    /* 004 */ u8 pad_004[0x5c];
    /* 060 */ s32 mUnk_060;
    /* 064 */ u8 pad_064[0x2c];
    /* 090 */ s32 mUnk_090;
    /* 094 */ s32 mUnk_094;
    /* 098 */ s32 mUnk_098;
    /* 09c */ u8 pad_09c[0x20];
    /* 0bc */ s32 mUnk_0bc;
    /* 0c0 */ u8 pad_0c0[0x30];
    /* 0f0 */ s32 mUnk_0f0;
    /* 0f4 */ s32 mUnk_0f4;
    /* 0f8 */ s32 mUnk_0f8;
    /* 0fc */ u8 pad_0fc[0x38];
    /* 134 */ s32 mUnk_134;
    /* 138 */ s32 mUnk_138;
    /* 13c */ s32 mUnk_13c;
    /* 140 */ s32 mUnk_140;
    /* 144 */ u8 pad_144[0xf4];
    /* 238 */ s32 mUnk_238;
    /* 23c */ u8 pad_23c[0x80];
    /* 2bc */ u8 mUnk_2bc;
    /* 2bd */ u8 pad_2bd[0xf7];
    /* 3b4 */ s32 mUnk_3b4;
    /* 3b8 */ u8 pad_3b8[0x8];
    /* 3c0 */ u16 mUnk_3c0;
    /* 3c2 */ u8 pad_3c2[0xc6];
    /* 488 */ s32 mUnk_488;
    /* 48c */ s32 mUnk_48c;
    /* 490 */ u8 pad_490[0x4];
    /* 494 */ s32 mUnk_494;
    /* 498 */ s32 mUnk_498;
    /* 49c */ u8 mUnk_49c;
    /* 49d */ u8 mUnk_49d;
    /* 49e */ u8 pad_49e[0x6];
    /* 4a4 */ s32 mUnk_4a4;
    /* 4a8 */ void *mUnk_4a8;
    /* 4ac */ s32 mUnk_4ac;
    /* 4b0 */ s32 mUnk_4b0;
    /* 4b4 */ u8 pad_4b4[0x20];
    /* 4d4 */ s32 mUnk_4d4;
    /* 4d8 */ s32 mUnk_4d8;
    /* 4dc */ u8 pad_4dc[0x10];
    /* 4ec */ u16 mUnk_4ec;
    /* 4ee */ u16 mUnk_4ee;
    /* 4f0 */ u8 pad_4f0[0x2];
    /* 4f2 */ u16 mUnk_4f2;
    /* 4f4 */ u16 mUnk_4f4;
    /* 4f6 */ u8 pad_4f6[0xf];
    /* 505 */ u8 mUnk_505;
    /* 506 */ u8 mUnk_506;
};

class UnkStruct_0216d298 {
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
    /* 00c */ u8 pad_00c[0x128];
    /* 134 */ s32 mUnk_134;
    /* 138 */ s32 mUnk_138;
    /* 13c */ s32 mUnk_13c;
    /* 140 */ s32 mUnk_140;
    /* 144 */ u8 pad_144[0x2b0];
    /* 3f4 */ s32 mUnk_3f4;
    /* 3f8 */ s32 mUnk_3f8;
    /* 3fc */ s32 mUnk_3fc;
    /* 400 */ s32 mUnk_400;
    /* 404 */ u8 pad_404[0x8];
    /* 40c */ s32 mUnk_40c;
    /* 410 */ u8 mUnk_410;
    /* 411 */ u8 mUnk_411;
    /* 412 */ u16 mUnk_412;
    /* 414 */ u16 mUnk_414;
    /* 416 */ u16 mUnk_416;
    /* 418 */ u16 mUnk_418;
    /* 41a */ u16 mUnk_41a;
    /* 41c */ u16 mUnk_41c;
    /* 41e */ u16 mUnk_41e;
    /* 420 */ u16 mUnk_420;
};

class UnkStruct_0216d3c8 {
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
    /* 068 */ s32 mUnk_068;
    /* 06c */ u8 pad_06c[0x348];
    /* 3b4 */ s32 mUnk_3b4;
    /* 3b8 */ u8 pad_3b8[0x40];
    /* 3f8 */ s32 mUnk_3f8;
    /* 3fc */ s32 mUnk_3fc;
    /* 400 */ void *mUnk_400;
    /* 404 */ void *mUnk_404;
    /* 408 */ s32 mUnk_408;
    /* 40c */ s32 mUnk_40c;
    /* 410 */ s32 mUnk_410;
    /* 414 */ s32 mUnk_414;
    /* 418 */ u16 mUnk_418;
};

class UnkStruct_0216d4f0 {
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
    /* 00c */ u8 pad_00c[0x3ec];
    /* 3f8 */ s32 mUnk_3f8;
    /* 3fc */ u8 pad_3fc[0x14];
};

class UnkStruct_0216d620 {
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
    /* 00c */ u8 pad_00c[0x111];
    /* 11d */ u8 mUnk_11d;
    /* 11e */ u8 pad_11e[0x1a0];
    /* 2be */ u8 mUnk_2be;
    /* 2bf */ u8 pad_2bf[0xf5];
    /* 3b4 */ s32 mUnk_3b4;
    /* 3b8 */ u8 pad_3b8[0x60];
    /* 418 */ void *mUnk_418;
    /* 41c */ u8 pad_41c[0x9];
    /* 425 */ u8 mUnk_425;
    /* 426 */ u8 mUnk_426;
    /* 427 */ u8 mUnk_427;
    /* 428 */ u8 pad_428[0x1];
    /* 429 */ u8 mUnk_429;
    /* 42a */ u8 mUnk_42a;
};

class UnkStruct_0216d774 {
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

    /* 004 */ u8 pad_004[0x5c];
    /* 060 */ void *mUnk_060;
    /* 064 */ void *mUnk_064;
    /* 068 */ s32 mUnk_068;
    /* 06c */ u8 pad_06c[0x390];
    /* 3fc */ s32 mUnk_3fc;
    /* 400 */ u8 pad_400[0x5];
    /* 405 */ u8 mUnk_405;
    /* 406 */ u8 mUnk_406;
    /* 407 */ u8 mUnk_407;
    /* 408 */ u8 mUnk_408;
    /* 409 */ u8 pad_409[0x4];
    /* 40d */ u8 mUnk_40d;
    /* 40e */ u8 mUnk_40e;
    /* 40f */ u8 pad_40f[0x2];
    /* 411 */ u8 mUnk_411;
    /* 412 */ u8 mUnk_412;
    /* 413 */ u8 mUnk_413;
    /* 414 */ u8 pad_414[0x74];
    /* 488 */ void *mUnk_488;
    /* 48c */ u8 pad_48c[0x14];
    /* 4a0 */ s32 mUnk_4a0;
    /* 4a4 */ s32 mUnk_4a4;
    /* 4a8 */ s32 mUnk_4a8;
    /* 4ac */ u8 pad_4ac[0x8];
    /* 4b4 */ s32 mUnk_4b4;
    /* 4b8 */ u8 pad_4b8[0x6];
    /* 4be */ u16 mUnk_4be;
    /* 4c0 */ u8 pad_4c0[0x1];
    /* 4c1 */ u8 mUnk_4c1;
};

class UnkStruct_0216dd70 {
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

    /* 004 */ u8 pad_004[0x5c];
    /* 060 */ void *mUnk_060;
    /* 064 */ s32 mUnk_064;
    /* 068 */ u8 pad_068[0x88];
    /* 0f0 */ s32 mUnk_0f0;
    /* 0f4 */ s32 mUnk_0f4;
    /* 0f8 */ s32 mUnk_0f8;
    /* 0fc */ u8 pad_0fc[0x2e1];
    /* 3dd */ u8 mUnk_3dd;
    /* 3de */ u8 pad_3de[0x1e];
    /* 3fc */ s32 mUnk_3fc;
    /* 400 */ s32 mUnk_400;
    /* 404 */ u8 pad_404[0x1];
    /* 405 */ u8 mUnk_405;
    /* 406 */ u8 mUnk_406;
    /* 407 */ u8 mUnk_407;
    /* 408 */ u8 mUnk_408;
    /* 409 */ u8 pad_409[0x9];
    /* 412 */ u8 mUnk_412;
    /* 413 */ u8 mUnk_413;
    /* 414 */ u8 pad_414[0x74];
    /* 488 */ void *mUnk_488;
    /* 48c */ s32 mUnk_48c;
    /* 490 */ s32 mUnk_490;
    /* 494 */ u8 pad_494[0x4];
    /* 498 */ s32 mUnk_498;
    /* 49c */ s32 mUnk_49c;
    /* 4a0 */ s32 mUnk_4a0;
    /* 4a4 */ u16 mUnk_4a4;
    /* 4a6 */ u16 mUnk_4a6;
    /* 4a8 */ u16 mUnk_4a8;
};

class UnkStruct_0216ded8 {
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
    /* 068 */ void *mUnk_068;
    /* 06c */ u8 pad_06c[0x34];
    /* 0a0 */ s16 mUnk_0a0;
    /* 0a2 */ s16 mUnk_0a2;
    /* 0a4 */ s16 mUnk_0a4;
    /* 0a6 */ u8 pad_0a6[0x2a];
    /* 0d0 */ s32 mUnk_0d0;
    /* 0d4 */ s32 mUnk_0d4;
    /* 0d8 */ s32 mUnk_0d8;
    /* 0dc */ u8 pad_0dc[0x14];
    /* 0f0 */ s32 mUnk_0f0;
    /* 0f4 */ s32 mUnk_0f4;
    /* 0f8 */ s32 mUnk_0f8;
    /* 0fc */ u8 pad_0fc[0x274];
    /* 370 */ s32 mUnk_370;
    /* 374 */ s32 mUnk_374;
    /* 378 */ u8 pad_378[0x4];
    /* 37c */ s32 mUnk_37c;
    /* 380 */ s32 mUnk_380;
    /* 384 */ u8 pad_384[0x4];
    /* 388 */ s32 mUnk_388;
    /* 38c */ s32 mUnk_38c;
    /* 390 */ u8 pad_390[0x230];
    /* 5c0 */ s32 mUnk_5c0;
    /* 5c4 */ s32 mUnk_5c4;
    /* 5c8 */ u8 pad_5c8[0x8];
    /* 5d0 */ s32 mUnk_5d0;
    /* 5d4 */ s32 mUnk_5d4;
    /* 5d8 */ s32 mUnk_5d8;
    /* 5dc */ u8 pad_5dc[0x4];
    /* 5e0 */ s32 mUnk_5e0;
    /* 5e4 */ s32 mUnk_5e4;
    /* 5e8 */ s32 mUnk_5e8;
    /* 5ec */ s32 mUnk_5ec;
    /* 5f0 */ u8 pad_5f0[0x4];
    /* 5f4 */ u8 mUnk_5f4;
    /* 5f5 */ u8 pad_5f5[0x3];
    /* 5f8 */ void *mUnk_5f8;
    /* 5fc */ u8 pad_5fc[0x4];
    /* 600 */ void *mUnk_600;
    /* 604 */ s32 mUnk_604;
};

class UnkStruct_0216e058 {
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
    /* 068 */ void *mUnk_068;
    /* 06c */ u8 pad_06c[0x34];
    /* 0a0 */ s16 mUnk_0a0;
    /* 0a2 */ s16 mUnk_0a2;
    /* 0a4 */ s16 mUnk_0a4;
    /* 0a6 */ u8 pad_0a6[0x2a];
    /* 0d0 */ s32 mUnk_0d0;
    /* 0d4 */ s32 mUnk_0d4;
    /* 0d8 */ s32 mUnk_0d8;
    /* 0dc */ u8 pad_0dc[0x14];
    /* 0f0 */ s32 mUnk_0f0;
    /* 0f4 */ s32 mUnk_0f4;
    /* 0f8 */ s32 mUnk_0f8;
    /* 0fc */ u8 pad_0fc[0x274];
    /* 370 */ s32 mUnk_370;
    /* 374 */ s32 mUnk_374;
    /* 378 */ u8 pad_378[0x4];
    /* 37c */ s32 mUnk_37c;
    /* 380 */ s32 mUnk_380;
    /* 384 */ u8 pad_384[0x4];
    /* 388 */ s32 mUnk_388;
    /* 38c */ s32 mUnk_38c;
    /* 390 */ u8 pad_390[0x26c];
    /* 5fc */ s32 mUnk_5fc;
    /* 600 */ s32 mUnk_600;
    /* 604 */ u8 mUnk_604;
    /* 605 */ u8 mUnk_605;
    /* 606 */ u8 mUnk_606;
    /* 607 */ u8 pad_607[0x9];
    /* 610 */ s32 mUnk_610;
    /* 614 */ s32 mUnk_614;
    /* 618 */ u8 pad_618[0x4];
    /* 61c */ s32 mUnk_61c;
    /* 620 */ u8 pad_620[0x4];
    /* 624 */ s32 mUnk_624;
    /* 628 */ s32 mUnk_628;
    /* 62c */ s32 mUnk_62c;
    /* 630 */ u8 pad_630[0x4];
    /* 634 */ s32 mUnk_634;
    /* 638 */ s32 mUnk_638;
    /* 63c */ s32 mUnk_63c;
    /* 640 */ u8 pad_640[0x4];
    /* 644 */ u8 mUnk_644;
    /* 645 */ u8 pad_645[0x2];
    /* 647 */ u8 mUnk_647;
    /* 648 */ u8 pad_648[0x4];
    /* 64c */ void *mUnk_64c;
    /* 650 */ s32 mUnk_650;
};

class UnkStruct_0216ff78 {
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
    /* 068 */ u8 pad_068[0x37c];
    /* 3e4 */ u8 mUnk_3e4;
    /* 3e5 */ u8 pad_3e5[0xd7];
    /* 4bc */ s32 mUnk_4bc;
    /* 4c0 */ u8 pad_4c0[0x58];
    /* 518 */ u8 mUnk_518;
    /* 519 */ u8 mUnk_519;
};

class UnkStruct_02170144 {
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

    /* 004 */ u8 pad_004[0xec];
    /* 0f0 */ s32 mUnk_0f0;
    /* 0f4 */ s32 mUnk_0f4;
    /* 0f8 */ s32 mUnk_0f8;
    /* 0fc */ u8 pad_0fc[0x2f8];
    /* 3f4 */ void *mUnk_3f4;
    /* 3f8 */ u8 pad_3f8[0x8c];
    /* 484 */ s32 mUnk_484;
    /* 488 */ u8 pad_488[0x8c8];
    /* d50 */ u16 mUnk_d50;
};

class UnkStruct_02170414 {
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
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u8 pad_0e[0x52];
    /* 60 */ s32 mUnk_60;
    /* 64 */ s32 mUnk_64;
    /* 68 */ u8 pad_68[0x38c];
};

class UnkStruct_02170568 {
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
    /* 060 */ void *mUnk_060;
    /* 064 */ void *mUnk_064;
    /* 068 */ s32 mUnk_068;
    /* 06c */ u8 pad_06c[0x4];
    /* 070 */ s32 mUnk_070;
    /* 074 */ s32 mUnk_074;
    /* 078 */ s32 mUnk_078;
    /* 07c */ u8 pad_07c[0x40];
    /* 0bc */ s32 mUnk_0bc;
    /* 0c0 */ u8 pad_0c0[0x10];
    /* 0d0 */ s32 mUnk_0d0;
    /* 0d4 */ s32 mUnk_0d4;
    /* 0d8 */ s32 mUnk_0d8;
    /* 0dc */ u8 pad_0dc[0x4];
    /* 0e0 */ s32 mUnk_0e0;
    /* 0e4 */ s32 mUnk_0e4;
    /* 0e8 */ s32 mUnk_0e8;
    /* 0ec */ u8 pad_0ec[0x4];
    /* 0f0 */ s32 mUnk_0f0;
    /* 0f4 */ s32 mUnk_0f4;
    /* 0f8 */ s32 mUnk_0f8;
    /* 0fc */ u8 pad_0fc[0x274];
    /* 370 */ s32 mUnk_370;
    /* 374 */ s32 mUnk_374;
    /* 378 */ u8 pad_378[0x4];
    /* 37c */ s32 mUnk_37c;
    /* 380 */ s32 mUnk_380;
    /* 384 */ u8 pad_384[0x4];
    /* 388 */ s32 mUnk_388;
    /* 38c */ s32 mUnk_38c;
    /* 390 */ u8 pad_390[0xd2];
    /* 462 */ u8 mUnk_462;
    /* 463 */ u8 pad_463[0x5];
    /* 468 */ s32 mUnk_468;
    /* 46c */ s32 mUnk_46c;
    /* 470 */ s32 mUnk_470;
    /* 474 */ s32 mUnk_474;
    /* 478 */ u8 pad_478[0x2];
    /* 47a */ u16 mUnk_47a;
    /* 47c */ u8 mUnk_47c;
    /* 47d */ u8 mUnk_47d;
};

class UnkStruct_021706ac {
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
    /* 060 */ void *mUnk_060;
    /* 064 */ void *mUnk_064;
    /* 068 */ s32 mUnk_068;
    /* 06c */ u8 pad_06c[0x4];
    /* 070 */ s32 mUnk_070;
    /* 074 */ s32 mUnk_074;
    /* 078 */ s32 mUnk_078;
    /* 07c */ u8 pad_07c[0x40];
    /* 0bc */ s32 mUnk_0bc;
    /* 0c0 */ u8 pad_0c0[0x10];
    /* 0d0 */ s32 mUnk_0d0;
    /* 0d4 */ s32 mUnk_0d4;
    /* 0d8 */ s32 mUnk_0d8;
    /* 0dc */ u8 pad_0dc[0x4];
    /* 0e0 */ s32 mUnk_0e0;
    /* 0e4 */ s32 mUnk_0e4;
    /* 0e8 */ s32 mUnk_0e8;
    /* 0ec */ u8 pad_0ec[0x4];
    /* 0f0 */ s32 mUnk_0f0;
    /* 0f4 */ s32 mUnk_0f4;
    /* 0f8 */ s32 mUnk_0f8;
    /* 0fc */ u8 pad_0fc[0x274];
    /* 370 */ s32 mUnk_370;
    /* 374 */ s32 mUnk_374;
    /* 378 */ u8 pad_378[0x4];
    /* 37c */ s32 mUnk_37c;
    /* 380 */ s32 mUnk_380;
    /* 384 */ u8 pad_384[0x4];
    /* 388 */ s32 mUnk_388;
    /* 38c */ s32 mUnk_38c;
    /* 390 */ u8 pad_390[0xd2];
    /* 462 */ u8 mUnk_462;
    /* 463 */ u8 pad_463[0x5];
    /* 468 */ s32 mUnk_468;
    /* 46c */ s32 mUnk_46c;
    /* 470 */ s32 mUnk_470;
    /* 474 */ s32 mUnk_474;
    /* 478 */ u8 pad_478[0x4];
    /* 47c */ u8 mUnk_47c;
    /* 47d */ u8 mUnk_47d;
    /* 47e */ u8 pad_47e[0x2];
};

class UnkStruct_0215fe4c : public UnkStruct_0204d23c {
public:
    UnkStruct_0215fe4c();
    virtual s32 func_v0();
    virtual s32 func_v2(s32 a);
    virtual s32 func_v3();
    virtual s32 func_v6();
    virtual s32 func_v9();

    /* 54 */ u8 pad_54[0x8];
    /* 5c */ s16 mUnk_5c;
    /* 5e */ s16 mUnk_5e;
    /* 60 */ s16 mUnk_60;
    /* 62 */ s16 mUnk_62;
    /* 64 */ u8 pad_64[0x14];
    /* 78 */ s16 mUnk_78;
    /* 7a */ s16 mUnk_7a;
    /* 7c */ u8 mUnk_7c;
    /* 7d */ u8 pad_7d[0x1];
    /* 7e */ u16 mUnk_7e;
    /* 80 */ u16 mUnk_80;
    /* 82 */ u8 pad_82[0x12];
    /* 94 */ s32 mUnk_94;
    /* 98 */ s32 mUnk_98;
    /* 9c */ u8 pad_9c[0x8];
};

extern u16 data_ov054_02171898;

extern s32 data_ov054_021718a4;

typedef struct Unk0216e294 Unk0216e294;
extern Unk0216e294 *data_ov054_0216e294;
