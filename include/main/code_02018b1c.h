#pragma once

#include "code_02057ec0.h"
#include "code_0205a340.h"
#include "types.h"
struct Unk0205a70c;

struct Unk02018e74A : NNSG3dResAnmHeader {
    /* 04 */ u16 mUnk_04;
};

struct Unk02018e74B {
    /* 00 */ u32 mUnk_00;
    /* 04 */ NNSG3dResMdl *mUnk_04;
};

class UnkStruct_0201fe74 {
public:
    BOOL func_0201fd1c(s32 a);
    BOOL func_0201fe34();
    void func_0201fe74(u32 a);
    u32 func_0201fe88();
    void func_0201fe9c(u32 a, u32 b, s32 c, u16 d);
    void func_0201feb8();

    /* 00 */ u32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

class UnkStruct_02018b68 {
public:
    UnkStruct_02018b68();
    virtual ~UnkStruct_02018b68();
    BOOL func_02018b68(u32 *a, u32 b);
    BOOL func_02018b98(u32 *a, u32 b);
    BOOL func_02018bc8(NNSG3dResFileHeader *a);

    /* 04 */ NNSG3dResTex *mUnk_04;
};

class UnkStruct_02018f28 {
public:
    UnkStruct_02018f28();
    virtual ~UnkStruct_02018f28();

    /* 04 */ void *mUnk_04;
    /* 08 */ NNSG3dResMdl *mUnk_08;
    /* 0c */ u32 mUnk_0c;
    /* 10 */ void *mUnk_10;
    /* 14 */ u32 *mUnk_14;
};

class UnkStruct_02018c3c : public UnkStruct_02018f28 {
public:
    UnkStruct_02018c3c();
    virtual ~UnkStruct_02018c3c();
    void func_02018c3c(s32 a);
    void func_02018c54();
    void func_02018c74(s32 a, u32 b, s32 c, u16 d);
    BOOL func_02018cf4(Unk02018e74B *a, void *b, s32 c, u32 d);
    void func_02018da8();
    void func_02018dc0();
    BOOL func_02018dd8(s32 a);
    void func_02018e28(s32 a, s32 b);
    BOOL func_02018e74(Unk02018e74B *a, void *b, s32 c, u32 d);

    /* 18 */ s32 mUnk_18;
    /* 1c */ u16 mUnk_1c;
    /* 20 */ UnkStruct_0201fe74 mUnk_20;
};

extern u32 data_02026ae4[];

u32 func_02153a80(void);
void func_020090f8(u32 a);
BOOL func_02009190(u32 a, s32 b);
BOOL func_02019a88(NNSG3dResTex *a, u32 b, u32 *c);
BOOL func_02019afc(NNSG3dResTex *a, u32 b, u32 *c);

extern "C" {
void func_02057ba8(NNSG3dRenderObj *a, NNSG3dAnmObj *b);
void func_02057c7c(NNSG3dRenderObj *a, NNSG3dAnmObj *b);
void func_02057e20(NNSG3dAnmObj *a, const NNSG3dResAnmHeader *b, const NNSG3dResMdl *c, const NNSG3dResTex *d);
void * func_0205a70c(Unk0205a70c *a, u32 b);
u32 *func_0204c0c4(u32 a);
void func_0204c0b8(void *a);
}
