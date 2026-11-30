#pragma once

#include "types.h"
#include "ov008/unk_types.h"
#include "ov008/code_020cc2e0_ov008.h"
#include "main/code_02013c00.h"
#include "main/code_0201f2e0.h"
#include "main/code_02005eb0.h"
#include "main/code_02021108.h"
#include "main/code_02022a50.h"
#include "main/code_0202509c.h"
#include "main/code_02023f80.h"
#include "main/code_020132a0.h"
#include "main/code_02005230.h"
#include "main/code_02003bf8.h"
#include "main/code_0200aed8.h"
#include "code_0204de10.h"

#define MUL_FIXED12_ROUNDED(a, b) ((s32) (((s64) (a) * (b) + 0x800) >> 12))

typedef struct Unk020e79c4A {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[3];
    /* 07 */ u8 mUnk_07;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u8 pad_0a[2];
} Unk020e79c4A;

typedef struct Unk020e79c4B {
    /* 00 */ u8 pad_00[2];
    /* 02 */ u8 mUnk_02;
    /* 03 */ u8 pad_03;
} Unk020e79c4B;

typedef struct Unk020e79c4 {
    /* 00 */ Unk020e79c4A *mUnk_00;
    /* 04 */ Unk020e79c4B *mUnk_04;
    /* 08 */ u8 (*mUnk_08)[2];
    /* 0c */ Unk020ee408 *mUnk_0c;
    /* 10 */ Unk020ee404 *mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ Unk020ee3fc *mUnk_18;
    /* 1c */ u8 **mUnk_1c;
    /* 20 */ u16 mUnk_20;
    /* 22 */ u16 mUnk_22;
    /* 24 */ u16 mUnk_24;
    /* 26 */ u8 pad_26[2];
} Unk020e79c4;
extern Unk020e79c4 data_ov008_020e79c4[];

typedef struct Unk020e2d58 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
} Unk020e2d58;
extern Unk020e2d58 data_ov008_020e2d58[];

typedef struct Unk020e6bf0 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
} Unk020e6bf0;
extern Unk020e6bf0 data_ov008_020e6bf0[];

typedef struct Unk020e6714 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
} Unk020e6714;
extern Unk020e6714 data_ov008_020e6714[];

typedef struct Unk020e77a4 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
} Unk020e77a4;
extern Unk020e77a4 data_ov008_020e77a4[][2];

extern s32 data_ov008_020e2d3c[];
extern s32 data_ov008_020e650c[];
extern u8 data_ov008_020e5cc8[][2];
extern s32 data_ov008_020e64ec[][2];
extern s32 data_ov008_020e8794[][16];
extern s32 data_ov008_020e61ac[];
extern UnkStruct_020141b8 data_ov008_020ee58c;

class UnkStruct_020e67ec : public UnkStruct_020137b8 {
public:
    UnkStruct_020e67ec() {
    }
    virtual ~UnkStruct_020e67ec();
    virtual s32 func_ov008_020cf7c8();
    virtual s32 func_v1();
    virtual void func_v2(s32 a);
    virtual s32 func_ov008_020cf794();
    virtual s32 func_v4();
    virtual void func_v5(s32 a);
    virtual s32 func_ov008_020cf034();
    virtual s32 func_v7();
    virtual void func_ov008_020cf12c(s32 a);
    virtual s32 func_ov008_020cf15c();
    virtual s32 func_v10();
    virtual void func_v11();
    virtual void func_ov008_020cf790();
    void func_ov008_020ce228();
    void func_ov008_020ce330();
    void func_ov008_020ce674();
    void func_ov008_020ced90();
    void func_ov008_020cefd4();
    void func_ov008_020d06b0();
    void func_ov008_020d06bc();
    void func_ov008_020d06c8();
    void func_ov008_020d06fc();
    void func_ov008_020d0708();
    void func_ov008_020d0788();
    void func_ov008_020d0a4c();
    void func_ov008_020d0a58();
    BOOL func_ov008_020d04fc();
    void func_ov008_020d0534();
    void func_ov008_020d08dc();
    void func_ov008_020d113c();

    /* 05c */ u8 pad_05c[0x8];
    /* 064 */ UnkStruct_02023180 mUnk_64;
    /* 858 */ UnkStruct_020391e8 mUnk_858;
    /* 864 */ s32 mUnk_864;
    /* 868 */ s32 mUnk_868;
    /* 86c */ s32 mUnk_86c;
    /* 870 */ s32 mUnk_870;
    /* 874 */ s32 mUnk_874;
    /* 878 */ u8 pad_878[0x2];
    /* 87a */ u16 mUnk_87a;
    /* 87c */ u8 mUnk_87c;
    /* 87d */ u8 mUnk_87d;
    /* 87e */ u8 mUnk_87e;
    /* 87f */ u8 mUnk_87f;
    /* 880 */ u8 mUnk_880;
    /* 881 */ u8 pad_881[0x1];
    /* 882 */ u16 mUnk_882;
    /* 884 */ Unk02003bf8A *mUnk_884;
};

extern void (UnkStruct_020e67ec::*data_ov008_020ee4b4[])();

UnkStruct_020e59dc *func_ov008_020cd950(void);
u8 func_ov008_020cda24(s32 a, s32 b, u32 c);
u16 func_ov008_020cda4c(s32 a, s32 b, u32 c);
u16 func_ov008_020cda7c(s32 a);
s32 func_ov008_020cda94(s32 a, s32 b);
BOOL func_ov008_020cdab8(s32 a);
void func_ov008_020cdb44(u32 a, u32 b);
void func_ov008_020cdb70(s32 a, s32 b);
void func_ov008_020cdbd0(void);
Unk02015258 *func_ov008_020cdc30(s32 a, s32 b, void *c);
u8 func_ov008_020cdcac(s32 a);
void func_ov008_020cdccc(u32 a);
u32 func_ov008_020cdcf8(void);
u32 func_ov008_020cddd8(void);
u32 func_ov008_020cdec0(void);
u32 func_ov008_020cdf9c(void);
void func_ov008_020ce0a0(void);
s32 func_ov008_020ce0d4(s32 a);
UnkStruct_02039208 func_ov008_020ce0e4(s32 a);
s32 func_ov008_020ce12c(s32 a);
s32 func_ov008_020ce13c(s32 a);
s32 func_ov008_020ce154(s32 a);
s32 func_ov008_020ce16c(s32 a);
s32 func_ov008_020ce184(s32 a);
s32 func_ov008_020ce1b4(s32 a);
s32 func_ov008_020ce1c4(s32 a, s32 b);
s32 func_ov008_020ce1d8(s32 a, s32 b);
s32 func_ov008_020ce1ec(s32 a, s32 b);
s32 func_ov008_020ce200(s32 a, s32 b);
s32 func_ov008_020ce214(s32 a, s32 b);
void func_ov008_020ce22c(void);
s32 func_ov008_020ce298(s32 a);
void func_ov008_020ce5ec(void);
void func_ov008_020ced20(void);
