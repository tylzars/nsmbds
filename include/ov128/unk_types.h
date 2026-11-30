#pragma once

#include "types.h"
#include "main/code_020030d8.h"
#include "main/code_020249dc.h"
#include "main/code_0200bed4.h"
#include "main/code_02022a50.h"
#include "main/code_0202509c.h"
#include "main/code_0200a234.h"
#include "main/code_020a0edc.h"
#include "main/code_02018b1c.h"
#include "main/code_02013c00.h"
#include "code_02043fe0.h"
#include "code_0205a70c.h"
#include "code_01ffc9dc.h"
#include "code_0204430c.h"
#include "code_0205a340.h"
#include "code_02059220.h"

#include "ov128/code_020fbdf4_ov128.h"

extern void *data_ov128_02100dec[];

extern void *data_ov128_02103088[];

class UnkStruct_020bb3b4;
extern UnkStruct_020bb3b4 *data_ov128_02104384;

extern s16 data_ov128_02104380;

extern s32 data_ov128_020fb2a8[];

extern u8 data_ov128_020fb2c4[];

class UnkStruct_020be0d4;
typedef void (UnkStruct_020be0d4::*Unk020be0d4Fn)();

class UnkStruct_020be0d4 {
public:
    UnkStruct_020be0d4();
    void func_ov128_020bdd98();
    void func_ov128_020bddf0();
    void func_ov128_020bde4c(s32 a);
    void func_ov128_020bc1f8();
    void func_ov128_020bc24c();
    void func_ov128_020bc3c4();
    void func_ov128_020bc424();
    void func_ov128_020bc4d4();
    void func_ov128_020bc55c();
    void func_ov128_020bc60c();
    void func_ov128_020bc678();
    void func_ov128_020bc774();
    void func_ov128_020bc7e4();
    void func_ov128_020bc83c();
    void func_ov128_020bc8c8();
    void func_ov128_020bc934();
    void func_ov128_020bca44();
    void func_ov128_020bcac8();
    void func_ov128_020bcc10();
    void func_ov128_020bcc34();
    void func_ov128_020bcc40();
    void func_ov128_020bcd50();
    void func_ov128_020bcd9c();
    void func_ov128_020bce54();
    void func_ov128_020bcef0();
    void func_ov128_020bcf5c();
    void func_ov128_020bcfec();
    void func_ov128_020bd088();
    void func_ov128_020bd110();
    void func_ov128_020bd134();
    void func_ov128_020bd198();
    void func_ov128_020bd288();
    void func_ov128_020bd2ec();
    void func_ov128_020bd358();
    void func_ov128_020bd408();
    void func_ov128_020bd54c();
    void func_ov128_020bd5b8();
    void func_ov128_020bd654();
    void func_ov128_020bd6dc();
    void func_ov128_020bd77c();
    void func_ov128_020bd818();
    void func_ov128_020bd8d0();
    void func_ov128_020bd958();
    void func_ov128_020bda68();
    void func_ov128_020bdad4();
    void func_ov128_020bdbdc();
    void func_ov128_020bdc00();
    void func_ov128_020bdd10();

    /* 00 */ Unk020be0d4Fn mUnk_00;
    /* 08 */ Unk020be0d4Fn mUnk_08;
    /* 10 */ Unk020be0d4Fn mUnk_10;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
};

class UnkStruct_020bfee8;
typedef void (UnkStruct_020bfee8::*Unk020bfee8Fn)();

class UnkStruct_020bfee8 {
public:
    UnkStruct_020bfee8();
    ~UnkStruct_020bfee8();
    void func_ov128_020be278();
    void func_ov128_020beae0();
    void func_ov128_020be344(UnkStruct_020391e8 *a);
    void func_ov128_020be3fc();
    void func_ov128_020be488();
    void func_ov128_020be520();
    void func_ov128_020be5b4();
    void func_ov128_020be630();
    void func_ov128_020be708();
    void func_ov128_020be79c();
    void func_ov128_020be818();
    void func_ov128_020be8c0(UnkStruct_020391e8 *a);
    void func_ov128_020be9a8();
    void func_ov128_020be9b4();
    void func_ov128_020bea44();
    void func_ov128_020bea70();
    void func_ov128_020beaac();

    /* 00 */ Unk020bfee8Fn mUnk_00;
    /* 08 */ UnkStruct_020391e8 mUnk_08;
    /* 14 */ UnkStruct_020391e8 mUnk_14;
    /* 20 */ UnkStruct_020391e8 mUnk_20;
    /* 2c */ s16 mUnk_2c;
    /* 2e */ u8 mUnk_2e;
};

BOOL func_02024c2c(UnkStruct_020bb3b4 *a);
BOOL func_02024c54(UnkStruct_020bb3b4 *a);
BOOL func_02024e2c(UnkStruct_020bb3b4 *a);
BOOL func_02024c24(UnkStruct_020bb3b4 *a, s32 b);
void func_ov127_0209a3e4(void);
void func_ov127_0209a468(void);
void func_ov127_0209c96c(void);
void func_ov127_0209c9ac(void);
void func_ov127_02098df8(void);
void func_ov127_020996ac(s32 a);
void func_ov127_0209a3d8(void);
void func_ov127_0209a368(void);
void func_ov127_020986e4(void);
void func_ov127_02098ce0(void);
void func_ov127_02098da0(void);
void func_ov127_02098d3c(s32 a);
void func_ov127_02098c8c(UnkStruct_020bb3b4 *a, s32 b);
void func_ov127_0209987c(s32 a, s32 b, s32 c, s32 d, s32 e, s16 f);
void func_ov127_02099e54(void *a, s32 b, s32 c, void *d);
void func_ov127_02099dfc(void *a, s32 b, s32 c, s32 d, s32 e, void *f);
s32 func_ov127_02099ae0(void);
BOOL func_ov127_02099720(s32 a);
void func_ov127_020998f8(void);
void func_ov127_02098e44(UnkStruct_020bb3b4 *a, s32 b, s32 c, s32 d, s32 e);
void func_ov127_02099044(UnkStruct_020bb3b4 *a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g);
void func_ov127_0209a024(void *a, s32 b, s32 c, s32 d, s32 e);
u16 func_ov127_020a4ff0(void);
s32 func_ov127_020a536c(void);
void func_ov127_020a521c(void);
s32 func_ov127_020a6c18(void);
void func_ov127_020a6be0(void);
extern void *data_ov127_020b55ec[];
extern void *data_ov127_020b6280[];
void func_ov127_02099680(s32 a, u8 b);
extern void *data_ov127_020b56ec[];
void func_ov130_021231c8(s32 a, s32 b, s32 c, s32 d, s32 e);
extern void *data_ov127_020b4574[];

typedef struct Unk020fb410 {
    /* 00 */ s32 mUnk_00[14];
} Unk020fb410;
extern Unk020fb410 data_ov128_020fb410;
extern void *data_ov128_02104348[];
extern void *data_ov127_020b2eb8[];
extern void *data_ov127_020b2e48[];
extern void *data_ov127_020b3748[];
extern void *data_ov127_020b3654[];
extern void *data_ov128_02101360[];
extern void *data_ov128_02101564;
extern s32 data_ov128_020fb5c0[];
extern s32 data_ov128_020fb5b8[];
extern s32 data_ov128_020fb5d0[];
extern s32 data_ov128_020fb5c8[];
extern s32 data_ov128_020fb5d8[];
extern void *data_ov127_020b3f74;
extern void *data_ov128_021042d0[];

typedef struct Unk020fb3dc {
    /* 00 */ s32 mUnk_00[13];
} Unk020fb3dc;
extern Unk020fb3dc data_ov128_020fb3dc;

typedef struct Unk020fb4a0 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
} Unk020fb4a0;
extern Unk020fb4a0 data_ov128_020fb4a0[];
void func_ov127_02099ea8(void *a, s32 b, s32 c, s32 d, s32 e);
void func_ov127_0209d094(void *a);
void func_ov130_02123624(void);
void func_ov130_02123688(s32 a);
void func_ov130_02123314(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f);
s32 func_ov130_02123200(s32 a);
void func_ov130_021232a8(s32 a);
s32 func_ov130_02123120(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, s16 h);

extern Unk0200bed4A *data_ov128_02100e44[];

typedef struct Unk02101214 {
    /* 00 */ u8 pad_00[0x6];
    /* 06 */ u16 mUnk_06;
} Unk02101214;
extern Unk02101214 data_ov128_02101214[];

extern s32 data_ov128_02104388;

extern u8 data_ov128_020fdfc0[];

extern u8 data_ov128_020fe000[];

extern u8 data_ov130_0213ad08;

extern u8 data_ov130_021387c8;

void func_ov127_02099a64(void *a, s32 b, s32 c, s32 d, s32 e);
void func_ov127_02099984(void *a, s32 b, s32 c, s32 d, s32 e, void *f);
void func_ov127_02099dc8(void *a, s32 b, s32 c, s32 d, s32 e);
void func_ov127_02099af0(s32 a);
void func_ov127_02099fd0(void *a, s32 b, s32 c, void *d);
void func_ov127_02099c38(Unk0200bed4A *a, s32 b, s32 c, void *d);
void func_ov127_02099558(void);
s32 func_ov130_0212632c(s32 a, void *b, s32 c, s32 d, s32 e, s32 f, s32 g, u16 h);
void func_ov130_021232bc(s32 a);
void func_ov130_021232a8(s32 a);
void func_ov130_02125c28(s32 a, void *b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h, s32 i, s32 j);
s32 func_ov130_02123178(s32 a, s32 b, s32 c, s16 d);
struct Unk02099f14A {
    /* 00 */ u32 mUnk_00;
    /* 04 */ u32 mUnk_04;
};
struct Unk02099f14B {
    /* 00 */ u8 pad_00[0x6];
    /* 06 */ u16 mUnk_06;
};
s32 func_ov127_0209a0c0(void *a, s32 b, s32 c, s32 d, s32 e, void *f, u16 g);
Unk02099f14A *func_ov127_02099f14(void *a, s32 b, s32 c, s32 d, s32 e, void *f, u16 g);
extern s32 data_ov128_020fb7bc[];
extern s32 data_ov128_020fb7c4[];
extern u16 data_ov128_020fb7b4[];
extern s32 data_ov128_020fb7d4[];
extern s32 data_ov128_020fb7e4[];
extern s32 data_ov128_020fb7f4[];
extern s32 data_ov128_020fb804[];
extern s32 data_ov128_020fb814[];
extern s32 data_ov128_020fb824[];
extern s32 data_ov128_020fb834[];
extern s32 data_ov128_020fb844[];
extern u16 data_ov128_020ff48c[];
extern u8 data_ov128_020ff538[];
extern u8 data_ov128_020ff574[];
extern void *data_ov127_020b4974[];
extern void *data_ov127_020b4a60[];
extern void *data_ov127_020b4aa4[];
void func_ov130_02135230(void *a, s32 b);
void func_ov130_02123588(s32 a);
void func_ov130_021235d0(void);

extern "C" {
void func_02023bfc(void);
}

class UnkStruct_ov128_02099be0D : public UnkStruct_0203d2d0 {
public:
    UnkStruct_ov128_02099be0D();
    virtual ~UnkStruct_ov128_02099be0D();
    void func_ov127_020992bc(u8 a, s32 b, s32 c);
    virtual void func_vd2(s32 a);
    virtual BOOL func_vd3();
    virtual void func_vd4();
    virtual void func_vd5(s32 a);
    virtual BOOL func_vd6();
    virtual BOOL func_vd7();
    virtual void func_vd8();
    virtual BOOL func_vd9();
    virtual BOOL func_vd10();
    virtual BOOL func_vd11(s32 a);
    virtual void func_vd12();
    virtual void func_vd13();
    virtual void func_vd14();
    virtual void func_vd15();
    virtual void func_vd16();
    virtual void func_vd17();
    virtual void func_v2(s32 a, s32 b, s32 c, s32 d);
    virtual void func_v3(s32 a);
    virtual BOOL func_v4(s32 a);
    virtual void func_v5();
    virtual BOOL func_v6();
    virtual BOOL func_v7();
    virtual BOOL func_v8();
    virtual BOOL func_v9();
    virtual void func_v10();
    virtual BOOL func_v11();
    virtual s32 func_v12();
    virtual void func_v13();
    virtual void func_v14();
    virtual void func_v15();
    virtual void func_v16();
    virtual void func_v17();
    virtual void func_v18();
    virtual void func_v19(s32 a);
    virtual void func_v20();
    virtual BOOL func_v21();

    /* 5c */ s32 mUnk_5c;
    /* 60 */ s32 mUnk_60;
    /* 64 */ s32 mUnk_64;
    /* 68 */ s32 mUnk_68;
    /* 6c */ u8 mUnk_6c;
    /* 6d */ u8 pad_6d[0x3];
    /* 70 */ s32 mUnk_70;
    /* 74 */ u8 pad_74[0x8];
    /* 7c */ s32 mUnk_7c;
};

class UnkStruct_020bb3b4 : public UnkStruct_ov128_02099be0D {
public:
    UnkStruct_020bb3b4();
    virtual ~UnkStruct_020bb3b4();
    virtual void func_vd2(s32 a);
    virtual void func_vd5(s32 a);
    virtual BOOL func_vd6();
    virtual BOOL func_vd7();
    virtual BOOL func_vd9();
    virtual BOOL func_vd10();
    virtual void func_vd12();
    virtual BOOL func_v6();
    virtual BOOL func_v7();
    virtual BOOL func_v8();
    virtual BOOL func_v9();
    virtual void func_v10();
    virtual BOOL func_v11();
    virtual s32 func_v12();
    virtual void func_v13();
    virtual void func_v14();
    virtual void func_v15();
    virtual void func_v16();
    virtual void func_v17();
    virtual void func_v18();
    virtual void func_v19(s32 a);
    virtual void func_v20();
    virtual BOOL func_v21();
    BOOL func_ov128_020ba194();
    void func_ov128_020b8ff0(s32 a, s32 b);
    s32 func_ov128_020b90b4(s32 a);
    s32 func_ov128_020b90bc(s32 a);
    void func_ov128_020b92cc();
    u32 func_ov128_020b95a8();
    void func_ov128_020b96d8();
    void func_ov128_020b9850();
    void func_ov128_020ba2b0();
    void func_ov128_020ba334(s32 a);
    void func_ov128_020ba9ac();
    void func_ov128_020babc0(s32 a, s32 b, s32 c);
    void func_ov128_020baf94(s32 a);
    void func_ov128_020bafbc(s32 a);
    void func_ov128_020bafe4(s32 a, s32 b, s32 c);
    void func_ov128_020bb07c(s32 a, s32 b, s32 c);

    /* 80 */ s32 mUnk_80;
    /* 84 */ s32 mUnk_84;
    /* 88 */ s32 mUnk_88;
    /* 8c */ s32 mUnk_8c;
    /* 90 */ s32 mUnk_90;
    /* 94 */ s32 mUnk_94;
    /* 98 */ s32 mUnk_98;
    /* 9c */ s32 mUnk_9c;
    /* a0 */ s32 mUnk_a0;
    /* a4 */ s32 mUnk_a4;
    /* a8 */ s32 mUnk_a8;
    /* ac */ s32 mUnk_ac;
    /* b0 */ u16 mUnk_b0;
    /* b2 */ u8 mUnk_b2;
    /* b3 */ u8 mUnk_b3;
    /* b4 */ UnkStruct_020be0d4 mUnk_b4;
    /* dc */ s32 mUnk_dc;
    /* e0 */ s32 mUnk_e0;
    /* e4 */ s32 mUnk_e4;
    /* e8 */ u8 mUnk_e8[0x2000];
    /* 20e8 */ u8 mUnk_20e8[0x340];
    /* 2428 */ u8 pad_2428[0xc0];
    /* 24e8 */ s32 mUnk_24e8;
    /* 24ec */ s32 mUnk_24ec;
    /* 24f0 */ s32 mUnk_24f0;
    /* 24f4 */ Unk02044280 mUnk_24f4;
    /* 24f8 */ Unk02044280 mUnk_24f8;
    /* 24fc */ Unk02044280 mUnk_24fc;
    /* 2500 */ s32 mUnk_2500;
    /* 2504 */ s16 mUnk_2504;
    /* 2506 */ s16 mUnk_2506;
    /* 2508 */ s32 mUnk_2508;
    /* 250c */ s32 mUnk_250c;
    /* 2510 */ s32 mUnk_2510;
    /* 2514 */ s32 mUnk_2514;
    /* 2518 */ s32 mUnk_2518;
    /* 251c */ u8 mUnk_251c;
    /* 251d */ u8 pad_251d[0x1];
    /* 251e */ s16 mUnk_251e;
};

struct Unk02104390 {
    Unk02104390();
    void func_ov127_0209ce28(Vec3 *a, s16 *b);
    void func_ov127_0209cf5c(Vec3 *a, s32 *b, s32 *c);
    void func_ov127_0209dc5c();

    /* 00 */ u8 pad_00[0xa0];
    /* a0 */ s32 mUnk_a0;
    /* a4 */ s32 mUnk_a4;
    /* a8 */ s32 mUnk_a8;
    /* ac */ s32 mUnk_ac;
    /* b0 */ s32 mUnk_b0;
    /* b4 */ s32 mUnk_b4;
    /* b8 */ u8 pad_b8[0xc];
    /* c4 */ s16 mUnk_c4;
    /* c6 */ u8 pad_c6[0x2];
};

class UnkStruct_020bb4d0 : public UnkStruct_020bb3b4 {
public:
    virtual ~UnkStruct_020bb4d0() {}
    virtual void func_vd2(s32 a);
    virtual void func_vd5(s32 a);
    virtual BOOL func_vd7();
    virtual BOOL func_vd10();
    virtual BOOL func_vd11(s32 a);
    virtual BOOL func_v8();
    virtual BOOL func_v9();
    virtual BOOL func_v11();
    virtual void func_v14();
    virtual void func_v15();
    virtual void func_v16();
    virtual void func_v17();
    virtual void func_v18();
    virtual void func_v20();
    BOOL func_ov128_020bb8f4();
    void func_ov128_020bb91c();

    /* 2520 */ u8 pad_2520[0x4];
    /* 2524 */ Unk02104390 mUnk_2524[2];
    /* 26b4 */ UnkStruct_02023180 mUnk_26b4;
    /* 2ea8 */ s32 mUnk_2ea8;
};

class UnkStruct_020bbd50 : public UnkStruct_020bb3b4 {
public:
    UnkStruct_020bbd50() {
    }
    virtual ~UnkStruct_020bbd50() {}
    virtual void func_vd2(s32 a);
    virtual void func_vd5(s32 a);
    virtual BOOL func_vd7();
    virtual BOOL func_vd10();
    virtual BOOL func_v11();
    virtual void func_v20();

    /* 2520 */ Unk02104390 mUnk_2520;
    /* 25e8 */ UnkStruct_02023180 mUnk_25e8;
};

extern Unk020be0d4Fn data_ov128_020fe424;
extern Unk020be0d4Fn data_ov128_020fe42c;
extern Unk020be0d4Fn data_ov128_020fe434;
extern Unk020be0d4Fn data_ov128_020fe43c;
extern Unk020be0d4Fn data_ov128_020fe444;
extern Unk020be0d4Fn data_ov128_020fe44c;
extern Unk020be0d4Fn data_ov128_020fe454;
extern Unk020be0d4Fn data_ov128_020fe45c;
extern Unk020be0d4Fn data_ov128_020fe464;
extern Unk020be0d4Fn data_ov128_020fe46c;
extern Unk020be0d4Fn data_ov128_020fe474;
extern Unk020be0d4Fn data_ov128_020fe47c;
extern Unk020be0d4Fn data_ov128_020fe484;
extern Unk020be0d4Fn data_ov128_020fe48c;
extern Unk020be0d4Fn data_ov128_020fe494;
extern Unk020be0d4Fn data_ov128_020fe49c;
extern Unk020be0d4Fn data_ov128_020fe4a4;
extern Unk020be0d4Fn data_ov128_020fe4ac;
extern Unk020be0d4Fn data_ov128_020fe4b4;
extern Unk020be0d4Fn data_ov128_020fe4bc;
extern Unk020be0d4Fn data_ov128_020fe4c4;
extern Unk020be0d4Fn data_ov128_020fe4cc;
extern Unk020be0d4Fn data_ov128_020fe4d4;
extern Unk020be0d4Fn data_ov128_020fe4dc;
extern Unk020be0d4Fn data_ov128_020fe4e4;
extern Unk020be0d4Fn data_ov128_020fe4ec;
extern Unk020be0d4Fn data_ov128_020fe4f4;
extern Unk020be0d4Fn data_ov128_020fe4fc;
extern Unk020be0d4Fn data_ov128_020fe504;
extern Unk020be0d4Fn data_ov128_020fe50c;
extern Unk020be0d4Fn data_ov128_020fe514;
extern Unk020be0d4Fn data_ov128_020fe51c;
extern Unk020be0d4Fn data_ov128_020fe524;
extern Unk020be0d4Fn data_ov128_020fe52c;
extern Unk020be0d4Fn data_ov128_020fe534;
extern Unk020be0d4Fn data_ov128_020fe53c;
extern Unk020be0d4Fn data_ov128_020fe544;
extern Unk020be0d4Fn data_ov128_020fe54c;
extern Unk020be0d4Fn data_ov128_020fe554;
extern Unk020be0d4Fn data_ov128_020fe55c;
extern Unk020be0d4Fn data_ov128_020fe564;
extern Unk020be0d4Fn data_ov128_020fe56c;
extern Unk020be0d4Fn data_ov128_020fe574;
extern Unk020be0d4Fn data_ov128_020fe57c;
extern Unk020be0d4Fn data_ov128_020fe584;
extern Unk020be0d4Fn data_ov128_020fe58c;
extern Unk020be0d4Fn data_ov128_020fe594;
extern Unk020be0d4Fn data_ov128_020fe59c;
extern Unk020be0d4Fn data_ov128_020fe5a4;
extern Unk020be0d4Fn data_ov128_020fe5ac;
extern Unk020be0d4Fn data_ov128_020fe5b4;

typedef struct Unk021043a0 {
    /* 00 */ u32 mUnk_00;
    /* 04 */ u32 mUnk_04;
} Unk021043a0;
extern Unk021043a0 data_ov128_021043a0[128];

typedef struct Unk02104cbc {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ Unk0205a70c *mUnk_04;
} Unk02104cbc;
extern Unk02104cbc data_ov128_02104cbc;

typedef struct Unk02104cec {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ Unk0205a70c *mUnk_04;
} Unk02104cec;
extern Unk02104cec data_ov128_02104cec;

typedef struct Unk02104cf4 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ Unk0205a70c *mUnk_04;
} Unk02104cf4;
extern Unk02104cf4 data_ov128_02104cf4;

typedef struct Unk02104ccc {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ Unk0205a70c *mUnk_04;
} Unk02104ccc;
extern Unk02104ccc data_ov128_02104ccc;

typedef struct Unk02104cdc {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ Unk0205a70c *mUnk_04;
} Unk02104cdc;
extern Unk02104cdc data_ov128_02104cdc;

extern s32 data_ov128_02104cb4[];

extern s32 data_ov128_02104ca4;

class UnkStruct_020c2008;
typedef void (UnkStruct_020c2008::*Unk020c2008Fn)();

extern Unk020c2008Fn data_ov128_020fe618;
extern Unk020c2008Fn data_ov128_020fe620;
extern Unk020c2008Fn data_ov128_020fe630;
extern Unk020c2008Fn data_ov128_020fe640;
extern Unk020c2008Fn data_ov128_020fe648;
extern Unk020c2008Fn data_ov128_020fe658;
extern Unk020c2008Fn data_ov128_020fe668;
extern Unk020c2008Fn data_ov128_020fe670;
extern Unk020c2008Fn data_ov128_020fe680;
extern Unk020c2008Fn data_ov128_020fe690;
extern Unk020c2008Fn data_ov128_020fe6a0;
extern Unk020c2008Fn data_ov128_020fe6b0;
extern Unk020c2008Fn data_ov128_020fe6b8;
extern Unk020c2008Fn data_ov128_020fe628;
extern Unk020c2008Fn data_ov128_020fe638;
extern Unk020c2008Fn data_ov128_020fe650;
extern Unk020c2008Fn data_ov128_020fe660;
extern Unk020c2008Fn data_ov128_020fe678;
extern Unk020c2008Fn data_ov128_020fe688;
extern Unk020c2008Fn data_ov128_020fe698;
extern Unk020c2008Fn data_ov128_020fe6a8;
extern Unk020c2008Fn data_ov128_020fe6c0;

extern Unk0205a70c **data_ov128_020fe6c8[];

extern Vec3 data_ov128_020fb2ec;

typedef struct Unk020fb2f8 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
} Unk020fb2f8;
extern Unk020fb2f8 data_ov128_020fb2f8[];

extern void *data_ov127_020b2e08[];

void func_ov130_02123270(s32 a, s32 b);

void func_ov127_020a4e04(s32 a, s32 b);
NNSG3dResFileHeader *func_ov130_02124a00(Unk0204430c *a);
void *func_ov130_021249cc(Unk0204430c *a);
void *func_ov130_02124a5c(void *a, u32 b);

extern Unk0204430c data_ov128_02104d1c;
extern Unk0204430c data_ov128_02104ce4;
extern Unk0204430c data_ov128_02104cfc;
extern Unk0204430c data_ov128_02104cc4;
extern Unk0204430c data_ov128_02104cd4;
extern Unk0204430c data_ov128_02104d04;

typedef struct Unk02104d14 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ Unk0205a70c *mUnk_04;
} Unk02104d14;
extern Unk02104d14 data_ov128_02104d14;

typedef struct Unk02104d24 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ Unk0205a70c *mUnk_04;
} Unk02104d24;
extern Unk02104d24 data_ov128_02104d24;

typedef struct Unk02105d34 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 mUnk_0c;
    /* 0d */ u8 mUnk_0d;
    /* 0e */ u8 mUnk_0e;
    /* 0f */ u8 mUnk_0f;
    /* 10 */ u8 mUnk_10;
    /* 11 */ u8 pad_11[0x3];
} Unk02105d34;
extern Unk02105d34 data_ov128_02105d34[];

typedef struct Unk02105d40 {
    /* 00 */ s8 mUnk_00;
    /* 01 */ u8 pad_01[0x13];
} Unk02105d40;
extern Unk02105d40 data_ov128_02105d40[];

class UnkStruct_020db4a4;
extern UnkStruct_020db4a4 *data_ov128_021060f0;
extern UnkStruct_020db4a4 *data_ov128_021060ec;
extern UnkStruct_020db4a4 *data_ov128_021060f8;

class UnkStruct_ov128_020a4f78D {
public:
    UnkStruct_ov128_020a4f78D();
    virtual UnkStruct_02039208 *func_v0() = 0;
    virtual UnkStruct_02039208 *func_v1() = 0;
    virtual UnkStruct_02039208 *func_v2() = 0;
    virtual BOOL func_v3() = 0;
    virtual void func_v4();

    /* 04 */ UnkStruct_02039208 mUnk_04;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ u16 mUnk_1c;
};

class UnkStruct_02125378E {
public:
    UnkStruct_02125378E();
    virtual ~UnkStruct_02125378E();
    virtual void func_v2();
    virtual void func_v3(Vec3 *a);
    void func_ov130_021251b0(Unk0205a70c *a, s32 b, u32 c, s32 d, u16 e);
    BOOL func_ov130_021252a4(NNSG3dResFileHeader *a, Unk0205a70c *b, u32 c, s32 d, s32 e);

    /* 04 */ u8 pad_04[0x54];
    /* 58 */ Unk0205a094 *mUnk_58;
    /* 5c */ u8 pad_5c[0x4];
    /* 60 */ MtxFx43 mUnk_60;
    /* 90 */ UnkStruct_0201fe74 mUnk_90;
    /* 9c */ u8 pad_9c[0x4];
    /* a0 */ void *mUnk_a0;
    /* a4 */ u8 pad_a4[0x8];
};

class UnkStruct_020c2008 : public UnkStruct_ov128_020a4f78D {
public:
    UnkStruct_020c2008();
    ~UnkStruct_020c2008();
    virtual UnkStruct_02039208 *func_v0();
    virtual UnkStruct_02039208 *func_v1();
    virtual UnkStruct_02039208 *func_v2();
    virtual BOOL func_v3();
    void func_ov128_020bffb8();
    void func_ov128_020bffdc();
    void func_ov128_020c002c();
    void func_ov128_020c014c();
    void func_ov128_020c0188();
    void func_ov128_020c01bc();
    void func_ov128_020c02b4();
    void func_ov128_020c0524();
    void func_ov128_020c05c0();
    void func_ov128_020c0680();
    void func_ov128_020c0718();
    void func_ov128_020c0800();
    void func_ov128_020c0824();
    void func_ov128_020c0abc();
    void func_ov128_020c1628();
    void func_ov128_020c18f4();
    void func_ov128_020c1cd4();
    void func_ov128_020c1dac();
    void func_ov128_020c0db8();
    void func_ov128_020c0ff0();
    void func_ov128_020c11e4();
    void func_ov128_020c12e8();
    void func_ov128_020c13a8();
    void func_ov128_020c143c();
    void func_ov128_020c164c();
    void func_ov128_020c16a0();
    void func_ov128_020c1730();
    void func_ov128_020c19e8();
    void func_ov128_020c1a24();
    void func_ov128_020c1b08();
    BOOL func_ov128_020c1d4c();
    void func_ov128_020c1d98();
    BOOL func_ov128_020c1e44();
    BOOL func_ov128_020c26c8(s32 b);

    /* 20 */ UnkStruct_02039208 mUnk_20;
    /* 30 */ UnkStruct_02039208 mUnk_30;
    /* 40 */ UnkStruct_02039208 mUnk_40;
    /* 50 */ s32 mUnk_50;
    /* 54 */ s32 mUnk_54;
    /* 58 */ UnkStruct_020391f8 mUnk_58;
    /* 64 */ s16 mUnk_64;
    /* 66 */ u8 pad_66[0x2];
    /* 68 */ s16 mUnk_68;
    /* 6a */ u8 pad_6a[0x2];
    /* 6c */ u32 mUnk_6c;
    /* 70 */ s32 mUnk_70;
    /* 74 */ s32 mUnk_74;
    /* 78 */ s16 mUnk_78;
    /* 7a */ u8 pad_7a[0x2];
    /* 7c */ Unk020c2008Fn mUnk_7c;
    /* 84 */ UnkStruct_02125378E mUnk_84;
};

class UnkStruct_020cbc90 {
public:
    UnkStruct_020cbc90() {
    }
    ~UnkStruct_020cbc90() {}
    virtual void func_v0();
    virtual void func_v1();
    virtual s32 func_v2();
    void func_ov128_020cc568();
    void func_ov128_020cc614(UnkStruct_020391e8 *a);
    void func_ov128_020cc6c8();
    void func_ov128_020cc980();
    s32 func_ov128_020cca04(s16 *b);
    s32 func_ov128_020ccb3c(UnkStruct_020cbc90 *b);
    BOOL func_ov128_020ccd68();
    BOOL func_ov128_020ccd94(s32 b);
    s32 func_ov128_020ccdc0(s32 b);
    s32 func_ov128_020ccdec(s32 b);

    /* 04 */ UnkStruct_020391e8 mUnk_04;
    /* 10 */ UnkStruct_020391e8 mUnk_10;
    /* 1c */ UnkStruct_020391e8 mUnk_1c;
    /* 28 */ UnkStruct_020391e8 mUnk_28;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s16 mUnk_38;
    /* 3a */ u8 mUnk_3a;
    /* 3b */ u8 mUnk_3b;
    /* 3c */ u8 mUnk_3c;
    /* 3d */ u8 mUnk_3d;
    /* 3e */ u8 pad_3e[0x2];
};

class UnkStruct_020cbcb8 : public UnkStruct_020cbc90 {
public:
    UnkStruct_020cbcb8() {
    }
    ~UnkStruct_020cbcb8() {}
    virtual void func_v0();
    virtual void func_v1();
    virtual s32 func_v2();
    void func_ov128_020cbf4c();
    void func_ov128_020cbf94(s32 a);
};

class UnkStruct_ov128_0209dcacD {
public:
    UnkStruct_ov128_0209dcacD();
    ~UnkStruct_ov128_0209dcacD();
    BOOL func_ov127_0209ec2c();
    void func_ov127_0209e6a8(s32 a, s16 b, s16 *c);
    void func_ov127_0209e208(s16 a, s16 *b);
    BOOL func_ov127_0209e75c();
    BOOL func_ov127_0209dfc4();
    void func_ov127_0209e4cc(s16 a, s16 *b);
    BOOL func_ov127_0209e7d0();
    void func_ov127_0209e81c();
    void func_ov127_0209e8bc();
    void func_ov127_0209eb84();
    void func_ov127_0209de3c();
    void func_ov127_0209df2c();

    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x20];
    /* 24 */ s16 mUnk_24;
    /* 26 */ u8 pad_26[0x2c4];
    /* 2ea */ s16 mUnk_2ea;
    /* 2ec */ u8 pad_2ec[0x84];
};

class UnkStruct_020cbb68 : public UnkStruct_020bbd50 {
public:
    UnkStruct_020cbb68() {
    }
    virtual ~UnkStruct_020cbb68();
    virtual BOOL func_vd3();
    virtual BOOL func_vd6();
    virtual BOOL func_vd9();
    virtual void func_v3(s32 a);
    virtual BOOL func_v4(s32 a);
    virtual void func_v5();
    BOOL func_ov128_020cdf2c();
    void func_ov128_020cbfbc();
    void func_ov128_020cd144();

    /* 2ddc */ UnkStruct_ov128_0209dcacD mUnk_2ddc;
    /* 314c */ UnkStruct_020cbc90 mUnk_314c[5];
    /* 328c */ UnkStruct_020cbcb8 mUnk_328c[5];
    /* 33cc */ s16 mUnk_33cc;
    /* 33ce */ s16 mUnk_33ce;
    /* 33d0 */ s16 mUnk_33d0[5];
    /* 33da */ s16 mUnk_33da;
    /* 33dc */ s16 mUnk_33dc;
    /* 33de */ u8 mUnk_33de;
    /* 33df */ u8 pad_33df[0x1];
};

class UnkStruct_020db4a4 {
public:
    UnkStruct_020db4a4();
    ~UnkStruct_020db4a4();
    virtual void func_v0();
    virtual void func_v1(s32 a);
    BOOL func_ov128_020dbe9c();
    BOOL func_ov128_020dbf60(UnkStruct_020db4a4 *a);
    void func_ov128_020dc004(s32 a);
    void func_ov128_020dc050(s32 a);
    void func_ov128_020dc1dc(s32 a);

    /* 04 */ UnkStruct_020db4a4 *mUnk_04;
    /* 08 */ UnkStruct_020db4a4 *mUnk_08;
    /* 0c */ UnkStruct_020391e8 mUnk_0c;
    /* 18 */ UnkStruct_020391e8 mUnk_18;
    /* 24 */ UnkStruct_020391e8 mUnk_24;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s16 mUnk_34;
    /* 36 */ s16 mUnk_36;
    /* 38 */ u8 mUnk_38;
    /* 39 */ u8 mUnk_39;
    /* 3a */ u8 mUnk_3a;
};

extern s16 data_ov128_020fb340;

extern s16 data_ov128_020fb344;

extern s16 data_ov128_020fb348;

extern s32 data_ov128_020fe3bc;

extern s32 data_ov128_020fe3c0;

extern s32 data_ov128_020fe3c8;

extern s32 data_ov128_020fe3cc;

extern s32 data_ov128_020fe3d0;

extern s32 data_ov128_020fe3d4;

extern s32 data_ov128_020fe3dc;

extern s32 data_ov128_020fe3e0;

extern s32 data_ov128_020fe3e4;

extern s32 data_ov128_020fe3e8;

extern s32 data_ov128_020fe3ec;

extern s32 data_ov128_020fe3f0;

extern s32 data_ov128_020fe3f4;

extern s32 data_ov128_020fe3f8;

extern s32 data_ov128_020fe3fc;

extern s32 data_ov128_020fe400;

extern s32 data_ov128_020fe408;

extern s32 data_ov128_020fe40c;

extern s32 data_ov128_020fe410;

extern s32 data_ov128_020fe414;

extern s32 data_ov128_020fe418;

extern s32 data_ov128_020fe41c;

extern s32 data_ov128_020fe420;

extern s32 data_ov128_020fe5bc;

extern s32 data_ov128_020fe5c0;

extern s32 data_ov128_020fe614;

extern s32 data_ov128_020ff978;

extern Unk02104390 *data_ov128_0210439c;

extern s32 data_ov128_02104848;

extern void (*data_ov128_0210484c)(void);

extern s32 data_ov128_02104854;

extern s32 data_ov128_02104858;

extern s32 data_ov128_02104874;

extern s32 data_ov128_02104878;

extern s32 data_ov128_0210487c;

extern s16 data_ov128_02104c54;

extern Unk0205a70c *data_ov128_02104c58;

extern Unk0205a70c *data_ov128_02104c60;

extern Unk0205a70c *data_ov128_02104c64;

extern Unk0205a70c *data_ov128_02104c68;

extern Unk0205a70c *data_ov128_02104c6c;

extern s32 data_ov128_02104c74;

extern s32 data_ov128_02104c78;

extern Unk0205a70c *data_ov128_02104c7c;

extern Unk0205a70c *data_ov128_02104c80;

extern Unk0205a70c *data_ov128_02104c84;

extern Unk0205a70c *data_ov128_02104c88;

extern Unk0205a70c *data_ov128_02104c8c;

extern s32 data_ov128_02104c94;

extern s32 data_ov128_02104c98;

extern UnkStruct_020c2008 *data_ov128_02104ca8;

extern Unk0205a70c *data_ov128_02104cac;

extern Unk0205a70c *data_ov128_02104cb0;

extern s32 data_ov128_02105c14;

extern s32 data_ov128_02105c18;

extern s32 data_ov128_02105c1c;

extern s16 data_ov128_02105d1c;

extern s16 data_ov128_02105d28;

class UnkStruct_020d4b9c;
extern UnkStruct_020d4b9c *data_ov128_02105ed8;
extern UnkStruct_020d4b9c *data_ov128_02105ed4;

extern s32 data_ov128_02105edc;

extern s16 data_ov128_021060e0;

extern UnkStruct_020db4a4 *data_ov128_021060e4;

extern UnkStruct_020d4b9c *data_ov128_021064e8;

extern UnkStruct_020d4b9c *data_ov128_021064f0;

extern u32 data_ov128_021064f4;

extern s32 data_ov128_021064f8;

extern s32 data_ov128_021006c4;

extern u16 data_ov128_020fbbf8[];

extern void *data_ov128_02101544;

extern void *data_ov128_0210152c[];

extern void *data_ov127_020b38d0;

extern void *data_ov127_020b387c;

extern s32 data_ov128_020fb2cc;

extern s32 data_ov128_020fe3b8;

extern s32 data_ov128_020fe3c4;

extern s32 data_ov128_020fe3d8;

extern s32 data_ov128_020fe404;

extern s32 data_ov128_020fee98;

extern s32 data_ov128_020ff194;

extern s32 data_ov128_020ff970;

extern s32 data_ov128_020ff974;

extern s32 data_ov128_020ff97c;

extern u16 data_ov128_020ff9d4[];
extern s32 data_ov128_021060f4;
extern s32 data_ov128_021060e8;
extern void *data_ov128_02106100[];
extern void *data_ov128_021012c4;
extern void *data_ov128_02104358;
extern s32 data_ov128_020fb91c[];

extern s32 data_ov128_020ff980;

extern void *data_ov128_02104394;

extern void *data_ov128_02104398;

extern s32 data_ov128_02104850;

extern s32 data_ov128_02104860;

extern s32 data_ov128_02104864;

extern s32 data_ov128_02104880;

extern s32 data_ov128_02104884;

extern s32 data_ov128_0210485c;

extern s32 data_ov128_02104868;

extern s32 data_ov128_0210486c;

extern s32 data_ov128_02104870;

extern s16 data_ov128_02104844;

extern UnkStruct_020bfee8 data_ov128_02104894[20];

extern Unk020bfee8Fn data_ov128_020fe5d4;
extern Unk020bfee8Fn data_ov128_020fe60c;
extern Unk020bfee8Fn data_ov128_020fe5c4;
extern Unk020bfee8Fn data_ov128_020fe604;
extern Unk020bfee8Fn data_ov128_020fe5ec;
extern Unk020bfee8Fn data_ov128_020fe5cc;
extern Unk020bfee8Fn data_ov128_020fe5f4;
extern Unk020bfee8Fn data_ov128_020fe5fc;
extern Unk020bfee8Fn data_ov128_020fe5e4;
extern Unk020bfee8Fn data_ov128_020fe5dc;

extern s32 data_ov128_02104c5c;

extern s32 data_ov128_02104c70;

extern s32 data_ov128_02104c90;

extern s32 data_ov128_02104c9c;

extern s32 data_ov128_02104ca0;

typedef struct Unk02104dd4 Unk02104dd4;
extern Unk02104dd4 *data_ov128_02104dd4;

typedef struct Unk02104dd8 Unk02104dd8;
extern Unk02104dd8 *data_ov128_02104dd8;

extern s32 data_ov128_02105ee0;

extern s32 data_ov128_021060fc;

extern s32 data_ov128_021064ec;

extern s32 data_ov128_0210658c;

extern s32 data_ov128_02106590;

typedef struct Unk020ce2dcA {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u8 pad_12[0x2];
    /* 14 */ u8 mUnk_14;
    /* 15 */ u8 mUnk_15;
    /* 16 */ u8 mUnk_16;
    /* 17 */ u8 mUnk_17;
    /* 18 */ u8 mUnk_18;
    /* 19 */ u8 mUnk_19;
    /* 1a */ u8 mUnk_1a;
    /* 1b */ u8 mUnk_1b;
    /* 1c */ u8 pad_1c[0x4];
} Unk020ce2dcA;

typedef struct Unk020ce2dcF {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u16 mUnk_12;
    /* 14 */ u8 mUnk_14;
    /* 15 */ u8 mUnk_15;
    /* 16 */ u8 mUnk_16;
    /* 17 */ u8 mUnk_17;
    /* 18 */ u8 mUnk_18;
    /* 19 */ u8 mUnk_19;
    /* 1a */ u8 mUnk_1a;
    /* 1b */ u8 mUnk_1b;
} Unk020ce2dcF;

typedef struct Unk020ce2dcE {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u8 pad_12[0x2];
    /* 14 */ u8 mUnk_14;
    /* 15 */ u8 mUnk_15;
    /* 16 */ u8 mUnk_16;
    /* 17 */ u8 pad_17[0x1];
} Unk020ce2dcE;

typedef struct Unk020ce2dcD {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
    /* 0c */ u8 mUnk_0c;
    /* 0d */ u8 mUnk_0d;
    /* 0e */ u8 pad_0e[0x2];
} Unk020ce2dcD;

typedef struct Unk020ce2dcC {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
    /* 0c */ u8 mUnk_0c;
    /* 0d */ u8 mUnk_0d;
    /* 0e */ u8 mUnk_0e;
    /* 0f */ u8 mUnk_0f;
    /* 10 */ u8 mUnk_10;
    /* 11 */ u8 pad_11[0x3];
} Unk020ce2dcC;

typedef struct Unk020ce2dcB {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u16 mUnk_12;
    /* 14 */ u8 mUnk_14;
    /* 15 */ u8 mUnk_15;
    /* 16 */ u8 mUnk_16;
    /* 17 */ u8 mUnk_17;
    /* 18 */ u8 mUnk_18;
    /* 19 */ u8 mUnk_19;
    /* 1a */ u8 pad_1a[0x2];
} Unk020ce2dcB;

class UnkStruct_020ce2dc;
typedef void (UnkStruct_020ce2dc::*Unk020ce2dcFn)(s32);

class UnkStruct_020ce2dc : public UnkStruct_020bb3b4 {
public:
    UnkStruct_020ce2dc() {
    }
    virtual ~UnkStruct_020ce2dc();
    virtual BOOL func_vd6();
    virtual BOOL func_vd9();
    virtual void func_v3(s32 a);
    BOOL func_ov128_020d0be8();
    void func_ov128_020d0940();
    void func_ov128_020d0a74();
    void func_ov128_020d0aac();
    void func_ov128_020ce324();
    void func_ov128_020ce398(s32 a);
    void func_ov128_020ce444(s32 a);
    void func_ov128_020ce524();
    void func_ov128_020ce5fc(s32 a);
    void func_ov128_020ce7b8(s32 a);
    void func_ov128_020ce820(s32 a);
    void func_ov128_020ce8c0();
    void func_ov128_020ce8e8();
    void func_ov128_020ce8ec();
    void func_ov128_020ce944();
    void func_ov128_020ce980();
    void func_ov128_020ce994();
    void func_ov128_020ce9bc();
    void func_ov128_020cea08();
    void func_ov128_020cea58(s32 a);
    void func_ov128_020ceb3c(s32 a);
    void func_ov128_020ceb54(s32 a);
    void func_ov128_020cec44(s32 a);
    void func_ov128_020ced54(s32 a);
    void func_ov128_020cedcc();
    void func_ov128_020cee24();
    void func_ov128_020cee68();
    void func_ov128_020cee80();
    void func_ov128_020ceecc();
    void func_ov128_020cef58();
    void func_ov128_020cefb4(s32 a);
    void func_ov128_020ceff4();
    void func_ov128_020cf058();
    void func_ov128_020cf110(s32 a);
    void func_ov128_020cf230();
    void func_ov128_020cf2d4();
    void func_ov128_020cf384();
    void func_ov128_020cf3d4();
    void func_ov128_020cf4f0(s32 a);
    void func_ov128_020cf504(s32 a);
    void func_ov128_020cf5e0(s32 a);
    void func_ov128_020cf848();
    void func_ov128_020cf8a0();
    void func_ov128_020cfa2c(s32 a);
    void func_ov128_020cfb04();
    void func_ov128_020cfbb0(s32 a);
    void func_ov128_020cfd38(s32 a);
    void func_ov128_020cfd3c(s32 a);
    void func_ov128_020cfdf0(s32 a);
    void func_ov128_020cffbc(s32 a);
    void func_ov128_020d01b8(s32 a);
    void func_ov128_020d0210(s32 a);
    void func_ov128_020d0284();
    void func_ov128_020d0338(s32 a);
    void func_ov128_020d03b4();
    void func_ov128_020d0478();
    void func_ov128_020d05c8();
    void func_ov128_020d06d4();
    void func_ov128_020d078c();

    /* 2520 */ Unk020ce2dcF mUnk_2520[40];
    /* 2980 */ Unk020ce2dcA mUnk_2980[24];
    /* 2c80 */ s32 mUnk_2c80;
    /* 2c84 */ s32 mUnk_2c84;
    /* 2c88 */ u16 mUnk_2c88;
    /* 2c8a */ u16 mUnk_2c8a;
    /* 2c8c */ u16 mUnk_2c8c;
    /* 2c8e */ u8 pad_2c8e[0x5];
    /* 2c93 */ u8 mUnk_2c93;
    /* 2c94 */ Unk020ce2dcE mUnk_2c94[32];
    /* 2f94 */ Unk020ce2dcD mUnk_2f94[24];
    /* 3114 */ Unk020ce2dcC mUnk_3114[1];
    /* 3128 */ Unk020ce2dcB mUnk_3128[1];
    /* 3144 */ s32 mUnk_3144;
    /* 3148 */ s32 mUnk_3148;
    /* 314c */ s32 mUnk_314c;
    /* 3150 */ s32 mUnk_3150;
    /* 3154 */ u8 pad_3154[0x2];
    /* 3156 */ u16 mUnk_3156;
    /* 3158 */ u16 mUnk_3158;
    /* 315a */ u8 mUnk_315a;
    /* 315b */ u8 mUnk_315b;
    /* 315c */ u8 mUnk_315c;
    /* 315d */ u8 mUnk_315d;
    /* 315e */ u8 mUnk_315e;
    /* 315f */ u8 mUnk_315f;
    /* 3160 */ u8 mUnk_3160;
};

typedef void (UnkStruct_020ce2dc::*Unk020ce2dcGFn)();
extern Unk020ce2dcGFn data_ov128_02105cbc[];

class UnkStruct_020d0f3c;
typedef void (UnkStruct_020d0f3c::*Unk020d0f3cFn)();
extern Unk020d0f3cFn data_ov128_020ff2b4;
extern Unk020d0f3cFn data_ov128_020ff19c;
extern Unk020d0f3cFn data_ov128_020ff1ac;
extern Unk020d0f3cFn data_ov128_020ff1b4;
extern Unk020d0f3cFn data_ov128_020ff1bc;
extern Unk020d0f3cFn data_ov128_020ff1c4;
extern Unk020d0f3cFn data_ov128_020ff1d4;
extern Unk020d0f3cFn data_ov128_020ff1dc;
extern Unk020d0f3cFn data_ov128_020ff1e4;
extern Unk020d0f3cFn data_ov128_020ff1ec;
extern Unk020d0f3cFn data_ov128_020ff1f4;
extern Unk020d0f3cFn data_ov128_020ff1fc;
extern Unk020d0f3cFn data_ov128_020ff204;
extern Unk020d0f3cFn data_ov128_020ff214;
extern Unk020d0f3cFn data_ov128_020ff24c;
extern Unk020d0f3cFn data_ov128_020ff264;
extern Unk020d0f3cFn data_ov128_020ff29c;
extern Unk020d0f3cFn data_ov128_020ff2a4;
extern Unk020d0f3cFn data_ov128_020ff2ac;
extern Unk020d0f3cFn data_ov128_020ff1cc;
extern Unk020d0f3cFn data_ov128_020ff20c;
extern Unk020d0f3cFn data_ov128_020ff21c;
extern Unk020d0f3cFn data_ov128_020ff26c;
extern Unk020d0f3cFn data_ov128_020ff274;
extern s32 data_ov128_020ff198;
extern s16 data_ov128_020fb778[];
extern s32 data_ov128_020fb78c[];
extern u16 data_ov128_02105d20;
extern u32 *data_ov128_020b3eb4[];
extern u16 data_ov128_02105d24;
extern u16 data_ov128_02105d2c[];
extern u16 data_ov128_02105d48[];
extern void *data_ov128_02105d68[];
extern void *data_ov128_020b3f14[];
extern void *data_ov128_020b3ee4[];

class UnkStruct_020d0f3c {
public:
    UnkStruct_020d0f3c();
    ~UnkStruct_020d0f3c();
    void func_ov128_020d14b8();
    void func_ov128_020d1844();
    void func_ov128_020d1c68();
    void func_ov128_020d1d0c();
    s32 func_ov128_020d272c(s32 a);
    s32 func_ov128_020d27f4(s32 a);
    BOOL func_ov128_020d23d4();
    void func_ov128_020d2cfc();
    void func_ov128_020d1e18();
    void func_ov128_020d1f54();
    void func_ov128_020d200c();
    void func_ov128_020d2188();
    void func_ov128_020d223c();
    BOOL func_ov128_020d2394(UnkStruct_020030d8 *a);
    void func_ov128_020d241c();
    void func_ov128_020d2504();
    void func_ov128_020d25b8();
    void func_ov128_020d25e4(s32 a);
    u8 func_ov128_020d2a54();
    void func_ov128_020d2ac0();
    void func_ov128_020d2ea4();
    void func_ov128_020d306c();
    void func_ov128_020d30e8(s32 a);
    void func_ov128_020d330c();
    void func_ov128_020d3434(s32 a);
    void func_ov128_020d3500();
    void func_ov128_020d357c(s32 a);
    void func_ov128_020d3734();
    void func_ov128_020d3758(s32 a);
    void func_ov128_020d399c(s32 a, s32 b);

    /* 00 */ Unk020d0f3cFn mUnk_00;
    /* 08 */ Unk020d0f3cFn mUnk_08;
    /* 10 */ Unk020d0f3cFn mUnk_10;
    /* 18 */ UnkStruct_020030d8 mUnk_18[5];
    /* 54 */ s32 mUnk_54;
    /* 58 */ s32 mUnk_58;
    /* 5c */ s32 mUnk_5c;
    /* 60 */ s32 mUnk_60[5];
    /* 74 */ s32 mUnk_74;
    /* 78 */ s32 mUnk_78;
    /* 7c */ s32 mUnk_7c;
    /* 80 */ s32 mUnk_80;
    /* 84 */ s32 mUnk_84;
    union {
        u16 mUnk_88;
        struct {
            /* 88 */ u16 mUnk_88a : 2;
            /*    */ u16 mUnk_88b : 2;
            /*    */ u16 mUnk_88c : 2;
            /*    */ u16 mUnk_88d : 2;
            /*    */ u16 mUnk_88e : 8;
        };
    };
    /* 8a */ s16 mUnk_8a;
    /* 8c */ s16 mUnk_8c;
    /* 8e */ s16 mUnk_8e[5];
    /* 98 */ s16 mUnk_98;
    /* 9a */ s16 mUnk_9a;
    /* 9c */ s32 mUnk_9c;
    /* a0 */ s16 mUnk_a0;
    /* a2 */ s16 mUnk_a2;
    /* a4 */ s16 mUnk_a4;
    /* a6 */ u8 mUnk_a6;
    /* a7 */ u8 mUnk_a7;
    /* a8 */ u8 mUnk_a8;
    /* a9 */ u8 mUnk_a9;
    /* aa */ u8 pad_aa[0x2];
};

class UnkStruct_020d0eac;
typedef void (UnkStruct_020d0eac::*Unk020d0eacFn)();
extern Unk020d0eacFn data_ov128_020ff224;
extern Unk020d0eacFn data_ov128_020ff22c;
extern Unk020d0eacFn data_ov128_020ff234;
extern Unk020d0eacFn data_ov128_020ff23c;
extern Unk020d0eacFn data_ov128_020ff244;
extern Unk020d0eacFn data_ov128_020ff254;
extern Unk020d0eacFn data_ov128_020ff25c;
extern Unk020d0eacFn data_ov128_020ff27c;
extern Unk020d0eacFn data_ov128_020ff284;
extern Unk020d0eacFn data_ov128_020ff28c;
extern Unk020d0eacFn data_ov128_020ff294;

class UnkStruct_020d0eac : public UnkStruct_020bb3b4 {
public:
    UnkStruct_020d0eac() {
    }
    virtual ~UnkStruct_020d0eac();
    virtual BOOL func_vd3();
    virtual BOOL func_vd6();
    virtual BOOL func_vd9();
    virtual void func_v3(s32 a);
    BOOL func_ov128_020d4688();
    void func_ov128_020d4838();
    void func_ov128_020d3e14();
    void func_ov128_020d3e18();
    void func_ov128_020d3eb4();
    void func_ov128_020d3edc();
    void func_ov128_020d3ee0();
    void func_ov128_020d3f00();
    void func_ov128_020d3fa0();
    void func_ov128_020d4024();
    void func_ov128_020d43d0();
    void func_ov128_020d43f8();
    void func_ov128_020d4450();

    /* 2520 */ Unk020d0eacFn mUnk_2520;
    /* 2528 */ s32 mUnk_2528;
    /* 252c */ s32 mUnk_252c;
    /* 2530 */ s32 mUnk_2530;
    /* 2534 */ s32 mUnk_2534;
    /* 2538 */ UnkStruct_020d0f3c mUnk_2538[15];
    /* 2f4c */ UnkStruct_020d0f3c *mUnk_2f4c;
    /* 2f50 */ u8 mUnk_2f50;
};

typedef struct Unk02105d94 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u8 mUnk_0e;
    /* 0f */ u8 mUnk_0f;
    /* 10 */ u8 mUnk_10;
    /* 11 */ u8 pad_11[0x3];
} Unk02105d94;
extern Unk02105d94 data_ov128_02105d94[];

extern Unk020ce2dcFn data_ov128_02105c5c[];
extern Unk020ce2dcFn data_ov128_02105cec[];
extern s32 data_ov128_020fb62c[];
extern s32 data_ov128_020fb6ac[];
extern s32 data_ov128_020fb694[];
extern s32 data_ov128_020fb70c[];
extern s32 data_ov128_020fb67c[];
extern s32 data_ov128_020fb6dc[];
extern s32 data_ov128_020fb6f4[];
extern s32 data_ov128_020fb650[];
extern u16 data_ov128_020fb66c[];
extern void *data_ov127_020b425c[];
extern void *data_ov127_020b4244[];
void func_ov127_0209a1a8(void *a, s32 b, s32 c, s32 d, s32 e, void *f);
void func_ov130_021232d0(s32 a, s32 b, s32 c, s32 d);
void func_ov127_0209cd2c(s32 a, s16 b, UnkStruct_020030d8 *c, UnkStruct_020030d8 *d, UnkStruct_020030d8 *e,
                         void (*f)());
extern Unk020ce2dcFn data_ov128_02105c74[];
extern Unk020ce2dcFn data_ov128_02105c94[];
extern s32 data_ov128_020fb6c4[];
extern s32 data_ov128_020fb724[];
extern s32 data_ov128_020fb624[];
extern u8 data_ov128_020fb638[];
extern u8 data_ov128_020fb644[];
extern u8 data_ov128_020fb614[];
extern u8 data_ov128_020fb618[];
extern u16 data_ov128_020fb73c[];
extern u8 data_ov128_020fb65c[];
extern s32 data_ov128_020fb758[];
extern u16 data_ov128_020fb61c[];
extern void *data_ov127_020b41fc[];
extern void *data_ov127_020b44c8[];
extern void *data_ov127_020b3fa4[];
void func_ov127_0209a240(void *a, s32 b, s32 c, s32 d, void *e);
void func_ov127_0209a2d8(void *a, s32 b, s32 c, void *d);

class UnkStruct_ov128_020a04a4D {
public:
    UnkStruct_ov128_020a04a4D();
    ~UnkStruct_ov128_020a04a4D();

    /* 00 */ u8 pad_00[0x154];
};

class UnkStruct_020a4bb0D {
public:
    UnkStruct_020a4bb0D();
    ~UnkStruct_020a4bb0D();

    /* 00 */ u8 pad_00[0x110];
};

BOOL func_ov127_020a0414(UnkStruct_ov128_020a04a4D *a, s32 b);
BOOL func_ov127_020a37fc(UnkStruct_020a4bb0D *a, s32 b);
BOOL func_ov127_020a3610();
BOOL func_ov127_0209fd4c();
void func_ov127_020a3400();
void func_ov127_0209fff8();
void func_ov127_020a0050();
void func_ov127_020a3458();
void func_ov127_020a3698();
void func_ov127_0209fdd4();
void func_ov127_0209ff10();
void func_ov127_0209fe2c();
void func_ov127_020a32c0(s32 a);
void func_ov127_020a3720();
void func_ov127_020a35fc();
void func_ov127_020a35e8();
void func_ov127_020a34c4(s32 a, s32 b);
void func_ov127_020a027c(void *a, s32 b);
extern void *data_ov128_02101508;
