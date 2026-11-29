#pragma once

#include "types.h"
#include "ov129/unk_types.h"
#include "ov129/code_020b8920_ov129.h"
#include "ov129/code_020ddc4c_ov129.h"
#include "main/code_0200e73c.h"
#include "main/code_0200da60.h"
#include "main/code_0200a234.h"
#include "code_02044cc8.h"
#include "code_0205803c.h"
#include "code_020580c4.h"

struct Unk02105e3cA {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unk02105e3cB {
    /* 00 */ u8 pad_00[0x14];
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ u8 pad_1c[0x10];
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ u8 pad_34[0x44];
    /* 78 */ s32 mUnk_78;
    /* 7c */ u8 pad_7c[0x100];
    /* 17c */ u8 mUnk_17c;
};

class UnkStruct_02105e3c : public UnkStruct_020b9ce0 {
public:
    void func_ov129_02103578();
    void func_ov129_0210378c();
    void func_ov129_02107930();
    virtual s32 func_vd9();

    /* f04 */ s32 mUnk_f04;
    /* f08 */ s32 mUnk_f08;
    /* f0c */ u8 pad_f0c[0x10];
    /* f1c */ s32 mUnk_f1c;
    /* f20 */ u8 pad_f20[0x8];
    /* f28 */ s32 mUnk_f28;
    /* f2c */ u8 pad_f2c[0x4];
    /* f30 */ s32 mUnk_f30;
    /* f34 */ s32 mUnk_f34;
    /* f38 */ s32 mUnk_f38;
    /* f3c */ u8 pad_f3c[0x4];
    /* f40 */ Unk02105e3cA mUnk_f40[3];
    /* f64 */ u8 pad_f64[0x8];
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
    /* 7144 */ Unk02105e3cA mUnk_7144[128];
    /* 7744 */ UnkStruct_02125ae8D mUnk_7744[128];
    /* 9344 */ s32 mUnk_9344[128];
    /* 9544 */ u8 mUnk_9544[128];
    /* 95c4 */ u8 mUnk_95c4[128];
    /* 9644 */ s32 mUnk_9644[128];
    /* 9844 */ Unk02105e3cA mUnk_9844[128];
};

void func_ov129_021076a0(Unk02105e3cB *a);

extern Unk02125a7cD data_ov129_0211e678;
extern void *data_ov129_02120714[];
extern void *data_ov129_0211ea68[];
extern void *data_ov129_0211ea38[];
extern void *data_ov129_0211d6ac[];
extern void *data_ov129_0211e5b4[];
extern void *data_ov129_02120700;
extern void *data_ov129_0211e64c;
extern void *data_ov129_0211e56c;
