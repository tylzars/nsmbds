#pragma once

#include "types.h"
#include "ov129/unk_types.h"
#include "ov129/code_020bba38_ov129.h"
#include "ov129/code_020bf864_ov129.h"
#include "ov129/code_020bfab8_ov129.h"
#include "ov129/code_020e4d6c_ov129.h"

struct Unk020e7260A {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

class UnkStruct_020e7330 : public UnkStruct_020bf8a4 {
public:
    UnkStruct_020e7330();
    ~UnkStruct_020e7330();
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
};

class UnkStruct_020e7368 : public UnkStruct_020bf8a4 {
public:
    UnkStruct_020e7368();
    ~UnkStruct_020e7368();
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
};

struct Unk020e7260B {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u8 pad_0e[0x2];
    /* 10 */ u8 mUnk_10;
    /* 11 */ u8 mUnk_11;
    /* 12 */ u8 mUnk_12;
    /* 13 */ u8 pad_13[0x1];
};

struct Unk020e7260C {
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
};

struct Unk020e7260D {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 pad_0c[0x3];
    /* 0f */ u8 mUnk_0f;
    /* 10 */ u8 mUnk_10;
    /* 11 */ u8 mUnk_11;
    /* 12 */ u8 mUnk_12;
    /* 13 */ u8 mUnk_13;
};

struct Unk020e7260E {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 mUnk_08;
    /* 09 */ u8 mUnk_09;
    /* 0a */ u8 pad_0a[0xa];
};

class UnkStruct_020e7260 : public UnkStruct_020b9698 {
public:
    UnkStruct_020e7260() {
    }
    virtual ~UnkStruct_020e7260();
    virtual void func_vd5(s32 a);
    void func_ov129_020e770c();
    void func_ov129_020e7710();
    void func_ov129_020e7738(s32 a, s32 b, s32 c);
    void func_ov129_020e7754();
    void func_ov129_020e78e4(s32 a);
    void func_ov129_020e7a08(s32 a);
    void func_ov129_020e7a98(s32 a);
    void func_ov129_020e7afc(s32 a);
    void func_ov129_020e7b10();
    void func_ov129_020e7b64();
    void func_ov129_020e7c90();
    void func_ov129_020e7dcc();
    void func_ov129_020e7eb4(s32 a);
    void func_ov129_020e7f9c(s32 a);
    void func_ov129_020e80fc(s32 a);
    void func_ov129_020e8214(s32 a);
    void func_ov129_020e825c(s32 a);
    BOOL func_ov129_020e83a0();
    void func_ov129_020e8418();
    void func_ov129_020e8454();
    void func_ov129_020e84c4();
    void func_ov129_020e8598();
    void func_ov129_020e8618();
    void func_ov129_020e86f0();
    void func_ov129_020e8734(s32 a);
    void func_ov129_020e87e4(s32 a);
    void func_ov129_020e89a0(s32 a);
    void func_ov129_020e8bd0(s32 a);
    void func_ov129_020e8cf0(s32 a);
    void func_ov129_020e8e2c(s32 a);
    void func_ov129_020e8f4c(s32 a);
    void func_ov129_020e9060(s32 a);
    void func_ov129_020e9160(s32 a);
    void func_ov129_020e91d0(s32 a);
    void func_ov129_020e91e4(s32 a);
    void func_ov129_020e922c();
    void func_ov129_020e9290(s32 a);
    void func_ov129_020e933c();
    void func_ov129_020e9694();
    void func_ov129_020e9bf0();
    void func_ov129_020ea0f4();
    void func_ov129_020ea264();
    void func_ov129_020ea35c();
    void func_ov129_020ea49c();
    void func_ov129_020ea6f0();
    void func_ov129_020ea730();
    void func_ov129_020ea76c();
    void func_ov129_020ea7a4();
    BOOL func_ov129_020ea834();
    BOOL func_ov129_020ea888();
    BOOL func_ov129_020ea8e8();

    /* c0 */ UnkStruct_020bfab8 mUnk_c0;
    /* 1bc */ Unk020e7260B mUnk_1bc[16];
    /* 2fc */ Unk020e7260C mUnk_2fc[2];
    /* 32c */ Unk020e7260D mUnk_32c;
    /* 340 */ s32 mUnk_340;
    /* 344 */ s32 mUnk_344;
    union {
        /* 348 */ Unk020e7260E mUnk_348[1];
        struct {
            /* 348 */ u8 pad_348[0xc];
            /* 354 */ Unk020e7260A mUnk_354[4];
        };
    };
    /* 384 */ UnkStruct_020e7330 mUnk_384[4];
    /* 444 */ UnkStruct_020e7368 mUnk_444[4];
    /* 504 */ u8 pad_504[0x218];
    /* 71c */ s32 mUnk_71c[120];
    /* 8fc */ s32 mUnk_8fc[120];
    /* adc */ s32 mUnk_adc[120];
    /* cbc */ s32 mUnk_cbc[120];
    /* e9c */ u8 pad_e9c[0x10];
    /* eac */ s32 mUnk_eac;
    /* eb0 */ u16 mUnk_eb0[120];
    /* fa0 */ u16 mUnk_fa0[120];
    /* 1090 */ u16 mUnk_1090[4];
    /* 1098 */ u16 mUnk_1098;
    /* 109a */ u16 mUnk_109a;
    /* 109c */ u16 mUnk_109c;
    /* 109e */ u16 mUnk_109e;
    /* 10a0 */ u16 mUnk_10a0;
    /* 10a2 */ u16 mUnk_10a2;
    /* 10a4 */ u16 mUnk_10a4;
    /* 10a6 */ u16 mUnk_10a6;
    /* 10a8 */ u8 mUnk_10a8[13][9];
    /* 111d */ u8 mUnk_111d[8];
    /* 1125 */ u8 mUnk_1125[6];
    /* 112b */ u8 mUnk_112b;
    /* 112c */ u8 pad_112c[0x1];
    /* 112d */ u8 mUnk_112d[120];
    /* 11a5 */ u8 mUnk_11a5[120];
    /* 121d */ u8 mUnk_121d[120];
    /* 1295 */ u8 mUnk_1295[120];
    /* 130d */ u8 mUnk_130d[120];
    /* 1385 */ u8 mUnk_1385;
    /* 1386 */ u8 mUnk_1386;
    /* 1387 */ u8 mUnk_1387;
    /* 1388 */ u8 mUnk_1388;
    /* 1389 */ u8 mUnk_1389;
    /* 138a */ u8 mUnk_138a;
};

extern u8 *data_ov129_0211a244[];

void func_ov129_020e6324(void);
UnkStruct_020e561c *func_ov129_020e701c(void);
void func_ov129_020e6f14(UnkStruct_020bf710 *a);
void func_ov129_020e6f98(UnkStruct_020bf710 *a, UnkStruct_020bf710 *b);
