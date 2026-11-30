#pragma once

#include "types.h"
#include "ov129/unk_types.h"
#include "ov129/code_020bcb64_ov129.h"
#include "ov129/code_020bc9b0_ov129.h"
#include "main/code_020030d8.h"
#include "main/code_02022a50.h"
#include "main/code_0202509c.h"

class UnkStruct_020c984c : public UnkStruct_020bcb64 {
public:
    UnkStruct_020c984c();
    ~UnkStruct_020c984c();
    virtual UnkStruct_020391e8 func_v0();
    virtual void func_v3();
    virtual void func_v4();
    void func_ov129_020cca04(UnkStruct_020391e8 *a, s32 b);

    /* 54 */ UnkStruct_020391e8 mUnk_54;
    /* 60 */ s32 mUnk_60;
    /* 64 */ UnkStruct_020391e8 mUnk_64;
    /* 70 */ UnkStruct_020391e8 mUnk_70;
};

class UnkStruct_ov129_0209dcacD {
public:
    UnkStruct_ov129_0209dcacD();
    ~UnkStruct_ov129_0209dcacD();
    BOOL func_ov127_0209ec2c();
    void func_ov127_0209de3c();
    void func_ov127_0209df2c();
    BOOL func_ov127_0209e7d0();
    void func_ov127_0209e4cc(s16 a, s16 *b);
    void func_ov127_0209e6a8(s32 a, s16 b, s16 *c);
    void func_ov127_0209e81c();
    void func_ov127_0209e8bc();
    void func_ov127_0209eb84();

    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x20];
    /* 24 */ s16 mUnk_24;
    /* 26 */ u8 pad_26[0x2c4];
    /* 2ea */ s16 mUnk_2ea;
    /* 2ec */ u8 pad_2ec[0x84];
};

class UnkStruct_020ccb58 {
public:
    UnkStruct_020ccb58() {}
    void func_ov129_020ccb58(UnkStruct_020391e8 *a, UnkStruct_020391e8 *b, s32 c);
    void func_ov129_020ccbc8();
    void func_ov129_020ccc14();
    void func_ov129_020ccc60();

    /* 00 */ UnkStruct_020391e8 mUnk_00;
    /* 0c */ UnkStruct_020391e8 mUnk_0c;
    /* 18 */ s32 mUnk_18;
    /* 1c */ u8 mUnk_1c;
    /* 1d */ u8 pad_1d[0x3];
};

class UnkStruct_020c970c;
typedef void (UnkStruct_020c970c::*Unk020c970cFn)();

class UnkStruct_020c970c : public UnkStruct_020b979c {
public:
    UnkStruct_020c970c() {
    }
    virtual ~UnkStruct_020c970c();
    BOOL func_ov129_020cc774();
    virtual void func_v32();
    virtual s32 func_v33();
    void func_ov129_020c9888(s32 a);
    void func_ov129_020c98e0(s32 a);
    BOOL func_ov129_020c9c50(s32 a);
    BOOL func_ov129_020c9cfc(s32 a);
    BOOL func_ov129_020c9da8(s32 a);
    s32 func_ov129_020c9e38(s32 a);
    void func_ov129_020c9ea4();
    void func_ov129_020c9ea8();
    void func_ov129_020c9fe8();
    void func_ov129_020ca01c();
    void func_ov129_020ca064();
    void func_ov129_020ca188();
    void func_ov129_020ca1e0();
    void func_ov129_020ca2e8();
    void func_ov129_020ca334();
    void func_ov129_020ca3d0();
    void func_ov129_020ca3f8();
    void func_ov129_020ca574();
    void func_ov129_020ca5a8();
    void func_ov129_020ca630();
    void func_ov129_020ca650();
    void func_ov129_020ca6d4();
    void func_ov129_020ca710();
    void func_ov129_020ca828();
    void func_ov129_020ca850();
    void func_ov129_020ca8b4();
    void func_ov129_020cad04();
    void func_ov129_020cad7c();
    void func_ov129_020cae10();
    void func_ov129_020cb134();
    void func_ov129_020cb224();
    void func_ov129_020cb378();
    void func_ov129_020cb420();
    void func_ov129_020cb45c();
    BOOL func_ov129_020cb47c();
    void func_ov129_020cb484();
    void func_ov129_020cb5f4();
    void func_ov129_020cb658();
    void func_ov129_020cbc68();
    void func_ov129_020cbca4();
    void func_ov129_020cbcd8();
    void func_ov129_020cbdb4();
    void func_ov129_020cbed0();
    BOOL func_ov129_020cc02c();
    void func_ov129_020cc0c0();
    void func_ov129_020cc0f4();
    BOOL func_ov129_020cc17c();
    void func_ov129_020cc1f8();
    UnkStruct_020c984c *func_ov129_020cc1fc();
    s32 func_ov129_020cc260(s32 a);
    s32 func_ov129_020cc300(s32 a);
    void func_ov129_020cc33c(UnkStruct_020c984c **a, s32 b);
    void func_ov129_020cc39c();
    void func_ov129_020cc3d0();
    BOOL func_ov129_020cc520(s32 a);
    BOOL func_ov129_020cc5c8();
    void func_ov129_020cc64c();

    /* 97c */ UnkStruct_ov129_0209dcacD mUnk_97c;
    /* cec */ UnkStruct_020c984c mUnk_cec[208];
    /* 71ac */ UnkStruct_020c984c *mUnk_71ac[208];
    /* 74ec */ UnkStruct_020c984c *mUnk_74ec[208][4];
    /* 81ec */ UnkStruct_020ccb58 mUnk_81ec;
    /* 820c */ UnkStruct_020bc9b0 mUnk_820c;
    /* 8220 */ s32 mUnk_8220;
    /* 8224 */ s32 mUnk_8224[4];
    /* 8234 */ s32 mUnk_8234;
    /* 8238 */ s16 mUnk_8238;
    /* 823a */ s16 mUnk_823a;
    /* 823c */ s32 mUnk_823c;
    /* 8240 */ s32 mUnk_8240;
    /* 8244 */ s32 mUnk_8244;
    /* 8248 */ s32 mUnk_8248;
    /* 824c */ s32 mUnk_824c;
    /* 8250 */ s32 mUnk_8250[4];
    /* 8260 */ s32 mUnk_8260[4][4];
    /* 82a0 */ s32 mUnk_82a0;
    /* 82a4 */ s32 mUnk_82a4;
    /* 82a8 */ s32 mUnk_82a8;
    /* 82ac */ s32 mUnk_82ac[4];
    /* 82bc */ s32 mUnk_82bc;
    /* 82c0 */ s32 mUnk_82c0;
    /* 82c4 */ s32 mUnk_82c4;
    /* 82c8 */ s32 mUnk_82c8;
    /* 82cc */ UnkStruct_020030d8 mUnk_82cc[4];
    /* 82fc */ s32 mUnk_82fc;
    /* 8300 */ s16 mUnk_8300;
    /* 8302 */ u8 pad_8302[0x2];
    /* 8304 */ s32 mUnk_8304[4];
    /* 8314 */ s32 mUnk_8314[4];
    /* 8324 */ s32 mUnk_8324[4];
    /* 8334 */ u8 mUnk_8334[4];
    /* 8338 */ u8 mUnk_8338[4];
    /* 833c */ u8 mUnk_833c[4];
    /* 8340 */ u8 mUnk_8340;
    /* 8341 */ u8 mUnk_8341;
    /* 8342 */ u8 mUnk_8342;
    /* 8343 */ u8 pad_8343[0x1];
    /* 8344 */ s16 mUnk_8344;
    /* 8346 */ s16 mUnk_8346;
    /* 8348 */ Unk020c970cFn mUnk_8348;
};

extern Unk020c970cFn data_ov129_02118ec4;
extern Unk020c970cFn data_ov129_02118ecc;
extern Unk020c970cFn data_ov129_02118ed4;
extern Unk020c970cFn data_ov129_02118edc;
extern Unk020c970cFn data_ov129_02118ee4;
extern Unk020c970cFn data_ov129_02118eec;
extern Unk020c970cFn data_ov129_02118ef4;
extern Unk020c970cFn data_ov129_02118efc;
extern Unk020c970cFn data_ov129_02118f04;
extern Unk020c970cFn data_ov129_02118f0c;
extern Unk020c970cFn data_ov129_02118f14;
extern Unk020c970cFn data_ov129_02118f1c;
extern Unk020c970cFn data_ov129_02118f24;
extern Unk020c970cFn data_ov129_02118f2c;
extern Unk020c970cFn data_ov129_02118f34;
extern Unk020c970cFn data_ov129_02118f3c;
extern Unk020c970cFn data_ov129_02118f44;
extern Unk020c970cFn data_ov129_02118f54;
extern Unk020c970cFn data_ov129_02118f5c;
extern Unk020c970cFn data_ov129_02118f64;
extern Unk020c970cFn data_ov129_02118f6c;
extern Unk020c970cFn data_ov129_02118f74;
extern Unk020c970cFn data_ov129_02118f7c;
extern Unk020c970cFn data_ov129_02118f4c;
extern Unk020c970cFn data_ov129_02118f84;
extern Unk020c970cFn data_ov129_02118f8c;
extern Unk020c970cFn data_ov129_02118f94;
extern Unk020c970cFn data_ov129_02118f9c;
extern Unk020c970cFn data_ov129_02118fa4;
extern Unk020c970cFn data_ov129_02118fac;
extern Unk020c970cFn data_ov129_02118fb4;
BOOL func_ov130_02122d50();
