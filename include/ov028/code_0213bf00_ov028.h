#pragma once

#include "types.h"
#include "ov010/code_020cd7e0.h"
#include "ov000/code_020986e0.h"
#include "ov000/code_020a3e04.h"
#include "ov000/code_020abcfc.h"
#include "ov000/code_020a1d3c.h"
#include "ov000/code_020a25ac.h"
#include "ov000/code_020a0500.h"
#include "ov000/unk_types.h"
#include "main/code_0200da60.h"
#include "main/code_02005230.h"
#include "main/code_02009560.h"
#include "main/code_0200a234.h"
#include "main/code_02018b1c.h"
#include "main/code_02018fb8.h"
#include "main/code_020119e8.h"
#include "main/code_02021d78.h"
#include "main/code_02022a50.h"
#include "main/code_020a0edc.h"
#include "main/code_0201fb30.h"
#include "main/code_0200aed8.h"
#include "main/code_020018ec.h"
#include "code_01ffe660.h"
#include "code_01ffef50.h"
#include "code_0204430c.h"
#include "autoload_2/code_0204c568.h"
#include "autoload_2/code_02045760.h"

class UnkStruct_021413e4;

typedef BOOL (UnkStruct_021413e4::*Unk021413e4Fn)();

class UnkStruct_020a4820;

class UnkStruct_021413e4 : public UnkStruct_020cee34 {
public:
    UnkStruct_021413e4() {}
    virtual ~UnkStruct_021413e4() {}
    virtual s32 func_v0();
    virtual s32 func_v3();
    virtual void func_v12();
    virtual s32 func_v15();
    virtual BOOL func_v20();
    virtual BOOL func_v23();
    virtual void func_v42();
    virtual void func_v43();
    virtual void func_v44();
    virtual void func_v45();
    virtual void func_v46();
    virtual void func_v47();
    virtual void func_v49();
    virtual void func_v50();
    virtual void func_v51();
    virtual void func_v56();
    virtual void func_v61(UnkStruct_020a4820 *a, UnkStruct_020986e0 *b);
    virtual void func_v68();
    void func_ov028_0213c840(NNSG3dSbcCallBackFunc a);
    void func_ov028_0213c8d4(void *a);
    BOOL func_ov028_0213c948();
    BOOL func_ov028_0213caac();
    BOOL func_ov028_0213cb38();
    BOOL func_ov028_0213cce4();
    BOOL func_ov028_0213cdd4();
    BOOL func_ov028_0213cec8();
    BOOL func_ov028_0213d070();
    BOOL func_ov028_0213d120();
    BOOL func_ov028_0213d3dc();
    BOOL func_ov028_0213d4a8();
    BOOL func_ov028_0213d76c();
    BOOL func_ov028_0213da48();
    BOOL func_ov028_0213db18();
    BOOL func_ov028_0213de28();
    BOOL func_ov028_0213e174();
    BOOL func_ov028_0213e304();
    void func_ov028_0213e470();
    BOOL func_ov028_0213e50c();
    BOOL func_ov028_0213e5fc();
    BOOL func_ov028_0213e6a8();
    BOOL func_ov028_0213e828();
    BOOL func_ov028_0213e8fc();
    BOOL func_ov028_0213ea90();
    BOOL func_ov028_0213eef4();
    BOOL func_ov028_0213f0b8();
    BOOL func_ov028_0213f1ac();
    BOOL func_ov028_0213f328();
    BOOL func_ov028_0213f608();
    u32 func_ov028_0213f830();
    void func_ov028_0213fbe0();
    BOOL func_ov028_0213fc3c(const Unk0216c014 *a);
    BOOL func_ov028_0213fcb4(s32 a);
    BOOL func_ov028_0213fce0(s32 a, s32 b);
    u32 func_ov028_02140c40();
    BOOL func_ov028_02140498();
    void func_ov028_02140590(UnkStruct_020a4820 *a, UnkStruct_020986e0 *b);
    void func_ov028_0214069c(UnkStruct_020a4820 *a, UnkStruct_020986e0 *b);
    void func_ov028_02140894();
    BOOL func_ov028_02140970(s32 a);
    void func_ov028_02140a90(UnkStruct_020986e0 *a);
    void func_ov028_02140bec();
    void func_ov028_02140c64();
    BOOL func_ov028_02140cac(Unk021413e4Fn *a);
    void func_ov028_0213fd08();
    void func_ov028_0213fd2c();
    void func_ov028_0213faac();
    BOOL func_ov028_0213fde8(s32 a);

    /* 4bc */ UnkStruct_0200b39c mUnk_4bc;
    /* 4d4 */ s32 mUnk_4d4;
    /* 4d8 */ s32 mUnk_4d8;
    /* 4dc */ s32 mUnk_4dc;
    /* 4e0 */ s32 mUnk_4e0;
    /* 4e4 */ UnkStruct_02018f28 mUnk_4e4;
    /* 4fc */ u8 pad_4fc[8];
    /* 504 */ Unk021413e4Fn *mUnk_504;
    /* 508 */ u8 pad_508[8];
    /* 510 */ s32 mUnk_510;
    /* 514 */ s32 mUnk_514;
    /* 518 */ s32 mUnk_518;
    /* 51c */ UnkStruct_02039208 mUnk_51c;
    /* 52c */ UnkStruct_02039208 mUnk_52c;
    /* 53c */ s32 mUnk_53c;
    /* 540 */ s32 mUnk_540;
    /* 544 */ s32 mUnk_544;
    /* 548 */ s32 mUnk_548;
    /* 54c */ s32 mUnk_54c;
    /* 550 */ s32 mUnk_550;
    /* 554 */ s32 mUnk_554;
    /* 558 */ s32 mUnk_558;
    /* 55c */ s32 mUnk_55c;
    /* 560 */ s32 mUnk_560;
    /* 564 */ u32 mUnk_564;
    /* 568 */ u32 mUnk_568;
    /* 56c */ s32 mUnk_56c;
    /* 570 */ s32 mUnk_570;
    /* 574 */ s32 mUnk_574;
    /* 578 */ u16 mUnk_578;
    /* 57a */ u8 pad_57a[2];
    /* 57c */ u16 mUnk_57c;
    /* 57e */ u16 mUnk_57e;
    /* 580 */ u16 mUnk_580;
    /* 582 */ u16 mUnk_582;
    /* 584 */ u16 mUnk_584;
    /* 586 */ u16 mUnk_586;
    /* 588 */ u16 mUnk_588;
    /* 58a */ u16 mUnk_58a;
    /* 58c */ u16 mUnk_58c;
    /* 58e */ u16 mUnk_58e;
    /* 590 */ u16 mUnk_590;
    /* 592 */ u16 mUnk_592;
    /* 594 */ u16 mUnk_594;
    /* 596 */ u16 mUnk_596;
    /* 598 */ u16 mUnk_598;
    /* 59a */ u16 mUnk_59a;
    /* 59c */ u16 mUnk_59c;
    /* 59e */ u16 mUnk_59e;
    /* 5a0 */ u16 mUnk_5a0;
    /* 5a2 */ u16 mUnk_5a2;
    /* 5a4 */ u16 mUnk_5a4;
    /* 5a6 */ u16 mUnk_5a6;
    /* 5a8 */ u16 mUnk_5a8;
    /* 5aa */ u16 mUnk_5aa;
    /* 5ac */ u16 mUnk_5ac;
    /* 5ae */ u16 mUnk_5ae;
    /* 5b0 */ u16 mUnk_5b0;
    /* 5b2 */ s16 mUnk_5b2;
    /* 5b4 */ u8 mUnk_5b4;
    /* 5b5 */ u8 mUnk_5b5;
    /* 5b6 */ u8 mUnk_5b6;
    /* 5b7 */ u8 mUnk_5b7;
    /* 5b8 */ u8 mUnk_5b8;
    /* 5b9 */ u8 mUnk_5b9;
    /* 5ba */ u8 mUnk_5ba;
    /* 5bb */ u8 mUnk_5bb;
    /* 5bc */ u8 mUnk_5bc;
    /* 5bd */ u8 mUnk_5bd;
    /* 5be */ u8 mUnk_5be;
    /* 5bf */ u8 mUnk_5bf;
    /* 5c0 */ u8 mUnk_5c0;
    /* 5c1 */ s8 mUnk_5c1;
    /* 5c2 */ u8 pad_5c2[2];
};

void func_ov028_0213c868(NNSG3dRS *a);

class UnkStruct_021261d4D : public UnkStruct_020986e0 {
public:
    void func_ov010_020de06c();
    void func_ov010_020de080(s32 a, u32 b);
};

class UnkStruct_021330a4D {
public:
    s32 func_ov020_0212fb10();
    s32 func_ov020_0212fb34();
};

void func_ov010_0211f2ec(UnkStruct_021284e8 *a);
void func_ov010_020fab64(void);
void func_ov048_02146da0(UnkStruct_0201325c *a, s32 *b, s32 *c);

extern const u16 data_ov028_02140dd4[];
extern const u16 data_ov028_02140dd8[];
extern const u16 data_ov028_02140ddc[];
extern const u16 data_ov028_02140de0[];
extern const u16 data_ov028_02140de4[];
extern const u16 data_ov028_02140de8[];
extern const u16 data_ov028_02140dec[];
extern const u16 data_ov028_02140df0[];
extern const u16 data_ov028_02140df8[];
extern const u16 data_ov028_02140dfc[];
extern const u16 data_ov028_02140e0c[];
extern const u16 data_ov028_02140e14[];
extern const u16 data_ov028_02140e1c[];
extern const u16 data_ov028_02140e24[];
extern const u16 data_ov028_02140e2c[];
extern const u16 data_ov028_02140e34[];
extern const u16 data_ov028_02140eac[];
extern const s32 data_ov028_02140e3c[];
extern const s32 data_ov028_02140e44[];
extern const s32 data_ov028_02140e4c[];
extern const s32 data_ov028_02140e54[];
extern const s32 data_ov028_02140e6c[];
extern const s32 data_ov028_02140e74[];
extern const s32 data_ov028_02140e7c[];
extern const s32 data_ov028_02140ea4[];
extern const s32 data_ov028_02140eb4[];
extern const s32 data_ov028_02140ec0[];
extern const s32 data_ov028_02140ecc[];
extern const s32 data_ov028_02140ed8[];
extern const s32 data_ov028_02140f20[];
BOOL func_ov028_02140d38(void);
UnkStruct_0201325c *func_ov028_02140d84(void);

extern const s16 data_ov028_02140e00[];
extern const s32 data_ov028_02140e8c[];
extern const s32 data_ov028_02140e94[];
extern const s32 data_ov028_02140e9c[];
extern const s32 data_ov028_02140f14[];
extern u8 data_ov011_0212f018[];
extern const s16 data_ov028_02140df4[];
extern const u16 data_ov028_02140e04[];
extern const s32 data_ov028_02140e5c[];
extern const s32 data_ov028_02140e64[];
extern const s32 data_ov028_02140ee4[];
extern const s32 data_ov028_02140f08[];
extern const s32 data_ov028_02140f2c[];
extern const s32 data_ov028_02140f48[];
extern const s32 data_ov028_02140f58[];

void func_ov010_020fa838(s32 a);
void func_ov010_020f982c(s32 a, u8 b);
void func_ov013_02138898(s32 a);

extern const u16 data_ov028_02140e84[];
extern const Unk0216c014 data_ov028_02140ef0;
extern const Unk0216c014 data_ov028_02140efc;
extern const s32 data_ov028_02140f38[];
extern const Unk020a47a0 data_ov028_02140f68;
extern Unk021413e4Fn data_ov028_02141300;
extern Unk021413e4Fn data_ov028_02141308;
extern Unk021413e4Fn data_ov028_02141310;
extern Unk021413e4Fn data_ov028_02141318;
extern Unk021413e4Fn data_ov028_02141320;
extern Unk021413e4Fn data_ov028_02141328;
extern Unk021413e4Fn data_ov028_02141330;
extern Unk021413e4Fn data_ov028_02141338;
extern Unk021413e4Fn data_ov028_02141340;
extern Unk021413e4Fn data_ov028_02141348;
extern Unk021413e4Fn data_ov028_02141350;
extern Unk021413e4Fn data_ov028_02141358;
extern Unk021413e4Fn data_ov028_02141360;
extern Unk021413e4Fn data_ov028_02141368;
extern Unk021413e4Fn data_ov028_02141370;
extern Unk021413e4Fn data_ov028_02141378;
extern Unk021413e4Fn data_ov028_02141380;
extern Unk021413e4Fn data_ov028_02141388;
extern Unk021413e4Fn data_ov028_02141390;
extern Unk021413e4Fn data_ov028_02141398;
extern Unk021413e4Fn data_ov028_021413a0;
extern Unk021413e4Fn data_ov028_021413a8;
extern Unk021413e4Fn data_ov028_021413b0;
extern Unk021413e4Fn data_ov028_021413b8;
extern Unk021413e4Fn data_ov028_021413c0;
extern Unk021413e4Fn data_ov028_021413c8;
extern Unk021413e4Fn data_ov028_02141500;
extern Unk021413e4Fn data_ov028_02141508;
extern Unk021413e4Fn data_ov028_02141510;
extern Unk021413e4Fn data_ov028_02141518;
extern Unk021413e4Fn data_ov028_02141520;
extern Unk021413e4Fn data_ov028_02141528;
extern Unk021413e4Fn data_ov028_02141530;
extern Unk021413e4Fn data_ov028_02141538;
extern Unk021413e4Fn data_ov028_02141540;
extern Unk021413e4Fn data_ov028_02141548;
extern Unk021413e4Fn data_ov028_02141550;
extern Unk021413e4Fn data_ov028_02141558;
extern Unk021413e4Fn data_ov028_02141560;
extern Unk021413e4Fn data_ov028_02141568;
extern Unk021413e4Fn data_ov028_02141570;
extern Unk021413e4Fn data_ov028_02141578;
extern Unk021413e4Fn data_ov028_02141580;
extern Unk021413e4Fn data_ov028_02141588;
extern Unk021413e4Fn data_ov028_02141590;
extern Unk021413e4Fn data_ov028_02141598;
extern Unk021413e4Fn data_ov028_021415a0;
extern Unk021413e4Fn data_ov028_021415a8;
extern Unk021413e4Fn data_ov028_021415b0;
extern Unk021413e4Fn data_ov028_021415b8;
extern Unk021413e4Fn data_ov028_021415c0;
extern Unk021413e4Fn data_ov028_021415c8;

extern Unk021413e4Fn data_ov028_02141300;
extern Unk021413e4Fn data_ov028_02141308;
extern Unk021413e4Fn data_ov028_02141310;
extern Unk021413e4Fn data_ov028_02141318;
extern Unk021413e4Fn data_ov028_02141320;
extern Unk021413e4Fn data_ov028_02141328;
extern Unk021413e4Fn data_ov028_02141330;
extern Unk021413e4Fn data_ov028_02141338;
extern Unk021413e4Fn data_ov028_02141340;
extern Unk021413e4Fn data_ov028_02141348;
extern Unk021413e4Fn data_ov028_02141350;
extern Unk021413e4Fn data_ov028_02141358;
extern Unk021413e4Fn data_ov028_02141360;
extern Unk021413e4Fn data_ov028_02141368;
extern Unk021413e4Fn data_ov028_02141370;
extern Unk021413e4Fn data_ov028_02141378;
extern Unk021413e4Fn data_ov028_02141380;
extern Unk021413e4Fn data_ov028_02141388;
extern Unk021413e4Fn data_ov028_02141390;
extern Unk021413e4Fn data_ov028_02141398;
extern Unk021413e4Fn data_ov028_021413a0;
extern Unk021413e4Fn data_ov028_021413a8;
extern Unk021413e4Fn data_ov028_021413b0;
extern Unk021413e4Fn data_ov028_021413b8;
extern Unk021413e4Fn data_ov028_021413c0;
extern Unk021413e4Fn data_ov028_021413c8;
