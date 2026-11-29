#pragma once

#include "types.h"
#include "main/code_020249dc.h"
#include "main/code_02010d6c.h"
#include "main/code_02022a50.h"
#include "main/code_0202509c.h"
#include "code_0205a70c.h"
#include "code_0204430c.h"
#include "main/code_0200a234.h"
#include "main/code_02018b1c.h"
#include "main/code_020a0edc.h"
#include "code_0204baf0.h"

extern void *data_ov127_020b6ef0[];

extern s32 data_ov129_0211891c[2];

extern s32 data_ov129_02115038[16];
extern u16 data_ov129_02114fe8[];
extern u16 data_ov129_02114ff0[];
extern u32 data_ov129_02114ff8[];

extern void *data_ov129_0211bc44[];

extern void *data_ov129_0211d498[];

extern void *data_ov129_0211d408[];

extern s32 data_ov129_02114fb4[];

extern Vec3 data_ov129_02114fdc;

typedef struct Unk0211e988 {
    /* 00 */ void *mUnk_00;
    /* 04 */ s32 mUnk_04;
} Unk0211e988;
extern Unk0211e988 data_ov129_0211e988;

typedef struct Unk02121410 {
    /* 00 */ void *mUnk_00;
    /* 04 */ void *mUnk_04;
    /* 08 */ void *mUnk_08;
} Unk02121410;
extern Unk02121410 data_ov129_02121410;

class UnkStruct_020b9698;
extern UnkStruct_020b9698 *data_ov129_021214c0;

typedef struct Unk021214c4 {
    Unk021214c4();
    /* 00 */ u8 pad_00[0xa0];
    /* a0 */ s32 mUnk_a0;
    /* a4 */ s32 mUnk_a4;
    /* a8 */ s32 mUnk_a8;
    /* ac */ s32 mUnk_ac;
    /* b0 */ s32 mUnk_b0;
    /* b4 */ s32 mUnk_b4;
    /* b8 */ s32 mUnk_b8;
    /* bc */ s32 mUnk_bc;
    /* c0 */ s32 mUnk_c0;
    /* c4 */ u16 mUnk_c4;
} Unk021214c4;
extern Unk021214c4 *data_ov129_021214c4;

extern Unk021214c4 *data_ov129_021214d4;

class UnkStruct_020bba38;
extern UnkStruct_020bba38 *data_ov129_021219ac;

extern Unk0204430c data_ov129_02121a24;
extern Unk0204430c data_ov129_02121a2c;
extern Unk0204430c data_ov129_02121a34;
extern Unk0204430c data_ov129_02121a3c;
extern Unk0204430c data_ov129_02121a44;
extern Unk0204430c data_ov129_02121a4c;
extern Unk0204430c data_ov129_02121a54;
extern Unk0204430c data_ov129_02121a5c;
extern Unk0204430c data_ov129_02121a64;

extern u64 data_ov129_02121dfc;

extern u64 data_ov129_02121e04;

extern Unk0204430c data_ov129_0212251c;
extern Unk0204430c data_ov129_02122524;
extern Unk0204430c data_ov129_0212252c;
extern Unk0204430c data_ov129_02122534;
extern Unk0204430c data_ov129_0212253c;
extern Unk0204430c data_ov129_02122544;
extern Unk0204430c data_ov129_0212254c;
extern Unk0204430c data_ov129_02122554;
extern Unk0204430c data_ov129_0212255c;
extern Unk0204430c data_ov129_02122564;
extern Unk0204430c data_ov129_0212256c;
extern Unk0204430c data_ov129_02122574;

class UnkStruct_02099be0D : public UnkStruct_0203d2d0 {
public:
    UnkStruct_02099be0D();
    virtual ~UnkStruct_02099be0D();
    virtual void func_vd2(s32 a);
    virtual s32 func_vd3();
    virtual void func_vd4(s32 a, s32 b, s32 c);
    virtual void func_vd5(s32 a);
    virtual s32 func_vd6();
    virtual s32 func_vd7();
    virtual void func_vd8();
    virtual s32 func_vd9();
    virtual s32 func_vd10();
    virtual BOOL func_vd11(s32 a);
    virtual void func_vd12();
    virtual s32 func_vd13(s32 a, s32 b);
    virtual s32 func_vd14(s32 a, s32 b);
    virtual s32 func_vd15();
    virtual void func_vd16();
    virtual void func_vd17();
    virtual void func_v18(s32 a, s32 b, s32 c);
    virtual void func_v19(s32 a);
    virtual s32 func_v20(s32 a);
    virtual void func_v21();
    virtual s32 func_v22();
    virtual s32 func_v23();
    virtual s32 func_v24();
    virtual s32 func_v25();
    virtual void func_v26(s32 a, s32 b, s32 c);
    virtual s32 func_v27();
    void func_ov127_020992bc(u8 a, s32 b, s32 c);

    /* 5c */ s32 mUnk_5c;
    /* 60 */ s32 mUnk_60;
    /* 64 */ s32 mUnk_64;
    /* 68 */ s32 mUnk_68;
    /* 6c */ u8 pad_6c[0x10];
    /* 7c */ s32 mUnk_7c;
};

class UnkStruct_020ba4b8;
typedef void (UnkStruct_020ba4b8::*Unk020ba4b8Fn)();

class UnkStruct_020ba4b8 {
public:
    UnkStruct_020ba4b8();
    void func_ov129_020bb59c();
    void func_ov129_020bb5f4();
    void func_ov129_020bb650(s32 a);
    void func_ov129_020ba4b8();
    BOOL func_ov129_020ba500();
    void func_ov129_020ba558();
    void func_ov129_020ba634();
    void func_ov129_020ba804();
    void func_ov129_020ba834();
    void func_ov129_020ba934();
    void func_ov129_020ba964();
    void func_ov129_020baa78();
    void func_ov129_020babf4();
    void func_ov129_020bad70();
    void func_ov129_020bad9c();
    void func_ov129_020badd4();
    void func_ov129_020bae0c();
    void func_ov129_020bae44();
    void func_ov129_020baed8();
    void func_ov129_020baf04();
    void func_ov129_020baf30();
    void func_ov129_020baf68();
    void func_ov129_020baffc();
    void func_ov129_020bb084();
    void func_ov129_020bb1f4();
    void func_ov129_020bb218();
    void func_ov129_020bb2e4();
    void func_ov129_020bb354();
    void func_ov129_020bb380();
    void func_ov129_020bb3ac();
    void func_ov129_020bb4b4();
    void func_ov129_020bb4d8();
    void func_ov129_020bb4ec(s8 a);
    BOOL func_ov129_020bb500();
    void func_ov129_020bb550();
    s32 func_ov129_020bb568();
    s32 func_ov129_020bb58c();

    /* 00 */ Unk020ba4b8Fn mUnk_00;
    /* 08 */ Unk020ba4b8Fn mUnk_08;
    /* 10 */ Unk020ba4b8Fn mUnk_10;
    /* 18 */ UnkStruct_02010dc4 mUnk_18;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
};

class UnkStruct_0209ce28D {
public:
    UnkStruct_0209ce28D();
    void func_ov127_0209ce28(Vec3 *a, s16 *b);
    void func_ov127_0209dc5c();
    void func_ov127_0209f7d4();

    /* 00 */ u8 pad_00[0xc8];
};

class UnkStruct_020b9698 : public UnkStruct_02099be0D {
public:
    UnkStruct_020b9698();
    virtual ~UnkStruct_020b9698();
    BOOL func_ov129_020b9534();
    void func_ov129_020b910c(s32 a, s32 b);
    virtual void func_vd2(s32 a);
    virtual void func_vd5(s32 a);
    virtual s32 func_vd7();
    virtual void func_vd8();
    virtual s32 func_vd10();
    virtual s32 func_v22();
    virtual s32 func_v23();
    virtual s32 func_v24();
    virtual s32 func_v25();
    virtual void func_v26(s32 a, s32 b, s32 c);
    virtual s32 func_v27();
    virtual s32 func_v28();
    virtual void func_v29();
    virtual void func_v30();
    virtual void func_v31();
    virtual void func_v32();
    virtual s32 func_v33();

    /* 80 */ UnkStruct_020ba4b8 mUnk_80;
    /* b4 */ s32 mUnk_b4;
    /* b8 */ s32 mUnk_b8;
    /* bc */ u8 mUnk_bc;
    /* bd */ u8 pad_bd[0x3];
};

class UnkStruct_020b979c : public UnkStruct_020b9698 {
public:
    virtual ~UnkStruct_020b979c();
    virtual void func_vd2(s32 a);
    virtual void func_vd5(s32 a);
    virtual s32 func_vd7();
    virtual s32 func_vd10();
    virtual s32 func_v27();
    virtual void func_v30();

    /* c0 */ UnkStruct_0209ce28D mUnk_c0;
    /* 188 */ UnkStruct_02023180 mUnk_188;
};

class UnkStruct_020b9ce0 : public UnkStruct_020b9698 {
public:
    UnkStruct_020b9ce0();
    virtual ~UnkStruct_020b9ce0();
    BOOL func_ov129_020b9f90();
    virtual void func_vd2(s32 a);
    virtual void func_vd5(s32 a);
    virtual s32 func_vd7();
    virtual s32 func_vd10();
    virtual BOOL func_vd11(s32 a);
    virtual s32 func_v24();
    virtual s32 func_v25();
    virtual s32 func_v27();
    virtual void func_v30();

    /* c0 */ u8 pad_c0[0x8];
    /* c8 */ Unk021214c4 mUnk_c8[8];
    /* 708 */ UnkStruct_02023180 mUnk_708;
    /* efc */ s32 mUnk_efc;
    /* f00 */ s32 mUnk_f00;
};

class UnkStruct_020bf710;

typedef struct Unk020ccd94 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u8 pad_06[0x2];
    /* 08 */ u8 mUnk_08;
    /* 09 */ u8 mUnk_09;
    /* 0a */ u8 mUnk_0a;
    /* 0b */ u8 pad_0b[0x1];
} Unk020ccd94;

typedef struct Unk020ccd94B {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 pad_0c[0x4];
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ u16 mUnk_18;
    /* 1a */ u16 mUnk_1a;
    /* 1c */ u8 pad_1c[0x2];
    /* 1e */ u16 mUnk_1e;
    /* 20 */ u16 mUnk_20;
    /* 22 */ u8 pad_22[0x2];
    /* 24 */ u8 mUnk_24;
    /* 25 */ u8 mUnk_25;
    /* 26 */ u8 mUnk_26;
    /* 27 */ u8 mUnk_27;
    /* 28 */ u8 pad_28[0x1];
    /* 29 */ u8 mUnk_29;
    /* 2a */ u8 mUnk_2a;
    /* 2b */ u8 pad_2b[0x1];
} Unk020ccd94B;

typedef struct Unk020ccd94C {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x8];
    /* 10 */ u16 mUnk_10;
    /* 12 */ u16 mUnk_12;
    /* 14 */ u8 mUnk_14;
    /* 15 */ u8 mUnk_15;
    /* 16 */ u8 mUnk_16;
    /* 17 */ u8 pad_17[0x1];
} Unk020ccd94C;

typedef struct Unk020ccd94D {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10[3];
    /* 1c */ s32 mUnk_1c[3];
    /* 28 */ s32 mUnk_28[3];
    /* 34 */ s32 mUnk_34[3];
    /* 40 */ s32 mUnk_40[3];
    /* 4c */ s32 mUnk_4c[3];
    /* 58 */ s32 mUnk_58[3];
    /* 64 */ s32 mUnk_64[3];
    /* 70 */ s32 mUnk_70[3];
    /* 7c */ s32 mUnk_7c[3];
    /* 88 */ s32 mUnk_88;
    /* 8c */ u16 mUnk_8c[3];
    /* 92 */ u16 mUnk_92[3];
    /* 98 */ u16 mUnk_98[3];
    /* 9e */ u16 mUnk_9e;
    /* a0 */ u8 mUnk_a0[3];
    /* a3 */ u8 mUnk_a3[3];
    /* a6 */ u8 mUnk_a6[3];
    /* a9 */ u8 mUnk_a9[3];
    /* ac */ u8 mUnk_ac[3];
    /* af */ u8 mUnk_af[3];
    /* b2 */ u8 mUnk_b2[3];
    /* b5 */ u8 mUnk_b5[3];
    /* b8 */ u8 mUnk_b8;
    /* b9 */ u8 mUnk_b9;
    /* ba */ u8 mUnk_ba;
    /* bb */ u8 mUnk_bb;
    /* bc */ u8 mUnk_bc;
    /* bd */ u8 mUnk_bd;
    /* be */ u8 mUnk_be;
    /* bf */ u8 pad_bf[0x1];
} Unk020ccd94D;

typedef struct Unk020ccd94E {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
} Unk020ccd94E;

typedef struct Unk020ccd94F {
    /* 00 */ void *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ void *mUnk_08;
    /* 0c */ u16 mUnk_0c;
    /* 10 */ u32 mUnk_10;
    /* 14 */ u32 mUnk_14;
    /* 18 */ s32 mUnk_18;
} Unk020ccd94F;

class UnkStruct_020c0c04;

typedef void (UnkStruct_020c0c04::*Unk020c0c04Fn)();

struct Unk020c0c04A {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u16 mUnk_12;
    /* 14 */ u8 mUnk_14;
    /* 15 */ u8 mUnk_15;
    /* 16 */ u8 pad_16[0x1];
    /* 17 */ u8 mUnk_17;
    /* 18 */ s8 mUnk_18;
    /* 19 */ u8 mUnk_19;
    /* 1a */ s8 mUnk_1a;
    /* 1b */ u8 mUnk_1b;
    /* 1c */ u8 mUnk_1c;
    /* 1d */ u8 pad_1d[0x3];
};

class UnkStruct_020c0c04 {
public:
    void func_ov129_020c0c04();
    void func_ov129_020c0c60();
    void func_ov129_020c0d14();
    void func_ov129_020c0dc8();
    void func_ov129_020c0e7c();
    void func_ov129_020c0f28();
    void func_ov129_020c1324(s32 a, s32 b);
    void func_ov129_020c1338(s32 a, s32 b);
    void func_ov129_020c1370(s32 a, s32 b);
    void func_ov129_020c13a8(s32 a, s32 b);
    void func_ov129_020c13b4();
    void func_ov129_020c13d0();
    void func_ov129_020c1400();
    void func_ov129_020c16fc();
    void func_ov129_020c173c();
    void func_ov129_020c17a0();

    /* 00 */ Unk020c0c04Fn mUnk_00;
    /* 08 */ Unk020c0c04A mUnk_08[4];
    /* 88 */ u16 mUnk_88;
    /* 8a */ u16 mUnk_8a;
    /* 8c */ u8 pad_8c[0x1];
    /* 8d */ u8 mUnk_8d;
    /* 8e */ u8 mUnk_8e;
    /* 8f */ u8 mUnk_8f;
    /* 90 */ u8 mUnk_90;
    /* 91 */ u8 mUnk_91;
};

class UnkStruct_020ccd94;
typedef void (UnkStruct_020ccd94::*Unk020ccd94Fn)(s32);
typedef void (UnkStruct_020ccd94::*Unk020ccd94FnC)();
typedef void (UnkStruct_020ccd94::*Unk020ccd94FnB)(s32, s32);

class UnkStruct_020ccd94 : public UnkStruct_020b9698 {
public:
    void func_ov129_020ccd94();
    void func_ov129_020ccef0();
    void func_ov129_020ccf4c();
    void func_ov129_020ccf60();
    void func_ov129_020cd004();
    void func_ov129_020cd090();
    void func_ov129_020cd0fc();
    void func_ov129_020cd120();
    void func_ov129_020cd284();
    void func_ov129_020cd330();
    void func_ov129_020cd370();
    void func_ov129_020cd380();
    void func_ov129_020cd3d8(u8 a);
    void func_ov129_020cd404();
    void func_ov129_020cd414(s32 a);
    void func_ov129_020cd488(s32 a);
    void func_ov129_020cd580(s32 a);
    void func_ov129_020cd60c(s32 a);
    void func_ov129_020cd7b4(s32 a);
    void func_ov129_020cd7f4();
    void func_ov129_020cd880();
    void func_ov129_020cd8f8();
    void func_ov129_020cdbf4();
    void func_ov129_020cdc18();
    void func_ov129_020cdca4();
    void func_ov129_020cdd5c();
    void func_ov129_020cdde4();
    void func_ov129_020cde08();
    void func_ov129_020cde54();
    void func_ov129_020cdf0c();
    void func_ov129_020cdf3c();
    void func_ov129_020cdf4c(s32 a, s32 b);
    void func_ov129_020ce3f4(s32 a, s32 b);
    void func_ov129_020ce74c(s32 a, s32 b);
    void func_ov129_020ce788(s32 a);
    void func_ov129_020ce818(s32 a, s32 b);
    void func_ov129_020ce8b4(s32 a);
    void func_ov129_020cea10();
    s32 func_ov129_020ceaec(s32 a, s32 b);
    s32 func_ov129_020ceb70(s32 a, s32 b);
    void func_ov129_020cebf4(s32 a);
    void func_ov129_020cec94(s32 a);
    void func_ov129_020ced64(s32 a);
    void func_ov129_020cef74(s32 a);
    void func_ov129_020cf044(s32 a);
    void func_ov129_020cf19c(s32 a);
    void func_ov129_020cf1ec(s32 a);
    void func_ov129_020cf298(s32 a);
    void func_ov129_020cf300(s32 a);
    void func_ov129_020cf3dc(s32 a);
    void func_ov129_020cf4f0(s32 a);
    void func_ov129_020cf518();
    void func_ov129_020cf670();
    void func_ov129_020cf70c();
    void func_ov129_020cf7bc();
    void func_ov129_020cf814();
    void func_ov129_020cf914(s32 a);
    void func_ov129_020cfa7c();
    BOOL func_ov129_020cfb1c();
    void func_ov129_020cff64();
    void func_ov129_020cfff8();
    void func_ov129_020d00c8();
    void func_ov129_020d0138();
    void func_ov129_020d0158();
    BOOL func_ov129_020d0448();
    UnkStruct_020ccd94();
    virtual ~UnkStruct_020ccd94();
    virtual s32 func_vd6();
    virtual s32 func_vd9();
    virtual void func_v19(s32 a);

    /* c0 */ Unk020ccd94D mUnk_c0[4];
    union {
        /* 3c0 */ Unk020ccd94E mUnk_3c0[3];
        struct {
            /* 3c0 */ u8 pad_3c0[0x1c];
            /* 3dc */ s32 mUnk_3dc;
        };
    };
    /* 3e4 */ u16 mUnk_3e4;
    /* 3e6 */ u16 mUnk_3e6;
    /* 3e8 */ u8 mUnk_3e8;
    /* 3e9 */ u8 mUnk_3e9;
    /* 3ea */ u8 pad_3ea[0x2];
    /* 3ec */ Unk020ccd94 mUnk_3ec[4];
    /* 41c */ Unk020ccd94B mUnk_41c[24];
    /* 83c */ u16 mUnk_83c;
    /* 83e */ u16 mUnk_83e;
    /* 840 */ u16 mUnk_840;
    /* 842 */ u8 pad_842[0x2];
    /* 844 */ u8 mUnk_844;
    /* 845 */ u8 mUnk_845;
    /* 846 */ u8 mUnk_846;
    /* 847 */ u8 pad_847[0x1];
    /* 848 */ s32 mUnk_848;
    /* 84c */ s32 mUnk_84c;
    /* 850 */ s32 mUnk_850;
    /* 854 */ u16 mUnk_854;
    /* 856 */ u16 mUnk_856;
    /* 858 */ u8 mUnk_858;
    /* 859 */ u8 mUnk_859;
    /* 85a */ u8 pad_85a[0x2];
    /* 85c */ Unk020ccd94C mUnk_85c[3];
    /* 8a4 */ u16 mUnk_8a4;
    /* 8a6 */ u16 mUnk_8a6;
    /* 8a8 */ u8 mUnk_8a8;
    /* 8a9 */ u8 mUnk_8a9;
    /* 8aa */ u8 mUnk_8aa;
    /* 8ab */ u8 mUnk_8ab;
    /* 8ac */ u8 mUnk_8ac;
    /* 8ad */ u8 pad_8ad[0x3];
    /* 8b0 */ UnkStruct_02010dc4 mUnk_8b0;
    /* 8b8 */ UnkStruct_02010dc4 mUnk_8b8;
    /* 8c0 */ UnkStruct_02010dc4 mUnk_8c0;
    /* 8c8 */ UnkStruct_020c0c04 mUnk_8c8;
    /* 95c */ Unk020ccd94F mUnk_95c;
    /* 978 */ s32 mUnk_978;
    /* 97c */ u16 mUnk_97c;
    /* 97e */ u16 mUnk_97e[4];
    /* 986 */ u8 mUnk_986[4];
    /* 98a */ u8 pad_98a[0x2];
    /* 98c */ void *mUnk_98c;
    /* 990 */ void *mUnk_990;
    /* 994 */ u8 mUnk_994;
    /* 995 */ u8 mUnk_995;
    /* 996 */ u8 pad_996[0x1];
    /* 997 */ u8 mUnk_997;
};

typedef struct Unk020d0b14 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u8 pad_0a[0x2];
    /* 0c */ u8 mUnk_0c;
    /* 0d */ u8 mUnk_0d;
    /* 0e */ u8 mUnk_0e;
    /* 0f */ u8 mUnk_0f;
} Unk020d0b14;

typedef struct Unk020d0d8c {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ u8 pad_14[0x4];
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ u8 pad_28[0x4];
    /* 2c */ u16 mUnk_2c;
    /* 2e */ u16 mUnk_2e;
    /* 30 */ u16 mUnk_30;
    /* 32 */ u16 mUnk_32;
    /* 34 */ u8 mUnk_34;
    /* 35 */ u8 mUnk_35;
    /* 36 */ u8 mUnk_36;
    /* 37 */ u8 mUnk_37;
    /* 38 */ u8 mUnk_38;
    /* 39 */ u8 mUnk_39;
    /* 3a */ u8 pad_3a[0x1];
    /* 3b */ u8 mUnk_3b;
    /* 3c */ u8 pad_3c[0x3];
    /* 3f */ u8 mUnk_3f;
    /* 40 */ u8 mUnk_40;
    /* 41 */ u8 pad_41[0x3];
} Unk020d0d8c;

typedef struct Unk020d0d8cB {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
    /* 0c */ u8 mUnk_0c;
    /* 0d */ u8 mUnk_0d;
    /* 0e */ u8 mUnk_0e;
    /* 0f */ u8 mUnk_0f;
} Unk020d0d8cB;

class UnkStruct_020d0b14;
typedef void (UnkStruct_020d0b14::*Unk020d0b14Fn)(s32);
typedef void (UnkStruct_020d0b14::*Unk020d0b14FnB)();

class UnkStruct_020d0b14 : public UnkStruct_020b9698 {
public:
    UnkStruct_020d0b14();
    virtual ~UnkStruct_020d0b14();
    virtual s32 func_vd6();
    virtual s32 func_vd9();
    virtual void func_v19(s32 a);
    void func_ov129_020d0b5c(s32 a);
    void func_ov129_020d0cd0(s32 a);
    void func_ov129_020d0cec(s32 a);
    void func_ov129_020d0d88();
    void func_ov129_020d0d8c(s32 a);
    void func_ov129_020d0ea4();
    void func_ov129_020d0efc();
    void func_ov129_020d0f54();
    void func_ov129_020d1028();
    void func_ov129_020d10a4(s32 a, u16 b);
    void func_ov129_020d10f8();
    void func_ov129_020d1120(s32 a, s32 b);
    void func_ov129_020d1190();
    void func_ov129_020d1264(s32 a);
    void func_ov129_020d12d4();
    void func_ov129_020d12d8(s32 a);
    void func_ov129_020d13d0(s32 a);
    void func_ov129_020d13e4();
    void func_ov129_020d1448();
    void func_ov129_020d14c4();
    void func_ov129_020d14ec(s32 a);
    void func_ov129_020d1550(s32 a);
    void func_ov129_020d15ac(s32 a);
    void func_ov129_020d16c4(s32 a);
    void func_ov129_020d17b4(s32 a);
    void func_ov129_020d1918(s32 a);
    void func_ov129_020d1c74(s32 a);
    void func_ov129_020d1e00(s32 a);
    void func_ov129_020d1e60(s32 a);
    void func_ov129_020d1ebc(s32 a);
    void func_ov129_020d1fdc(s32 a);
    void func_ov129_020d2004(s32 a);
    void func_ov129_020d204c(s32 a);
    void func_ov129_020d22e4();
    void func_ov129_020d22e8(s32 a);
    void func_ov129_020d2344(s32 a);
    void func_ov129_020d2434(s32 a);
    void func_ov129_020d25b8(s32 a);
    void func_ov129_020d2608();
    void func_ov129_020d26f4();
    void func_ov129_020d2898();
    void func_ov129_020d2974();
    void func_ov129_020d29f4();
    void func_ov129_020d2c44();
    void func_ov129_020d2c70();
    void func_ov129_020d2c88();
    void func_ov129_020d2cb0();
    void func_ov129_020d2cd4();
    void func_ov129_020d2cf4();
    BOOL func_ov129_020d2df8();

    /* c0 */ Unk020d0d8c mUnk_c0[84];
    /* 1710 */ Unk020d0d8cB mUnk_1710[4];
    /* 1750 */ Unk020d0b14 mUnk_1750[4];
    /* 1790 */ Unk020d0b14 mUnk_1790[8];
    /* 1810 */ s32 mUnk_1810;
    /* 1814 */ s32 mUnk_1814;
    /* 1818 */ s32 mUnk_1818[2];
    /* 1820 */ u16 mUnk_1820;
    /* 1822 */ u8 mUnk_1822[4];
    /* 1826 */ u8 mUnk_1826[4];
    /* 182a */ u8 mUnk_182a;
    /* 182b */ u8 mUnk_182b;
};

extern Unk020d0b14Fn data_ov129_02121d00[];
extern Unk020d0b14FnB data_ov129_02121ca8[];
extern u8 *data_ov129_0211936c[];
extern u8 *data_ov129_0211937c[];
extern void *data_ov129_021193c0[];
BOOL func_ov130_02122d50(void);
extern Unk020d0b14Fn data_ov129_02121c90[];
extern Unk020d0b14Fn data_ov129_02121ce0[];
extern Unk020d0b14Fn data_ov129_02121cc0[];
extern s32 data_ov129_02115190[];
extern s32 data_ov129_021151b0[];
extern s32 data_ov129_02115180[];
extern s32 data_ov129_02115150[];
extern s32 data_ov129_02115160[];
extern u8 *data_ov129_0211938c[];
extern u8 data_ov129_0211929c[];
extern void *data_ov127_020b2eb8[];
extern void *data_ov127_020b2e48[];
extern void *data_ov127_020b3748[];
extern void *data_ov127_020b3654[];

typedef struct Unk020d3018 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ u8 pad_1c[0x4];
    /* 20 */ u16 mUnk_20;
    /* 22 */ u8 pad_22[0x2];
    /* 24 */ u16 mUnk_24;
    /* 26 */ u16 mUnk_26;
    /* 28 */ u8 pad_28[0x2];
    /* 2a */ u16 mUnk_2a;
    /* 2c */ u8 mUnk_2c;
    /* 2d */ u8 mUnk_2d;
    /* 2e */ u8 mUnk_2e;
    /* 2f */ u8 mUnk_2f;
    /* 30 */ u8 mUnk_30;
    /* 31 */ u8 mUnk_31;
    /* 32 */ u8 pad_32[0x1];
    /* 33 */ u8 mUnk_33;
    /* 34 */ u8 mUnk_34;
    /* 35 */ u8 mUnk_35;
    /* 36 */ u8 mUnk_36;
    /* 37 */ u8 mUnk_37;
    /* 38 */ u8 mUnk_38;
    /* 39 */ u8 mUnk_39;
    /* 3a */ u8 mUnk_3a;
    /* 3b */ u8 mUnk_3b;
    /* 3c */ u8 mUnk_3c;
    /* 3d */ u8 mUnk_3d;
    /* 3e */ u8 pad_3e[0x2];
} Unk020d3018;

typedef struct Unk020d3018B {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ u16 mUnk_24;
    /* 26 */ u8 pad_26[0x2];
    /* 28 */ u8 mUnk_28;
    /* 29 */ u8 mUnk_29;
    /* 2a */ u8 mUnk_2a;
    /* 2b */ u8 mUnk_2b;
} Unk020d3018B;

typedef struct Unk020d3018C {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 mUnk_0c;
    /* 0d */ u8 mUnk_0d;
    /* 0e */ u8 pad_0e[0x2];
} Unk020d3018C;

typedef struct Unk020d3018D {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u8 pad_06[0x2];
} Unk020d3018D;

class UnkStruct_020d3018;
typedef void (UnkStruct_020d3018::*Unk020d3018Fn)(s32);

class UnkStruct_020d3018 : public UnkStruct_020b9698 {
public:
    UnkStruct_020d3018() {}
    virtual ~UnkStruct_020d3018();
    virtual s32 func_vd6();
    virtual s32 func_vd9();
    virtual void func_v19(s32 a);
    void func_ov129_020d3060(s32 a, s32 b);
    void func_ov129_020d30f0();
    void func_ov129_020d31d8();
    void func_ov129_020d325c();
    void func_ov129_020d3304(s32 a);
    void func_ov129_020d3328();
    void func_ov129_020d33f0();
    void func_ov129_020d3410();
    void func_ov129_020d3430();
    void func_ov129_020d3518();
    void func_ov129_020d3564(s32 a);
    void func_ov129_020d3580();
    void func_ov129_020d35a4(s32 a);
    void func_ov129_020d3638(s32 a);
    void func_ov129_020d3910(s32 a);
    void func_ov129_020d3a40();
    void func_ov129_020d3b68();
    void func_ov129_020d3bf4();
    void func_ov129_020d3c58();
    void func_ov129_020d3c88();
    void func_ov129_020d3d7c();
    BOOL func_ov129_020d3d9c(s32 a);
    void func_ov129_020d4064(s32 a);
    void func_ov129_020d4204(s32 a);
    void func_ov129_020d43b8(s32 a);
    void func_ov129_020d43e4(s32 a);
    void func_ov129_020d4564(s32 a);
    void func_ov129_020d46c8(s32 a);
    void func_ov129_020d46fc(s32 a);
    void func_ov129_020d4740(s32 a);
    void func_ov129_020d4744(s32 a);
    void func_ov129_020d47a8(s32 a);
    void func_ov129_020d4900(s32 a);
    void func_ov129_020d491c();
    void func_ov129_020d498c();
    void func_ov129_020d49dc();
    void func_ov129_020d4a68();
    void func_ov129_020d4c78();
    void func_ov129_020d4ca4();
    void func_ov129_020d4d34();
    void func_ov129_020d4d74();
    void func_ov129_020d4d80();
    void func_ov129_020d4d9c();
    BOOL func_ov129_020d4ea4();

    /* c0 */ Unk020d3018 mUnk_c0[16];
    /* 4c0 */ Unk020d3018B mUnk_4c0[2];
    /* 518 */ Unk020d3018C mUnk_518[16];
    /* 618 */ s32 mUnk_618[2];
    /* 620 */ Unk020d3018D mUnk_620[4];
    /* 640 */ s32 mUnk_640[8];
    /* 660 */ s32 mUnk_660;
    /* 664 */ s32 mUnk_664;
    /* 668 */ u8 pad_668[0x4];
    /* 66c */ u16 mUnk_66c;
    /* 66e */ u16 mUnk_66e;
    /* 670 */ u16 mUnk_670;
    /* 672 */ u8 mUnk_672[4];
    /* 676 */ u8 mUnk_676;
    /* 677 */ u8 mUnk_677;
    /* 678 */ u8 mUnk_678;
    /* 679 */ u8 mUnk_679;
    /* 67a */ u8 pad_67a[0x2];
};

typedef void (UnkStruct_020d3018::*Unk020d3018FnB)();
extern Unk020d3018FnB data_ov129_02121d58[];
extern s32 data_ov129_02115494[];
extern s32 data_ov129_021154a4[];
extern u16 data_ov129_02115418[];
extern u16 data_ov129_02115420[];
extern u16 *data_ov129_02119564[];
extern u16 *data_ov129_02119574[];
extern u8 data_ov129_02115410[];
extern void *data_ov129_02119554[];
extern u16 data_ov129_02115488[];
extern void *data_ov129_021196b0[];
extern void *data_ov129_02120e88;
extern Unk020d3018Fn data_ov129_02121d38[];
extern Unk020d3018Fn data_ov129_02121d48[];
extern Unk020d3018Fn data_ov129_02121d70[];
extern void *data_ov129_02121254[];
extern u8 *data_ov129_021195c0[];
extern u8 *data_ov129_021195ac[];
extern u8 *data_ov129_021195d4[];
extern u8 data_ov129_021194cc[];

extern Unk020ccd94FnC data_ov129_02121c40[];
extern Unk020ccd94Fn data_ov129_02121c60[];
extern u8 *data_ov129_021191b4[];
extern s32 data_ov129_0211511c[];
extern u16 data_ov129_021150b8[];
extern u8 data_ov129_02115144[];
extern u16 *data_ov129_0211939c[];
extern u16 data_ov129_02115170[];
extern void *data_ov127_020b55ec[];
extern void *data_ov127_020b5cac[];
extern void *data_ov127_020b6280[];
extern void *data_ov127_020b6854[];
extern void *data_ov127_020b6e28[];
u16 func_ov127_020a4ff0(void);
u32 func_ov127_020a536c(void);
void func_ov127_020a521c(void);
s32 func_ov127_020a6c18(void);
void func_ov127_020a6be0(void);
void func_ov127_020a4fb4(u32 a);
u32 func_ov127_020a5254(void);
void *func_ov127_020a5298(Unk020ccd94F *a);
void func_ov127_020a532c(void);
void func_ov127_020a5378(void);
void func_ov127_020a6bd0(u8 a);
void func_ov127_020a6c28(void);

extern Unk020ccd94Fn data_ov129_02121c20[];
extern Unk020ccd94FnB data_ov129_02121c08[];
extern s32 *data_ov129_02119190[];
extern s32 *data_ov129_02119180[];
extern u8 *data_ov129_021191d4[];
extern u8 data_ov129_02119138[];
extern s32 data_ov129_021150f0[];
extern s32 data_ov129_021150fc[];
extern s32 data_ov129_0211510c[];
extern u16 data_ov129_021150c0[];
extern u8 data_ov129_021150b4[];
extern void *data_ov127_020b555c[];
extern void *data_ov127_020b56ec[];
void func_ov127_02099680(s32 a, u8 b);

class UnkStruct_020d5ee8;

class UnkStruct_020d53d0 {
public:
    UnkStruct_020d53d0();
    ~UnkStruct_020d53d0();
    virtual void func_v0(UnkStruct_020391e8 a);
    virtual void func_v1();
    virtual s32 func_v2();
    void func_ov129_020d5f28();
    void func_ov129_020d5f70(s32 a);
    s32 func_ov129_020d6c10(UnkStruct_020d53d0 *a);
    void func_ov129_020d6814();
    s32 func_ov129_020d6834();
    s32 func_ov129_020d6ad8(s16 *a);
    BOOL func_ov129_020d6fcc();
    s32 func_ov129_020d6ff8(s32 a);
    s32 func_ov129_020d7024(s32 a);
    s32 func_ov129_020d7050(s32 a);
    void func_ov129_020d66a8();
    void func_ov129_020d675c(UnkStruct_020391e8 *a, UnkStruct_020d5ee8 *b);

    /* 04 */ UnkStruct_020391e8 mUnk_04;
    /* 10 */ UnkStruct_020391e8 mUnk_10;
    /* 1c */ UnkStruct_020391e8 mUnk_1c;
    /* 28 */ UnkStruct_020391e8 mUnk_28;
    /* 34 */ s32 mUnk_34;
    /* 38 */ UnkStruct_020d5ee8 *mUnk_38;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ s16 mUnk_40;
    /* 42 */ u8 mUnk_42;
    /* 43 */ u8 pad_43[0x2];
    /* 45 */ u8 mUnk_45;
    /* 46 */ u8 mUnk_46;
    /* 47 */ u8 mUnk_47;
};

class UnkStruct_020e717c {
public:
    UnkStruct_020e717c();
    virtual s32 func_v0(s32 a);
    virtual s32 func_v1();
    virtual s32 func_v2();
    virtual void func_v3(s32 a, s32 b);

    /* 04 */ u8 pad_04[0x4];
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 pad_18[0x8];
    /* 20 */ s16 mUnk_20;
    /* 22 */ u8 pad_22[0x12];
    /* 34 */ s32 mUnk_34;
    /* 38 */ void *mUnk_38;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ s32 mUnk_40;
    /* 44 */ s16 mUnk_44;
};

class UnkStruct_020e71b8 {
public:
    UnkStruct_020e71b8();
    virtual s32 func_v0(s32 a);
    virtual void func_v1();
    virtual s32 func_v2();
    virtual s32 func_v3(s32 a, s32 b, s32 c);

    /* 04 */ u8 pad_04[0x4];
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u8 pad_12[0x2];
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 pad_18[0x8];
    /* 20 */ s16 mUnk_20;
    /* 22 */ u8 pad_22[0x6];
    /* 28 */ s32 mUnk_28;
    /* 2c */ void *mUnk_2c;
    /* 30 */ s16 mUnk_30;
};

class UnkStruct_020e71f0 {
public:
    UnkStruct_020e71f0();
    virtual s32 func_v0(s32 a);
    virtual void func_v1();
    virtual s32 func_v2();
    virtual s32 func_v3(s32 a, s32 b, s32 c);

    /* 04 */ u8 pad_04[0x4];
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u8 pad_12[0x2];
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 pad_18[0x8];
    /* 20 */ s16 mUnk_20;
    /* 22 */ u8 pad_22[0x6];
    /* 28 */ s32 mUnk_28;
    /* 2c */ void *mUnk_2c;
    /* 30 */ s16 mUnk_30;
};

class UnkStruct_020e7228 {
public:
    UnkStruct_020e7228();
    virtual s32 func_v0(s32 a);
    virtual s32 func_v1();
    virtual s32 func_v2();
    virtual s32 func_v3(s32 a, s32 b, s32 c);

    /* 04 */ u8 pad_04[0x4];
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s16 mUnk_10;
    /* 12 */ u8 pad_12[0x2];
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 pad_18[0x8];
    /* 20 */ s16 mUnk_20;
    /* 22 */ u8 pad_22[0x6];
    /* 28 */ s32 mUnk_28;
    /* 2c */ void *mUnk_2c;
    /* 30 */ s16 mUnk_30;
};

class UnkStruct_020ead20 {
public:
    UnkStruct_020ead20();
    virtual s32 func_v0(s32 a);
    virtual void func_v1();
    virtual void func_v2();
    virtual void func_v3(s32 a, s32 b);

    /* 04 */ u8 pad_04[0x4];
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u8 pad_12[0x2];
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 pad_18[0x8];
    /* 20 */ s16 mUnk_20;
    /* 22 */ u8 pad_22[0x6];
    /* 28 */ s32 mUnk_28;
    /* 2c */ void *mUnk_2c;
};

class UnkStruct_020ead58 {
public:
    UnkStruct_020ead58();
    virtual s32 func_v0(s32 a);
    virtual void func_v1();
    virtual void func_v2();
    virtual void func_v3(s32 a, s32 b);

    /* 04 */ u8 pad_04[0x4];
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u8 pad_12[0x2];
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 pad_18[0x8];
    /* 20 */ s16 mUnk_20;
    /* 22 */ u8 pad_22[0x6];
    /* 28 */ s32 mUnk_28;
    /* 2c */ void *mUnk_2c;
};

class UnkStruct_020ee93c;

class UnkStruct_020ee918 {
public:
    UnkStruct_020ee918();
    ~UnkStruct_020ee918();
    virtual void func_v0();
    virtual void func_v1(s32 a);
    void func_ov129_020ef648(UnkStruct_020ee918 *a);
    void func_ov129_020ef698();
    BOOL func_ov129_020ef730();
    BOOL func_ov129_020ef810(UnkStruct_020ee918 *a);
    void func_ov129_020ef8b4(UnkStruct_020ee93c *a, s32 b);
    void func_ov129_020ef9cc(s32 a);
    void func_ov129_020efb4c(s32 a);

    /* 04 */ UnkStruct_020ee918 *mUnk_04;
    /* 08 */ UnkStruct_020ee918 *mUnk_08;
    /* 0c */ UnkStruct_020ee93c *mUnk_0c;
    /* 10 */ UnkStruct_020391e8 mUnk_10;
    /* 1c */ UnkStruct_020391e8 mUnk_1c;
    /* 28 */ UnkStruct_020391e8 mUnk_28;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s16 mUnk_38;
    /* 3a */ s16 mUnk_3a;
    /* 3c */ u8 mUnk_3c;
    /* 3d */ u8 mUnk_3d;
    /* 3e */ u8 mUnk_3e;
    /* 3f */ u8 mUnk_3f;
};

class UnkStruct_020fc778 {
public:
    UnkStruct_020fc778();
    virtual s32 func_v0(s32 a);
    virtual s32 func_v1();
    virtual void func_v2();
    virtual void func_v3(s32 a, s32 b);

    /* 04 */ u8 pad_04[0x4];
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u8 pad_12[0x2];
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 pad_18[0x8];
    /* 20 */ s16 mUnk_20;
    /* 22 */ u8 pad_22[0x6];
    /* 28 */ s32 mUnk_28;
    /* 2c */ void *mUnk_2c;
};

class UnkStruct_020fc7b0 {
public:
    UnkStruct_020fc7b0();
    virtual s32 func_v0(s32 a);
    virtual s32 func_v1();
    virtual void func_v2();
    virtual void func_v3(s32 a, s32 b);

    /* 04 */ u8 pad_04[0x4];
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u8 pad_12[0x2];
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 pad_18[0x8];
    /* 20 */ s16 mUnk_20;
    /* 22 */ u8 pad_22[0x6];
    /* 28 */ s32 mUnk_28;
    /* 2c */ void *mUnk_2c;
};

class UnkStruct_02102f54 {
public:
    UnkStruct_02102f54();
    virtual void func_v0(s32 a);
    virtual s32 func_v1();
    virtual void func_v2();
    virtual void func_v3();
    virtual void func_v4();

    /* 04 */ u8 pad_04[0x4];
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0x30];
    /* 40 */ s32 mUnk_40;
    /* 44 */ s32 mUnk_44;
    /* 48 */ u8 pad_48[0x4];
    /* 4c */ s32 mUnk_4c;
    /* 50 */ u8 pad_50[0x4];
    /* 54 */ s32 mUnk_54;
    /* 58 */ s32 mUnk_58;
    /* 5c */ u8 pad_5c[0x10];
    /* 6c */ s32 mUnk_6c;
    /* 70 */ s32 mUnk_70;
    /* 74 */ u8 pad_74[0x4];
    /* 78 */ s32 mUnk_78;
    /* 7c */ s32 mUnk_7c;
    /* 80 */ u8 pad_80[0x4];
    /* 84 */ s32 mUnk_84;
    /* 88 */ s32 mUnk_88;
    /* 8c */ void *mUnk_8c;
    /* 90 */ u8 pad_90[0x4];
    /* 94 */ s32 mUnk_94;
    /* 98 */ s32 mUnk_98;
    /* 9c */ u8 pad_9c[0x4];
    /* a0 */ s32 mUnk_a0;
    /* a4 */ s32 mUnk_a4;
};

struct Unk02125a7cD {
    /* 00 */ void *mUnk_00;
    /* 04 */ s32 mUnk_04;
};

class UnkStruct_02125ae8D {
public:
    UnkStruct_02125ae8D();
    ~UnkStruct_02125ae8D();
    BOOL func_ov130_02125750();
    BOOL func_ov130_02125760(s32 a);
    void func_ov130_021257a8(s32 a, s32 b);
    void func_ov130_021259e8();
    void func_ov130_02125a7c(Unk02125a7cD *a, s32 b, u8 c, u8 d, u8 e);

    /* 00 */ u8 pad_00[0x10];
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 pad_18[0x4];
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u8 pad_20[0x8];
    /* 28 */ s32 mUnk_28;
    /* 2c */ u16 mUnk_2c;
    /* 2e */ u8 pad_2e[0x1];
    /* 2f */ u8 mUnk_2f;
    /* 30 */ u8 pad_30[0x1];
    /* 31 */ u8 mUnk_31;
    /* 32 */ u8 mUnk_32;
    /* 33 */ u8 mUnk_33;
    /* 34 */ u8 pad_34[0x4];
};

class UnkStruct_0210a80c;
class UnkStruct_02108954;
typedef void (UnkStruct_02108954::*Unk02108954Fn)();

struct Unk0210926cA {
    /* 00 */ s16 mUnk_00;
    /* 02 */ s16 mUnk_02;
};

class UnkStruct_0211b7ec {
public:
    virtual BOOL func_v0(UnkStruct_0210a80c *a) = 0;
};

class UnkStruct_02108954 : public UnkStruct_0211b7ec {
public:
    UnkStruct_02108954();
    ~UnkStruct_02108954();
    virtual BOOL func_v0(UnkStruct_0210a80c *a);
    void func_ov129_02109824();
    void func_ov129_021098e8();
    void func_ov129_02109928(Unk0210926cA *a);
    void func_ov129_021099e8();
    void func_ov129_02109acc();
    void func_ov129_02109b7c();
    void func_ov129_02109bd0();
    void func_ov129_02109bf4();
    void func_ov129_02109bf8();
    void func_ov129_02109c8c();
    void func_ov129_02109de8();
    void func_ov129_02109e04();
    void func_ov129_02109e08();
    void func_ov129_02109fb8();

    /* 04 */ UnkStruct_02108954 *mUnk_04;
    /* 08 */ Unk02108954Fn mUnk_08;
    /* 10 */ UnkStruct_02125ae8D mUnk_10;
    /* 48 */ UnkStruct_02125ae8D mUnk_48;
    /* 80 */ Unk0210926cA mUnk_80;
    /* 84 */ UnkStruct_02039208 mUnk_84;
    /* 94 */ UnkStruct_020391e8 mUnk_94;
    /* a0 */ u8 pad_a0[0x4];
    /* a4 */ s32 mUnk_a4;
    /* a8 */ s32 mUnk_a8;
};

class UnkStruct_02109004 {
public:
    UnkStruct_02109004();
    virtual ~UnkStruct_02109004();
    void func_ov129_02108df8();
    void func_ov129_02108fdc(UnkStruct_020391e8 *a, s32 b);
    static void operator delete(void *a) {
        func_0204c0b8(a);
    }

    /* 04 */ UnkStruct_020391e8 mUnk_04;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s16 mUnk_18;
    /* 1a */ s16 mUnk_1a;
};

class UnkStruct_02124c48D {
public:
    UnkStruct_02124c48D();
    virtual ~UnkStruct_02124c48D();
    void func_ov130_02124b88(void *a, s32 b, void *c, s32 d, s32 e);
    void func_ov130_02124bf8(NNSG3dResFileHeader *a, s32 b, NNSG3dResFileHeader *c);

    /* 04 */ void *mUnk_04;
    /* 08 */ void *mUnk_08;
};

class UnkStruct_0210beb4;
struct Unk0210c164A;
typedef void (*Unk0210c164Fn)(Unk0210c164A *a);
struct Unk0210c10cA;
typedef void (*Unk0210c10cFn)(Unk0210c10cA *a);

struct Unk02125434A {
    /* 00 */ u8 pad_00[0x1c];
    /* 1c */ u16 mUnk_1c;
};

class UnkStruct_0212509cD {
public:
    UnkStruct_0212509cD();
    virtual ~UnkStruct_0212509cD();
    virtual void func_v2();
    virtual void func_v3(Vec3 *a);
    virtual void func_v4();
    void func_ov130_02124ca8(Unk0205a70c *a, s32 b, s32 c, s32 d, s32 e, u16 f);
    void func_ov130_02124e34();
    void func_ov130_02124fb8(NNSG3dResFileHeader *a, Unk0205a70c *b, s32 c, s32 d, s32 e);
    Unk02125434A *func_ov130_02125434(s32 a);
    void func_ov130_02125460(Unk0210c10cFn a);
    void func_ov130_02125470(Unk0210c164Fn a, s32 b, s32 c, s32 d);

    /* 04 */ u8 pad_04[0x2c];
    /* 30 */ UnkStruct_0210beb4 *mUnk_30;
    /* 34 */ u8 pad_34[0x2c];
    /* 60 */ MtxFx43 mUnk_60;
    /* 90 */ UnkStruct_0201fe74 mUnk_90;
    /* 9c */ u8 pad_9c[0x30];
};

class UnkStruct_0210a80c {
public:
    UnkStruct_0210a80c();
    virtual ~UnkStruct_0210a80c();
    void func_ov129_0210a1ac();
    void func_ov129_0210a590();
    BOOL func_ov129_0210a5f4();
    void func_ov129_0210a650(UnkStruct_02039208 *a, UnkStruct_02039208 *b, s32 c);
    void func_ov129_0210a7b8();
    static void operator delete(void *a) {
        func_0204c0b8(a);
    }

    /* 04 */ UnkStruct_02124c48D mUnk_04;
    /* 10 */ UnkStruct_02039208 mUnk_10;
    /* 20 */ UnkStruct_02039208 mUnk_20;
    /* 30 */ UnkStruct_02039208 mUnk_30;
    /* 40 */ s32 mUnk_40;
    /* 44 */ s32 mUnk_44;
    /* 48 */ s32 mUnk_48;
    /* 4c */ s32 mUnk_4c;
};

class UnkStruct_0210beb4;
typedef void (UnkStruct_0210beb4::*Unk0210beb4Fn)();

class UnkStruct_0210beb4 : public UnkStruct_0211b7ec {
public:
    UnkStruct_0210beb4();
    virtual BOOL func_v0(UnkStruct_0210a80c *a);
    virtual ~UnkStruct_0210beb4();
    void func_ov129_0210926c();
    void func_ov129_0210ad10();
    void func_ov129_0210ad74();
    BOOL func_ov129_0210b1e8();
    void func_ov129_0210b1fc();
    void func_ov129_0210b248(s32 a);
    void func_ov129_0210b2d8();
    void func_ov129_0210b324();
    void func_ov129_0210b388();
    void func_ov129_0210b3f0();
    void func_ov129_0210b494();
    void func_ov129_0210b634();
    void func_ov129_0210b718();
    void func_ov129_0210b8ac();
    void func_ov129_0210b90c();
    void func_ov129_0210b9f4();
    void func_ov129_0210ba74();
    void func_ov129_0210baa0();
    void func_ov129_0210baf8();
    void func_ov129_0210bafc();
    void func_ov129_0210bb5c();
    void func_ov129_0210bbb4();
    void func_ov129_0210bce8(s32 a);

    /* 004 */ u8 pad_004[0x4];
    /* 008 */ Unk0210beb4Fn mUnk_008;
    /* 010 */ UnkStruct_0212509cD mUnk_10;
    /* 0dc */ UnkStruct_0212509cD mUnk_dc;
    /* 1a8 */ UnkStruct_02125ae8D mUnk_1a8;
    /* 1e0 */ UnkStruct_02125ae8D mUnk_1e0;
    /* 218 */ u8 pad_218[0x30];
    /* 248 */ s32 mUnk_248;
    /* 24c */ s32 mUnk_24c;
    /* 250 */ s32 mUnk_250;
    /* 254 */ s32 mUnk_254;
    /* 258 */ s32 mUnk_258;
    /* 25c */ s32 mUnk_25c;
    /* 260 */ UnkStruct_02039208 mUnk_260;
    /* 270 */ UnkStruct_02039208 mUnk_270;
    /* 280 */ UnkStruct_02039208 mUnk_280;
    /* 290 */ UnkStruct_020391f8 mUnk_290;
    /* 29c */ Unk0210926cA mUnk_29c;
    /* 2a0 */ Unk0210926cA mUnk_2a0;
    /* 2a4 */ s16 mUnk_2a4;
    /* 2a6 */ u8 pad_2a6[0x2];
};

class UnkStruct_020dbc74;

class UnkStruct_02110428 : public UnkStruct_020b9698 {
public:
    s32 func_vd0();
    virtual s32 func_vd6();
    virtual s32 func_vd9();
    virtual ~UnkStruct_02110428();
    virtual void func_v18(s32 a, s32 b, s32 c);
    virtual void func_v19(s32 a);
    virtual void func_v32();

    /* 0c0 */ u8 pad_0c0[0x1d4];
    /* 294 */ void *mUnk_294;
    /* 298 */ u8 pad_298[0x4];
    /* 29c */ void *mUnk_29c;
    /* 2a0 */ u8 pad_2a0[0x7c0];
    /* a60 */ s32 mUnk_a60;
    /* a64 */ s32 mUnk_a64;
    /* a68 */ u8 pad_a68[0x8];
    /* a70 */ u16 mUnk_a70;
    /* a72 */ u16 mUnk_a72;
    /* a74 */ u16 mUnk_a74;
    /* a76 */ u8 pad_a76[0x2];
    /* a78 */ u8 mUnk_a78;
    /* a79 */ u8 mUnk_a79;
    /* a7a */ u8 mUnk_a7a;
    /* a7b */ u8 mUnk_a7b;
    /* a7c */ u8 mUnk_a7c;
    /* a7d */ u8 mUnk_a7d;
    /* a7e */ u8 mUnk_a7e;
    /* a7f */ u8 pad_a7f[0x1];
    /* a80 */ s32 mUnk_a80;
    /* a84 */ s32 mUnk_a84;
    /* a88 */ u8 mUnk_a88;
    /* a89 */ u8 mUnk_a89;
    /* a8a */ u8 pad_a8a[0x2];
    /* a8c */ s32 mUnk_a8c;
    /* a90 */ s32 mUnk_a90;
    /* a94 */ u8 pad_a94[0x8];
    /* a9c */ u8 mUnk_a9c;
    /* a9d */ u8 mUnk_a9d;
    /* a9e */ u8 mUnk_a9e;
    /* a9f */ u8 pad_a9f[0x1];
    /* aa0 */ s32 mUnk_aa0;
    /* aa4 */ s32 mUnk_aa4;
    /* aa8 */ u8 pad_aa8[0x1];
    /* aa9 */ u8 mUnk_aa9;
    /* aaa */ u8 mUnk_aaa;
    /* aab */ u8 pad_aab[0x5];
    /* ab0 */ s32 mUnk_ab0;
    /* ab4 */ s32 mUnk_ab4;
    /* ab8 */ s32 mUnk_ab8;
    /* abc */ s32 mUnk_abc;
    /* ac0 */ s32 mUnk_ac0;
    /* ac4 */ s32 mUnk_ac4;
    /* ac8 */ u16 mUnk_ac8;
    /* aca */ u16 mUnk_aca;
    /* acc */ u16 mUnk_acc;
    /* ace */ u16 mUnk_ace;
    /* ad0 */ u8 pad_ad0[0x2];
    /* ad2 */ u8 mUnk_ad2;
    /* ad3 */ u8 mUnk_ad3;
    /* ad4 */ u8 mUnk_ad4;
    /* ad5 */ u8 mUnk_ad5;
    /* ad6 */ u8 pad_ad6[0x1];
    /* ad7 */ u8 mUnk_ad7;
    /* ad8 */ u8 mUnk_ad8;
    /* ad9 */ u8 pad_ad9[0x1];
    /* ada */ u8 mUnk_ada;
    /* adb */ u8 mUnk_adb;
    /* adc */ u8 mUnk_adc;
    /* add */ u8 mUnk_add;
    /* ade */ u8 mUnk_ade;
    /* adf */ u8 pad_adf[0x1];
};

extern s32 data_ov129_02118548;

extern s32 data_ov129_0211854c;

extern s32 data_ov129_02118554;

extern s32 data_ov129_02118558;

extern s32 data_ov129_0211855c;

extern s32 data_ov129_02118560;

extern s32 data_ov129_02118564;

extern s32 data_ov129_02118568;

extern s32 data_ov129_0211856c;

extern s32 data_ov129_0211874c;

extern s32 data_ov129_02118754;

extern s32 data_ov129_02118764;

extern s32 data_ov129_02119968;

extern s32 data_ov129_0211b5ac;

extern void *data_ov129_021214c8;

extern s32 data_ov129_021218d8;

extern s32 data_ov129_021219b0;

extern s32 data_ov129_021219b8[];

extern u8 data_ov129_021219d8;

extern u8 data_ov129_021219dc;

extern u8 data_ov129_021219e0;

extern u16 data_ov129_021219e4;

extern UnkStruct_020bf710 *data_ov129_021219ec;

extern Unk0205a70c *data_ov129_021219f0;

typedef struct Unk020b3870 Unk020b3870;
extern Unk020b3870 *data_ov129_021219f4;

extern void (*data_ov129_021219fc)(UnkStruct_020bf710 *a);

extern Unk0205a70c *data_ov129_02121a00;

extern Unk0205a70c *data_ov129_02121a04;

extern Unk0205a70c *data_ov129_02121a0c;

extern Unk0205a70c *data_ov129_02121a10;

extern Unk0205a70c *data_ov129_02121a14;

extern Unk0205a70c *data_ov129_02121a18;

extern void (*data_ov129_02121a1c)(UnkStruct_020bf710 *a, UnkStruct_020bf710 *b);

extern Unk0205a70c *data_ov129_02121adc;

extern Unk0205a70c *data_ov129_02121ae0;

extern Unk0205a70c *data_ov129_02121ae4;

extern Unk0205a70c *data_ov129_02121ae8;

extern Unk0205a70c *data_ov129_02121aec;

extern Unk0205a70c *data_ov129_02121af0;

class UnkStruct_020c3294;
extern UnkStruct_020c3294 *data_ov129_02121af4;

extern Unk0205a70c *data_ov129_02121af8;

extern Unk0205a70c *data_ov129_02121afc;

extern s32 data_ov129_02121b0c;

extern s32 data_ov129_02121b10;

extern s32 data_ov129_02121bc8;

extern s32 data_ov129_02121bcc;

extern s32 data_ov129_02121bd8;

extern s16 data_ov129_02121ee4;

extern s16 data_ov129_02121ee8;

extern s32 data_ov129_02122104;

extern s32 data_ov129_02122108;

extern u8 data_ov129_02122468;

extern UnkStruct_0210beb4 *data_ov129_021224f0;

extern s32 data_ov129_02122508;

extern s32 data_ov129_021224f4;

extern UnkStruct_02108954 *data_ov129_021224f8;

extern s32 data_ov129_02122500;

extern UnkStruct_0210a80c *data_ov129_02122504;

extern s32 data_ov129_0212250c;

extern s32 data_ov129_02122514;

extern UnkStruct_02108954 *data_ov129_02122518;

extern s32 data_ov129_02118744;

extern s32 data_ov129_02118748;

extern s32 data_ov129_02118750;

extern s32 data_ov129_02118758;

extern s32 data_ov129_0211875c;

extern s32 data_ov129_02118760;

extern s32 data_ov129_02119d38;

class UnkStruct_020e0b50;
typedef void (UnkStruct_020e0b50::*Unk020e0b50Fn)();
extern Unk020e0b50Fn data_ov129_02119d3c;
extern Unk020e0b50Fn data_ov129_02119d44;
extern Unk020e0b50Fn data_ov129_02119d4c;
extern Unk020e0b50Fn data_ov129_02119da4;
extern Unk020e0b50Fn data_ov129_02119dac;
class UnkStruct_020e0a30;
typedef void (UnkStruct_020e0a30::*Unk020e0a30Fn)();
extern Unk020e0a30Fn data_ov129_02119db4;
extern Unk020e0a30Fn data_ov129_02119dbc;
extern Unk020e0a30Fn data_ov129_02119dc4;
extern Unk020e0a30Fn data_ov129_02119dcc;
extern Unk020e0a30Fn data_ov129_02119dd4;
extern Unk020e0b50Fn data_ov129_02119ddc;
extern Unk020e0a30Fn data_ov129_02119df4;
extern Unk020e0a30Fn data_ov129_02119dfc;
extern u32 *data_ov127_020b3eb4[];
extern void *data_ov129_0211bd24[];
extern void *data_ov129_0211bccc[];
extern s16 data_ov129_02115794[];
extern s32 data_ov129_021157a4[];
extern Unk020e0a30Fn data_ov129_02119de4;
extern Unk020e0a30Fn data_ov129_02119dec;
extern Unk020e0a30Fn data_ov129_02119e0c;
extern u16 data_ov129_02121edc;
extern Unk020e0b50Fn data_ov129_02119d54;
extern Unk020e0b50Fn data_ov129_02119d5c;
extern Unk020e0b50Fn data_ov129_02119d64;
extern Unk020e0b50Fn data_ov129_02119d6c;
extern Unk020e0b50Fn data_ov129_02119d74;
extern Unk020e0b50Fn data_ov129_02119d7c;
extern Unk020e0b50Fn data_ov129_02119d84;
extern Unk020e0b50Fn data_ov129_02119d8c;
extern Unk020e0b50Fn data_ov129_02119d94;
extern Unk020e0b50Fn data_ov129_02119e04;
extern Unk020e0b50Fn data_ov129_02119e14;
extern u16 data_ov129_02121ee0;
extern u16 data_ov129_02121eec[];
extern u16 data_ov129_02121ef4[];
extern void *data_ov129_02121f14[];
extern void *data_ov127_020b3ee4[];
s32 func_ov130_0212632c(s32 a, void *b, s32 c, s32 d, s32 e, s32 f, s32 g, u16 h);

extern void *data_ov129_021214cc;

extern void *data_ov129_021214d0;

extern s32 data_ov129_021219a8;

extern s32 data_ov129_021219b4;

extern s32 data_ov129_021219e8;

extern s32 data_ov129_02121a08;

extern s32 data_ov129_02121b00;

extern s32 data_ov129_02121b04;

extern s32 data_ov129_02121b08;

extern Unk0204430c data_ov129_02121b14;
extern Unk0204430c data_ov129_02121b24;
extern Unk0204430c data_ov129_02121b1c;
extern Unk0204430c data_ov129_02121b2c;
extern Unk0204430c data_ov129_02121b34;
extern Unk0204430c data_ov129_02121b3c;
extern Unk0204430c data_ov129_02121b44;
extern Unk0204430c data_ov129_02121b4c;
extern Unk0204430c data_ov129_02121b54;

extern u32 data_ov129_02121bd0;

extern u32 data_ov129_02121bd4;

extern UnkStruct_020c3294 *data_ov129_02121bdc[5];

extern s32 data_ov129_02121d9c;

extern s32 data_ov129_02121df4;

extern s32 data_ov129_02121df8;

extern s32 data_ov129_021220f8;
extern void *data_ov129_0212213c[];
extern u16 data_ov129_0211a7a0[];

extern s32 *data_ov129_02122510;

typedef struct Unk0211b72c {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
} Unk0211b72c;
extern Unk0211b72c data_ov129_0211b72c[];

extern void *data_ov129_0211ea68[];
extern Vec3 data_ov129_021160d4;
extern u16 data_ov129_0211617c[];

extern Unk0210beb4Fn data_ov129_0211b5f0;
extern Unk0210beb4Fn data_ov129_0211b610;
extern Unk0210beb4Fn data_ov129_0211b618;
extern Unk0210beb4Fn data_ov129_0211b628;
extern Unk0210beb4Fn data_ov129_0211b638;
extern Unk0210beb4Fn data_ov129_0211b648;
extern Unk0210beb4Fn data_ov129_0211b658;
extern Unk0210beb4Fn data_ov129_0211b660;
extern Unk0210beb4Fn data_ov129_0211b668;
extern Unk0210beb4Fn data_ov129_0211b670;
extern Unk0210beb4Fn data_ov129_0211b678;

extern s32 data_ov129_021183a0[4];
extern void *data_ov129_0211d2d8[];
extern void *data_ov129_0211d12c[];
extern void *data_ov129_021201a8[];
extern u8 data_ov129_02114f28[];
extern u16 data_ov127_020b6f48;
extern u8 data_ov130_0213ad08;

BOOL func_02024c2c(UnkStruct_020b9698 *a);
BOOL func_02024c54(UnkStruct_020b9698 *a);
BOOL func_02024e2c(UnkStruct_020b9698 *a);
void func_02024c4c(UnkStruct_020b9698 *a);
void func_ov127_020986e4(void);
void func_ov127_0209a3e4(void);
void func_ov127_0209a468(void);
void func_ov127_0209c96c(void);
void func_ov127_0209c9ac(void);
void func_ov127_02098df8(void);
void func_ov127_020996ac(s32 a);
void func_ov127_0209a3d8(void);
void func_ov127_0209a368(void);
void func_ov127_020998f8(void);
void func_ov127_0209d094(void *a);
void func_ov127_02099a64(void *a, s32 b, s32 c, s32 d, s32 e);
void func_ov127_0209a024(void *a, s32 b, s32 c, s32 d, s32 e);
s32 func_ov127_0209a0c0(void *a, s32 b, s32 c, s32 d, s32 e, void *f, u16 g);
void func_ov130_02126290(void *a, s32 b, s32 c);
void func_ov130_021262dc(void *a, s32 b, s32 c, s32 d, s32 e);
void func_ov130_02125c28(s32 a, void *b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h, s32 i, s32 j);
extern s32 data_ov129_02114f30[];
void func_ov127_02099984(void *a, s32 b, s32 c, s32 d, s32 e, void *f);
void func_ov127_02099a00(void *a, s32 b, s32 c, s32 d, s32 e);
void func_ov127_02099dc8(void *a, s32 b, s32 c, s32 d, s32 e);
void func_ov127_02099dfc(void *a, s32 b, s32 c, s32 d, s32 e, void *f);
void func_ov127_02099e54(void *a, s32 b, s32 c, void *d);
void func_ov127_02099ea8(void *a, s32 b, s32 c, s32 d, s32 e);
void func_ov127_0209a2d8(void *a, s32 b, s32 c, s32 d);
extern void *data_ov129_0211d564[];
extern void *data_ov129_0211d540;
void func_ov127_02099fd0(void *a, s32 b, s32 c, void *d);
void func_ov130_02122d28(void);
BOOL func_ov130_02122d78(void);
void func_ov130_02135230(void *a, s32 b);
s32 func_ov130_02123200(s32 a);
void func_ov130_02123270(s32 a, s32 b);
void func_ov130_021231c8(s32 a, s32 b, s32 c, s32 d, s32 e);
void func_ov130_02123314(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f);
void func_ov129_020bb98c(void);
void func_ov129_020ba358(void);
void func_ov129_020ba3e8(void);
BOOL func_02024c24(UnkStruct_020b9698 *a, s32 b);
void func_ov127_02098c8c(UnkStruct_020b9698 *a, s32 b);
void func_ov127_02098e44(UnkStruct_020b9698 *a, s32 b, s32 c, s32 d, s32 e);
void func_ov127_02098d3c(s32 a);
void func_ov127_02099044(UnkStruct_020b9698 *a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g);
u32 func_ov127_020988f0(u32 a, u32 b);
void func_ov127_0209987c(s32 a, s32 b, s32 c, s32 d, s32 e, s16 f);
void func_ov127_02099af0(s32 a);
extern void *data_ov127_020b4574[];
extern void *data_ov127_020b3f74;
extern void *data_ov129_021207fc[];
extern void *data_ov129_02120794[];

typedef struct Unk02115078 {
    /* 00 */ s32 mUnk_00[13];
} Unk02115078;
extern Unk02115078 data_ov129_02115078;
void func_ov130_02123588(s32 a);
void func_ov130_021232a8(s32 a);
s32 func_ov130_02123120(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, s16 h);
void func_ov130_021346cc(u8 a, u8 b);
void func_ov127_020a0050(void);
void func_ov127_0209fff8(void);
BOOL func_ov127_0209fd4c(void);
void func_ov127_0209fdd4(void);
void func_ov127_0209ff10(void);
void func_ov127_020a027c(void *a, s32 b);
BOOL func_ov127_020a0414(void *a, s32 b);

typedef struct Unk021214d8 {
    /* 00 */ u32 mUnk_00;
    union {
        /* 04 */ u32 mUnk_04;
        /* 04 */ u16 mUnk_04h;
    };
} Unk021214d8;
extern Unk021214d8 data_ov129_021214d8[128];

extern Unk020ba4b8Fn data_ov129_02118570;
extern Unk020ba4b8Fn data_ov129_02118578;
extern Unk020ba4b8Fn data_ov129_02118580;
extern Unk020ba4b8Fn data_ov129_02118588;
extern Unk020ba4b8Fn data_ov129_02118590;
extern Unk020ba4b8Fn data_ov129_02118598;
extern Unk020ba4b8Fn data_ov129_021185a0;
extern Unk020ba4b8Fn data_ov129_021185b8;
extern Unk020ba4b8Fn data_ov129_021185c0;
extern Unk020ba4b8Fn data_ov129_02118608;
extern Unk020ba4b8Fn data_ov129_02118610;
extern Unk020ba4b8Fn data_ov129_02118618;
extern Unk020ba4b8Fn data_ov129_02118630;
extern Unk020ba4b8Fn data_ov129_02118690;
extern Unk020ba4b8Fn data_ov129_02118698;
extern Unk020ba4b8Fn data_ov129_021186b0;
extern Unk020ba4b8Fn data_ov129_021186c8;
extern Unk020ba4b8Fn data_ov129_021186d0;
extern Unk020ba4b8Fn data_ov129_021186d8;
extern Unk020ba4b8Fn data_ov129_021186e0;
extern Unk020ba4b8Fn data_ov129_02118600;
extern Unk020ba4b8Fn data_ov129_021185b0;
extern Unk020ba4b8Fn data_ov129_02118688;
extern Unk020ba4b8Fn data_ov129_02118680;
extern Unk020ba4b8Fn data_ov129_02118678;
extern Unk020ba4b8Fn data_ov129_021185a8;
extern Unk020ba4b8Fn data_ov129_02118668;
extern Unk020ba4b8Fn data_ov129_02118660;
extern Unk020ba4b8Fn data_ov129_02118658;
extern Unk020ba4b8Fn data_ov129_02118650;
extern Unk020ba4b8Fn data_ov129_02118648;
extern Unk020ba4b8Fn data_ov129_02118640;
extern Unk020ba4b8Fn data_ov129_02118620;
extern Unk020ba4b8Fn data_ov129_02118628;
extern Unk020ba4b8Fn data_ov129_02118638;
extern Unk020ba4b8Fn data_ov129_02118670;
extern Unk020ba4b8Fn data_ov129_021186a0;
extern Unk020ba4b8Fn data_ov129_021186a8;
extern Unk020ba4b8Fn data_ov129_021186b8;
extern Unk020ba4b8Fn data_ov129_021186c0;
extern Unk020ba4b8Fn data_ov129_021185f8;
extern Unk020ba4b8Fn data_ov129_021185f0;
extern Unk020ba4b8Fn data_ov129_021185e8;
extern Unk020ba4b8Fn data_ov129_021185e0;
extern Unk020ba4b8Fn data_ov129_021185d8;
extern Unk020ba4b8Fn data_ov129_021185d0;
extern Unk020ba4b8Fn data_ov129_021185c8;
extern s32 data_ov129_02118550;
extern s32 data_ov127_020b1764;
extern void *data_ov127_020b3488[];
extern void *data_ov129_02121260[];
s32 func_ov127_02099ae0(void);
extern void *data_ov127_020b41fc[];
void func_ov127_0209a240(void *a, s32 b, s32 c, s32 d, void *e);
