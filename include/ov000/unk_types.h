#pragma once

#include "types.h"
#include "main/code_020018ec.h"
#include "code_01ffc378.h"
#include "code_01ffbbe0.h"
#include "code_02043380.h"
#include "main/code_02010d6c.h"
#include "main/code_0202509c.h"

typedef struct Unk020c7eac {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[0x1a];
    /* 1c */ u16 mUnk_1c;
} Unk020c7eac;
extern Unk020c7eac data_ov000_020c7eac;

typedef struct Unk020cac04 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
} Unk020cac04;
extern Unk020cac04 data_ov000_020cac04;

extern UnkStruct_020391e8 data_ov000_020cc164;
extern UnkStruct_020391e8 data_ov000_020cc170;
extern UnkStruct_020391e8 data_ov000_020cc17c;
extern UnkStruct_020391e8 data_ov000_020cc188;

struct Unk020ca8b8;
class UnkStruct_020a4820;
typedef void (*Unk020a4820Fn)(UnkStruct_020a4820 *, UnkStruct_020a4820 *);

typedef struct Unk020a47a0 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 mUnk_10;
    /* 11 */ u8 mUnk_11;
    /* 12 */ u16 mUnk_12;
    /* 14 */ u16 mUnk_14;
    /* 16 */ u16 mUnk_16;
    /* 18 */ Unk020a4820Fn mUnk_18;
} Unk020a47a0;

class UnkStruct_020a4820 {
public:
    UnkStruct_020a4820();
    virtual ~UnkStruct_020a4820();

    /* 04 */ Unk020ca8b8 *mUnk_04;
    /* 08 */ u8 pad_08[4];
    /* 0c */ UnkStruct_020a4820 *mUnk_0c;
    /* 10 */ UnkStruct_020a4820 *mUnk_10;
    /* 14 */ Unk020a47a0 mUnk_14;
    /* 30 */ Unk020391e8 mUnk_30;
    /* 3c */ s32 mUnk_3c[10];
    /* 64 */ s32 mUnk_64[10];
    /* 8c */ s32 mUnk_8c;
    /* 90 */ s32 mUnk_90;
    /* 94 */ s32 mUnk_94;
    /* 98 */ s32 mUnk_98;
    /* 9c */ s32 mUnk_9c;
    /* a0 */ u16 mUnk_a0;
    /* a2 */ u16 mUnk_a2;
    /* a4 */ u8 mUnk_a4;
    /* a5 */ u8 mUnk_a5;
    /* a6 */ u8 mUnk_a6;
    /* a7 */ u8 pad_a7;
    /* a8 */ u8 mUnk_a8;
    /* a9 */ u8 mUnk_a9;
    /* aa */ u8 mUnk_aa;
    /* ab */ u8 pad_ab;
    /* ac */ u16 mUnk_ac;
    /* ae */ u8 pad_ae[2];
};

struct Unk020986e0B;

class UnkStruct_020ab0d4 {
public:
    UnkStruct_020ab0d4();
    virtual ~UnkStruct_020ab0d4();
    u32 func_ov000_020a76ec(Unk020986e0B *a);
    u32 func_ov000_020a7818(Unk020986e0B *a, s32 b);
    u32 func_ov000_020a7a4c(Unk020986e0B *a);
    u32 func_ov000_020a7c34(Unk020986e0B *a);

    /* 04 */ u8 pad_04[0x4];
    /* 08 */ Unk020986e0B *mUnk_08;
    /* 0c */ Unk020986e0B *mUnk_0c;
    /* 10 */ Unk020986e0B *mUnk_10;
    /* 14 */ u8 pad_14[0x4];
    /* 18 */ Unk020986e0B *mUnk_18;
    /* 1c */ u8 pad_1c[0x8];
    /* 24 */ s32 mUnk_24;
    /* 28 */ u8 pad_28[0x2c];
    /* 54 */ s32 mUnk_54;
    /* 58 */ u8 pad_58[0xc];
    /* 64 */ s32 mUnk_64;
    /* 68 */ u8 pad_68[0x8];
    /* 70 */ s32 mUnk_70;
    /* 74 */ u8 pad_74[0x1a];
    /* 8e */ s8 mUnk_8e;
};

class UnkStruct_020bdc78 {
public:
    UnkStruct_020bdc78();
    virtual ~UnkStruct_020bdc78();
};

class UnkStruct_020c0e18 {
public:
    UnkStruct_020c0e18();
    virtual ~UnkStruct_020c0e18();

    /* 04 */ u8 pad_04[0xb0];
    /* b4 */ s32 mUnk_b4;
};

extern u16 data_ov000_020c7818;



extern u8 data_ov000_020cac6c;

extern u8 data_ov000_020cac74;

extern u8 data_ov000_020cac7c;

extern u8 data_ov000_020cac98;

extern u8 data_ov000_020cc2b4;

typedef struct Unk020cad04 Unk020cad04;
extern Unk020cad04 *data_ov000_020cad04;

typedef struct Unk020cad10 Unk020cad10;
extern Unk020cad10 *data_ov000_020cad10;

typedef struct Unk020cad28 Unk020cad28;
extern Unk020cad28 *data_ov000_020cad28;

typedef struct Unk020cad30 Unk020cad30;
extern Unk020cad30 *data_ov000_020cad30;

typedef struct Unk020cad3c Unk020cad3c;
extern Unk020cad3c *data_ov000_020cad3c;

typedef struct Unk020cad44 Unk020cad44;
extern Unk020cad44 *data_ov000_020cad44;

typedef struct Unk020cad48 Unk020cad48;
extern Unk020cad48 *data_ov000_020cad48;

typedef struct Unk020cad4c Unk020cad4c;
extern Unk020cad4c *data_ov000_020cad4c;

typedef struct Unk020cbfc8 Unk020cbfc8;
extern Unk020cbfc8 *data_ov000_020cbfc8;

typedef struct Unk020cbfcc Unk020cbfcc;
extern Unk020cbfcc *data_ov000_020cbfcc;

typedef struct Unk020cbfd0 Unk020cbfd0;
extern Unk020cbfd0 *data_ov000_020cbfd0;

typedef struct Unk020cbfd4 Unk020cbfd4;
extern Unk020cbfd4 *data_ov000_020cbfd4;

typedef struct Unk020cbfd8 Unk020cbfd8;
extern Unk020cbfd8 *data_ov000_020cbfd8;

typedef struct Unk020cbfdc Unk020cbfdc;
extern Unk020cbfdc *data_ov000_020cbfdc;

typedef struct Unk020cbfe0 Unk020cbfe0;
extern Unk020cbfe0 *data_ov000_020cbfe0;

typedef struct Unk020cbfe8 Unk020cbfe8;
extern Unk020cbfe8 *data_ov000_020cbfe8;

typedef struct Unk020cbff0 Unk020cbff0;
extern Unk020cbff0 *data_ov000_020cbff0;

struct Unk020b2408C {
    /* 0x00 */ s32 mUnk_00;
    /* 0x04 */ s32 mUnk_04;
    /* 0x08 */ s32 mUnk_08;
    /* 0x0c */ s32 mUnk_0c;
};

extern u8 data_ov000_020caca0[2];
extern u8 data_ov000_020cacac[2];
extern u8 data_ov000_020cacd4[2];
extern u16 data_ov000_020cad50[2];
extern s32 data_ov000_020cad6c[2];
extern s32 data_ov000_020cad74[2];
extern s32 data_ov000_020cad8c[2];
extern s32 data_ov000_020cad94[2];
extern s32 data_ov000_020cada4[2];
extern s32 data_ov000_020cadb4[2];
extern s32 data_ov000_020cadc4[2];
extern s32 data_ov000_020cadec[2];
extern s32 data_ov000_020cadf4[2];
extern s32 data_ov000_020cae1c[2];
extern s32 data_ov000_020cae24[2];
extern s32 data_ov000_020cae60[2][2];
extern s32 data_ov000_020cae70[2][2];
extern s32 data_ov000_020cc004[];
extern u16 *data_ov000_020cae50[4];
extern UnkStruct_02010dc4 data_ov000_020cad84;

struct Unk020b16a0B {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

extern Unk020b16a0B data_ov000_020caf18[];
extern Unk020b16a0B data_ov000_020caf1c[];
extern Unk020b16a0B data_ov000_020caf20[];
extern Unk020b16a0B data_ov000_020caf24[];
extern Unk020b16a0B data_ov000_020caf38[];
extern Unk020b16a0B data_ov000_020caf3c[];
extern Unk020b16a0B data_ov000_020caf40[];
extern Unk020b16a0B data_ov000_020caf44[];
extern Unk020b2408C data_ov000_020caeb8[2];
extern Unk020b2408C data_ov000_020caed8[2];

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
