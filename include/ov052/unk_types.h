#pragma once

#include "types.h"
#include "main/unk_types.h"
#include "main/code_020018ec.h"
#include "main/code_02003bf8.h"
#include "main/code_02016e98.h"
#include "main/code_0202509c.h"
#include "main/code_020030d8.h"

struct Unk02159fd4A {
    /* 0 */ s16 x;
    /* 2 */ s16 y;

    Unk02159fd4A() {}
    Unk02159fd4A(const Unk02159fd4A &a) {
        x = a.x;
        y = a.y;
    }
    ~Unk02159fd4A() {}
};

class UnkStruct_021570b0;

class UnkStruct_02157190 {
public:
    UnkStruct_02157190() : mUnk_26(0) {}
    ~UnkStruct_02157190() {}
    virtual void func_v0();
    virtual void func_v1();

    void func_ov052_0215727c();
    void func_ov052_02157298(s32 a, s32 b);
    void func_ov052_021572b4(s32 a, s32 b);
    void func_ov052_021572c8(s32 a, s32 b, s32 c, s32 d);

    /* 04 */ UnkStruct_020391e8 mUnk_04;
    /* 10 */ UnkStruct_020391e8 mUnk_10;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s8 mUnk_24;
    /* 25 */ u8 mUnk_25;
    /* 26 */ u8 mUnk_26;
    /* 27 */ u8 pad_27[0x1];
};

class UnkStruct_02159464 : public UnkStruct_02157190 {
public:
    UnkStruct_02159464();
    ~UnkStruct_02159464();
    virtual void func_v0();
    virtual void func_v1();

    void func_ov052_021571dc(s32 a, s32 b, UnkStruct_021570b0 *c);

    /* 28 */ UnkStruct_021570b0 *mUnk_28;
};

class UnkStruct_0215ae64 : public UnkStruct_020137b8 {
public:
    UnkStruct_0215ae64();
    virtual ~UnkStruct_0215ae64();
    virtual s32 func_v0();
    virtual s32 func_v3();
    virtual s32 func_v6();
    virtual s32 func_v9();
    virtual void func_v12();

    void func_ov052_02153760();
    void func_ov052_02153780();
    void func_ov052_0215459c();
    void func_ov052_02154698();
    void func_ov052_021546d0();
    void func_ov052_0215476c();
    void func_ov052_021549f8();
    void func_ov052_02154a24();
    void func_ov052_02154a60();
    void func_ov052_02154af4();
    void func_ov052_02154b64();
    void func_ov052_02154bb4();
    void func_ov052_02154c34();
    void func_ov052_02154c68();
    void func_ov052_02154c9c();
    void func_ov052_0215515c();
    void func_ov052_02155178();
    void func_ov052_021551e4();
    void func_ov052_02155210();
    void func_ov052_021554dc();
    void func_ov052_02155ba8();
    void func_ov052_02155c9c();
    void func_ov052_02155cf8();

    void func_ov052_021539c8();
    void func_ov052_02153a1c();
    void func_ov052_02153ab8();
    void func_ov052_02153ac4();
    void func_ov052_02153ad0();
    void func_ov052_02153b04();
    void func_ov052_02153b38();
    void func_ov052_02153b44();
    void func_ov052_02153cfc();
    void func_ov052_02153d08();
    void func_ov052_02153d14();
    void func_ov052_02153d20();
    void func_ov052_02153d2c();
    void func_ov052_02153d38();
    void func_ov052_02153d44();
    void func_ov052_02153d50();
    void func_ov052_02153d5c();
    void func_ov052_02154220();
    void func_ov052_0215422c();
    void func_ov052_02154238();
    void func_ov052_02154244();
    void func_ov052_021544a0();
    void func_ov052_0215454c();
    void func_ov052_02155b00();

    /* 064 */ u8 mUnk_64;
    /* 065 */ u8 mUnk_65;
    /* 066 */ s8 mUnk_66;
    /* 067 */ u8 pad_067[0x1];
    /* 068 */ u8 mUnk_68;
    /* 069 */ u8 pad_069[0x3];
    /* 06c */ s32 mUnk_6c;
    /* 070 */ Unk02003bf8B *mUnk_70;
    /* 074 */ UnkStruct_02017768 mUnk_74;
    /* 124 */ void *mUnk_124;
    /* 128 */ s32 mUnk_128;
    /* 12c */ UnkStruct_020391e8 mUnk_12c;
    /* 138 */ UnkStruct_020391e8 mUnk_138;
    /* 144 */ s16 mUnk_144;
    /* 146 */ u8 pad_146[0x2];
};

typedef void (UnkStruct_0215ae64::*Unk0215ae64Fn)();

class UnkStruct_02155d64;

typedef void (UnkStruct_02155d64::*Unk02155d64Fn)();

class UnkStruct_02155d64 : public UnkStruct_020137b8 {
public:
    UnkStruct_02155d64();
    virtual ~UnkStruct_02155d64();
    virtual s32 func_v0();
    virtual s32 func_v3();
    virtual s32 func_v6();
    virtual s32 func_v9();
    virtual void func_v12();

    void func_ov052_02155d64();
    void func_ov052_02155db4();
    void func_ov052_02155dec();
    void func_ov052_02155e84();
    void func_ov052_02155f54(s32 a);
    void func_ov052_02155f88();
    void func_ov052_02155f94();
    void func_ov052_02155fa0();
    void func_ov052_02155fac();
    void func_ov052_02156344();
    void func_ov052_02156350();
    void func_ov052_02156450();
    void func_ov052_021564f8();
    void func_ov052_02156540();
    void func_ov052_0215658c();
    void func_ov052_021566ec();
    void func_ov052_02156768();

    /* 64 */ Unk02155d64Fn mUnk_64;
    /* 6c */ s32 mUnk_6c;
    /* 70 */ u8 mUnk_70;
    /* 71 */ u8 mUnk_71;
    /* 72 */ s8 mUnk_72;
    /* 73 */ u8 mUnk_73;
    /* 74 */ s16 mUnk_74;
    /* 76 */ u8 mUnk_76;
    /* 77 */ u8 pad_77[0x1];
    /* 78 */ s16 mUnk_78;
    /* 7a */ u8 pad_7a[0x2];
    /* 7c */ u8 *mUnk_7c;
    /* 80 */ UnkStruct_020030d8 mUnk_80[2];
    /* 98 */ s16 mUnk_98;
    /* 9a */ u8 mUnk_9a;
    /* 9b */ u8 mUnk_9b;
    /* 9c */ UnkStruct_02017768 mUnk_9c;
};

typedef void (UnkStruct_021570b0::*Unk021570b0Fn)();

struct UnkStruct_0215ca6c {
    UnkStruct_0215ca6c() : mUnk_00(0), mUnk_08(0), mUnk_10(0), mUnk_18(0) {}
    UnkStruct_0215ca6c(Unk021570b0Fn a, Unk021570b0Fn b, Unk021570b0Fn c)
        : mUnk_00(a), mUnk_08(b), mUnk_10(c), mUnk_18(0) {}

    /* 00 */ Unk021570b0Fn mUnk_00;
    /* 08 */ Unk021570b0Fn mUnk_08;
    /* 10 */ Unk021570b0Fn mUnk_10;
    /* 18 */ s32 mUnk_18;
};

class UnkStruct_021570b0 : public UnkStruct_020137b8 {
public:
    UnkStruct_021570b0() {
    }
    virtual ~UnkStruct_021570b0();
    virtual s32 func_v0();
    virtual s32 func_v3();
    virtual s32 func_v6();
    virtual s32 func_v9();

    void func_ov052_02157ae8();
    void func_ov052_02157ba8();
    void func_ov052_02157be8();
    void func_ov052_02157c2c();
    void func_ov052_02157c98();
    void func_ov052_02157cd8();
    void func_ov052_02157e84();
    void func_ov052_02157ee4();
    void func_ov052_02157f24();
    void func_ov052_021582b8();
    void func_ov052_02158398();
    void func_ov052_021583d8();
    void func_ov052_021585e4();
    void func_ov052_0215867c();
    void func_ov052_021586bc();
    void func_ov052_021588c0();
    void func_ov052_021589dc();
    void func_ov052_021589e0();
    void func_ov052_02158bf0();
    void func_ov052_02158d24(UnkStruct_0215ca6c *a);
    void func_ov052_02158de4(UnkStruct_0215ca6c *a, s32 b, s32 c);

    void func_ov052_02157698();
    void func_ov052_02157454(s32 a);
    u8 *func_ov052_021574a4();
    BOOL func_ov052_021575a8();
    void func_ov052_02157604();
    void func_ov052_02157638();
    void func_ov052_0215765c(s32 a);
    void func_ov052_021576d8();
    void func_ov052_02157748();
    void func_ov052_02157790();
    void func_ov052_021577ec();

    /* 64 */ UnkStruct_02157190 mUnk_64[3];
    /* dc */ UnkStruct_02159464 mUnk_dc[2];
    /* 134 */ UnkStruct_02157190 *mUnk_134[3];
    /* 140 */ UnkStruct_0215ca6c mUnk_140;
    /* 15c */ UnkStruct_0215ca6c *mUnk_15c;
    /* 160 */ s32 mUnk_160;
    /* 164 */ s32 mUnk_164;
    /* 168 */ s32 mUnk_168;
    /* 16c */ s32 mUnk_16c;
    /* 170 */ s32 mUnk_170;
    /* 174 */ u8 mUnk_174[6];
    /* 17a */ u8 mUnk_17a;
    /* 17b */ u8 mUnk_17b;
    /* 17c */ u8 mUnk_17c;
    /* 17d */ u8 mUnk_17d;
    /* 17e */ u8 mUnk_17e;
    /* 17f */ u8 mUnk_17f;
    /* 180 */ u8 mUnk_180;
    /* 181 */ u8 pad_181[0x3];
    /* 184 */ UnkStruct_02003bf8 mUnk_184;
    /* 204 */ UnkStruct_02010b34 mUnk_204;
    /* 21c */ u8 mUnk_21c;
    /* 21d */ u8 mUnk_21d;
    /* 21e */ u8 pad_21e[0x2];
    /* 220 */ UnkStruct_02017768 mUnk_220;
    /* 2d0 */ UnkStruct_02017768 mUnk_2d0;
};

class UnkStruct_0215954c;

class UnkStruct_0215aa04 {
public:
    UnkStruct_0215aa04();
    ~UnkStruct_0215aa04();

    void func_ov052_0215aa04();
    void func_ov052_0215aa10();
    void func_ov052_0215aa28(u8 a);

    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 mUnk_02;
    /* 03 */ u8 mUnk_03;
};

class UnkStruct_02159680;

typedef BOOL (UnkStruct_02159680::*Unk02159680Fn)(UnkStruct_0215954c *);
typedef void (UnkStruct_02159680::*Unk02159680FnB)(UnkStruct_0215954c *);

struct Unk0215cc00 {
    /* 00 */ Unk02159680Fn mUnk_00;
    /* 08 */ Unk02159680FnB mUnk_08;
};

class UnkStruct_02159680 {
public:
    UnkStruct_02159680();
    ~UnkStruct_02159680();

    void func_ov052_02159680(UnkStruct_0215954c *a);
    void func_ov052_02159694(UnkStruct_0215954c *a);
    void func_ov052_021596a8(UnkStruct_0215954c *a);
    void func_ov052_02159808(UnkStruct_0215954c *a);
    BOOL func_ov052_02159858(UnkStruct_0215954c *a);
    void func_ov052_0215986c(UnkStruct_0215954c *a);
    BOOL func_ov052_02159898(UnkStruct_0215954c *a);
    void func_ov052_021598cc(UnkStruct_0215954c *a);
    BOOL func_ov052_02159914(UnkStruct_0215954c *a);
    void func_ov052_02159938(UnkStruct_0215954c *a);
    BOOL func_ov052_0215998c(UnkStruct_0215954c *a);
    void func_ov052_021599bc(UnkStruct_0215954c *a);
    BOOL func_ov052_02159a24(UnkStruct_0215954c *a);
    void func_ov052_02159a68(s32 a, UnkStruct_0215954c *b);
    void func_ov052_02159af8(UnkStruct_0215954c *a);

    /* 00 */ Unk02159680FnB mUnk_00;
    /* 08 */ UnkStruct_020391e8 mUnk_08;
    /* 14 */ s16 mUnk_14;
    /* 16 */ u8 mUnk_16;
    /* 17 */ u8 mUnk_17;
    /* 18 */ u8 mUnk_18;
    /* 19 */ u8 mUnk_19;
    /* 1a */ u8 mUnk_1a;
    /* 1b */ u8 pad_1b[0x1];
};

class UnkStruct_02159b68;

typedef BOOL (UnkStruct_02159b68::*Unk02159b68Fn)();
typedef void (UnkStruct_02159b68::*Unk02159b68FnB)(UnkStruct_0215954c *);

struct Unk0215cba0 {
    /* 00 */ Unk02159b68Fn mUnk_00;
    /* 08 */ Unk02159b68FnB mUnk_08;
};

class UnkStruct_02159b68 {
public:
    UnkStruct_02159b68();
    ~UnkStruct_02159b68();

    void func_ov052_02159b68(UnkStruct_0215954c *a);
    void func_ov052_02159c1c(UnkStruct_0215954c *a);
    void func_ov052_02159c6c(UnkStruct_0215954c *a);
    BOOL func_ov052_02159cb8();
    void func_ov052_02159ce0(UnkStruct_0215954c *a);
    BOOL func_ov052_02159d2c();
    void func_ov052_02159d58(UnkStruct_0215954c *a);
    BOOL func_ov052_02159d9c();
    void func_ov052_02159db4(UnkStruct_0215954c *a);
    BOOL func_ov052_02159ddc();
    void func_ov052_02159e10(UnkStruct_0215954c *a);
    BOOL func_ov052_02159e54();
    void func_ov052_02159e80(UnkStruct_0215954c *a);
    void func_ov052_02159eb0(s32 a);
    void func_ov052_02159f3c(UnkStruct_0215954c *a);

    /* 00 */ Unk02159b68FnB mUnk_00;
    /* 08 */ s16 mUnk_08;
    /* 0a */ u8 mUnk_0a;
    /* 0b */ u8 mUnk_0b;
    /* 0c */ u8 mUnk_0c;
    /* 0d */ u8 pad_0d[0x3];
};

class UnkStruct_02159fd4;

typedef void (UnkStruct_02159fd4::*Unk02159fd4Fn)(UnkStruct_0215954c *, s32);
typedef BOOL (UnkStruct_02159fd4::*Unk02159fd4FnB)();

struct Unk0215cb50 {
    /* 00 */ Unk02159fd4FnB mUnk_00;
    /* 08 */ Unk02159fd4Fn mUnk_08;
};

struct UnkStruct_0215aa00 : Unk02003bf8D {
    UnkStruct_0215aa00() {}
    ~UnkStruct_0215aa00() {}
};

class UnkStruct_02159fd4 {
public:
    UnkStruct_02159fd4();
    ~UnkStruct_02159fd4();

    void func_ov052_02159fd4(UnkStruct_0215954c *a);
    void func_ov052_0215a120(UnkStruct_0215954c *a, s32 b);
    void func_ov052_0215a170(UnkStruct_0215954c *a, s32 b);
    BOOL func_ov052_0215a1d8();
    void func_ov052_0215a2bc(UnkStruct_0215954c *a, s32 b);
    BOOL func_ov052_0215a34c();
    void func_ov052_0215a3ac(UnkStruct_0215954c *a, s32 b);
    BOOL func_ov052_0215a3d4();
    void func_ov052_0215a438(UnkStruct_0215954c *a, s32 b);
    BOOL func_ov052_0215a47c();
    void func_ov052_0215a4d8(UnkStruct_0215954c *a, s32 b);
    BOOL func_ov052_0215a73c();
    void func_ov052_0215a774(s32 a);
    void func_ov052_0215a800(UnkStruct_0215954c *a);
    void func_ov052_0215a8d0();
    void func_ov052_0215a914();

    /* 00 */ Unk02159fd4Fn mUnk_00;
    /* 08 */ s32 mUnk_08;
    /* 0c */ UnkStruct_0215aa00 mUnk_0c[2][5];
    /* 34 */ UnkStruct_020030d8 mUnk_34[6];
    /* 7c */ s16 mUnk_7c[5];
    /* 86 */ s16 mUnk_86[5];
    /* 90 */ s16 mUnk_90;
    /* 92 */ u8 mUnk_92;
    /* 93 */ u8 mUnk_93;
    /* 94 */ u8 mUnk_94;
    /* 95 */ u8 mUnk_95;
    /* 96 */ u8 mUnk_96;
    /* 97 */ u8 pad_97[0x1];
    /* 98 */ u8 mUnk_98;
    /* 99 */ u8 mUnk_99;
    /* 9a */ u16 mUnk_9a[6];
    /* a6 */ u8 pad_a6[0x2];
};

class UnkStruct_0215954c : public UnkStruct_0215aa04 {
public:
    UnkStruct_0215954c();
    ~UnkStruct_0215954c();

    void func_ov052_0215954c();
    void func_ov052_02159560();
    void func_ov052_02159574();
    void func_ov052_021595a4(s32 a);
    void func_ov052_021595f0(u8 a);

    /* 04 */ UnkStruct_02159fd4 mUnk_04;
    /* ac */ UnkStruct_02159b68 mUnk_ac;
    /* bc */ UnkStruct_02159680 mUnk_bc;
};

class UnkStruct_0215ae64B : public UnkStruct_0203bce0 {
public:
    UnkStruct_0215ae64B();
    virtual ~UnkStruct_0215ae64B();
    virtual s32 func_v0();
    virtual s32 func_v3();
    virtual s32 func_v6();
    virtual s32 func_v9();

    void func_ov052_0215ab08();
    BOOL func_ov052_0215aca0(s32 a);
    BOOL func_ov052_0215ad34(s32 a, s32 b);

    /* 5c */ UnkStruct_0215954c mUnk_5c[2];
    /* 20c */ s32 mUnk_20c;
    /* 210 */ u8 mUnk_210[2];
    /* 212 */ u8 pad_212[0x2];
};

extern "C" {
extern char SDK_OVERLAY_OV010_ID[];
extern char SDK_OVERLAY_OV011_ID[];
extern char SDK_OVERLAY_OV020_ID[];
extern char SDK_OVERLAY_OV052_ID[];
extern char SDK_OVERLAY_OV022_ID[];
extern char SDK_OVERLAY_OV032_ID[];
extern char SDK_OVERLAY_OV042_ID[];
extern char SDK_OVERLAY_OV053_ID[];
}

extern u8 data_ov052_0215c884;

extern u8 data_ov052_0215c888;

extern u8 data_ov052_0215c88c;

extern u8 data_ov052_0215c890;

extern u8 data_ov052_0215c894;

extern u8 data_ov052_0215c898;

extern u8 data_ov052_0215c89c;

extern u8 data_ov052_0215c8a0[2];

extern const u8 data_ov052_0215aee4[4];
extern const u8 data_ov052_0215aee8[4];
extern const u8 data_ov052_0215aeec[8];
extern const u8 data_ov052_0215af18[4];
extern const u8 data_ov052_0215af1c[8];
extern const s32 data_ov052_0215af24[3];

extern UnkStruct_0215ca6c data_ov052_0215ca6c;
extern UnkStruct_0215ca6c data_ov052_0215ca88;
extern UnkStruct_0215ca6c data_ov052_0215caa4;
extern UnkStruct_0215ca6c data_ov052_0215cac0;
extern UnkStruct_0215ca6c data_ov052_0215cadc;
extern UnkStruct_0215ca6c data_ov052_0215caf8;
extern UnkStruct_0215ca6c data_ov052_0215cb14;
extern UnkStruct_0215ca6c data_ov052_0215cb30;
extern const u16 data_ov052_0215aef4[6];
extern const u16 data_ov052_0215af00[6];
extern const u32 data_ov052_0215af0c[3];

extern s32 data_ov052_0215ca08;

extern UnkStruct_0215ae64B *data_ov052_0215cb4c;
extern Unk0215cb50 data_ov052_0215cb50[];
extern Unk0215cc00 data_ov052_0215cc00[];
extern Unk0215cba0 data_ov052_0215cba0[];
