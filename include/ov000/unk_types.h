#pragma once

#include "main/code_020030d8.h"
#include "code_0204baf0.h"

#include "types.h"
#include "ov000/code_020a6c28.h"
#include "main/code_020018ec.h"
#include "main/code_0200a234.h"
#include "code_01ffc378.h"
#include "code_01ffbbe0.h"
#include "autoload_2/code_02043380.h"
#include "main/code_02010d6c.h"
#include "autoload_2/code_0204c568.h"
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
class UnkStruct_020a0edc;
extern UnkStruct_020a0edc *data_ov000_020caa38;

extern UnkStruct_020391e8 data_ov000_020cc164;
extern UnkStruct_020391e8 data_ov000_020cc170;
extern UnkStruct_020391e8 data_ov000_020cc17c;
extern UnkStruct_020391e8 data_ov000_020cc188;

class UnkStruct_020a0edc;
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
    static void operator delete(void *a) {
        func_0204c0b8(a);
    }
    u16 func_ov000_020a445c(UnkStruct_02039208 *b, Unk020a47a0 *c, u8 d, s32 e);
    u16 func_ov000_020a44b0(s32 b);
    void func_ov000_020a4658();
    void func_ov000_020a46bc();
    void func_ov000_020a4714();
    void func_ov000_020a4758(s16 b, s32 c, s32 d);
    void func_ov000_020a47a0(UnkStruct_020a0edc *b, const Unk020a47a0 *c, u8 d);
    void func_ov000_020a4808();
    void func_ov010_02109614(UnkStruct_020a4820 *b);
    void func_ov000_02098c78(UnkStruct_020a4820 *a);
    void func_ov000_0209997c(UnkStruct_020a4820 *a);
    BOOL func_ov000_020a3cc0(UnkStruct_020a4820 *a);
    void func_ov010_020d0984(UnkStruct_020a4820 *b);
    void func_ov010_020d4f50(UnkStruct_020a4820 *b);
    void func_ov010_020e3198(UnkStruct_020a4820 *b);
    void func_ov010_020e7ac4(UnkStruct_020a4820 *b);
    void func_ov010_020f5c88(UnkStruct_020a4820 *b);
    void func_ov012_021307c0(UnkStruct_020a4820 *b);
    void func_ov012_0213082c(UnkStruct_020a4820 *b);
    void func_ov034_02141f58(UnkStruct_020a4820 *b);
    BOOL func_ov054_021634f4(UnkStruct_020a4820 *b);
    BOOL func_ov082_02179f7c(UnkStruct_020a4820 *b);
    void func_ov100_02188ab0(UnkStruct_020a4820 *b);
    void func_ov101_02185d9c(UnkStruct_020a4820 *b);
    void func_ov101_02186ac4(UnkStruct_020a4820 *b);
    void func_ov118_0218cdb4(UnkStruct_020a4820 *b);
    void func_ov017_02133138(UnkStruct_020a4820 *b);
    void func_ov020_021312c8(UnkStruct_020a4820 *b);
    void func_ov023_0213c1bc(UnkStruct_020a4820 *b);
    void func_ov025_0213f5fc(UnkStruct_020a4820 *b);
    void func_ov049_02147d38(UnkStruct_020a4820 *b);
    void func_ov054_0216b6c8(UnkStruct_020a4820 *b);
    void func_ov086_0217e8fc(UnkStruct_020a4820 *b);
    void func_ov087_0217f388(UnkStruct_020a4820 *b);
    void func_ov090_02181d38(UnkStruct_020a4820 *b);
    void func_ov098_02188a40(UnkStruct_020a4820 *b);
    BOOL func_ov117_0218dc30(UnkStruct_020a4820 *b);
    BOOL func_ov119_0218ca48(UnkStruct_020a4820 *b);
    BOOL func_ov121_0218cc34(UnkStruct_020a4820 *b);
    BOOL func_ov121_0218d700(UnkStruct_020a4820 *b);

    /* 04 */ UnkStruct_020a0edc *mUnk_04;
    /* 08 */ u8 pad_08[4];
    /* 0c */ UnkStruct_020a4820 *mUnk_0c;
    /* 10 */ UnkStruct_020a4820 *mUnk_10;
    /* 14 */ Unk020a47a0 mUnk_14;
    /* 30 */ UnkStruct_020391e8 mUnk_30;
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
    /* a7 */ s8 mUnk_a7;
    /* a8 */ u8 mUnk_a8;
    /* a9 */ u8 mUnk_a9;
    /* aa */ u8 mUnk_aa;
    /* ab */ u8 pad_ab;
    /* ac */ u16 mUnk_ac;
    /* ae */ u8 pad_ae[2];
};



class UnkStruct_020bdc78 {
public:
    UnkStruct_020bdc78();
    virtual ~UnkStruct_020bdc78();
    void func_ov000_020bd6b4();
    void func_ov000_020bd870(s32 b);
    void func_ov000_020bd8b0();
    void func_ov000_020bdaec(s32 b);
    void func_ov000_020bdafc();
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
extern u16 data_ov000_020caa2c;
extern u16 data_ov000_020caa30;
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
extern UnkStruct_02039208 data_ov000_020caeb8[2];
extern UnkStruct_02039208 data_ov000_020caed8[2];

class UnkStruct_020a3a5c : public UnkStruct_0203bce0 {
public:
    UnkStruct_020a3a5c() {
        func_01ffc378(&mUnk_5c);
        func_01ffbbe0(&mUnk_9c);
    }
    virtual ~UnkStruct_020a3a5c();

    /* 5c */ MtxFx44 mUnk_5c;
    /* 9c */ MtxFx43 mUnk_9c;
};
