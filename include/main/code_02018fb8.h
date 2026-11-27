#pragma once

#include "types.h"
#include "code_01ffbcac.h"
#include "code_0205339c.h"
#include "code_02057ec0.h"
#include "code_0205a050.h"
#include "code_0205a340.h"
#include "main/code_02018b1c.h"
#include "main/code_02019c88.h"
struct Unk01ff8e44;
struct Unk0205a094;
struct Unk0205a390;
struct Unk0205a390K;

struct Unk02018fb8A {
    /* 00 */ u32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unk02018fb8B {
    /* 00 */ Unk02018fb8A *mUnk_00;
    /* 04 */ u8 mUnk_04;
};

struct Unk02019c18 {
    /* 00 */ u8 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unk020196dc {
    /* 00 */ u32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unk027e00c8 {
    /* 00 */ u8 pad_00[0xfc];
    /* fc */ u32 mUnk_fc;
};

extern u8 data_020391e8[];
extern u8 data_027e0184[];
extern Unk027e00c8 data_027e00c8;

extern "C" {
void MI_Copy36B(const void *pSrc, void *pDest);
s32 func_01ffc9c0(s32 a, s32 b);
void func_01ff8e44(Unk01ff8e44 *a);
void func_01ff8f20(u32 a, const void *b, u32 c);
void func_0204c0b8(void *a);
void func_02057ba8(NNSG3dRenderObj *a, NNSG3dAnmObj *b);
void func_02057c7c(NNSG3dRenderObj *a, NNSG3dAnmObj *b);
void func_02057dc4(void *a);
MtxFx43 *func_02057ff0(void);
void func_020580f8(Vec3 *a);
void func_02058120(Vec3 *a);
void func_02058148(void *a);
void func_02059dc0(void);
void func_02059df0(void *a, void *b);
void func_02059f10(Unk0205a094 *a, u32 b);
void func_0205a2d8(Unk0205a094 *a, s32 b, u16 c);
s32 func_0205a390(Unk0205a390 *a, Unk0205a390K *b);
}

class UnkStruct_02019c18 : public UnkStruct_0201a524 {
public:
    virtual ~UnkStruct_02019c18();
    virtual s32 func_v2();
    void func_0201a020(s16 a);
    void func_0201a034(UnkStruct_0201a544 *a);
    void func_0201a0e4();
    void func_0201a1fc();
    void func_0201a2f8(Unk02019d20 *a, s32 b, s32 c, s32 d, s32 e, s16 f, u8 g, Unk02019e18 *h, u8 i, u8 j);

    /* 28 */ Unk02019c18 mUnk_28;
    /* 34 */ Unk02019c18 mUnk_34;
    /* 40 */ Unk02019c18 mUnk_40;
    /* 4c */ s32 mUnk_4c;
    /* 50 */ s32 mUnk_50;
    /* 54 */ s32 mUnk_54;
    /* 58 */ s16 mUnk_58;
};

class UnkStruct_02019bc8 {
public:
    UnkStruct_02019bc8();
    virtual ~UnkStruct_02019bc8();
};

class UnkStruct_02019948 : public UnkStruct_02019bc8 {
public:
    UnkStruct_02019948();
    virtual ~UnkStruct_02019948();
    virtual void func_v2();
    virtual void func_v3(Vec3 *a);
    virtual void func_v4(MtxFx43 *a, Vec3 *b);
    virtual void func_v5();
    BOOL func_02019948(NNSG3dResFileHeader *a, u32 b, s32 c);
    void func_02019934();
    void func_02019928();
    void func_02019838(NNSG3dSbcCallBackFunc a, u8 *b, u8 c, u32 d);
    NNSG3dResMatData *func_0201980c(u32 a);
    NNSG3dResMat *func_020197fc();
    s32 func_020197e0(s32 a);
    NNSG3dResDict *func_020197d4();
    s32 func_020197bc(s32 a);
    BOOL func_0201972c(s32 a, MtxFx43 *b);
    BOOL func_020196dc(s32 a, Unk020196dc *b);
    BOOL func_0201967c(s32 a);

    /* 04 */ NNSG3dRenderObj mUnk_04;
    /* 58 */ NNSG3dResMdl *mUnk_58;
    /* 5c */ NNSG3dResTex *mUnk_5c;
    /* 60 */ MtxFx43 mUnk_60;
};

class UnkStruct_020194e0 : public UnkStruct_02019948 {
public:
    UnkStruct_020194e0();
    virtual ~UnkStruct_020194e0();
    virtual void func_v3(Vec3 *a);
    virtual void func_v4(MtxFx43 *a, Vec3 *b);
    virtual void func_v5();
    BOOL func_02019530(NNSG3dResFileHeader *a, void *b, u32 c, s32 d, s32 e);
    void func_02019440(s32 a, s32 b, s32 c, u16 d);

    /* 90 */ UnkStruct_0201fe74 mUnk_90;
    /* 9c */ void *mUnk_9c;
    /* a0 */ void *mUnk_a0;
    /* a4 */ s32 mUnk_a4;
};

class UnkStruct_02018fb8 : public UnkStruct_02019948 {
public:
    UnkStruct_02018fb8();
    virtual ~UnkStruct_02018fb8();
    virtual void func_v3(Vec3 *a);
    virtual void func_v4(MtxFx43 *a, Vec3 *b);
    virtual void func_v5();
    BOOL func_020192a8(NNSG3dResFileHeader *a, void *b, u32 c, s32 d, s32 e);
    void func_02019288(Unk02018fb8B *a);
    void func_0201925c(Unk02018fb8B *a);
    void func_02019138();
    void func_02018fb8(s32 a, s32 b, s32 c, s32 d, u16 e);

    /* 90 */ UnkStruct_0201fe74 mUnk_90;
    /* 9c */ void *mUnk_9c;
    /* a0 */ Unk02018fb8B mUnk_a0[2];
    /* b0 */ s32 mUnk_b0;
    /* b4 */ s32 mUnk_b4;
    /* b8 */ s32 mUnk_b8;
    /* bc */ s32 mUnk_bc;
    /* c0 */ s8 mUnk_c0;
    /* c1 */ s8 mUnk_c1;
};

void func_02019b78(void);
void func_02019b6c(void);
NNSG3dResMdl *func_02019b7c(NNSG3dResFileHeader *a, u32 b, NNSG3dResTex **c);
BOOL func_02019afc(NNSG3dResTex *a, u32 b, u32 *c);
BOOL func_02019a88(NNSG3dResTex *a, u32 b, u32 *c);
BOOL func_02019740(NNSG3dResDict *a, s32 b, MtxFx43 *c);
