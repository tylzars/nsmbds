#pragma once

#include "types.h"
#include "ov128/unk_types.h"
#include "ov128/code_020b8920_ov128.h"
#include "ov128/code_020b9e2c_ov128.h"
#include "ov128/code_020bb930_ov128.h"
#include "ov128/code_020be344_ov128.h"
#include "main/code_02021108.h"
#include "main/code_0201c1e4.h"
#include "main/code_0200aed8.h"
#include "main/code_02023f80.h"

struct Unk020db350A {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u16 mUnk_0e;
    /* 10 */ u8 mUnk_10;
    /* 11 */ u8 mUnk_11;
    /* 12 */ u8 mUnk_12;
    /* 13 */ u8 mUnk_13;
    /* 14 */ u8 mUnk_14;
    /* 15 */ u8 mUnk_15;
    /* 16 */ u8 mUnk_16;
    /* 17 */ u8 pad_17[0x1];
};

struct Unk020db350B {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u16 mUnk_0e;
    /* 10 */ u8 mUnk_10;
    /* 11 */ u8 mUnk_11;
    /* 12 */ u8 mUnk_12;
    /* 13 */ u8 pad_13[0x1];
};

class UnkStruct_020db350;
typedef void (UnkStruct_020db350::*Unk020db350Fn)(s32);
extern Unk020db350Fn data_ov128_02105ffc[];
extern Unk020db350Fn data_ov128_02105f9c[];
extern u16 data_ov128_020ff860[];
extern void *data_ov128_02106084[];
extern s32 data_ov128_020fb884[];
extern u16 data_ov128_020ff750[];
extern u16 *data_ov128_020ff75c[];
extern s32 data_ov128_020fb8c4[];
extern s32 data_ov128_020fb854[];
extern s32 data_ov128_020fb864[];
extern s32 data_ov128_020fb874[];
extern s32 data_ov128_020fb894[];
extern s32 data_ov128_020fb8a4[];
extern s32 data_ov128_020fb8b4[];
extern s32 data_ov128_020fb8d4[];

typedef void (UnkStruct_020db350::*Unk020db350Fn0)();
extern Unk020db350Fn0 data_ov128_02105fb4[];
extern Unk020db350Fn0 data_ov128_02105fd4[];
extern Unk020db350Fn0 data_ov128_02106034[];

class UnkStruct_020db350 : public UnkStruct_020bbd50 {
public:
    UnkStruct_020db350() {}
    virtual ~UnkStruct_020db350();
    virtual BOOL func_vd6();
    virtual BOOL func_vd9();
    virtual void func_v3(s32 a);
    virtual BOOL func_v4(s32 a);
    virtual void func_v5();
    BOOL func_ov128_020db23c();
    void func_ov128_020da4c0();
    void func_ov128_020da578();
    void func_ov128_020da6bc();
    void func_ov128_020da728();
    void func_ov128_020da7a4();
    void func_ov128_020da824();
    void func_ov128_020da890();
    void func_ov128_020da950();
    void func_ov128_020dad1c();
    void func_ov128_020dadf0();
    void func_ov128_020daf18();
    void func_ov128_020daf3c();
    void func_ov128_020daf80();
    void func_ov128_020dafa0();
    void func_ov128_020dafe8();
    void func_ov128_020db024();
    void func_ov128_020d9454();
    void func_ov128_020d9488();
    void func_ov128_020d94b8();
    void func_ov128_020d9514();
    void func_ov128_020d9548();
    void func_ov128_020d955c();
    void func_ov128_020d9560(s32 a);
    void func_ov128_020d96d8(s32 a);
    void func_ov128_020d9744();
    void func_ov128_020d97c0();
    void func_ov128_020d9850();
    void func_ov128_020d995c();
    void func_ov128_020d9a00();
    void func_ov128_020d9a70(s32 a);
    void func_ov128_020d9b90(s32 a);
    void func_ov128_020d9c18(s32 a);
    void func_ov128_020d9c1c(s32 a);
    void func_ov128_020d9cac(s32 a);
    void func_ov128_020d9de8(s32 a);
    void func_ov128_020d9dec(s32 a);
    void func_ov128_020d9f80();
    void func_ov128_020da0cc();
    void func_ov128_020da198();
    void func_ov128_020da21c();
    void func_ov128_020da330();
    void func_ov128_020da3a8();
    void func_ov128_020da434();

    /* 2ddc */ UnkStruct_ov128_0209dcacD mUnk_2ddc;
    /* 314c */ Unk020db350A mUnk_314c[20];
    /* 332c */ Unk020db350B mUnk_332c[3];
    /* 3368 */ s32 mUnk_3368;
    /* 336c */ s32 mUnk_336c;
    /* 3370 */ u16 mUnk_3370;
    /* 3372 */ u8 pad_3372[0x2];
    /* 3374 */ u8 mUnk_3374;
    /* 3375 */ u8 mUnk_3375;
    /* 3376 */ u8 mUnk_3376;
    /* 3377 */ u8 pad_3377[0x1];
    /* 3378 */ s32 mUnk_3378;
    /* 337c */ s32 mUnk_337c;
    /* 3380 */ u8 pad_3380[0x4];
    /* 3384 */ u16 mUnk_3384;
    /* 3386 */ u16 mUnk_3386;
    /* 3388 */ u16 mUnk_3388;
    /* 338a */ s16 mUnk_338a;
    /* 338c */ s16 mUnk_338c;
    /* 338e */ u16 mUnk_338e;
    /* 3390 */ u16 mUnk_3390;
    /* 3392 */ u8 mUnk_3392[2];
    /* 3394 */ u8 mUnk_3394[2];
    /* 3396 */ u8 mUnk_3396[11];
    /* 33a1 */ u8 mUnk_33a1[12];
    /* 33ad */ u8 mUnk_33ad;
    /* 33ae */ u8 mUnk_33ae;
    /* 33af */ u8 mUnk_33af;
    /* 33b0 */ u8 mUnk_33b0;
    /* 33b1 */ u8 mUnk_33b1;
    /* 33b2 */ u8 mUnk_33b2;
    /* 33b3 */ u8 mUnk_33b3;
    /* 33b4 */ u8 mUnk_33b4;
    /* 33b5 */ u8 pad_33b5[0x3];
};
