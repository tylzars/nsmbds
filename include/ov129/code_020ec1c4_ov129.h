#pragma once

#include "types.h"
#include "registers.h"
#include "ov129/unk_types.h"
#include "ov129/code_020b8920_ov129.h"
#include "ov129/code_020bc9b0_ov129.h"
#include "ov129/code_020bfab8_ov129.h"
#include "ov129/code_020e7774_ov129.h"
#include "ov129/code_020ead90_ov129.h"
#include "main/code_020030d8.h"
#include "main/code_0202509c.h"
#include "main/code_020018ec.h"
#include "main/code_02003bf8.h"
#include "main/code_02006b64.h"
#include "main/code_0200aed8.h"
#include "main/code_0200da60.h"
#include "main/code_0200e73c.h"
#include "main/code_0200f3d8.h"
#include "main/unk_types.h"
#include "autoload_2/code_02043380.h"
#include "code_02046644.h"
#include "autoload_2/code_02045760.h"
#include "code_02061d7c.h"
#include "code_02063894.h"
#include "code_02067258.h"

extern void *data_ov127_020b4a60[];
extern void *data_ov127_020b4aa4[];

class UnkStruct_020ec318 {
public:
    UnkStruct_020ec318();
    ~UnkStruct_020ec318();
    void func_ov129_020ed778();
    BOOL func_ov129_020ed83c(s32 a);
    BOOL func_ov129_020ed864(s32 a);
    BOOL func_ov129_020ed88c(s32 a);
    void func_ov129_020ed918();
    void func_ov129_020ee0fc();
    void func_ov129_020ee398(s32 a);
    void func_ov129_020ee408(s32 a, s32 b);
    void func_ov129_020ee5c4(UnkStruct_020391e8 *a);

    /* 00 */ UnkStruct_020391e8 mUnk_00;
    /* 0c */ UnkStruct_020391e8 mUnk_0c;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ UnkStruct_020030d8 mUnk_20[3];
    /* 44 */ UnkStruct_020030d8 mUnk_44[3];
    /* 68 */ s32 mUnk_68;
    /* 6c */ UnkStruct_020391e8 mUnk_6c;
    /* 78 */ s32 mUnk_78;
    /* 7c */ s32 mUnk_7c;
    /* 80 */ s32 mUnk_80;
    /* 84 */ s32 mUnk_84;
    /* 88 */ u8 mUnk_88;
    /* 89 */ u8 pad_89[0x3];
};

class UnkStruct_020ecfd8 {
public:
    void func_ov129_020ecfd8();
    void func_ov129_020ed064();
    void func_ov129_020ed124(UnkStruct_020030d8 *a);
    void func_ov129_020ed2bc();

    /* 000 */ UnkStruct_020030d8 mUnk_000[40];
    /* 1e0 */ UnkStruct_020030d8 mUnk_1e0[40];
    /* 3c0 */ s32 mUnk_3c0[40];
    /* 460 */ s32 mUnk_460[40];
    /* 500 */ u8 mUnk_500[40];
    /* 528 */ u16 mUnk_528[40];
};

class UnkStruct_020ec36c {
public:
    UnkStruct_020ec36c();
    ~UnkStruct_020ec36c();
    void func_ov129_020ed408(s32 a);
    void func_ov129_020ed410();
    void func_ov129_020ed594();
    void func_ov129_020ed644();
    void func_ov129_020ed714();

    /* 000 */ UnkStruct_020030d8 mUnk_000[40];
    /* 1e0 */ UnkStruct_020030d8 mUnk_1e0[40];
    /* 3c0 */ UnkStruct_020030d8 mUnk_3c0[40];
    /* 5a0 */ s32 mUnk_5a0[40];
    /* 640 */ u8 mUnk_640[40];
    /* 668 */ u8 mUnk_668[40];
    /* 690 */ u8 mUnk_690[40];
    /* 6b8 */ s32 mUnk_6b8;
    /* 6bc */ s32 mUnk_6bc;
    /* 6c0 */ UnkStruct_020ecfd8 mUnk_6c0;
};

class UnkStruct_020ed2e4 {
public:
    void func_ov129_020ed2e4(s32 a, s32 b);
    void func_ov129_020ed300(s32 a);
    void func_ov129_020ed318();
    void func_ov129_020ed368();
    void func_ov129_020ed3b8();

    /* 000 */ UnkStruct_020ec36c mUnk_000[4];
};

class UnkStruct_020ec240;
typedef void (UnkStruct_020ec240::*Unk020ec240Fn)();
extern Unk020ec240Fn data_ov129_0211a644;
extern Unk020ec240Fn data_ov129_0211a64c;
extern Unk020ec240Fn data_ov129_0211a654;
extern Unk020ec240Fn data_ov129_0211a65c;
extern Unk020ec240Fn data_ov129_0211a664;
extern Unk020ec240Fn data_ov129_0211a66c;
extern Unk020ec240Fn data_ov129_0211a674;
extern Unk020ec240Fn data_ov129_0211a67c;
extern Unk020ec240Fn data_ov129_0211a684;
extern Unk020ec240Fn data_ov129_0211a68c;

class UnkStruct_020ec240 : public UnkStruct_020b9698 {
public:
    UnkStruct_020ec240() {
    }
    virtual ~UnkStruct_020ec240();
    virtual s32 func_v0();
    virtual s32 func_v6();
    virtual s32 func_v9();
    virtual void func_v19(s32 a);
    void func_ov129_020ec3e4();
    void func_ov129_020ec414();
    void func_ov129_020ec470();
    void func_ov129_020ec4cc();
    void func_ov129_020ec508();
    void func_ov129_020ec574();
    void func_ov129_020ec5a8();
    void func_ov129_020ec8b8();
    void func_ov129_020ec8e4();
    void func_ov129_020ec9a0();
    void func_ov129_020ecb38();
    void func_ov129_020ecc08();

    /* 0c0 */ UnkStruct_020bfab8 mUnk_c0;
    /* 1bc */ UnkStruct_020ec318 mUnk_1bc[20];
    /* cac */ UnkStruct_020ed2e4 mUnk_cac;
    /* 3d8c */ s32 mUnk_3d8c;
    /* 3d90 */ s32 mUnk_3d90;
    /* 3d94 */ s32 mUnk_3d94;
    /* 3d98 */ s32 mUnk_3d98;
    /* 3d9c */ Unk020ec240Fn mUnk_3d9c;
};

UnkStruct_020ead90 *func_ov129_020ec1c4(void);
