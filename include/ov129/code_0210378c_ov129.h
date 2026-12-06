#pragma once

#include "types.h"
#include "ov129/unk_types.h"
#include "ov129/code_020b8920_ov129.h"
#include "ov129/code_020ddc4c_ov129.h"
#include "ov129/code_020e4d6c_ov129.h"
#include "ov129/code_020bf08c_ov129.h"
#include "main/code_020a0edc.h"
#include "code_0204baf0.h"
#include "autoload_2/code_02043fe0.h"
#include "main/code_02023f04.h"
#include "main/code_0200e73c.h"
#include "main/code_0200da60.h"
#include "main/code_0200a234.h"
#include "main/code_0202509c.h"
#include "main/code_020030d8.h"
#include "code_02044cc8.h"
#include "code_0205803c.h"
#include "code_020580c4.h"
#include "code_02066e64.h"
#include "autoload_2/code_02045760.h"
#include "ov130/code_02124a70_ov130.h"

class UnkStruct_02105e3c;

class Unk02105e3cB {
public:
    Unk02105e3cB(UnkStruct_02105e3c *a, s32 b);
    virtual ~Unk02105e3cB();
    BOOL func_ov129_02106044(UnkStruct_020391e8 *a);
    BOOL func_ov129_02106234(UnkStruct_020391e8 *a);
    BOOL func_ov129_021063ac(UnkStruct_020391e8 *a);
    void func_ov129_02106a18();
    void func_ov129_021065fc();
    void func_ov129_02106660();
    void func_ov129_02107148();
    void func_ov129_021071e0();
    void func_ov129_02107674();
    void func_ov129_021066e0(s32 b, UnkStruct_020391e8 *c);
    void func_ov129_02107090();
    void func_ov129_021076a0();
    void func_ov129_021076ec();
    void func_ov129_021077c4();
    static void *operator new(unsigned long a) {
        return func_0204c0d0(a);
    }
    static void operator delete(void *a) {
        func_0204c0b8(a);
    }

    /* 04 */ UnkStruct_02105e3c *mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ UnkStruct_020391e8 mUnk_10;
    /* 1c */ UnkStruct_020391e8 mUnk_1c;
    /* 28 */ UnkStruct_020391e8 mUnk_28;
    /* 34 */ UnkStruct_020391e8 mUnk_34;
    /* 40 */ s32 mUnk_40;
    /* 44 */ s32 mUnk_44;
    /* 48 */ UnkStruct_020391e8 mUnk_48;
    /* 54 */ UnkStruct_020391e8 mUnk_54;
    /* 60 */ UnkStruct_020391f8 mUnk_60;
    /* 6c */ UnkStruct_020391f8 mUnk_6c;
    /* 78 */ s32 mUnk_78;
    /* 7c */ UnkStruct_020391e8 mUnk_7c;
    /* 88 */ UnkStruct_021255fc mUnk_88;
    /* 118 */ u8 mUnk_118[32];
    /* 138 */ u8 mUnk_138[32];
    /* 158 */ u8 mUnk_158[32];
    /* 178 */ u8 mUnk_178;
    /* 179 */ u8 mUnk_179;
    /* 17a */ u8 mUnk_17a;
    /* 17b */ u8 mUnk_17b;
    /* 17c */ u8 mUnk_17c;
    /* 17d */ u8 pad_17d[0x3];
};

struct Unk02105e3cC {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ u16 mUnk_14;
    /* 16 */ u16 mUnk_16;
    /* 18 */ u16 mUnk_18;
    /* 1a */ u8 mUnk_1a;
    /* 1b */ u8 mUnk_1b;
    /* 1c */ u8 mUnk_1c;
    /* 1d */ u8 mUnk_1d;
    /* 1e */ u8 mUnk_1e;
    /* 1f */ u8 mUnk_1f;
    /* 20 */ u8 mUnk_20;
    /* 21 */ u8 pad_21[0x3];
};

class UnkStruct_02105e3c : public UnkStruct_020b9ce0 {
public:
    UnkStruct_02105e3c();
    virtual ~UnkStruct_02105e3c();
    virtual s32 func_v0();
    void func_ov129_02102f9c(s32 a, s32 *b);
    void func_ov129_0210302c();
    void func_ov129_021030ec();
    void func_ov129_02103550();
    void func_ov129_02103578();
    void func_ov129_02103640(s32 a, s32 b);
    void func_ov129_0210378c();
    void func_ov129_0210411c();
    void func_ov129_02108610();
    void func_ov129_02104dc0();
    s32 func_ov129_02104f04(s32 a);
    BOOL func_ov129_02104f14();
    void func_ov129_02107930();
    void func_ov129_021079dc(s32 a);
    void func_ov129_02107a70(s32 a);
    void func_ov129_02107b3c(s32 a);
    void func_ov129_02107bd0(s32 a);
    void func_ov129_02107cc8(s32 a);
    void func_ov129_02107dfc(s32 a);
    void func_ov129_02107f2c(s32 a);
    void func_ov129_02108008(s32 a);
    void func_ov129_02108098(s32 a);
    void func_ov129_02108150(s32 a);
    void func_ov129_02108258(s32 a);
    void func_ov129_0210835c(s32 a);
    void func_ov129_02108468(s32 a);
    void func_ov129_021084b4(s32 a);
    void func_ov129_0210851c();
    virtual s32 func_v3();
    virtual s32 func_v6();
    virtual s32 func_v9();
    virtual void func_v19(s32 a);
    virtual s32 func_v23();
    virtual s32 func_v24();
    virtual s32 func_v25();

    /* f04 */ s32 mUnk_f04;
    /* f08 */ s32 mUnk_f08;
    /* f0c */ s32 mUnk_f0c[4];
    /* f1c */ s32 mUnk_f1c;
    /* f20 */ s32 mUnk_f20;
    /* f24 */ u8 mUnk_f24[4];
    /* f28 */ s32 mUnk_f28;
    /* f2c */ u8 mUnk_f2c;
    /* f2d */ u8 pad_f2d[0x3];
    /* f30 */ s32 mUnk_f30;
    /* f34 */ s32 mUnk_f34;
    /* f38 */ s32 mUnk_f38;
    /* f3c */ UnkStruct_020030d8 mUnk_f3c[4];
    /* f6c */ s32 mUnk_f6c;
    /* f70 */ UnkStruct_020c0c04 mUnk_f70;
    /* 1004 */ s32 mUnk_1004[4];
    /* 1014 */ Unk02105e3cB *mUnk_1014[4];
    /* 1024 */ s32 mUnk_1024[4];
    /* 1034 */ s32 mUnk_1034;
    /* 1038 */ s32 mUnk_1038;
    /* 103c */ s32 mUnk_103c;
    /* 1040 */ s32 mUnk_1040;
    /* 1044 */ u16 mUnk_1044[16][768];
    /* 7044 */ u8 mUnk_7044[128];
    /* 70c4 */ u8 mUnk_70c4[128];
    /* 7144 */ UnkStruct_020030d8 mUnk_7144[128];
    /* 7744 */ UnkStruct_02125ae8 mUnk_7744[128];
    /* 9344 */ s32 mUnk_9344[128];
    /* 9544 */ u8 mUnk_9544[128];
    /* 95c4 */ u8 mUnk_95c4[128];
    /* 9644 */ s32 mUnk_9644[128];
    /* 9844 */ UnkStruct_020030d8 mUnk_9844[128];
    /* 9e44 */ u16 mUnk_9e44[0x800];
    /* ae44 */ u8 pad_ae44[0x1000];
    /* be44 */ Unk02105e3cC mUnk_be44[50];
};

typedef void (UnkStruct_02105e3c::*Unk02105e3cFn)(s32);
extern Unk02105e3cFn data_ov129_02122480[];
extern Unk02105e3cFn data_ov129_02122498[];
extern Unk02105e3cFn data_ov129_021224b0[];
extern Unk02105e3cFn data_ov129_021224d0[];
extern const u8 data_ov129_02115fb0[];
extern const u8 data_ov129_02115fb4[];
extern const s32 data_ov129_02115fb8[];

UnkStruct_02105e3c *func_ov129_02108780();
void func_ov130_02123230(s32 a, s32 b, s32 c);

extern UnkStruct_02124a5cD data_ov129_0212246c;
extern void *data_ov129_0211e5a0[];
extern const u16 data_ov129_02115fc0[][4];
extern Unk02125a7c data_ov129_0211e678[];
extern void *data_ov129_02120714[];
extern void *data_ov129_0211ea38[];
extern void *data_ov129_0211d6ac[];
extern void *data_ov129_0211e5b4[];
extern void *data_ov129_02120700;
extern void *data_ov129_0211e64c;
extern void *data_ov129_0211e56c;
