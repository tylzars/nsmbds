#pragma once

#include "types.h"
#include "main/unk_types.h"
#include "ov000/unk_types.h"
#include "main/code_020018ec.h"
#include "main/code_0200a234.h"
#include "main/code_020a0edc.h"
#include "main/code_02018fb8.h"
#include "code_01ffc378.h"
#include "code_01ffbbe0.h"

typedef struct Unk020ee48c {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
} Unk020ee48c;
extern Unk020ee48c data_ov008_020ee48c;

typedef struct Unk020ee49c {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
} Unk020ee49c;
extern Unk020ee49c data_ov008_020ee49c;

typedef struct Unk020f14c0 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
} Unk020f14c0;
extern Unk020f14c0 data_ov008_020f14c0;

typedef struct Unk020f14f0 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
} Unk020f14f0;
extern Unk020f14f0 data_ov008_020f14f0;

class UnkStruct_020db204 : public UnkStruct_020a0edc {
public:
    UnkStruct_020db204() {
    }
    virtual ~UnkStruct_020db204();
    virtual s32 func_ov008_020dbaf0();
    virtual s32 func_v1();
    virtual void func_v2(s32 a);
    virtual s32 func_ov008_020dba00();
    virtual s32 func_v4();
    virtual void func_v5();
    virtual s32 func_ov008_020db7f8();
    virtual s32 func_v7();
    virtual void func_v8();
    virtual s32 func_ov008_020db840();
    virtual s32 func_v10();
    virtual void func_v11();
    virtual void func_ov008_020db9fc();
    virtual s32 func_v13(s32 a, s32 b);
    virtual s32 func_v14(s32 a, s32 b);
    virtual s32 func_ov008_020dba1c();
    void func_ov008_020db2e0();
    void func_ov008_020db354(s32 a);
    void func_ov008_020db380();
    void func_ov008_020db3d8();
    void func_ov008_020db404();
    void func_ov008_020db48c();
    void func_ov008_020db498();
    void func_ov008_020db790();
    void func_ov008_020db7c4();
    void func_ov008_020db7f4();

    /* 120 */ UnkStruct_020194e0 mUnk_120;
    /* 1c8 */ UnkStruct_020194e0 mUnk_1c8;
    /* 270 */ u8 *mUnk_270;
    /* 274 */ UnkStruct_02039208 mUnk_274;
    /* 284 */ void (UnkStruct_020db204::*mUnk_284)();
    /* 28c */ s32 mUnk_28c;
    /* 290 */ s32 mUnk_290;
    /* 294 */ s32 mUnk_294;
    /* 298 */ s32 mUnk_298;
    /* 29c */ s32 mUnk_29c;
    /* 2a0 */ s32 mUnk_2a0;
    /* 2a4 */ u32 mUnk_2a4;
    /* 2a8 */ s32 mUnk_2a8;
    /* 2ac */ s32 mUnk_2ac;
    /* 2b0 */ u8 mUnk_2b0;
    /* 2b1 */ u8 mUnk_2b1;
    /* 2b2 */ u8 pad_2b2[0x2];
};

extern void (UnkStruct_020db204::*data_ov008_020ee79c[])();
extern void (UnkStruct_020db204::*data_ov008_020ee7bc[])();

class Unk020daaacC : public Vec3 {
public:
    virtual ~Unk020daaacC();
};

class UnkStruct_020dc13c {
public:
    UnkStruct_020dc13c();
    virtual ~UnkStruct_020dc13c();
    void func_ov008_020dbdd0();
    void func_ov008_020dbdf8(MtxFx43 *a, Unk020daaacC *b, Vec3 *c);

    /* 004 */ UnkStruct_020194e0 mUnk_004;
    /* 0ac */ UnkStruct_02018c3c mUnk_0ac;
    /* 0d8 */ UnkStruct_02019948 mUnk_0d8;
    /* 168 */ UnkStruct_02018c3c mUnk_168;
    /* 194 */ s32 mUnk_194;
};

class UnkStruct_020ddd00 {
public:
    UnkStruct_020ddd00();
    virtual ~UnkStruct_020ddd00();
};

class UnkStruct_020e5940 : public UnkStruct_020a3a5c {
public:
    virtual ~UnkStruct_020e5940();
    virtual s32 func_ov008_020cd040();
    virtual s32 func_v1();
    virtual void func_v2(s32 a);
    virtual s32 func_v3();
    virtual s32 func_v4();
    virtual void func_v5(s32 a);
    virtual s32 func_ov008_020ccd7c();
    virtual s32 func_v7();
    virtual void func_v8();
    virtual s32 func_ov008_020ccf6c();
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

class UnkStruct_020e58f0 : public UnkStruct_020e5940 {
public:
    virtual ~UnkStruct_020e58f0();
    virtual s32 func_ov008_020cd040();
    virtual s32 func_ov008_020ccd7c();
    virtual s32 func_ov008_020ccf6c();
    void func_ov008_020ccd74();
    void func_ov008_020ccd78();
    void func_ov008_020ccd48(s32 a);
    void func_ov008_020cccd4();

    /* 108 */ void (UnkStruct_020e58f0::*mUnk_108)();
    /* 110 */ s32 mUnk_110;
    /* 114 */ s32 mUnk_114;
    /* 118 */ s32 mUnk_118;
    /* 11c */ s16 mUnk_11c;
    /* 11e */ u8 pad_11e[0x2];
};

class UnkStruct_020e8c44 : public UnkStruct_020e5940 {
public:
    virtual ~UnkStruct_020e8c44();
    virtual s32 func_ov008_020cd040();
    virtual s32 func_ov008_020ccd7c();
    virtual s32 func_ov008_020ccf6c();
    void func_ov008_020d153c();
    void func_ov008_020d1540();
    void func_ov008_020d162c();
    void func_ov008_020d16a0(s32 a);
    void func_ov008_020d16cc();
    void func_ov008_020d1808();
    void func_ov008_020d1850();
    void func_ov008_020d1880();

    /* 108 */ void (UnkStruct_020e8c44::*mUnk_108)();
    /* 110 */ s32 mUnk_110;
    /* 114 */ s32 mUnk_114;
    /* 118 */ UnkStruct_02039208 mUnk_118;
    /* 128 */ UnkStruct_02039208 mUnk_128;
    /* 138 */ UnkStruct_02039208 mUnk_138;
    /* 148 */ s32 mUnk_148;
    /* 14c */ s32 mUnk_14c;
    /* 150 */ s32 mUnk_150;
    /* 154 */ s32 mUnk_154;
    /* 158 */ u8 pad_158[0xc];
    /* 164 */ s32 mUnk_164;
};

extern void (UnkStruct_020e8c44::*data_ov008_020ee604[])();
extern void (UnkStruct_020e8c44::*data_ov008_020ee614[])();

class UnkStruct_020e9c00 {
public:
    virtual s32 func_v0();
    virtual s32 func_v1();
    virtual void func_v2(s32 a);
    virtual s32 func_v3();
    virtual s32 func_v4();
    virtual void func_v5(s32 a);
    virtual s32 func_v6();
    virtual s32 func_v7();
    virtual void func_v8();
    virtual void func_v9();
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
    /* 0fc */ u8 pad_0fc[0x4];
    /* 100 */ u16 mUnk_100;
    /* 102 */ u16 mUnk_102;
    /* 104 */ u16 mUnk_104;
    /* 106 */ u8 pad_106[0x2];
    /* 108 */ s32 mUnk_108;
    /* 10c */ s32 mUnk_10c;
    /* 110 */ u8 pad_110[0x10];
    /* 120 */ s32 mUnk_120;
    /* 124 */ s32 mUnk_124;
    /* 128 */ u8 pad_128[0x10];
};

class UnkStruct_020dd184 : public UnkStruct_0204d23c {
public:
    UnkStruct_020dd184();
    virtual s32 func_v0();
    virtual s32 func_v2(s32 a);
    virtual s32 func_v3();
    virtual s32 func_v6();
    virtual s32 func_v9();

    /* 54 */ u8 pad_54[0x60];
    /* b4 */ s32 mUnk_b4;
    /* b8 */ s32 mUnk_b8;
    /* bc */ u8 pad_bc[0x10];
    /* cc */ s32 mUnk_cc;
    /* d0 */ s32 mUnk_d0;
    /* d4 */ u8 pad_d4[0x4];
    /* d8 */ u8 mUnk_d8;
    /* d9 */ u8 pad_d9[0x3];
    /* dc */ void *mUnk_dc;
    /* e0 */ u8 pad_e0[0x6];
    /* e6 */ u8 mUnk_e6;
    /* e7 */ u8 pad_e7[0x5];
};

class UnkStruct_020e5830 : public UnkStruct_020137b8 {
public:
    UnkStruct_020e5830() {
    }
    virtual ~UnkStruct_020e5830();
    virtual s32 func_ov008_020cc480();
    virtual s32 func_ov008_020cc478();
    virtual s32 func_ov008_020cc328();
    virtual s32 func_ov008_020cc46c();
    virtual void func_ov008_020cc474();

    /* 5c */ u8 pad_5c[0x8];
    /* 64 */ s32 mUnk_64;
    /* 68 */ s32 mUnk_68;
};

class UnkStruct_020e5888 : public UnkStruct_020137b8 {
public:
    UnkStruct_020e5888() {
    }
    virtual ~UnkStruct_020e5888();
    virtual s32 func_ov008_020cc700();
    virtual s32 func_ov008_020cc6e4();
    virtual s32 func_ov008_020cc678();
    virtual s32 func_ov008_020cc6d8();
    virtual void func_ov008_020cc6e0();

    /* 5c */ u8 pad_5c[0xc];
};

class UnkStruct_020e59dc : public UnkStruct_020a0edc {
public:
    virtual ~UnkStruct_020e59dc();
    virtual s32 func_ov008_020cd8d0();
    virtual s32 func_ov008_020cd864();
    virtual s32 func_ov008_020cd668();
    virtual s32 func_ov008_020cd6e8();
    virtual void func_ov008_020cd860();
    virtual s32 func_ov008_020cd86c();
    void func_ov008_020cd4ac();
    void func_ov008_020cd520(s32 a);
    void func_ov008_020cd54c();
    void func_ov008_020cd5dc();
    void func_ov008_020cd5e8();
    void func_ov008_020cd664();

    /* 120 */ UnkStruct_02019948 mUnk_120[8];
    /* 5a0 */ void (UnkStruct_020e59dc::*mUnk_5a0)();
    /* 5a8 */ s32 mUnk_5a8;
    /* 5ac */ s32 mUnk_5ac;
    /* 5b0 */ s32 mUnk_5b0;
    /* 5b4 */ s32 mUnk_5b4;
    /* 5b8 */ s16 mUnk_5b8;
    /* 5ba */ u8 mUnk_5ba;
    /* 5bb */ u8 mUnk_5bb;
};

extern s32 data_ov008_020ee210;

extern u8 data_ov008_020ee374;

extern u8 data_ov008_020ee378;

extern u8 data_ov008_020ee37c;

extern u8 data_ov008_020ee380;

extern u8 data_ov008_020ee384;

extern u8 data_ov008_020ee388;

extern u8 data_ov008_020ee38c;

extern u8 data_ov008_020ee390;

extern u8 data_ov008_020ee394;

extern u8 data_ov008_020ee398;

extern u8 data_ov008_020ee39c;

extern u8 data_ov008_020ee3a0;

extern u8 data_ov008_020ee3a4;

extern u8 data_ov008_020ee3a8;

extern u8 data_ov008_020ee3ac;

extern u8 data_ov008_020ee3b0;

extern s32 data_ov008_020ee3b8;

extern s32 data_ov008_020ee3bc;

extern s32 data_ov008_020ee3d0;

extern s32 data_ov008_020ee3d4;

extern s32 data_ov008_020ee3d8;

extern s32 data_ov008_020ee3dc;

extern s32 data_ov008_020ee3ec;

extern s32 data_ov008_020ee3f0;

extern s32 data_ov008_020ee400;

typedef struct Unk020ee408 {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
} Unk020ee408;
extern Unk020ee408 *data_ov008_020ee408;

extern u8 (*data_ov008_020ee40c)[2];

extern s32 data_ov008_020ee410;

extern s32 data_ov008_020ee414;

extern s32 data_ov008_020ee418;

extern s32 data_ov008_020ee428;

extern u16 data_ov008_020ee7dc;

extern u8 data_ov008_020ee898;

extern u8 data_ov008_020ee89c;

extern s32 data_ov008_020ee8a4;

extern s32 data_ov008_020ee8b4;

extern s32 data_ov008_020ee8bc;

extern u8 data_ov008_020f146c;

extern u8 data_ov008_020f15b0;

extern u8 data_ov008_020f15b4;

typedef struct Unk020ee214 Unk020ee214;
extern Unk020ee214 *data_ov008_020ee214;

typedef struct Unk020ee3b4 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 mUnk_02;
    /* 03 */ u8 pad_03;
} Unk020ee3b4;
extern Unk020ee3b4 *data_ov008_020ee3b4;

typedef struct Unk020ee3c4 Unk020ee3c4;
extern Unk020ee3c4 *data_ov008_020ee3c4;


extern s32 data_ov008_020ee3e0;

extern s32 data_ov008_020ee3e8;

typedef struct Unk020ee3f4 Unk020ee3f4;
extern Unk020ee3f4 *data_ov008_020ee3f4;

typedef struct Unk020ee3fc {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0xc];
} Unk020ee3fc;
extern Unk020ee3fc *data_ov008_020ee3fc;

typedef struct Unk020ee404 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0xc];
} Unk020ee404;
extern Unk020ee404 *data_ov008_020ee404;

typedef struct Unk020ee424A {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u16 mUnk_02;
} Unk020ee424A;

extern u8 **data_ov008_020ee3c8;

typedef struct Unk020ee424 {
    /* 00 */ Unk020ee424A *mUnk_00;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u8 mUnk_06;
    /* 07 */ u8 mUnk_07;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u8 pad_0a[2];
} Unk020ee424;
extern Unk020ee424 *data_ov008_020ee424;

typedef struct Unk020ee8a8 Unk020ee8a8;
extern Unk020ee8a8 *data_ov008_020ee8a8;

typedef struct Unk020ee8ac Unk020ee8ac;
extern Unk020ee8ac *data_ov008_020ee8ac;

typedef struct Unk020ee8b0 Unk020ee8b0;
extern Unk020ee8b0 *data_ov008_020ee8b0;

typedef struct Unk020ee8c0 Unk020ee8c0;
extern Unk020ee8c0 *data_ov008_020ee8c0;

typedef struct Unk020ee8c4 Unk020ee8c4;
extern Unk020ee8c4 *data_ov008_020ee8c4;

typedef struct Unk020ee8c8 Unk020ee8c8;
extern Unk020ee8c8 *data_ov008_020ee8c8;

typedef struct Unk020ee8cc Unk020ee8cc;
extern Unk020ee8cc *data_ov008_020ee8cc;

typedef struct Unk020f15b8 Unk020f15b8;
extern Unk020f15b8 *data_ov008_020f15b8;

typedef struct Unk020f15c0 Unk020f15c0;
extern Unk020f15c0 *data_ov008_020f15c0;

typedef struct Unk020f1648 Unk020f1648;
extern Unk020f1648 *data_ov008_020f1648;
