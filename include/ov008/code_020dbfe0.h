#pragma once

#include "types.h"
#include "ov008/unk_types.h"
#include "main/code_02012638.h"
#include "main/code_02003bf8.h"
#include "main/code_02009560.h"
#include "main/code_0200da60.h"
#include "ov000/code_020bd0cc.h"
#include "code_02061d7c.h"
#include "code_02066e98.h"

class UnkStruct_020dc238;
class UnkStruct_020dc430;
class UnkStruct_020dc7d8;
class UnkStruct_020dcb9c;
class UnkStruct_020dcea0;

typedef struct Unk020dc284 {
    /* 00 */ u32 mUnk_00;
    /* 04 */ const u16 (*mUnk_04)[2];
    /* 08 */ u8 mUnk_08;
    /* 09 */ u8 pad_09[3];
} Unk020dc284;

typedef struct Unk020dc408 {
    /* 00 */ const Unk020dc284 **mUnk_00;
    /* 04 */ u8 mUnk_04;
    /* 05 */ u8 pad_05[3];
} Unk020dc408;

typedef struct Unk020dce00 {
    /* 00 */ s16 mUnk_00;
    /* 02 */ s16 mUnk_02;
} Unk020dce00;

typedef struct Unk020e39e4 {
    /* 00 */ const Unk020dce00 *mUnk_00;
    /* 04 */ u8 mUnk_04;
    /* 05 */ u8 pad_05[3];
} Unk020e39e4;

typedef BOOL (UnkStruct_020dcb9c::*Unk020dcd88A)(s32, s32);
typedef BOOL (UnkStruct_020dcb9c::*Unk020dcd88B)(UnkStruct_020dcea0 *);
typedef BOOL (UnkStruct_020dc430::*Unk020dc6a0A)(UnkStruct_020dc7d8 *, UnkStruct_020dcea0 *);
typedef BOOL (UnkStruct_020dc7d8::*Unk020dc9d0A)(UnkStruct_020dcea0 *);

typedef struct Unk020ee848 {
    /* 00 */ Unk020dcd88A mUnk_00;
    /* 08 */ Unk020dcd88B mUnk_08;
} Unk020ee848;

typedef struct Unk020ee818 {
    /* 00 */ Unk020dc6a0A mUnk_00;
    /* 08 */ Unk020dc6a0A mUnk_08;
} Unk020ee818;

typedef struct Unk020ee7f8 {
    /* 00 */ Unk020dc9d0A mUnk_00;
    /* 08 */ Unk020dc9d0A mUnk_08;
} Unk020ee7f8;

extern const Unk020dc408 data_ov008_020e2e58;
extern const Unk020dc408 data_ov008_020e2e60;
extern const Unk020dc408 data_ov008_020e2e68;
extern const Unk020dc408 data_ov008_020e2e70;
extern const Unk020dc408 data_ov008_020e2e78;
extern const u32 data_ov008_020e2e80[2];
extern const Unk020dc408 data_ov008_020e2e88;
extern const Unk020dc408 data_ov008_020e2e90;
extern const Unk020dc408 data_ov008_020e2e98;
extern const Unk020dc408 data_ov008_020e2ea0;
extern const Unk020dc284 data_ov008_020e2ea8;
extern const Unk020dc284 data_ov008_020e2eb4;
extern const Unk020dc284 data_ov008_020e2ec0;
extern const Unk020dc284 data_ov008_020e2ecc;
extern const Unk020dc284 data_ov008_020e2ed8;
extern const Unk020dc284 data_ov008_020e2ee4;
extern const Unk020dc284 data_ov008_020e2ef0;
extern const Unk020dc284 data_ov008_020e2efc;
extern const Unk020dc284 data_ov008_020e2f08;
extern const Unk020dc284 data_ov008_020e2f14;
extern const Unk020dc284 data_ov008_020e2f20;
extern const Unk020dc284 data_ov008_020e2f2c;
extern const Unk020dc284 data_ov008_020e2f38;
extern const Unk020dc284 data_ov008_020e2f44;
extern const u16 data_ov008_020e2f50[3][2];
extern const Unk020dc284 data_ov008_020e2f5c;
extern const Unk020dc284 data_ov008_020e2f68;
extern const Unk020dc284 data_ov008_020e2f74;
extern const Unk020dc284 data_ov008_020e2f80;
extern const Unk020dc284 data_ov008_020e2f8c;
extern const Unk020dc284 data_ov008_020e2f98;
extern const Unk020dc284 data_ov008_020e2fa4;
extern const Unk020dc284 data_ov008_020e2fb0;
extern const Unk020dc284 data_ov008_020e2fbc;
extern const Unk020dc284 data_ov008_020e2fc8;
extern const Unk020dc284 data_ov008_020e2fd4;
extern const Unk020dc284 data_ov008_020e2fe0;
extern const Unk020dc284 data_ov008_020e2fec;
extern const Unk020dc284 data_ov008_020e2ff8;
extern const Unk020dc284 data_ov008_020e3004;
extern const Unk020dc284 data_ov008_020e3010;
extern const Unk020dc284 data_ov008_020e301c;
extern const Unk020dc284 data_ov008_020e3028;
extern const Unk020dc284 data_ov008_020e3034;
extern const Unk020dc284 data_ov008_020e3040;
extern const Unk020dc284 data_ov008_020e304c;
extern const Unk020dc284 data_ov008_020e3058;
extern const Unk020dc284 data_ov008_020e3064;
extern const Unk020dc284 data_ov008_020e3070;
extern const Unk020dc284 data_ov008_020e307c;
extern const Unk020dc284 data_ov008_020e3088;
extern const Unk020dc284 data_ov008_020e3094;
extern const Unk020dc284 data_ov008_020e30a0;
extern const Unk020dc284 data_ov008_020e30ac;
extern const Unk020dc284 data_ov008_020e30b8;
extern const Unk020dc284 data_ov008_020e30c4;
extern const Unk020dc284 data_ov008_020e30d0;
extern const Unk020dc284 data_ov008_020e30dc;
extern const Unk020dc284 data_ov008_020e30e8;
extern const u16 data_ov008_020e30f4[3][2];
extern const Unk020dc284 data_ov008_020e3100;
extern const Unk020dc284 data_ov008_020e310c;
extern const Unk020dc284 data_ov008_020e3118;
extern const Unk020dc284 data_ov008_020e3124;
extern const Unk020dc284 data_ov008_020e3130;
extern const Unk020dc284 data_ov008_020e313c;
extern const Unk020dc284 data_ov008_020e3148;
extern const u16 data_ov008_020e3154[3][2];
extern const Unk020dc284 data_ov008_020e3160;
extern const Unk020dc284 data_ov008_020e316c;
extern const Unk020dc284 data_ov008_020e3178;
extern const Unk020dc284 data_ov008_020e3184;
extern const Unk020dc284 data_ov008_020e3190;
extern const Unk020dc284 data_ov008_020e319c;
extern const Unk020dc284 data_ov008_020e31a8;
extern const Unk020dc284 data_ov008_020e31b4;
extern const Unk020dc284 data_ov008_020e31c0;
extern const Unk020dc284 data_ov008_020e31cc;
extern const Unk020dc284 data_ov008_020e31d8;
extern const Unk020dc284 data_ov008_020e31e4;
extern const u16 data_ov008_020e31f0[4][2];
extern const u16 data_ov008_020e3200[4][2];
extern const u16 data_ov008_020e3210[4][2];
extern const u16 data_ov008_020e3220[4][2];
extern const u16 data_ov008_020e3230[4][2];
extern const u16 data_ov008_020e3240[4][2];
extern const u16 data_ov008_020e3250[4][2];
extern const u16 data_ov008_020e3260[4][2];
extern const u16 data_ov008_020e3270[4][2];
extern const u16 data_ov008_020e3280[4][2];
extern const u16 data_ov008_020e3290[4][2];
extern const u16 data_ov008_020e32a0[4][2];
extern const u16 data_ov008_020e32b0[5][2];
extern const u16 data_ov008_020e32c4[6][2];
extern const u16 data_ov008_020e32dc[6][2];
extern const u16 data_ov008_020e32f4[6][2];
extern const u16 data_ov008_020e330c[6][2];
extern const u16 data_ov008_020e3324[6][2];
extern const u16 data_ov008_020e333c[8][2];
extern const u16 data_ov008_020e335c[8][2];
extern const u16 data_ov008_020e337c[8][2];
extern const u16 data_ov008_020e339c[8][2];
extern const u16 data_ov008_020e33bc[8][2];
extern const u16 data_ov008_020e33dc[8][2];
extern const u16 data_ov008_020e33fc[8][2];
extern const u16 data_ov008_020e341c[8][2];
extern const u16 data_ov008_020e343c[8][2];
extern const u16 data_ov008_020e345c[8][2];
extern const u16 data_ov008_020e347c[8][2];
extern const u16 data_ov008_020e349c[8][2];
extern const u16 data_ov008_020e34bc[8][2];
extern const u16 data_ov008_020e34dc[8][2];
extern const u16 data_ov008_020e34fc[8][2];
extern const u16 data_ov008_020e351c[8][2];
extern const u16 data_ov008_020e353c[8][2];
extern const u16 data_ov008_020e355c[8][2];
extern const u16 data_ov008_020e357c[8][2];
extern const u16 data_ov008_020e359c[8][2];
extern const u16 data_ov008_020e35bc[8][2];
extern const u16 data_ov008_020e35dc[8][2];
extern const u16 data_ov008_020e35fc[8][2];
extern const u16 data_ov008_020e361c[8][2];
extern const u16 data_ov008_020e363c[8][2];
extern const u16 data_ov008_020e365c[8][2];
extern const u16 data_ov008_020e367c[8][2];
extern const u32 data_ov008_020e369c[9];
extern const u32 data_ov008_020e36c0[9];
extern const u16 data_ov008_020e36e4[9][2];
extern const u16 data_ov008_020e3708[9][2];
extern const u16 data_ov008_020e372c[10][2];
extern const u16 data_ov008_020e3754[10][2];
extern const u16 data_ov008_020e377c[12][2];
extern const u16 data_ov008_020e37ac[12][2];
extern const u16 data_ov008_020e37dc[12][2];
extern const u16 data_ov008_020e380c[14][2];
extern const u16 data_ov008_020e3844[16][2];
extern const u16 data_ov008_020e3884[16][2];
extern const u16 data_ov008_020e38c4[18][2];
extern const Unk020dce00 data_ov008_020e390c[18];
extern const Unk020dce00 data_ov008_020e3954[18];
extern const Unk020dce00 data_ov008_020e399c[18];
extern const Unk020e39e4 data_ov008_020e39e4[9];
extern const Unk020dce00 data_ov008_020e3a2c[19];
extern const Unk020dce00 data_ov008_020e3a78[19];
extern const Unk020dce00 data_ov008_020e3ac4[19];
extern const Unk020dce00 data_ov008_020e3b10[20];
extern const u16 data_ov008_020e3b60[20][2];
extern const Unk020dce00 data_ov008_020e3bb0[21];
extern const u16 data_ov008_020e3c04[22][2];
extern const Unk020dce00 data_ov008_020e3c5c[24];
extern const u16 data_ov008_020e3cbc[24][2];
extern const u16 data_ov008_020e3d1c[25][2];
extern const u16 data_ov008_020e3d80[25][2];
extern const u16 data_ov008_020e3de4[27][2];
extern const u16 data_ov008_020e3e50[29][2];
extern const u16 data_ov008_020e3ec4[34][2];
extern const u16 data_ov008_020e3f4c[40][2];
extern u32 data_ov008_020e9940[2][2];
extern const Unk020dc284 *data_ov008_020e99e8[3];
extern const Unk020dc284 *data_ov008_020e99f4[3];
extern const Unk020dc284 *data_ov008_020e9a00[5];
extern const Unk020dc284 *data_ov008_020e9a14[7];
extern const Unk020dc284 *data_ov008_020e9a30[7];
extern const Unk020dc284 *data_ov008_020e9a4c[8];
extern const Unk020dc408 *data_ov008_020e9a6c[9];
extern const Unk020dc284 *data_ov008_020e9a90[10];
extern const Unk020dc284 *data_ov008_020e9ab8[11];
extern const Unk020dc284 *data_ov008_020e9ae4[13];
extern Unk020ee818 data_ov008_020ee818[];
extern Unk020ee7f8 data_ov008_020ee7f8[];
extern Unk020ee848 data_ov008_020ee848[];

class UnkStruct_020dc238 {
public:
    UnkStruct_020dc238();
    ~UnkStruct_020dc238();
    void func_ov008_020dc238();
    void func_ov008_020dc260();
    BOOL func_ov008_020dc284(u32 a);
    void func_ov008_020dc328(const u16 (*a)[2], s32 b);

    /* 0 */ u32 mUnk_00;
};

class UnkStruct_020dcb9c {
public:
    UnkStruct_020dcb9c();
    ~UnkStruct_020dcb9c();
    void func_ov008_020dcb9c();
    void func_ov008_020dcc30(UnkStruct_020dcea0 *a);
    void func_ov008_020dcc70(u16 *a);
    BOOL func_ov008_020dcca4(u32 a, s32 b);
    void func_ov008_020dccd0(u16 *a);
    BOOL func_ov008_020dcd04(u32 a, s32 b);
    BOOL func_ov008_020dcd30(u32 a, s32 b);
    BOOL func_ov008_020dcd5c(u32 a, s32 b);
    void func_ov008_020dcd88(s32 a, s32 b, s32 c);
    void func_ov008_020dce00(Unk020dce00 *a, u32 b);
    void func_ov008_020dce70(s32 a, s32 b, s32 c, s32 d);

    /* 00 */ Unk020dcd88B mUnk_00;
    /* 08 */ Unk020dce00 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 mUnk_10;
    /* 11 */ u8 pad_11[3];
    /* 14 */ s32 mUnk_14;
};

class UnkStruct_020dc430 : public UnkStruct_020dcb9c {
public:
    UnkStruct_020dc430();
    ~UnkStruct_020dc430();
    void func_ov008_020dc430(UnkStruct_020dc7d8 *a, UnkStruct_020dcea0 *b);
    void func_ov008_020dc488(UnkStruct_020dc7d8 *a, UnkStruct_020dcea0 *b);
    BOOL func_ov008_020dc500(UnkStruct_020dc7d8 *a, UnkStruct_020dcea0 *b);
    void func_ov008_020dc56c(UnkStruct_020dc7d8 *a, UnkStruct_020dcea0 *b);
    BOOL func_ov008_020dc5a4(UnkStruct_020dc7d8 *a, UnkStruct_020dcea0 *b);
    void func_ov008_020dc60c(UnkStruct_020dc7d8 *a, UnkStruct_020dcea0 *b);
    BOOL func_ov008_020dc668();
    void func_ov008_020dc6a0(s32 a, UnkStruct_020dc7d8 *b, UnkStruct_020dcea0 *c);
    UnkStruct_020dc7d8 *func_ov008_020dc718(UnkStruct_020dc7d8 *a);
    void func_ov008_020dc74c(UnkStruct_020dcea0 *a);

    /* 18 */ Unk020dc6a0A mUnk_18;
    /* 20 */ UnkStruct_020dc7d8 *mUnk_20;
    /* 24 */ u8 mUnk_24;
    /* 25 */ u8 pad_25[3];
};

class UnkStruct_020dc7d8 : public UnkStruct_020dcb9c {
public:
    UnkStruct_020dc7d8();
    ~UnkStruct_020dc7d8();
    void func_ov008_020dc7d8(UnkStruct_020dcea0 *a);
    void func_ov008_020dc840(UnkStruct_020dcea0 *a);
    BOOL func_ov008_020dc874(UnkStruct_020dcea0 *a);
    void func_ov008_020dc8b8(UnkStruct_020dcea0 *a);
    BOOL func_ov008_020dc950(UnkStruct_020dcea0 *a);
    void func_ov008_020dc9d0(s32 a, UnkStruct_020dcea0 *b);
    void func_ov008_020dca3c(UnkStruct_020dcea0 *a);
    void func_ov008_020dca98();
    void func_ov008_020dcac4(s32 a, UnkStruct_020dcea0 *b);

    /* 18 */ Unk020dc9d0A mUnk_18;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ u8 mUnk_28;
    /* 29 */ u8 pad_29[3];
};

class UnkStruct_020dcea0 {
public:
    UnkStruct_020dcea0();
    ~UnkStruct_020dcea0();
    void func_ov008_020dcea0();
    void func_ov008_020dcf04();

    /* 0 */ u16 mUnk_00[3];
    /* 6 */ u8 mUnk_06[3];
    /* 9 */ u8 pad_09[3];
};

class UnkStruct_020dd184 : public UnkStruct_0203bce0 {
public:
    UnkStruct_020dd184();
    virtual ~UnkStruct_020dd184();
    virtual s32 func_v0();
    virtual s32 func_v3();
    virtual s32 func_v6();
    virtual s32 func_v9();

    /* 5c */ UnkStruct_020dc7d8 mUnk_5c[2];
    /* b4 */ UnkStruct_020dc430 mUnk_b4;
    /* dc */ UnkStruct_020dc238 mUnk_dc;
    /* e0 */ UnkStruct_020dcea0 mUnk_e0;
};

u32 func_ov008_020dc1f8(s32 a);
u32 func_ov008_020dc218(s32 a);
u32 func_ov008_020dc3a8(void);
const Unk020dc408 *func_ov008_020dc408(s32 a);
s32 func_ov008_020dd038(s32 a);
UnkStruct_020dd184 *func_ov008_020dd1f4(void);
