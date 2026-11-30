#pragma once

#include "types.h"
#include "main/code_020030d8.h"
#include "main/code_020249dc.h"
#include "main/code_020018ec.h"
#include "main/code_02023f80.h"
#include "main/code_0202509c.h"
#include "main/code_02012638.h"
#include "main/code_02021108.h"
#include "main/unk_types.h"
#include "code_02043fe0.h"
#include "code_0204baf0.h"

class UnkStruct_0209a8c0;

struct Unk02139614D {
    /* 00 */ s32 mUnk_00[5];
};

struct Unk02137f60D {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 mUnk_02;
    /* 03 */ u8 mUnk_03;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ Unk02139614D mUnk_10;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s16 mUnk_28;
    /* 2a */ s16 mUnk_2a;
};

struct Unk020995dcA {
    u16 mUnk_0 : 2;
    u16 mUnk_2 : 4;
    u16 mUnk_6 : 1;
    u16 mUnk_7 : 1;
    u16 mUnk_8 : 5;
    u16 mUnk_d : 1;
    u16 mUnk_e : 2;
};

class UnkStruct_ov126_0203d088D {
public:
    UnkStruct_ov126_0203d088D() {}
    virtual s32 func_v0();
    virtual s32 func_v1();
    virtual s32 func_v2();
    virtual s32 func_v3();
};

class UnkStruct_021371a0D {
public:
    UnkStruct_021371a0D();
    virtual ~UnkStruct_021371a0D();
    virtual void func_v2();
    virtual s32 func_v3(s32 a);
    virtual void func_v4(s32 a);
    virtual void func_v5(s32 a);
    virtual void func_v6();
    virtual void func_v7();
    virtual void func_v8(s32 a);
    static void operator delete(void *a) {
        func_0204c0b8(a);
    }
    u8 func_ov130_02136ab8();
    u8 func_ov130_02136ec4();
    void func_ov130_02136a5c(s32 a);
    void func_ov130_021370c4(s32 a);

    /* 004 */ u8 pad_004[0x20c];
};

class UnkStruct_02124450D {
public:
    UnkStruct_02124450D();
    virtual ~UnkStruct_02124450D();
    virtual void func_v2();
    virtual void func_v3();
    BOOL func_ov130_021242c4(s32 a);
    void func_ov130_021243c4(s16 a, s16 b, s32 c, u8 d);

    /* 04 */ u8 pad_04[0x38];
    /* 3c */ s32 mUnk_3c;
    /* 40 */ u8 pad_40[0x18];
    /* 58 */ s32 mUnk_58;
    /* 5c */ u8 pad_5c[4];
};

class UnkStruct_021241bcD {
public:
    UnkStruct_021241bcD();
    virtual ~UnkStruct_021241bcD();
    virtual void func_v2();
    virtual void func_v3();
    void func_ov130_02124154(s16 a, s16 b, u8 c, u8 d);

    /* 04 */ u8 pad_04[0x38];
    /* 3c */ s32 mUnk_3c;
    /* 40 */ u8 pad_40[0xc];
    /* 4c */ s32 mUnk_4c;
    /* 50 */ u8 pad_50[4];
};

class UnkStruct_02136170D {
public:
    void func_ov130_02135230(s32 a);

    /* 00 */ u8 pad_00[0x2c];
};

class UnkStruct_0209a698 {
public:
    UnkStruct_0209a698();
    ~UnkStruct_0209a698();
    void func_ov126_02098854(BOOL a);
    void func_ov126_02098904();
    void func_ov126_02098944(s32 a, s32 b);

    /* 00 */ UnkStruct_020391e8 mUnk_00;
    /* 0c */ UnkStruct_020391e8 mUnk_0c;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
};

class UnkStruct_0209a868 : public UnkStruct_021371a0D {
public:
    UnkStruct_0209a868();
    virtual ~UnkStruct_0209a868();
    virtual void func_v2();
    virtual s32 func_v3(s32 a);
    virtual void func_v4(s32 a);
    virtual void func_v5(s32 a);
    virtual void func_v6();
    virtual void func_v7();

    /* 210 */ s32 mUnk_210;
    /* 214 */ s32 mUnk_214;
    /* 218 */ s32 mUnk_218;
    /* 21c */ s32 mUnk_21c;
    /* 220 */ s32 mUnk_220;
    /* 224 */ s32 mUnk_224;
    /* 228 */ s32 mUnk_228;
    /* 22c */ s32 mUnk_22c;
    /* 230 */ s32 mUnk_230;
    /* 234 */ s32 mUnk_234;
    /* 238 */ s16 mUnk_238;
    /* 23a */ u8 pad_23a[2];
};

class UnkStruct_0209a894 : public UnkStruct_0209a868 {
public:
    UnkStruct_0209a894() {
    }
    virtual ~UnkStruct_0209a894() {}
    virtual void func_v2();
    virtual s32 func_v3(s32 a);
};

class UnkStruct_0209a850 : public UnkStruct_ov126_0203d088D {
public:
    UnkStruct_0209a850();
    ~UnkStruct_0209a850();
    virtual s32 func_v2();
    virtual s32 func_v3();
    void func_ov126_020996c8(s32 a);
    void func_ov126_02099700();
    void func_ov126_02099730();
    void func_ov126_02099770();
    void func_ov126_02099794();

    /* 004 */ u8 mUnk_004[0x400];
    /* 404 */ Unk020995dcA mUnk_404;
    /* 406 */ u8 pad_406[2];
    /* 408 */ void *mUnk_408;
    /* 40c */ s32 mUnk_40c;
    /* 410 */ s32 mUnk_410;
};

class UnkStruct_0209a8c0 : public UnkStruct_0203d2d0 {
public:
    UnkStruct_0209a8c0();
    virtual ~UnkStruct_0209a8c0();
    virtual s32 func_v0();
    virtual void func_v1(s32 a, s32 b);
    virtual void func_v2(s32 a, s32 b);
    virtual s32 func_v3();
    virtual void func_v4(s32 a, s32 b, s32 c);
    virtual void func_v5(s32 a, s32 b, s32 c);
    virtual s32 func_v6();
    virtual s32 func_v7(s32 a, s32 b, s32 c);
    virtual void func_v8();
    virtual s32 func_v9();
    virtual void func_v10(s32 a);
    virtual void func_v11();
    virtual void func_v12();
    virtual s32 func_v13(s32 a, s32 b);
    virtual s32 func_v14(s32 a, s32 b);
    virtual s32 func_v15();
    BOOL func_ov126_02098da8();
    void func_ov126_02098e64();
    void func_ov126_02098ea8();
    void func_ov126_02099184();
    void func_ov126_02099374();
    void func_ov126_02099394();
    void func_ov126_02099484();
    void func_ov126_02099488(s32 a);
    u8 func_ov126_02099500();
    void func_ov126_02099510();
    void func_ov126_02099bd0(s32 a);
    void func_ov126_02099cbc();
    void func_ov126_02099d1c();

    /* 5c */ u8 pad_5c[0x8];
    /* 64 */ s32 mUnk_64;
    /* 68 */ UnkStruct_0209a698 mUnk_68[4];
    /* f8 */ UnkStruct_020391e8 mUnk_f8;
    /* 104 */ UnkStruct_020391e8 mUnk_104;
    /* 110 */ s32 mUnk_110;
    /* 114 */ s32 mUnk_114;
    /* 118 */ u8 pad_118[4];
    /* 11c */ s32 mUnk_11c;
    /* 120 */ s32 mUnk_120;
    /* 124 */ u8 mUnk_124;
    /* 125 */ u8 pad_125[3];
    /* 128 */ UnkStruct_0209a894 mUnk_128;
    /* 364 */ u8 mUnk_364;
    /* 365 */ u8 pad_365[3];
    /* 368 */ s32 mUnk_368;
    /* 36c */ s32 mUnk_36c;
    /* 370 */ UnkStruct_02124450D mUnk_370;
    /* 3d0 */ UnkStruct_021241bcD mUnk_3d0;
};

extern UnkStruct_0209a850 data_ov126_0209a92c;
extern s32 data_ov126_0209a758[];
extern s32 data_ov126_0209a768[4][9];

extern UnkStruct_02136170D data_ov130_0213ad08;
extern u8 data_ov130_021395e8;
extern s32 data_ov130_021395f8;
extern Unk02137f60D data_ov130_02137f60[];
extern Unk02139614D data_ov130_02139614;
extern s32 data_ov130_02137df4;
extern s16 data_0208b5c4;
extern s16 data_0208b5c0;
extern s16 data_0208b5b8;
extern s16 data_0208b5bc;
extern s16 data_0208b5b0;
extern s16 data_0208b5c8;
extern void *data_02042590[];

void func_ov130_021232bc(s32 a);
void func_ov130_02123688(s32 a);
s32 func_ov130_02122758(s32 a);
void func_ov130_02122f60(void);
void func_ov130_021226e0(void);
void func_ov130_02122d88(void);
void func_ov130_021236b0(s32 a);
void func_ov130_021262dc(void *a, s32 b, s32 c, s32 d, s32 e);
