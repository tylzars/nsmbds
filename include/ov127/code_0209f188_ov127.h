#pragma once

#include "types.h"
#include "ov127/unk_types.h"
#include "ov127/code_0209ce28_ov127.h"
#include "main/code_0200da60.h"
#include "main/code_020018ec.h"
#include "main/code_02013c00.h"
#include "code_01ffb79c.h"
#include "code_01ffbcac.h"
#include "autoload_2/code_02043380.h"
#include "autoload_2/code_02045760.h"
#include "code_02044cc8.h"
#include "code_02059220.h"

class UnkStruct_02039208D : public Vec3 {
public:
    UnkStruct_02039208D() {}
    virtual ~UnkStruct_02039208D() {}
};

class UnkStruct_0209f188 {
public:
    UnkStruct_0209f188();
    ~UnkStruct_0209f188();
    void func_ov127_0209f188();
    void func_ov127_0209f204();
    void func_ov127_0209f240();
    void func_ov127_0209f3e8(UnkStruct_02039208 a, UnkStruct_02039208 b);
    void func_ov127_0209f518(NNSG3dResFileHeader *a);

    /* 00 */ UnkStruct_02039208 mUnk_00;
    /* 10 */ UnkStruct_02039208 mUnk_10;
    /* 20 */ UnkStruct_02039208 mUnk_20;
    /* 30 */ UnkStruct_02039208 mUnk_30;
    /* 40 */ Unk021395d0 mUnk_40;
    /* 50 */ s32 mUnk_50;
    /* 54 */ UnkStruct_ov127_021255fcD mUnk_54;
    /* e4 */ s16 mUnk_e4;
    /* e6 */ u8 pad_e6[0x2];
};

class UnkStruct_0209f540;
typedef void (UnkStruct_0209f540::*Unk0209f540Fn)();

class UnkStruct_0209f540 {
public:
    UnkStruct_0209f540();
    ~UnkStruct_0209f540();
    void func_ov127_0209f53c();
    void func_ov127_0209f540();
    void func_ov127_0209f598();
    void func_ov127_0209f59c();
    void func_ov127_0209f5f4();
    void func_ov127_0209f620();
    void func_ov127_0209f778();
    void func_ov127_0209f77c();
    void func_ov127_0209f828();
    void func_ov127_0209f854();
    void func_ov127_0209f984();
    BOOL func_ov127_0209f9f0();

    /* 00 */ Unk0209f540Fn mUnk_00;
    /* 08 */ UnkStruct_0209f188 mUnk_08[22];
    /* 13f8 */ UnkStruct_ov127_02125378D mUnk_13f8;
    /* 14a4 */ UnkStruct_02124a5c mUnk_14a4;
    /* 14ac */ UnkStruct_02124a5c mUnk_14ac;
    /* 14b4 */ UnkStruct_021249ec mUnk_14b4;
    /* 14bc */ UnkStruct_021249ec mUnk_14bc;
    /* 14c4 */ UnkStruct_021249ec mUnk_14c4;
    /* 14cc */ UnkStruct_021249ec mUnk_14cc;
    /* 14d4 */ UnkStruct_02039208 mUnk_14d4;
    /* 14e4 */ UnkStruct_020391f8 mUnk_14e4;
};

extern Unk0209f540Fn data_ov127_020b1b14;
extern Unk0209f540Fn data_ov127_020b1b1c;
extern Unk0209f540Fn data_ov127_020b1b24;
extern Unk0209f540Fn data_ov127_020b1b2c;
extern Vec3 data_ov127_020a6dd0;
