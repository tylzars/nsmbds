#pragma once

#include "types.h"
#include "ov129/unk_types.h"
#include "ov129/code_020b8920_ov129.h"
#include "main/code_0200a234.h"
#include "main/code_0202509c.h"
#include "main/code_020a0edc.h"
#include "main/code_02018b1c.h"
#include "main/code_02021108.h"
#include "main/code_02013c00.h"
#include "code_01ffc968.h"
#include "code_02043380.h"
#include "code_02059220.h"
#include "code_0204430c.h"
#include "code_020459ac.h"
#include "code_02044cc8.h"
#include "code_0205a70c.h"

class UnkStruct_020bf710;
typedef void (UnkStruct_020bf710::*Unk020bf710Fn)();

class UnkStruct_0209fd28D {
public:
    UnkStruct_0209fd28D();
    virtual UnkStruct_02039208 *func_v0() = 0;
    virtual UnkStruct_02039208 *func_v1() = 0;
    virtual BOOL func_v2() = 0;
    virtual s32 func_v3();

    /* 04 */ UnkStruct_02039208 mUnk_04;
    /* 14 */ u16 mUnk_14;
};

class UnkStruct_0209ce28D {
public:
    void func_ov127_0209ce28(Vec3 *a, s16 *b);
    void func_ov127_0209dc5c();
};

class UnkStruct_02125378D {
public:
    UnkStruct_02125378D();
    virtual ~UnkStruct_02125378D();
    virtual void func_v2();
    virtual void func_v3(Vec3 *a);
    void func_ov130_021251b0(Unk0205a70c *a, s32 b, u32 c, s32 d, u16 e);
    BOOL func_ov130_021252a4(NNSG3dResFileHeader *a, Unk0205a70c *b, u32 c, s32 d, s32 e);

    /* 04 */ u8 pad_04[0x54];
    /* 58 */ Unk0205a094 *mUnk_58;
    /* 5c */ u8 pad_5c[0x4];
    /* 60 */ MtxFx43 mUnk_60;
    /* 90 */ UnkStruct_0201fe74 mUnk_90;
    /* 9c */ u8 pad_9c[0x4];
    /* a0 */ void *mUnk_a0;
    /* a4 */ u8 pad_a4[0x8];
};

class UnkStruct_020bf710 : public UnkStruct_0209fd28D {
public:
    virtual UnkStruct_02039208 *func_v0();
    virtual UnkStruct_02039208 *func_v1();
    virtual BOOL func_v2();
    virtual s32 func_v3();
    UnkStruct_020bf710();
    ~UnkStruct_020bf710();
    UnkStruct_020391e8 func_ov129_020be07c();
    void func_ov129_020be0a4();
    void func_ov129_020be0f4();
    void func_ov129_020be2c4();
    void func_ov129_020be3bc();
    void func_ov129_020be43c();
    void func_ov129_020be4b0();
    void func_ov129_020be580();
    void func_ov129_020be5e8();
    void func_ov129_020be660();
    void func_ov129_020be684();
    void func_ov129_020be80c();
    void func_ov129_020be8e0();
    void func_ov129_020bed5c();
    void func_ov129_020bed78();
    void func_ov129_020bedac();
    void func_ov129_020bee8c();
    void func_ov129_020bef1c();
    void func_ov129_020befc0();
    void func_ov129_020bf08c();
    void func_ov129_020bf300();
    void func_ov129_020bf31c();
    void func_ov129_020bf380(s32 a);
    void func_ov129_020bf3a0();
    void func_ov129_020bf3ac();
    void func_ov129_020bf3d4();
    void func_ov129_020bf4d4();
    BOOL func_ov129_020bf568(s32 a);

    /* 18 */ UnkStruct_02039208 mUnk_18;
    /* 28 */ UnkStruct_02039208 mUnk_28;
    /* 38 */ UnkStruct_020391f8 mUnk_38;
    /* 44 */ s16 mUnk_44;
    /* 46 */ u8 pad_46[0x1];
    /* 47 */ u8 mUnk_47;
    /* 48 */ s16 mUnk_48;
    /* 4a */ s16 mUnk_4a;
    /* 4c */ Unk020bf710Fn mUnk_4c;
    /* 54 */ Unk0204430c *mUnk_54;
    /* 58 */ s32 mUnk_58;
    /* 5c */ s32 mUnk_5c;
    /* 60 */ u8 pad_60[0x4];
    /* 64 */ UnkStruct_02125378D mUnk_64;
    /* 110 */ u8 pad_110[0x8];
};

extern Unk020bf710Fn data_ov129_02118818;
extern Unk020bf710Fn data_ov129_021187b8;
extern Unk020bf710Fn data_ov129_021187c0;
extern Unk020bf710Fn data_ov129_021187c8;
extern Unk020bf710Fn data_ov129_021187e0;
extern Unk020bf710Fn data_ov129_021187f8;
extern Unk020bf710Fn data_ov129_02118810;
extern Unk020bf710Fn data_ov129_02118778;
extern Unk020bf710Fn data_ov129_02118790;
extern Unk020bf710Fn data_ov129_021187a8;
extern Unk020bf710Fn data_ov129_021187b0;
extern Unk020bf710Fn data_ov129_021187a0;
extern Unk020bf710Fn data_ov129_02118798;
extern Unk020bf710Fn data_ov129_02118788;
extern Unk020bf710Fn data_ov129_02118780;
extern Unk020bf710Fn data_ov129_02118768;
extern Unk020bf710Fn data_ov129_02118770;
extern Unk020bf710Fn data_ov129_02118808;
extern Unk020bf710Fn data_ov129_021187f0;
extern Unk020bf710Fn data_ov129_02118800;
extern Unk020bf710Fn data_ov129_021187e8;
extern Unk020bf710Fn data_ov129_021187d8;
extern Unk020bf710Fn data_ov129_021187d0;
extern Unk020bf710Fn data_ov129_02118820;
extern Unk0205a70c **data_ov129_02118828[];

extern s32 data_ov129_02118834[];
extern s32 data_ov129_02118864[][4];
extern s32 data_ov129_02114f5c[];
extern s32 data_ov129_02114f4c[];
extern Vec3 data_ov129_02114f40;
extern u16 data_ov129_02118740;
extern u16 data_ov129_0211873c;
extern s32 *data_ov129_021219f8;
extern s32 data_ov129_02121a20;
extern UnkStruct_0209fd28D *data_ov127_020b8714[];
extern s32 data_ov127_020b8630;

void func_ov127_0209a1a8(void *a, s32 b, s32 c, s32 d, s32 e, void *f);

void func_ov129_020bdbb0(u8 *a);
void func_ov129_020bdc6c(void);
BOOL func_ov129_020bdd0c(UnkStruct_020bf710 *a, s32 b);
