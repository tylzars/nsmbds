#pragma once

#include "code_02057ec0.h"
#include "code_0205a340.h"
#include "types.h"
#include "main/code_02018fb8.h"
#include "code_02044cc8.h"
#include "code_0204baf0.h"
#include "code_02057ba8.h"
#include "code_0205a70c.h"
struct Unk0205a70c;

struct Unk020daf10A;

class UnkStruct_02018b68 {
public:
    UnkStruct_02018b68();
    virtual ~UnkStruct_02018b68();
    BOOL func_02018b68(u32 *a, u32 b);
    BOOL func_02018b98(u32 *a, u32 b);
    BOOL func_02018bc8(NNSG3dResFileHeader *a);
    Unk020daf10A *func_ov010_020f5f38(Unk020daf10A *b, u32 c, u32 d, u32 e);
    u32 func_ov010_020f5fc4(u32 b);
    u32 func_ov010_020f5ff0(u32 b);
    BOOL func_ov010_020f62d4();
    void func_ov010_020f8f70(s32 b, s32 c, s32 d);
    BOOL func_ov010_020f9620();
    BOOL func_ov088_0217f5cc();
    BOOL func_ov088_02180ce4();

    /* 04 */ NNSG3dResTex *mUnk_04;
};

class UnkStruct_02018c3c : public UnkStruct_02018f28 {
public:
    UnkStruct_02018c3c();
    virtual ~UnkStruct_02018c3c();
    void func_02018c3c(s32 a);
    void func_02018c54();
    void func_02018c74(s32 a, u32 b, s32 c, u16 d);
    BOOL func_02018cf4(NNSG3dRenderObj *a, void *b, s32 c, NNSG3dResTex *d);
    void func_02018da8();
    void func_02018dc0();
    BOOL func_02018dd8(s32 a);
    void func_02018e28(s32 a, s32 b);
    BOOL func_02018e74(NNSG3dRenderObj *a, void *b, s32 c, NNSG3dResTex *d);

    /* 18 */ s32 mUnk_18;
    /* 1c */ u16 mUnk_1c;
    /* 20 */ UnkStruct_0201fe74 mUnk_20;
};

extern const u32 data_02026ae4[];

void func_02018f58(void *a);
void func_020090f8(u32 a);
BOOL func_02009190(u32 a, Unk02044cc8 *b);
BOOL func_02019a88(NNSG3dResTex *a, u32 b, u32 *c);
BOOL func_02019afc(NNSG3dResTex *a, u32 b, u32 *c);

extern "C" {}
