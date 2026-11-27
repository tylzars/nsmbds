#pragma once

#include "types.h"
#include "code_01ffbcac.h"
#include "code_0205339c.h"
#include "code_02057ec0.h"
#include "code_0205a050.h"
#include "code_0205a340.h"

struct Unk0205a70c : NNSG3dResAnmHeader {
    /* 04 */ u16 mUnk_04;
};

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
void func_01ff8e44(void *a);
void func_01ff8f20(s32 a, s32 *b, s32 c);
void func_0204c0b8(void *a);
void *func_0204c0c4(u32 a);
void func_02057ba8(void *a, void *b);
void func_02057c7c(void *a, void *b);
void func_02057dc4(void *a);
void func_02057e20(void *a, void *b, void *c, s32 d);
MtxFx43 *func_02057ff0(void);
void func_020580f8(void *a);
void func_02058120(void *a);
void func_02058148(void *a);
void func_02059dc0(void);
void func_02059df0(void *a, s32 b);
void func_02059f10(void *a, s32 b);
void func_0205a2d8(void *a, s32 b, s32 c);
s32 func_0205a390(void *a, s32 b);
Unk0205a70c *func_0205a70c(void *a, s32 b);
}

class UnkStruct_0201fe74 {
public:
    void func_0201fe74(s32 a);
    void func_0201fe9c(u16 a, s32 b, s32 c, u16 d);
    void func_0201feb8();

    /* 00 */ u32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

class UnkStruct_0201a4bc {
public:
    virtual ~UnkStruct_0201a4bc();

    /* 04 */ u8 pad_04[0x24];
};

class UnkStruct_02019c18 : public UnkStruct_0201a4bc {
public:
    virtual ~UnkStruct_02019c18();

    /* 28 */ Unk02019c18 mUnk_28;
    /* 34 */ Unk02019c18 mUnk_34;
    /* 40 */ Unk02019c18 mUnk_40;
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
