#pragma once

#include "types.h"
#include "ov000/code_020986e0.h"
#include "ov000/code_020abcfc.h"
#include "main/code_02018fb8.h"
#include "main/code_02003bf8.h"

class UnkStruct_0217472c;
class UnkStruct_0217487c;
class UnkStruct_021749a4;
struct Unk0212a86c;

typedef BOOL (UnkStruct_0217472c::*Unk0217472cFn)(s32);
typedef BOOL (UnkStruct_0217487c::*Unk0217487cFn)(s32);
typedef BOOL (UnkStruct_021749a4::*Unk021749a4Fn)(s32);

class Unk0217472cB {
public:
    virtual void func_v0();
    virtual void func_v1();
    virtual void func_v2();
    virtual void func_v3();
    virtual void func_v4();
    virtual void func_v5();
    virtual void func_v6();
    virtual void func_v7();
    virtual void func_v8();
    virtual void func_v9();
    virtual void func_v10();
    virtual void func_v11();
    virtual void func_v12();
    virtual void func_v13();
    virtual void func_v14();
    virtual void func_v15();
    virtual void func_v16();
    virtual void func_v17();
    virtual void func_v18();
    virtual void func_v19();
    virtual void func_v20();
    virtual void func_v21();
    virtual void func_v22();
    virtual void func_v23();
    virtual void func_v24();
    virtual void func_v25();
    virtual void func_v26();
    virtual void func_v27();
    virtual void func_v28();
    virtual void func_v29();
    virtual void func_v30();
    virtual void func_v31();
    virtual void func_v32();
    virtual void func_v33();
    virtual void func_v34();
    virtual void func_v35();
    virtual void func_v36();
    virtual void func_v37();
    virtual void func_v38();
    virtual void func_v39();
    virtual void func_v40();
    virtual void func_v41();
    virtual void func_v42();
    virtual void func_v43();
    virtual void func_v44();
    virtual void func_v45();
    virtual void func_v46();
    virtual void func_v47();
    virtual void func_v48();
    virtual void func_v49();
    virtual void func_v50();
    virtual void func_v51();
    virtual void func_v52();
    virtual void func_v53();
    virtual void func_v54();
    virtual void func_v55();
    virtual void func_v56();
    virtual void func_v57();
    virtual void func_v58();
    virtual BOOL func_v59();
    virtual void func_v60();
    virtual void func_v61();
    virtual void func_v62(UnkStruct_02039208 *a);
};

struct Unk021727e0A {
    /* 00 */ u32 mUnk_00;
    /* 04 */ u32 mUnk_04;
};

struct Unk0217472cA {
    u16 func_ov059_02172d98(s32 a);
    void func_ov059_021726c0(UnkStruct_02039208 *a);
    s32 func_ov059_0217277c(s32 a);
    void func_ov059_021727e0(s32 a);

    /* 00 */ Unk021727e0A mUnk_00;
    /* 08 */ Unk021727e0A mUnk_08;
    /* 10 */ Unk021727e0A mUnk_10;
    /* 18 */ Unk021727e0A mUnk_18;
    /* 20 */ u8 pad_20[0x10];
    /* 30 */ s32 mUnk_30;
    /* 34 */ s16 mUnk_34;
    /* 36 */ u8 pad_36[2];
};

class UnkStruct_0217472c : public UnkStruct_020986e0 {
public:
    UnkStruct_0217472c() {
    }
    virtual ~UnkStruct_0217472c();
    BOOL func_ov059_02173014();
    virtual BOOL func_v3();
    virtual BOOL func_v9();
    virtual BOOL func_v15();
    virtual BOOL func_v20();
    BOOL func_ov059_02173238(s32 a);
    BOOL func_ov059_021732fc(s32 a);
    BOOL func_ov059_0217340c(s32 a);
    BOOL func_ov059_021734c8(s32 a);
    BOOL func_ov059_02173568();
    void func_ov059_02173650(s32 a);
    BOOL func_ov059_0217368c(Unk0217472cFn a, s32 b);

    /* 3f4 */ Unk0217472cA mUnk_3f4;
    /* 42c */ Unk020abcfc mUnk_42c;
    /* 498 */ Unk0217472cFn mUnk_498;
    /* 4a0 */ UnkStruct_021749a4 *mUnk_4a0;
    /* 4a4 */ UnkStruct_0217487c *mUnk_4a4;
    /* 4a8 */ UnkStruct_020986e0 *mUnk_4a8;
    /* 4ac */ s32 mUnk_4ac;
    /* 4b0 */ s32 mUnk_4b0;
    /* 4b4 */ s8 mUnk_4b4;
    /* 4b5 */ u8 mUnk_4b5;
    /* 4b6 */ u8 mUnk_4b6;
    /* 4b7 */ u8 mUnk_4b7;
    /* 4b8 */ u8 mUnk_4b8;
    /* 4b9 */ u8 pad_4b9[3];
};

class UnkStruct_0217487c : public UnkStruct_020986e0 {
public:
    UnkStruct_0217487c() {
    }
    virtual ~UnkStruct_0217487c();
    BOOL func_ov059_02173aa4();
    virtual BOOL func_v3();
    virtual BOOL func_v9();
    virtual BOOL func_v15();
    virtual BOOL func_v20();
    void func_ov059_021738d8(NNSG3dSbcCallBackFunc a);
    void func_ov059_021739a4(void *a);
    BOOL func_ov059_02173bd4(s32 a);
    BOOL func_ov059_02173c74(s32 a);
    BOOL func_ov059_02173d30(s32 a);
    BOOL func_ov059_02173ddc(s32 a);
    void func_ov059_02173e28(s32 a);
    void func_ov059_02173ed8(s32 a);
    s32 func_ov059_02173f28();
    void func_ov059_02173fa4(s32 a);
    BOOL func_ov059_02173fe0(Unk0217487cFn a, s32 b);

    /* 3f4 */ UnkStruct_02019948 mUnk_3f4;
    /* 484 */ Unk020abcfc mUnk_484;
    /* 4f0 */ s32 mUnk_4f0;
    /* 4f4 */ s32 mUnk_4f4;
    /* 4f8 */ Unk0217487cFn mUnk_4f8;
    /* 500 */ u32 mUnk_500;
    /* 504 */ s8 mUnk_504;
    /* 505 */ u8 mUnk_505;
    /* 506 */ u8 mUnk_506;
    /* 507 */ u8 pad_507;
};

class UnkStruct_021749a4 : public UnkStruct_020986e0 {
public:
    UnkStruct_021749a4() {
    }
    virtual ~UnkStruct_021749a4();
    BOOL func_ov059_02174314();
    virtual BOOL func_v3();
    virtual BOOL func_v9();
    virtual BOOL func_v15();
    virtual BOOL func_v20();
    BOOL func_ov059_0217441c(s32 a);
    BOOL func_ov059_02174514(s32 a);
    void func_ov059_02174530(s32 a);
    BOOL func_ov059_02174564(Unk021749a4Fn a, s32 b);

    /* 3f4 */ UnkStruct_02019948 mUnk_3f4;
    /* 484 */ Unk020abcfc mUnk_484;
    /* 4f0 */ Unk021749a4Fn mUnk_4f0;
    /* 4f8 */ u32 mUnk_4f8;
    /* 4fc */ s8 mUnk_4fc;
    /* 4fd */ u8 pad_4fd[3];
};

extern Unk0217472cFn data_ov059_021746e8;
extern Unk0217472cFn data_ov059_021746f0;
extern Unk0217472cFn data_ov059_021746f8;
extern Unk0217472cFn data_ov059_02174700;
extern Unk0217472cFn data_ov059_02174708;
extern Unk0217472cFn data_ov059_02174710;
extern Unk021749a4Fn data_ov059_021746e0;
extern Unk021749a4Fn data_ov059_02174988;
extern Unk0217487cFn data_ov059_02174838;
extern Unk0217487cFn data_ov059_02174840;
extern Unk0217487cFn data_ov059_02174848;
extern Unk0217487cFn data_ov059_02174850;
extern Unk0217487cFn data_ov059_02174858;
extern Unk0217487cFn data_ov059_02174860;
extern s16 data_02081304[2];

BOOL func_ov010_020f63e0(Unk0212a86c *a);
