#pragma once

#include "types.h"
#include "autoload_2/code_0204c568.h"
#include "ov011/code_0212b160.h"
#include "ov019/unk_types.h"
#include "ov000/code_020986e0.h"
#include "ov000/code_020abcfc.h"
#include "main/code_02013c00.h"
#include "main/code_02021d78.h"
#include "main/code_02022a50.h"
#include "main/code_020119e8.h"
#include "main/code_020132a0.h"
#include "main/code_0200aed8.h"
#include "main/code_02018fb8.h"
#include "ov000/code_020bd6b4.h"
#include "code_01ffef50.h"
#include "code_020625d8.h"
#include "code_01ffbcac.h"
#include "code_01ffb79c.h"
#include "code_0204430c.h"
#include "autoload_2/code_02043380.h"
#include "autoload_2/code_0204d23c.h"

class UnkStruct_0213746c;
struct Unk0213746cE;

typedef void (UnkStruct_0213746c::*Unk0213746cFn)();
typedef void (UnkStruct_0213746c::*Unk0213746cFnB)(s32);
typedef void (*Unk0213746cFnC)(UnkStruct_0213746c *, UnkStruct_021284e8 *);

struct Unk02136f18 {
    Unk02136f18();
    void func_ov019_02136e78();
    void func_ov019_02136f0c();
    void func_ov019_02136f18();
    void func_ov019_02136f2c(s32 a, s32 b);
    void func_ov019_02136f38(s32 a);
    void func_ov019_02136f58(UnkStruct_020986e0 *a, s32 b, s32 c, s32 d, s32 e, s8 f);
    BOOL func_ov019_02136d7c();

    /* 00 */ UnkStruct_020986e0 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s8 mUnk_1c;
    /* 1d */ u8 mUnk_1d;
    /* 1e */ u8 mUnk_1e;
    /* 1f */ u8 pad_1f;
};

struct Unk0213746cC {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

class UnkStruct_021284e8;
class UnkStruct_020a4820;

class UnkStruct_0213746c : public UnkStruct_020986e0 {
public:
    UnkStruct_0213746c();
    virtual ~UnkStruct_0213746c();
    virtual s32 func_v0();
    virtual s32 func_v3();
    virtual s32 func_v9();
    virtual void func_v12();
    virtual s32 func_v15();
    virtual BOOL func_v20();
    virtual void func_v42();
    virtual void func_v43();
    virtual void func_v44();
    virtual void func_v46();
    virtual void func_v50();
    virtual void func_v51();
    virtual void func_v56();
    virtual void func_v57();
    virtual void func_v61(UnkStruct_020a4820 *a, UnkStruct_020986e0 *b);
    virtual void func_v66(UnkStruct_021284e8 *a, s32 b);
    void func_ov019_0212f918();
    void func_ov019_021309b8();
    void func_ov019_02130ff8(s32 a);
    void func_ov019_02131aec();
    void func_ov019_02131b3c(s32 a);
    void func_ov019_02131c54();
    void func_ov019_02131d94();
    void func_ov019_02131fc8();
    void func_ov019_021320c8();
    void func_ov019_021321d8();
    void func_ov019_021322c0();
    void func_ov019_02132438();
    void func_ov019_02132530();
    void func_ov019_02132660();
    void func_ov019_021327a4();
    void func_ov019_021329c0(Unk0213746cE *a);
    void func_ov019_02132a74();
    void func_ov019_02132c34();
    void func_ov019_02132da0();
    void func_ov019_02132eec();
    void func_ov019_02133008();
    void func_ov019_02133268();
    void func_ov019_02133288();
    void func_ov019_021332ec(s32 a);
    void func_ov019_02133510(s32 a);
    void func_ov019_0213386c(s32 a);
    void func_ov019_02133924(s32 a);
    void func_ov019_02133ccc(s32 a);
    void func_ov019_02133f98(s32 a);
    void func_ov019_021340c4(s32 a);
    void func_ov019_02134240(s32 a);
    void func_ov019_02134320(s32 a);
    void func_ov019_02134480(s32 a);
    void func_ov019_0213454c(s32 a);

    void func_ov019_021351f0();
    void func_ov019_021353fc();
    void func_ov019_021357b4();
    void func_ov019_02135920();
    void func_ov019_02135aa0();
    void func_ov019_02135bf4();
    void func_ov019_02135ff4();
    void func_ov019_021363dc();
    void func_ov019_02136608(s32 a, s32 b);
    void func_ov019_021346ac();
    void func_ov019_021364e0();
    void func_ov019_021366b8(Unk0213746cFn a);
    void func_ov019_0213651c(Unk0213746cFn a);

    /* 3f4 */ Unk02136f18 mUnk_3f4;
    /* 414 */ UnkStruct_02019948 mUnk_414;
    /* 4a4 */ UnkStruct_020194e0 mUnk_4a4[3];
    /* 69c */ UnkStruct_020194e0 mUnk_69c;
    /* 744 */ Unk0213746cFn mUnk_744;
    /* 74c */ Unk0213746cFn mUnk_74c;
    /* 754 */ Unk0213746cFn mUnk_754;
    /* 75c */ Unk0213746cFn mUnk_75c;
    /* 764 */ Unk020abcfc mUnk_764;
    /* 7d0 */ Unk020ab18cA mUnk_7d0;
    /* 7ec */ s32 mUnk_7ec;
    /* 7f0 */ UnkStruct_020391e8 mUnk_7f0;
    /* 7fc */ UnkStruct_02039208 mUnk_7fc;
    /* 80c */ UnkStruct_02039208 mUnk_80c;
    /* 81c */ UnkStruct_02039208 mUnk_81c;
    /* 82c */ UnkStruct_02039208 mUnk_82c;
    /* 83c */ UnkStruct_02039208 mUnk_83c;
    /* 84c */ UnkStruct_020391f8 mUnk_84c;
    /* 858 */ UnkStruct_02039208 mUnk_858;
    /* 868 */ s32 mUnk_868;
    /* 86c */ s32 mUnk_86c;
    /* 870 */ s32 mUnk_870;
    /* 874 */ s32 mUnk_874;
    /* 878 */ u32 mUnk_878[4];
    /* 888 */ u32 mUnk_888[4];
    /* 898 */ u32 mUnk_898;
    /* 89c */ u32 mUnk_89c;
    /* 8a0 */ u16 mUnk_8a0;
    /* 8a2 */ u16 mUnk_8a2;
    /* 8a4 */ s16 mUnk_8a4;
    /* 8a6 */ u16 mUnk_8a6;
    /* 8a8 */ u8 mUnk_8a8;
    /* 8a9 */ u8 mUnk_8a9;
    /* 8aa */ u8 mUnk_8aa;
    /* 8ab */ u8 mUnk_8ab;
    /* 8ac */ u8 mUnk_8ac;
    /* 8ad */ u8 mUnk_8ad;
    /* 8ae */ u8 mUnk_8ae;
    /* 8af */ u8 pad_8af;
    /* 8b0 */ s8 mUnk_8b0;
    /* 8b1 */ s8 mUnk_8b1;
    /* 8b2 */ u8 mUnk_8b2;
    /* 8b3 */ u8 mUnk_8b3;
    /* 8b4 */ u8 mUnk_8b4;
    /* 8b5 */ u8 mUnk_8b5;
    /* 8b6 */ u8 mUnk_8b6;
    /* 8b7 */ u8 mUnk_8b7;
    /* 8b8 */ u8 mUnk_8b8;
    /* 8b9 */ u8 mUnk_8b9;
    /* 8ba */ u8 mUnk_8ba;
    /* 8bb */ u8 mUnk_8bb;
    /* 8bc */ u8 mUnk_8bc;
    /* 8bd */ u8 mUnk_8bd;
    /* 8be */ u8 mUnk_8be;
    /* 8bf */ u8 mUnk_8bf;
    /* 8c0 */ u8 mUnk_8c0;
    /* 8c1 */ u8 mUnk_8c1;
    /* 8c2 */ u8 mUnk_8c2;
    /* 8c3 */ u8 mUnk_8c3;
    /* 8c4 */ u8 mUnk_8c4;
    /* 8c5 */ u8 mUnk_8c5;
    /* 8c6 */ u8 mUnk_8c6;
    /* 8c7 */ u8 mUnk_8c7;
    /* 8c8 */ u8 mUnk_8c8;
    /* 8c9 */ u8 pad_8c9[3];
    /* 8cc */ u32 mUnk_8cc[8];
    /* 8ec */ u32 mUnk_8ec[3];
    /* 8f8 */ u32 mUnk_8f8[3];
    /* 904 */ u32 mUnk_904[3];
    /* 910 */ u32 mUnk_910[3];
    /* 91c */ u32 mUnk_91c[3];
    /* 928 */ u32 mUnk_928[3];
    /* 934 */ u8 mUnk_934[3];
    /* 937 */ u8 mUnk_937[3];
    /* 93a */ u8 mUnk_93a[3];
    /* 93d */ s8 mUnk_93d[3];
    /* 940 */ s8 mUnk_940[3];
    /* 943 */ u8 pad_943;
    /* 944 */ s16 mUnk_944[3];
    /* 94a */ u8 pad_94a[3];
    /* 94d */ u8 mUnk_94d[3];
    /* 950 */ u8 mUnk_950[3];
    /* 953 */ u8 pad_953[0x954 - 0x953];
    /* 954 */ UnkStruct_020030d8 mUnk_954[3];
    /* 978 */ UnkStruct_020030d8 mUnk_978[3];
    /* 99c */ Unk020abcfc mUnk_99c[3];
    /* ae0 */ Unk020abcfc mUnk_ae0[3];
    /* c24 */ Unk020ab18cA mUnk_c24[3];
    /* c78 */ Unk020ab18cA mUnk_c78[3];
    /* ccc */ Unk0213746cC mUnk_ccc[3];
    /* cf0 */ UnkStruct_02003070 mUnk_cf0[3];
    /* d14 */ UnkStruct_02003080 mUnk_d14[3];
    /* d44 */ UnkStruct_02003080 mUnk_d44[3];
    /* d74 */ UnkStruct_02003070 mUnk_d74[3];
    /* d98 */ UnkStruct_02003080 mUnk_d98[3];
};

extern const s32 data_ov019_0213704c[];
extern const s32 data_ov019_02137180[];
extern Unk0213746cFn data_ov019_02137378;
extern Unk0213746cFn data_ov019_02137428;
extern Unk0213746cFn data_ov019_02137320;
extern Unk0213746cFn data_ov019_02137328;
extern Unk0213746cFn data_ov019_02137330;
extern Unk0213746cFn data_ov019_02137360;
extern Unk0213746cFn data_ov019_02137370;
extern Unk0213746cFn data_ov019_02137388;
extern Unk0213746cFn data_ov019_021373a8;
extern Unk0213746cFn data_ov019_021373b0;
extern Unk0213746cFn data_ov019_021373d8;
extern Unk0213746cFn data_ov019_021373e8;
extern Unk0213746cFn data_ov019_021373f0;
extern Unk0213746cFn data_ov019_021373f8;
extern Unk0213746cFn data_ov019_02137418;
extern Unk0213746cFn data_ov019_02137420;
extern Unk0213746cFn data_ov019_02137438;
extern const s16 data_ov019_02137040[];
extern const s32 data_ov019_02137054[];
extern const s32 data_ov019_0213705c[];
extern const u16 data_ov019_02137074[];
extern const s32 data_ov019_021370b4[];
extern const s32 data_ov019_0213712c[];
extern const Vec3 data_ov019_02137144;

s32 func_ov010_021045ec(UnkStruct_021284e8 *a, s32 b);
void func_ov042_0214bdf8(UnkStruct_021284e8 *a);

class Unk0213746cF : public Vec3 {
public:
    virtual ~Unk0213746cF();
};

struct Unk0213746cE {
    /* 000 */ u8 pad_000[4];
    /* 004 */ s32 mUnk_04;
    /* 008 */ u8 pad_008[0xa2 - 0x8];
    /* 0a2 */ s16 mUnk_a2;
    /* 0a4 */ u8 pad_0a4[0xd0 - 0xa4];
    /* 0d0 */ s32 mUnk_d0;
    /* 0d4 */ s32 mUnk_d4;
    /* 0d8 */ s32 mUnk_d8;
    /* 0dc */ u8 pad_0dc[0x2bd - 0xdc];
    /* 2bd */ u8 mUnk_2bd;
    /* 2be */ u8 pad_2be[0x4ac - 0x2be];
    /* 4ac */ s32 mUnk_4ac;
    /* 4b0 */ u8 pad_4b0[2];
    /* 4b2 */ u16 mUnk_4b2;
    /* 4b4 */ u8 pad_4b4[3];
    /* 4b7 */ u8 mUnk_4b7;
};

class UnkStruct_0201325c;
UnkStruct_0201325c *func_ov042_0214bdc4(UnkStruct_02039208 *a, s32 b);

extern Unk0213746cFnB data_ov019_02137580[];
extern Unk0213746cFn data_ov019_021372e0;
extern Unk0213746cFn data_ov019_021372f8;
extern Unk0213746cFn data_ov019_02137308;
extern Unk0213746cFn data_ov019_02137310;
extern Unk0213746cFn data_ov019_02137368;
extern Unk0213746cFn data_ov019_02137408;
extern Unk0213746cFn data_ov019_02137410;
extern const Unk020a47a0 data_ov019_021371a4;
extern Unk0213746cFnC data_ov019_02137440[];
extern Unk0213746cFnC data_ov019_0213744c[];
extern const s16 data_ov019_02137048[];
extern const s16 data_ov019_021370c0[][2];
extern const s16 data_ov019_021370cc[][2];
extern const s32 data_ov019_0213707c[];
extern const s32 data_ov019_02137084[];
extern const s32 data_ov019_02137090[];
extern const s32 data_ov019_0213709c[];
extern const s32 data_ov019_021370a8[];
extern const s32 data_ov019_021370d8[];
extern const s32 data_ov019_021370e4[];
extern const s32 data_ov019_021370f0[];
extern const s32 data_ov019_021370fc[];
extern const s32 data_ov019_02137108[];
extern const s32 data_ov019_02137114[];
extern const s32 data_ov019_02137120[];
extern const s32 data_ov019_02137138[];
extern const s32 data_ov019_02137150[];
extern const s32 data_ov019_02137160[];

void func_ov010_020f982c(s32 a, u8 b);
class UnkStruct_0201325c;
UnkStruct_0201325c *func_ov042_02149424(UnkStruct_02039208 *a, u32 b, u32 c);

extern const s16 data_ov019_02137190[][2];
extern Unk0213746cFn data_ov019_02137380;
extern Unk0213746cFn data_ov019_02137390;

extern const Unk0213746cC data_ov019_021371c0[];
extern const Unk0216c014 data_ov019_02137170;
extern Unk0213746cFn data_ov019_02137300;
extern Unk0213746cFn data_ov019_02137400;

extern const u8 data_ov019_0213703c[];
extern const s32 data_ov019_0213706c[];
extern Unk0213746cFn data_ov019_021372e8;
extern Unk0213746cFn data_ov019_02137318;
extern Unk0213746cFn data_ov019_02137350;
extern Unk0213746cFn data_ov019_02137430;

BOOL func_ov040_021462c8();
BOOL func_ov042_0214a8d4();
BOOL func_ov042_0214e29c();

extern const s32 data_ov019_02137064[];
extern Unk0213746cFn data_ov019_02137340;
extern Unk0213746cFn data_ov019_02137348;
extern Unk0213746cFn data_ov019_021372f0;
extern Unk0213746cFn data_ov019_021373e0;

void func_ov010_0211f2ec(UnkStruct_021284e8 *a);

extern Unk0213746cFnB data_ov019_02137338;
extern Unk0213746cFnB data_ov019_02137358;
extern Unk0213746cFnB data_ov019_02137398;
extern Unk0213746cFnB data_ov019_021373a0;
extern Unk0213746cFnB data_ov019_021373b8;
extern Unk0213746cFnB data_ov019_021373c0;
extern Unk0213746cFnB data_ov019_021373c8;
extern Unk0213746cFnB data_ov019_021373d0;

void func_ov019_0212fd4c(UnkStruct_0213746c *a, UnkStruct_021284e8 *b);
void func_ov019_02130328(UnkStruct_0213746c *a, UnkStruct_021284e8 *b);
void func_ov019_02130500(UnkStruct_0213746c *a, UnkStruct_021284e8 *b);
void func_ov019_02130674(UnkStruct_0213746c *a, UnkStruct_021284e8 *b);
void func_ov019_021306fc(UnkStruct_0213746c *a, UnkStruct_021284e8 *b);
void func_ov019_021310f0(NNSG3dRS *a);
void func_ov019_021311b4(NNSG3dJntAnmResult *a, UnkStruct_02003070 *b);
void func_ov019_021311f8(NNSG3dJntAnmResult *a, Unk0213746cC *b);
UnkStruct_0201325c *func_ov019_02137010();
void func_ov019_0212f99c(UnkStruct_0213746c *a, UnkStruct_021284e8 *b);
void func_ov019_0212fb74(UnkStruct_0213746c *a, UnkStruct_021284e8 *b);
void func_ov019_0212ff78(UnkStruct_0213746c *a, UnkStruct_021284e8 *b);
void func_ov019_02130150(UnkStruct_0213746c *a, UnkStruct_021284e8 *b);
BOOL func_ov019_02135160(void);
