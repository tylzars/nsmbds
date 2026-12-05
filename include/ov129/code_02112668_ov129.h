#pragma once

#include "types.h"
#include "ov129/unk_types.h"
#include "ov129/code_0210fc14_ov129.h"
#include "ov129/code_020bba38_ov129.h"
#include "ov129/code_020bf864_ov129.h"
#include "ov129/code_020c17dc_ov129.h"
#include "ov129/code_020c1ab4_ov129.h"
#include "ov129/code_020c3ab0_ov129.h"
#include "main/code_02010094.h"
#include "main/code_02010c18.h"
#include "main/code_0200da60.h"
#include "main/code_0200e73c.h"
#include "main/code_02021108.h"
#include "main/code_02003bf8.h"
#include "main/code_0202509c.h"
#include "registers.h"
#include "autoload_2/code_02043fe0.h"

class UnkStruct_0211ba94 : public UnkStruct_020bf8a4 {
public:
    UnkStruct_0211ba94();
    ~UnkStruct_0211ba94();
    virtual void func_v1();
    virtual void func_v2();
    virtual void func_v3(UnkStruct_020391e8 *a, s16 b);

    /* 20 */ u8 pad_20[0x4];
    /* 24 */ UnkStruct_020391e8 mUnk_24;
    /* 30 */ UnkStruct_020391e8 mUnk_30;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ s32 mUnk_40;
    /* 44 */ s16 mUnk_44;
    /* 46 */ s16 mUnk_46;
};

class Unk0211baacA {
public:
    Unk0211baacA();
    ~Unk0211baacA() {}

    /* 0 */ s16 mUnk_00;
    /* 2 */ s16 mUnk_02;
};

class UnkStruct_0211baac;
typedef void (UnkStruct_0211baac::*Unk0211baacFn)();

class UnkStruct_0211baac : public UnkStruct_020b9ce0 {
public:
    UnkStruct_0211baac() {
    }
    virtual ~UnkStruct_0211baac();
    virtual s32 func_v0();
    void func_ov129_02113d4c();
    BOOL func_ov129_021140f4(Unk02044280 *a, Unk02044280 *b, s32 c);
    void func_ov129_02114414();
    void func_ov129_02114678();
    void func_ov129_0211467c();
    void func_ov129_02114738();
    void func_ov129_02114770();
    void func_ov129_021147fc();
    void func_ov129_0211483c();
    void func_ov129_02114870();
    void func_ov129_02114c1c();
    virtual s32 func_v3();
    virtual s32 func_v6();
    virtual s32 func_v9();
    virtual void func_v18(s32 a, s32 b, s32 c, s32 d);
    virtual void func_v19(s32 a);
    virtual s32 func_v20(s32 a);
    virtual s32 func_v23();
    virtual s32 func_v24();
    virtual s32 func_v25();

    /* f04 */ Unk0211baacFn mUnk_f04;
    /* f0c */ UnkStruct_020c3294 mUnk_f0c[3];
    /* 12e4 */ UnkStruct_020c3ab0 mUnk_12e4[6];
    /* 2694 */ UnkStruct_0211ba94 mUnk_2694[8];
    /* 28d4 */ u8 mUnk_28d4[0x10c];
    /* 29e0 */ s32 mUnk_29e0;
    /* 29e4 */ s32 mUnk_29e4;
    /* 29e8 */ u8 pad_29e8[0xc];
    /* 29f4 */ s32 mUnk_29f4;
    /* 29f8 */ Unk0211baacA mUnk_29f8[4];
    /* 2a08 */ Unk0211baacA mUnk_2a08[4];
    /* 2a18 */ u8 pad_2a18[0x200];
    /* 2c18 */ s16 mUnk_2c18;
    /* 2c1a */ s16 mUnk_2c1a;
    /* 2c1c */ u8 mUnk_2c1c[4];
    /* 2c20 */ u8 mUnk_2c20[4];
};

extern s32 data_ov129_0211b99c[];
extern void *data_ov127_020b387c[];

UnkStruct_02110428 *func_ov129_02113768();
