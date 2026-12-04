#pragma once

#include "types.h"
#include "registers.h"
#include "ov128/unk_types.h"
#include "ov128/code_020b8920_ov128.h"
#include "ov128/code_020b9e2c_ov128.h"
#include "ov128/code_020c22e4_ov128.h"
#include "ov128/code_020d4838_ov128.h"
#include "ov128/code_020e8c54_ov128.h"
#include "main/code_02003bf8.h"
#include "main/code_02021108.h"
#include "main/code_02023f04.h"
#include "main/code_0200aed8.h"
#include "main/unk_types.h"
#include "autoload_2/code_02043380.h"
#include "autoload_2/code_02043fe0.h"
#include "autoload_2/code_02045760.h"
#include "code_02061d7c.h"
#include "code_02066e64.h"
#include "code_02066e98.h"
#include "code_02067258.h"
#include "code_0206320c.h"
#include "code_02063894.h"

typedef void (UnkStruct_020e90c0::*Unk020e90c0FnB)();

extern Unk020e90c0FnB data_ov128_02106410[];
extern Unk020e90c0Fn data_ov128_02106460[];
extern const s32 data_ov128_020fbb3c[];
extern const s32 data_ov128_020fbb78[];
extern const s32 data_ov128_020fbbb4[];
extern const s32 data_ov128_020fbbf0[];
extern u32 data_ov128_02100604[];
extern Unk0200bed4A *data_ov128_02101558;

class UnkStruct_020eca9c {
public:
    void func_ov128_020eca9c(s32 a);
    void func_ov128_020ecb00();
    void func_ov128_020ecb64(s16 a);
    void func_ov128_020ecb90();
    void func_ov128_020ecba0();

    /* 00 */ s16 mUnk_00;
    /* 02 */ s16 mUnk_02;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

class UnkStruct_020ee494;
typedef void (UnkStruct_020ee494::*Unk020ee494Fn)();
extern Unk020ee494Fn data_ov128_021006c8;
extern Unk020ee494Fn data_ov128_021006d0;
extern Unk020ee494Fn data_ov128_021006d8;
extern Unk020ee494Fn data_ov128_021006e0;
extern Unk020ee494Fn data_ov128_021006e8;

class UnkStruct_020ee494 : public UnkStruct_020bb4d0 {
public:
    UnkStruct_020ee494();
    virtual ~UnkStruct_020ee494();
    virtual s32 func_v0();
    virtual s32 func_v3();
    virtual s32 func_v6();
    virtual s32 func_v9();
    virtual void func_v18(s32 a, s32 b, s32 c, s32 d);
    virtual void func_v19(s32 a);
    virtual BOOL func_v20(s32 a);
    virtual s32 func_v23();
    virtual s32 func_v24();
    virtual s32 func_v25();
    void func_ov128_020ee328();
    void func_ov128_020ed024(s32 a);
    void func_ov128_020ed648();
    static void func_ov128_020ed810();
    void func_ov128_020ed824();
    void func_ov128_020ed838(s16 a);
    s16 func_ov128_020ed850();
    void func_ov128_020ed85c();
    void func_ov128_020ed860();
    void func_ov128_020ed91c();
    void func_ov128_020ed990();
    void func_ov128_020ed9c8();
    void func_ov128_020edc78();
    void func_ov128_020edd94();
    void func_ov128_020ede00();
    void func_ov128_020edf6c();

    /* 2eac */ Unk020ee494Fn mUnk_2eac;
    /* 2eb4 */ UnkStruct_020c2008 mUnk_2eb4[4];
    /* 3374 */ UnkStruct_020c2740 mUnk_3374[3];
    /* 3d40 */ UnkStruct_020eca84 mUnk_3d40[5];
    /* 3e30 */ UnkStruct_020eca9c mUnk_3e30;
    /* 3e3c */ s32 mUnk_3e3c;
    /* 3e40 */ s32 mUnk_3e40;
    /* 3e44 */ s32 mUnk_3e44;
    /* 3e48 */ s32 mUnk_3e48;
    /* 3e4c */ s32 mUnk_3e4c;
    /* 3e50 */ s32 mUnk_3e50;
    /* 3e54 */ s32 mUnk_3e54;
    /* 3e58 */ s32 mUnk_3e58;
    /* 3e5c */ Unk02044280 mUnk_3e5c;
    /* 3e60 */ Unk02044280 mUnk_3e60;
    /* 3e64 */ s16 mUnk_3e64;
    /* 3e66 */ s16 mUnk_3e66;
    /* 3e68 */ s16 mUnk_3e68;
    /* 3e6a */ s16 mUnk_3e6a;
    /* 3e6c */ s16 mUnk_3e6c;
    /* 3e6e */ s16 mUnk_3e6e;
    /* 3e70 */ u8 mUnk_3e70;
    /* 3e71 */ u8 mUnk_3e71;
    /* 3e72 */ u8 pad_3e72[0x2];
};

UnkStruct_020e90c0 *func_ov128_020ec91c(void);
