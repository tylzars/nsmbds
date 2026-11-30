#pragma once

#include "types.h"
#include "ov129/unk_types.h"
#include "ov129/code_020bba38_ov129.h"
#include "ov129/code_020bdbb0_ov129.h"
#include "ov129/code_020bf864_ov129.h"
#include "ov129/code_020bfab8_ov129.h"
#include "ov129/code_020e41d4_ov129.h"

extern Unk020bf710Fn data_ov129_02119ee8;
extern Unk020bf710Fn data_ov129_02119ef8;
extern Unk020b3870 *data_ov129_0211bcc0;

class UnkStruct_020a04a4D {
public:
    UnkStruct_020a04a4D();
    ~UnkStruct_020a04a4D();

    /* 00 */ u8 pad_00[0x154];
};

class UnkStruct_021255fcD {
public:
    UnkStruct_021255fcD();
    virtual ~UnkStruct_021255fcD();
    virtual void func_v2();
    virtual void func_v3(Vec3 *a);
    BOOL func_ov130_021255a4(NNSG3dResFileHeader *a, u32 b, s32 c);

    /* 04 */ u8 pad_04[0x5c];
    /* 60 */ MtxFx43 mUnk_60;
};

class UnkStruct_020e5954 : public UnkStruct_02119958 {
public:
    virtual void func_v0(Unk020bbb7cA *a);
    virtual void func_v1() = 0;
    virtual void func_v2() = 0;
    virtual void func_v3(UnkStruct_020391e8 *a, s16 b, s16 c) = 0;
};

class UnkStruct_020e582c : public UnkStruct_020e5954 {
public:
    UnkStruct_020e582c();
    ~UnkStruct_020e582c();
    virtual void func_v1();
    virtual void func_v2();
    virtual void func_v3(UnkStruct_020391e8 *a, s16 b, s16 c);

    /* 10 */ s16 mUnk_10;
    /* 12 */ u8 pad_12[0x2];
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 pad_18[0x8];
    /* 20 */ s16 mUnk_20;
    /* 22 */ u8 pad_22[0x2];
    /* 24 */ UnkStruct_020391e8 mUnk_24;
    /* 30 */ s16 mUnk_30;
    /* 32 */ u8 pad_32[0x2];
};

class UnkStruct_020e5864 : public UnkStruct_020e5954 {
public:
    UnkStruct_020e5864();
    ~UnkStruct_020e5864();
    virtual void func_v1();
    virtual void func_v2();
    virtual void func_v3(UnkStruct_020391e8 *a, s16 b, s16 c);

    /* 10 */ s16 mUnk_10;
    /* 12 */ u8 pad_12[0x2];
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 pad_18[0x8];
    /* 20 */ s16 mUnk_20;
    /* 22 */ u8 pad_22[0x2];
    /* 24 */ UnkStruct_020391e8 mUnk_24;
    /* 30 */ s16 mUnk_30;
    /* 32 */ u8 pad_32[0x2];
};

class UnkStruct_020e589c : public UnkStruct_020e5954 {
public:
    UnkStruct_020e589c();
    ~UnkStruct_020e589c();
    virtual void func_v1();
    virtual void func_v2();
    virtual void func_v3(UnkStruct_020391e8 *a, s16 b, s16 c);

    /* 10 */ s16 mUnk_10;
    /* 12 */ u8 pad_12[0x2];
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 pad_18[0x8];
    /* 20 */ s16 mUnk_20;
    /* 22 */ u8 pad_22[0x2];
    /* 24 */ UnkStruct_020391e8 mUnk_24;
    /* 30 */ s16 mUnk_30;
    /* 32 */ u8 pad_32[0x2];
};

class UnkStruct_020e58d4 : public UnkStruct_020bf8a4 {
public:
    UnkStruct_020e58d4();
    ~UnkStruct_020e58d4();
    virtual void func_v1();
    virtual void func_v2();
    virtual void func_v3(UnkStruct_020391e8 *a, s16 b);

    /* 10 */ s16 mUnk_10;
    /* 12 */ u8 pad_12[0x2];
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 pad_18[0x8];
    /* 20 */ s16 mUnk_20;
    /* 22 */ u8 pad_22[0x2];
    /* 24 */ UnkStruct_020391e8 mUnk_24;
    /* 30 */ UnkStruct_020391e8 mUnk_30;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ s32 mUnk_40;
    /* 44 */ s16 mUnk_44;
    /* 46 */ u8 pad_46[0x2];
};

class UnkStruct_020e561c;
typedef void (UnkStruct_020e561c::*Unk020e561cFn)();
extern Unk020e561cFn data_ov129_02119fe4;
extern Unk020e561cFn data_ov129_02119fec;
extern Unk020e561cFn data_ov129_02119ff4;
extern Unk020e561cFn data_ov129_02119ffc;
extern Unk020e561cFn data_ov129_0211a004;

class UnkStruct_020e561c : public UnkStruct_020b9ce0 {
public:
    UnkStruct_020e561c() {
    }
    virtual ~UnkStruct_020e561c();
    virtual s32 func_vd3();
    virtual s32 func_vd6();
    virtual s32 func_vd9();
    virtual void func_v19(s32 a);
    virtual s32 func_v20(s32 a);
    virtual s32 func_v24();
    BOOL func_ov129_020e69d0();
    void func_ov129_020e6c88();
    void func_ov129_020e6510();
    void func_ov129_020e6514();
    void func_ov129_020e65b0();
    void func_ov129_020e66bc();
    void func_ov129_020e6704();
    void func_ov129_020e6908();
    void func_ov129_020e694c();
    void func_ov129_020e6984();

    /* f04 */ Unk020e561cFn mUnk_f04;
    /* f0c */ UnkStruct_020bf710 mUnk_0f0c[4];
    /* 136c */ UnkStruct_020a04a4D mUnk_136c[6];
    /* 1b64 */ UnkStruct_020e582c mUnk_1b64[16];
    /* 1ea4 */ UnkStruct_020e5864 mUnk_1ea4[8];
    /* 2044 */ UnkStruct_020e589c mUnk_2044[8];
    /* 21e4 */ UnkStruct_020e58d4 mUnk_21e4[8];
    /* 2424 */ u8 pad_2424[0x430];
    /* 2854 */ UnkStruct_020bfab8 mUnk_2854;
    /* 2950 */ UnkStruct_020bcfc4 mUnk_2950;
    /* 2990 */ UnkStruct_021255fcD mUnk_2990;
    /* 2a20 */ s32 mUnk_2a20;
    /* 2a24 */ s32 mUnk_2a24;
    /* 2a28 */ u32 mUnk_2a28;
    /* 2a2c */ s16 mUnk_2a2c;
    /* 2a2e */ s16 mUnk_2a2e;
    /* 2a30 */ s16 mUnk_2a30;
    /* 2a32 */ u8 pad_2a32[0x2];
};

UnkStruct_020e41d4 *func_ov129_020e5550(void);
void func_ov129_020e54e8(UnkStruct_020bf710 *a);
void func_ov129_020e5910(UnkStruct_020bba38 *a, UnkStruct_020391e8 *b, s16 c, s16 d);
void func_ov129_020e59a4(UnkStruct_020391e8 *a, s16 b);
void func_ov129_020e59fc(UnkStruct_020391e8 *a, s16 b);
void func_ov129_020e5a58(UnkStruct_020391e8 *a, s16 b);
void func_ov129_020e5ab4(UnkStruct_020391e8 *a, s16 b, s16 c);
