#pragma once

#include "types.h"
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
#include "ov000/code_02099b6c.h"
#include "ov000/code_0209c590.h"
#include "ov000/code_0209dab8.h"
#include "ov000/code_020bd6b4.h"
#include "code_01ffef50.h"
#include "code_020625d8.h"
#include "code_01ffbcac.h"
#include "code_01ffb79c.h"
#include "code_0204430c.h"
#include "code_02043380.h"
#include "code_0204d23c.h"

class UnkStruct_0213746c;
struct Unk0213746cE;

typedef void (UnkStruct_0213746c::*Unk0213746cFn)();
typedef void (UnkStruct_0213746c::*Unk0213746cFnB)(s32);
typedef void (*Unk0213746cFnC)(UnkStruct_0213746c *, Unk02020608 *);

struct Unk02136f18 {
    void func_ov019_02136f18();
    BOOL func_ov019_02136d7c();

    /* 00 */ u8 pad_00[0x10];
    /* 10 */ s32 mUnk_10;
    /* 14 */ u8 pad_14[0x1e - 0x14];
    /* 1e */ u8 mUnk_1e;
    /* 1f */ u8 pad_1f;
};

struct Unk0213746cA {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 pad_0c[4];
};

struct Unk0213746cB {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[4];
};

struct Unk0213746cG {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unk0213746cH {
    /* 00 */ s16 mUnk_00;
    /* 02 */ s16 mUnk_02;
    /* 04 */ s16 mUnk_04;
    /* 06 */ u8 pad_06[6];
};

struct Unk0213746cC {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unk0213746cD {
    /* 00 */ u8 pad_00[4];
    /* 04 */ s16 mUnk_04;
    /* 06 */ s16 mUnk_06;
    /* 08 */ s16 mUnk_08;
    /* 0a */ u8 pad_0a[2];
};

class UnkStruct_0213746c : public UnkStruct_020986e0 {
public:
    virtual ~UnkStruct_0213746c();
    virtual void func_ov000_0209d920();
    virtual void func_ov000_0209d84c();
    virtual void func_ov000_0209d568();
    virtual void func_ov000_0209d2a0();
    virtual void func_ov000_0209ce08();
    virtual void func_ov000_0209cbf8();
    virtual void func_ov000_0209cac4();
    virtual void func_ov000_0209cac0();
    virtual BOOL func_v3();
    virtual void func_v12();
    virtual BOOL func_v20();
    virtual void func_ov000_02098a10(UnkStruct_02098c78 *a, UnkStruct_020986e0 *b);
    virtual void func_ov019_02130f24(Unk02020608 *a, s32 b);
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
    void func_ov019_02136608(s32 a, s32 b);
    void func_ov019_021346ac();
    void func_ov019_021364e0();
    void func_ov019_021366b8(Unk0213746cFn a);
    void func_ov019_0213651c(Unk0213746cFn a);

    /* 3f4 */ Unk02136f18 mUnk_3f4;
    /* 414 */ u8 pad_414[0x4a4 - 0x414];
    /* 4a4 */ UnkStruct_020194e0 mUnk_4a4[3];
    /* 69c */ UnkStruct_020194e0 mUnk_69c;
    /* 744 */ Unk0213746cFn mUnk_744;
    /* 74c */ Unk0213746cFn mUnk_74c;
    /* 754 */ Unk0213746cFn mUnk_754;
    /* 75c */ u8 pad_75c[8];
    /* 764 */ Unk020abcfc mUnk_764;
    /* 7d0 */ u8 pad_7d0[0x7ec - 0x7d0];
    /* 7ec */ s32 mUnk_7ec;
    /* 7f0 */ u8 pad_7f0[0x800 - 0x7f0];
    /* 800 */ s32 mUnk_800;
    /* 804 */ s32 mUnk_804;
    /* 808 */ s32 mUnk_808;
    /* 80c */ u8 pad_80c[4];
    /* 810 */ s32 mUnk_810;
    /* 814 */ s32 mUnk_814;
    /* 818 */ s32 mUnk_818;
    /* 81c */ u8 pad_81c[4];
    /* 820 */ Vec3 mUnk_820;
    /* 82c */ u8 pad_82c[0x834 - 0x82c];
    /* 834 */ s32 mUnk_834;
    /* 838 */ u8 pad_838[0x840 - 0x838];
    /* 840 */ Vec3 mUnk_840;
    /* 84c */ u8 pad_84c[0x852 - 0x84c];
    /* 852 */ s16 mUnk_852;
    /* 854 */ u8 pad_854[0x85c - 0x854];
    /* 85c */ s32 mUnk_85c;
    /* 860 */ s32 mUnk_860;
    /* 864 */ s32 mUnk_864;
    /* 868 */ s32 mUnk_868;
    /* 86c */ u8 pad_86c[4];
    /* 870 */ s32 mUnk_870;
    /* 874 */ u8 pad_874[0x8a2 - 0x874];
    /* 8a2 */ u16 mUnk_8a2;
    /* 8a4 */ s16 mUnk_8a4;
    /* 8a6 */ u16 mUnk_8a6;
    /* 8a8 */ u8 pad_8a8[0x8ac - 0x8a8];
    /* 8ac */ u8 mUnk_8ac;
    /* 8ad */ u8 pad_8ad[0x8b1 - 0x8ad];
    /* 8b1 */ s8 mUnk_8b1;
    /* 8b2 */ u8 mUnk_8b2;
    /* 8b3 */ u8 mUnk_8b3;
    /* 8b4 */ u8 mUnk_8b4;
    /* 8b5 */ u8 mUnk_8b5;
    /* 8b6 */ u8 pad_8b6;
    /* 8b7 */ u8 mUnk_8b7;
    /* 8b8 */ u8 pad_8b8;
    /* 8b9 */ u8 mUnk_8b9;
    /* 8ba */ u8 pad_8ba;
    /* 8bb */ u8 mUnk_8bb;
    /* 8bc */ u8 mUnk_8bc;
    /* 8bd */ u8 mUnk_8bd;
    /* 8be */ u8 mUnk_8be;
    /* 8bf */ u8 mUnk_8bf;
    /* 8c0 */ u8 mUnk_8c0;
    /* 8c1 */ u8 mUnk_8c1;
    /* 8c2 */ u8 pad_8c2;
    /* 8c3 */ u8 mUnk_8c3;
    /* 8c4 */ u8 pad_8c4[2];
    /* 8c6 */ u8 mUnk_8c6;
    /* 8c7 */ u8 pad_8c7;
    /* 8c8 */ u8 mUnk_8c8;
    /* 8c9 */ u8 pad_8c9[3];
    /* 8cc */ u32 mUnk_8cc[8];
    /* 8ec */ u8 pad_8ec[0x904 - 0x8ec];
    /* 904 */ u32 mUnk_904[3];
    /* 910 */ u8 pad_910[0x928 - 0x910];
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
    /* 953 */ u8 pad_953[0x958 - 0x953];
    /* 958 */ Unk0213746cB mUnk_958[3];
    /* 97c */ Unk0213746cB mUnk_97c[2];
    /* 994 */ Unk0213746cG mUnk_994;
    /* 99c */ Unk020abcfc mUnk_99c[3];
    /* ae0 */ Unk020abcfc mUnk_ae0[3];
    /* c24 */ Unk020ab18cA mUnk_c24[3];
    /* c78 */ Unk020ab18cA mUnk_c78[3];
    /* ccc */ Unk0213746cC mUnk_ccc[3];
    /* cf0 */ Unk0213746cD mUnk_cf0[3];
    /* d14 */ u8 pad_d14[4];
    /* d18 */ Unk0213746cA mUnk_d18[3];
    /* d48 */ Unk0213746cA mUnk_d48[3];
    /* d78 */ Unk0213746cH mUnk_d78[3];
    /* d9c */ Unk0213746cA mUnk_d9c[3];
};

extern s32 data_ov019_0213704c[];
extern s32 data_ov019_02137180[];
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
extern s16 data_ov019_02137040[];
extern s32 data_ov019_02137054[];
extern s32 data_ov019_0213705c[];
extern u16 data_ov019_02137074[];
extern s32 data_ov019_021370b4[];
extern s32 data_ov019_0213712c[];
extern Vec3 data_ov019_02137144;

void func_ov011_0212be70(Unk02020608 *a, s32 b, s32 c, s32 d, s32 e, s32 f);
void func_ov010_021045ec(Unk02020608 *a, UnkStruct_020391e8 *b);
void func_ov042_0214bdf8(Unk02020608 *a);

void func_ov019_0212f99c(UnkStruct_0213746c *a, Unk02020608 *b);
void func_ov019_0212fb74(UnkStruct_0213746c *a, Unk02020608 *b);
void func_ov019_0212fd4c(UnkStruct_0213746c *a, Unk02020608 *b);
void func_ov019_0212ff78(UnkStruct_0213746c *a, Unk02020608 *b);
void func_ov019_02130150(UnkStruct_0213746c *a, Unk02020608 *b);
void func_ov019_02130328(UnkStruct_0213746c *a, Unk02020608 *b);
void func_ov019_02130500(UnkStruct_0213746c *a, Unk02020608 *b);
void func_ov019_02130674(UnkStruct_0213746c *a, Unk02020608 *b);
void func_ov019_021306fc(UnkStruct_0213746c *a, Unk02020608 *b);
