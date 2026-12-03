#pragma once

#include "types.h"
#include "ov129/unk_types.h"
#include "ov129/code_020bfab8_ov129.h"
#include "ov129/code_020bc9b0_ov129.h"
#include "ov129/code_020ddc4c_ov129.h"

class UnkStruct_020fc7e8;
typedef void (UnkStruct_020fc7e8::*Unk020fc7e8Fn)();

class UnkStruct_020fca40 {
public:
    UnkStruct_020fca40();
    ~UnkStruct_020fca40();
    void func_ov129_02100074();
    void func_ov129_02100100();
    void func_ov129_02100138();
    void func_ov129_021000bc(s32 a, s32 b);
    void func_ov129_021002a0(UnkStruct_020391e8 *a, s32 b);

    /* 00 */ UnkStruct_020391e8 mUnk_00;
    /* 0c */ UnkStruct_020391e8 mUnk_0c;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ u8 pad_24[0x4];
    /* 28 */ s32 mUnk_28;
    /* 2c */ UnkStruct_02125ae8D mUnk_2c;
};

struct Unk020fc7e8P {
    Unk020fc7e8P(s32 a, s32 b) : mUnk_00(a), mUnk_04(b) {}
    ~Unk020fc7e8P() {}
    s32 inlineGet00() const { return mUnk_00; }
    s32 inlineGet04() const { return mUnk_04; }
    void operator+=(const Unk020fc7e8P &a) {
        mUnk_00 += a.inlineGet00();
        mUnk_04 += a.inlineGet04();
    }

    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

class UnkStruct_020fc7e8 : public UnkStruct_020b9698 {
public:
    UnkStruct_020fc7e8() {
    }
    virtual ~UnkStruct_020fc7e8();
    virtual s32 func_v0();
    virtual s32 func_v6();
    virtual s32 func_v9();
    virtual void func_v19(s32 a);
    virtual s32 func_v23();
    virtual s32 func_v24();
    virtual s32 func_v25();
    void func_ov129_020fe904(s32 a, s32 b, s32 c, s32 d);
    s32 func_ov129_020fe4e8(s32 a);
    s32 func_ov129_020fe524(s32 a, s32 b, s32 c);
    s32 func_ov129_020fe544(s32 a, s32 b, s32 c);
    s32 func_ov129_020fe568(s32 a, s32 b, s32 c);
    s32 func_ov129_020fe58c(s32 a, s32 b, s32 c);
    s32 func_ov129_020fe5ac(s32 a, s32 b, s32 c);
    s32 func_ov129_020fe5d0(s32 a, s32 b, s32 c);
    s32 func_ov129_020fe5f4(s32 a, s32 b, s32 c);
    s32 func_ov129_020fe618(s32 a, s32 b, s32 c);
    s32 func_ov129_020fe63c(s32 a, s32 b, s32 c, s32 d, s32 e);
    BOOL func_ov129_020fe72c(s32 a, s32 b);
    void func_ov129_020fca68();
    void func_ov129_020fca6c();
    void func_ov129_020fcb30();
    void func_ov129_020fcb5c();
    void func_ov129_020fcc9c();
    void func_ov129_020fcda0();
    void func_ov129_020fcf60();
    void func_ov129_020fcfd4();
    void func_ov129_020fd00c();
    void func_ov129_020fd3bc();
    void func_ov129_020fd3f4();
    void func_ov129_020fd814();
    void func_ov129_020fd838();
    void func_ov129_020fd938();
    void func_ov129_020fda50();
    void func_ov129_020fdaa4();
    void func_ov129_020fdac8();
    void func_ov129_020fdae4();
    void func_ov129_020fdb00();
    void func_ov129_020fdb64();
    void func_ov129_020fdb80();
    void func_ov129_020fdbb4();
    UnkStruct_020391e8 func_ov129_020fdc1c(UnkStruct_020391e8 a);
    UnkStruct_020391e8 func_ov129_020fdc5c(UnkStruct_020391e8 a);
    void func_ov129_020fdcac(s32 a);
    void func_ov129_020fdcec(s32 a);
    void func_ov129_020fdd34();
    void func_ov129_020fdfcc();
    void func_ov129_020fe018();
    void func_ov129_020fe03c(s32 a, s32 b, s32 c);
    BOOL func_ov129_020fe2d0(s32 a, s32 b, s32 c);
    s32 func_ov129_020fe764(s32 a);
    BOOL func_ov129_020fe7cc();
    BOOL func_ov129_020fe830();
    BOOL func_ov129_020fe894(s32 a);

    /* c0 */ Unk020fc7e8Fn mUnk_c0;
    /* c8 */ s32 mUnk_c8;
    /* cc */ s32 mUnk_cc;
    /* d0 */ s32 mUnk_d0[4];
    /* e0 */ s32 mUnk_e0;
    /* e4 */ s32 mUnk_e4;
    /* e8 */ s32 mUnk_e8;
    /* ec */ s32 mUnk_ec;
    /* f0 */ s32 mUnk_f0;
    /* f4 */ s32 mUnk_f4;
    /* f8 */ s32 mUnk_f8;
    /* fc */ s32 mUnk_fc;
    /* 100 */ s32 mUnk_100;
    /* 104 */ s32 mUnk_104;
    /* 108 */ s32 mUnk_108[4];
    /* 118 */ s32 mUnk_118;
    /* 11c */ s32 mUnk_11c;
    /* 120 */ s32 mUnk_120;
    /* 124 */ s32 mUnk_124;
    /* 128 */ UnkStruct_020391e8 mUnk_128;
    /* 134 */ UnkStruct_020030d8 mUnk_134[5];
    /* 170 */ s32 mUnk_170;
    /* 174 */ UnkStruct_020391e8 mUnk_174;
    /* 180 */ s32 mUnk_180;
    /* 184 */ u8 mUnk_184;
    /* 185 */ u8 mUnk_185;
    /* 186 */ u8 pad_186[0x2];
    /* 188 */ UnkStruct_020391e8 mUnk_188;
    /* 194 */ u16 mUnk_194[4];
    /* 19c */ s32 mUnk_19c[11][11];
    /* 380 */ UnkStruct_020bfab8 mUnk_380;
    /* 47c */ UnkStruct_02125ae8D mUnk_47c;
    /* 4b4 */ UnkStruct_02125ae8D mUnk_4b4;
    /* 4ec */ UnkStruct_02125ae8D mUnk_4ec;
    /* 524 */ UnkStruct_02125ae8D mUnk_524;
    /* 55c */ UnkStruct_02125ae8D mUnk_55c;
    /* 594 */ UnkStruct_02125ae8D mUnk_594[5];
    /* 6ac */ UnkStruct_02125ae8D mUnk_6ac;
    /* 6e4 */ UnkStruct_02125ae8D mUnk_6e4;
    /* 71c */ UnkStruct_02125ae8D mUnk_71c[5];
    /* 834 */ s32 mUnk_834[5];
    /* 848 */ u8 mUnk_848[5];
    /* 84d */ u8 mUnk_84d[5];
    /* 852 */ u8 pad_852[0x2];
    /* 854 */ UnkStruct_020fca40 mUnk_854[11][11];
    /* 3798 */ UnkStruct_020bc9b0 mUnk_3798;
    /* 37ac */ s32 mUnk_37ac;
    /* 37b0 */ s32 mUnk_37b0;
    /* 37b4 */ s32 mUnk_37b4;
    /* 37b8 */ s32 mUnk_37b8;
    /* 37bc */ s32 mUnk_37bc;
    /* 37c0 */ s32 mUnk_37c0;
    /* 37c4 */ s32 mUnk_37c4;
    /* 37c8 */ u8 mUnk_37c8[4];
};

extern Unk020fc7e8Fn data_ov129_0211b20c;
extern Unk020fc7e8Fn data_ov129_0211b1b4;
extern Unk020fc7e8Fn data_ov129_0211b1c4;
extern Unk020fc7e8Fn data_ov129_0211b1cc;
extern Unk020fc7e8Fn data_ov129_0211b1d4;
extern Unk020fc7e8Fn data_ov129_0211b1e4;
extern Unk020fc7e8Fn data_ov129_0211b1ec;
extern Unk020fc7e8Fn data_ov129_0211b1f4;
extern Unk020fc7e8Fn data_ov129_0211b1fc;
extern Unk020fc7e8Fn data_ov129_0211b204;
extern Unk020fc7e8Fn data_ov129_0211b21c;
extern Unk020fc7e8Fn data_ov129_0211b22c;
extern Unk020fc7e8Fn data_ov129_0211b234;
extern Unk020fc7e8Fn data_ov129_0211b23c;
extern Unk020fc7e8Fn data_ov129_0211b244;
extern Unk020fc7e8Fn data_ov129_0211b24c;
extern Unk020fc7e8Fn data_ov129_0211b254;
extern Unk020fc7e8Fn data_ov129_0211b25c;
extern Unk020fc7e8Fn data_ov129_0211b264;
extern Unk020fc7e8Fn data_ov129_0211b26c;
extern Unk020fc7e8Fn data_ov129_0211b274;
extern Unk020fc7e8Fn data_ov129_0211b27c;
extern Unk020fc7e8Fn data_ov129_0211b284;
extern Unk020fc7e8Fn data_ov129_0211b28c;
extern Unk02125a7cD data_ov129_0211eab0;
extern Unk02125a7cD data_ov129_0211f3b0;
void func_ov129_020fdbd0(s32 a, s32 b);
void func_ov129_020fdbe4(void);
extern Unk02125a7cD data_ov129_0211f904;
extern Unk02125a7cD data_ov129_0211f798;
extern Unk02125a7cD data_ov129_0211f90c;
extern Unk02125a7cD data_ov129_0211f8fc;
extern Unk02125a7cD data_ov129_0211fe58;
extern Unk02125a7cD data_ov129_0211f728[];
extern Unk02125a7cD data_ov129_0211f750;
extern Unk02125a7cD data_ov129_0211f390[];
