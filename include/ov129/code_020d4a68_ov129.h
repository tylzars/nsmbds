#pragma once

#include "types.h"
#include "registers.h"
#include "ov129/unk_types.h"
#include "ov129/code_020b8920_ov129.h"
#include "ov129/code_020bba38_ov129.h"
#include "ov129/code_020bc9b0_ov129.h"
#include "ov129/code_020c970c_ov129.h"
#include "main/code_0200da60.h"
#include "main/code_0200aed8.h"
#include "main/code_0200e73c.h"
#include "main/code_02003bf8.h"
#include "main/code_02021108.h"
#include "code_02061d7c.h"
#include "code_02063894.h"
#include "code_02067258.h"
#include "autoload_2/code_02043380.h"
#include "autoload_2/code_02045760.h"
#include "main/code_0200a234.h"
#include "main/code_020046d8.h"

class UnkStruct_020d53f8 : public UnkStruct_020bc97c {
public:
    UnkStruct_020d53f8();
    ~UnkStruct_020d53f8();
    void func_ov129_020d58bc(s32 a, s32 b);
    virtual UnkStruct_020391e8 func_v2();
    virtual UnkStruct_020391e8 func_v3();
    virtual UnkStruct_020391e8 func_v4();
    virtual UnkStruct_020391e8 func_v5();
    void func_ov129_020d5490(UnkStruct_020391e8 *a);
    BOOL func_ov129_020d5544(s16 *b, s16 *c);

    /* 74 */ UnkStruct_020391e8 *mUnk_74;
    /* 78 */ UnkStruct_020391e8 mUnk_78;
    /* 84 */ UnkStruct_020391e8 mUnk_84;
    /* 90 */ s32 mUnk_90;
};

class UnkStruct_020d5ee8 {
public:
    UnkStruct_020d5ee8();
    ~UnkStruct_020d5ee8();
    s32 func_ov129_020d59b0();
    s32 func_ov129_020d59f8(UnkStruct_020d5ee8 *a);
    u8 func_ov129_020d5a0c();
    void func_ov129_020d5a2c();
    s32 func_ov129_020d5a8c();
    BOOL func_ov129_020d5a9c(UnkStruct_ov129_0209dcacD *a);
    BOOL func_ov129_020d5b7c();
    void func_ov129_020d5ce8(s32 a);
    BOOL func_ov129_020d5d14();
    s32 func_ov129_020d5d44(s32 a);
    void func_ov129_020d5d54();
    void func_ov129_020d5d80();
    BOOL func_ov129_020d5de0();
    void func_ov129_020d5e24();
    void func_ov129_020d5e6c(UnkStruct_020d53d0 *a, u8 b);

    /* 00 */ UnkStruct_020d53d0 *mUnk_00;
    /* 04 */ UnkStruct_020391e8 mUnk_04;
    /* 10 */ UnkStruct_020391e8 mUnk_10;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s16 mUnk_38;
    /* 3a */ u8 mUnk_3a;
    /* 3b */ u8 mUnk_3b;
    /* 3c */ s16 mUnk_3c;
    /* 3e */ s16 mUnk_3e;
};

class UnkStruct_020d9000;
typedef void (UnkStruct_020d9000::*Unk020d9000Fn)();

class UnkStruct_020d9000 : public UnkStruct_020b979c {
public:
    UnkStruct_020d9000() {
    }
    virtual ~UnkStruct_020d9000();
    virtual s32 func_v0();
    virtual s32 func_v3();
    virtual s32 func_v6();
    virtual s32 func_v9();
    virtual void func_v19(s32 a);
    virtual s32 func_v20(s32 a);
    virtual void func_v21();
    BOOL func_ov129_020d8a30();
    void func_ov129_020d5f98();
    void func_ov129_020d6098();
    void func_ov129_020d74a4();
    void func_ov129_020d76e4();
    void func_ov129_020d78a4();
    void func_ov129_020d78c8();
    void func_ov129_020d797c();
    void func_ov129_020d7980();
    void func_ov129_020d799c();
    void func_ov129_020d7a48();
    void func_ov129_020d7a80();
    void func_ov129_020d7e50();
    void func_ov129_020d7f28();
    void func_ov129_020d7f5c();
    void func_ov129_020d7fe4();
    void func_ov129_020d8040();
    void func_ov129_020d80c8();
    void func_ov129_020d8108();
    void func_ov129_020d8134();
    void func_ov129_020d81a8();
    void func_ov129_020d81e4();
    void func_ov129_020d82a4();
    void func_ov129_020d82c0();
    void func_ov129_020d8418();
    void func_ov129_020d8504();
    void func_ov129_020d861c();
    void func_ov129_020d86d4();
    void func_ov129_020d8738();
    BOOL func_ov129_020d8840();

    /* 97c */ Unk020d9000Fn mUnk_97c;
    /* 984 */ u8 pad_984[0x8];
    /* 98c */ UnkStruct_020bbea0 mUnk_98c[32];
    /* 118c */ UnkStruct_020bba38 mUnk_118c;
    /* 129c */ UnkStruct_ov129_0209dcacD mUnk_129c;
    /* 160c */ UnkStruct_020bc9b0 mUnk_160c;
    /* 1620 */ UnkStruct_020d53d0 mUnk_1620[20];
    /* 1bc0 */ UnkStruct_020d5ee8 mUnk_1bc0[4];
    /* 1cc0 */ UnkStruct_020d53f8 mUnk_1cc0[4];
    /* 1f10 */ s32 mUnk_1f10;
    /* 1f14 */ s32 mUnk_1f14;
    /* 1f18 */ s32 mUnk_1f18;
    /* 1f1c */ s16 mUnk_1f1c;
    /* 1f1e */ s16 mUnk_1f1e;
    /* 1f20 */ s16 mUnk_1f20;
    /* 1f22 */ s16 mUnk_1f22;
    /* 1f24 */ s16 mUnk_1f24;
    /* 1f26 */ s16 mUnk_1f26;
    /* 1f28 */ u8 pad_1f28[0x2];
    /* 1f2a */ s16 mUnk_1f2a;
    /* 1f2c */ u8 pad_1f2c[0x8];
    /* 1f34 */ s16 mUnk_1f34;
    /* 1f36 */ s16 mUnk_1f36;
    /* 1f38 */ s16 mUnk_1f38[4];
    /* 1f40 */ s16 mUnk_1f40[4];
};

UnkStruct_020d3018 *func_ov129_020d51d8(void);
BOOL func_ov129_020d5434(UnkStruct_020d53f8 *a);
