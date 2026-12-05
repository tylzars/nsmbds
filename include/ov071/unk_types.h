#pragma once

#include "types.h"
#include "ov010/code_020cd7e0.h"
#include "ov000/code_020986e0.h"
#include "ov000/unk_types.h"
#include "main/code_02018b1c.h"
#include "main/code_02018fb8.h"
#include "main/code_0200ce10.h"

class UnkStruct_02177be4;

typedef BOOL (UnkStruct_02177be4::*Unk02177be4Fn)(s32);

class UnkStruct_02177be4 : public UnkStruct_020986e0 {
public:
    UnkStruct_02177be4();
    virtual ~UnkStruct_02177be4();
    virtual s32 func_v0();
    virtual s32 func_v9();
    virtual s32 func_v15();
    virtual BOOL func_v20();
    BOOL func_ov071_02177644(s32 a);
    void AdvanceCurrentFuncOrDefault(s32 a);
    BOOL SetCurrentFunc(Unk02177be4Fn a, s32 b);

    /* 3f4 */ UnkStruct_02018fb8 mUnk_3f4;
    /* 4b8 */ Unk02177be4Fn mCurrentFunc;
    /* 4c0 */ Unk02177be4Fn mPrevFunc;
    /* 4c8 */ u8 pad_4c8[8];
    /* 4d0 */ s8 mCurrentFuncStep;
    /* 4d1 */ u8 pad_4d1[3];
};

class UnkStruct_02178264;

typedef BOOL (UnkStruct_02178264::*Unk02178264Fn)(s32);

class UnkStruct_020a4820;

class UnkStruct_02178264 : public UnkStruct_020986e0 {
public:
    UnkStruct_02178264();
    virtual ~UnkStruct_02178264();
    virtual s32 func_v0();
    virtual s32 func_v9();
    virtual s32 func_v15();
    virtual BOOL func_v20();
    virtual void func_v61(UnkStruct_020a4820 *a, UnkStruct_020986e0 *b);
    BOOL func_ov071_02177cb0(s32 a);
    BOOL func_ov071_02177d48(s32 a);
    void AdvanceCurrentFuncOrDefault(s32 a);
    BOOL SetCurrentFunc(Unk02178264Fn a, s32 b);

    /* 3f4 */ UnkStruct_02039208 mUnk_3f4;
    /* 404 */ Unk02178264Fn mCurrentFunc;
    /* 40c */ Unk02178264Fn mPrevFunc;
    /* 414 */ s32 mUnk_414;
    /* 418 */ s32 mUnk_418;
    /* 41c */ s32 mUnk_41c;
    /* 420 */ s32 mUnk_420;
    /* 424 */ s16 mUnk_424;
    /* 426 */ u8 pad_426[6];
    /* 42c */ u8 mUnk_42c;
    /* 42d */ u8 pad_42d[3];
};

class UnkStruct_02179894;

typedef BOOL (UnkStruct_02179894::*Unk02179894Fn)(s32);

class UnkStruct_020a4820;

class UnkStruct_02179894 : public UnkStruct_020986e0 {
public:
    UnkStruct_02179894() {}
    virtual ~UnkStruct_02179894();
    virtual s32 func_v0();
    virtual s32 func_v3();
    virtual s32 func_v9();
    virtual void func_v12();
    virtual s32 func_v15();
    virtual BOOL func_v20();
    virtual void func_v49();
    virtual BOOL func_v59(UnkStruct_020a4820 *a, UnkStruct_020a4820 *b);
    virtual void func_v60(UnkStruct_020a4820 *a, UnkStruct_020986e0 *b);
    virtual void func_v61(UnkStruct_020a4820 *a, UnkStruct_020986e0 *b);
    BOOL func_ov071_02178824(s32 a);
    BOOL func_ov071_0217892c(s32 a);
    void func_ov071_02178534();
    void func_ov071_02178550();
    void func_ov071_021785b8();
    BOOL func_ov071_02178630();
    void AdvanceCurrentFuncOrDefault(s32 a);
    BOOL SetCurrentFunc(Unk02179894Fn a, s32 b);

    /* 3f4 */ UnkStruct_020194e0 mUnk_3f4;
    /* 49c */ UnkStruct_02018f28 mUnk_49c;
    /* 4b4 */ u8 pad_4b4[0xc];
    /* 4c0 */ Unk02179894Fn mCurrentFunc;
    /* 4c8 */ s8 mCurrentFuncStep;
    /* 4c9 */ u8 mUnk_4c9;
    /* 4ca */ s8 mUnk_4ca;
    /* 4cb */ u8 pad_4cb[1];
    /* 4cc */ s32 mUnk_4cc;
    /* 4d0 */ s32 mUnk_4d0;
    /* 4d4 */ s32 mUnk_4d4;
};

class UnkStruct_02179398;

typedef BOOL (UnkStruct_02179398::*Unk02179398Fn)();

class UnkStruct_020a4820;

class UnkStruct_02179398 : public UnkStruct_020cee34 {
public:
    virtual ~UnkStruct_02179398() {}
    virtual s32 func_v0();
    virtual s32 func_v9();
    virtual s32 func_v15();
    virtual BOOL func_v20();
    virtual void func_v61(UnkStruct_020a4820 *a, UnkStruct_020986e0 *b);
    BOOL func_ov071_02175cc4();
    BOOL func_ov071_02176184();
    BOOL func_ov071_02176298();
    BOOL func_ov071_021763ac();
    void func_ov071_02176528();
    void func_ov071_021765fc();
    void func_ov071_02176758(s32 a);
    BOOL func_ov071_02176a20();
    void func_ov071_02176d6c();
    void func_ov071_02176dd0();
    void func_ov071_02176e24();
    void func_ov071_02176ee4();
    BOOL func_ov071_02176fec();
    BOOL func_ov071_0217707c(UnkStruct_020986e0 *a);
    BOOL func_ov071_021770a0();
    BOOL func_ov071_02177128();
    void func_ov071_02177194();
    void func_ov071_021771c4();
    void AdvanceCurrentFuncOrDefault();
    BOOL SetCurrentFunc(Unk02179398Fn *a);

    /* 4bc */ UnkStruct_02018c3c mUnk_4bc;
    /* 4e8 */ s32 mUnk_4e8;
    /* 4ec */ s32 mUnk_4ec;
    /* 4f0 */ s32 mUnk_4f0;
    /* 4f4 */ s32 mUnk_4f4;
    /* 4f8 */ UnkStruct_02039208 mUnk_4f8;
    /* 508 */ UnkStruct_02039208 mUnk_508;
    /* 518 */ UnkStruct_02039208 mUnk_518;
    /* 528 */ UnkStruct_02039208 mUnk_528;
    /* 538 */ UnkStruct_02039208 mUnk_538;
    /* 548 */ Unk02179398Fn *mCurrentFuncEntry;
    /* 54c */ s32 mUnk_54c;
    /* 550 */ s32 mUnk_550;
    /* 554 */ s32 mUnk_554;
    /* 558 */ s32 mUnk_558;
    /* 55c */ u8 pad_55c[4];
    /* 560 */ s32 mUnk_560;
    /* 564 */ s32 mUnk_564;
    /* 568 */ u32 mUnk_568;
    /* 56c */ s32 mUnk_56c;
    /* 570 */ s32 mUnk_570;
    /* 574 */ s32 mUnk_574;
    /* 578 */ s32 mUnk_578;
    /* 57c */ s32 mUnk_57c;
    /* 580 */ s32 mUnk_580;
    /* 584 */ s32 mUnk_584;
    /* 588 */ s32 mUnk_588;
    /* 58c */ s32 mUnk_58c;
    /* 590 */ s32 mUnk_590;
    /* 594 */ s16 mUnk_594;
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
    /* 5aa */ u8 mUnk_5aa;
    /* 5ab */ u8 mUnk_5ab;
    /* 5ac */ u8 mUnk_5ac;
    /* 5ad */ s8 mCurrentFuncStep;
    /* 5ae */ u8 pad_5ae[2];
};

class UnkStruct_021794b4 : public UnkStruct_02179398 {
public:
    virtual ~UnkStruct_021794b4() {}
};

extern const Unk020a47a0 data_ov071_02179154;
extern const s32 data_ov071_02179170[];
extern const s32 data_ov071_02179190[];
extern const s32 data_ov071_021791b8[];
extern const s32 data_ov071_021791e0[];
extern const s32 data_ov071_02179208[];
extern const s32 data_ov071_02179230[];
extern const s32 data_ov071_02179258[];
extern const s16 data_ov071_0217912c[];
extern const s16 data_ov071_02179130[];
extern const s16 data_ov071_02179134[];
extern const s16 data_ov071_02179138[];
extern const u16 data_ov071_0217913c[];
extern const u16 data_ov071_02179144[];
extern const s32 data_ov071_02179280[];
extern const Unk020a47a0 data_ov071_02179288;
extern Unk02178264Fn data_ov071_021796f0;
extern Unk02178264Fn data_ov071_021796f8;
extern Unk02178264Fn data_ov071_02179700;
extern Unk02178264Fn data_ov071_02179708;
extern const u16 data_ov071_021792a4[];
extern const s16 data_ov071_021792a8[];
extern const s16 data_ov071_021792ac[];
extern const Unk0216c014 data_ov071_021792b0;
extern const Unk0216c014 data_ov071_021792bc;
extern const Unk0216c014 data_ov071_021792c8;
extern const Unk020a47a0 data_ov071_021792d4;
extern Unk02179894Fn data_ov071_02179830;
extern Unk02179894Fn data_ov071_02179838;
extern Unk02179894Fn data_ov071_02179840;
extern Unk02179894Fn data_ov071_02179848;
extern Unk02179894Fn data_ov071_02179850;
extern Unk02179894Fn data_ov071_02179858;
extern Unk02179894Fn data_ov071_02179860;
extern Unk02179894Fn data_ov071_02179868;
extern Unk02179894Fn data_ov071_02179870;
extern Unk02179894Fn data_ov071_02179878;
extern u16 data_ov071_021799b8;
extern Unk02179398Fn data_ov071_021799a0;
extern Unk02179398Fn data_ov071_021799a8;
extern Unk02179398Fn data_ov071_021799b0;
extern Unk0200bed4A *data_ov054_0216fb34[];
extern Unk0200bed4A *data_ov054_0216fd78[];
extern u8 data_ov000_020ca874;
extern u16 data_ov000_020ca8b0;
extern UnkStruct_02039208 data_ov000_020ca918;

extern Unk02179398Fn data_ov071_02179360;
extern Unk02179398Fn data_ov071_02179368;
extern Unk02179398Fn data_ov071_02179370;
