#pragma once

#include "registers.h"
#include "types.h"
#include "code_0205339c.h"
#include "code_02055e74.h"

#ifdef __cplusplus
extern "C" {
#endif

typedef struct Unk0204430c {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 mUnk_02;
    /* 03 */ u8 mUnk_03;
    /* 04 */ void *mUnk_04;
} Unk0204430c;

typedef struct Unk02044444 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
} Unk02044444;

typedef struct Unk02044444A {
    /* 00 */ u16 mUnk_00[4];
} Unk02044444A;

class Unk02044ba0 {
public:
    virtual void func_v0();
    virtual void func_v1();
    virtual void func_v2();
    virtual void func_v3();
    virtual void func_v4();
    virtual void func_v5();
    virtual void func_v6();
    virtual void func_v7();
    virtual void func_v8();
    virtual void func_v9();
    virtual void func_v10();
    virtual void func_v11();
    virtual void func_v12();
    virtual void func_v13();
    virtual void func_v14();
    virtual void func_v15();
    virtual void func_v16();
    virtual s32 func_v17(s32 a);
    virtual void func_v18();
    virtual s32 func_v19();

    /* 04 */ u32 mUnk_04;
    /* 08 */ u32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u32 mUnk_10;
    /* 14 */ NNSFndHeapHandle mUnk_14;
};

s32 func_02044cb8(s32 a, s32 b);
s32 func_02044cb0(void);
s32 func_02044c70(Unk02044ba0 *a, s32 b);
s32 func_02044c58(void);
u16 func_02044c60(Unk02044ba0 *a, u16 b);
s32 func_02044c48(Unk02044ba0 *a);
s32 func_02044c40(void);
s32 func_02044bf4(Unk02044ba0 *a);
s32 func_02044bec(void);
u32 func_02044ba0(Unk02044ba0 *a);
u32 func_02044b78(Unk02044ba0 *a, u32 b);
s32 func_02044b48(s32 a);
void *func_02044b3c(s32 a, u32 b, s32 c);
void *func_02044b2c(s32 a, u32 b);
void func_02044b20(s32 a, void *b);
void func_02044b14(u32 a);
void *func_02044af8(s32 a, void *b, u32 c);
void func_02044ad8(u32 a, u32 b);
void func_02044ab0(void *a, s32 b);
void *func_02044a8c(s32 a, u32 b);
void *func_02044a6c(u32 a);
void func_02044a50(void *a);
void func_02044a24(MtxFx43 *a, s32 b, s32 c, s32 d);
void func_020449f8(MtxFx43 *a, s32 b, s32 c, s32 d);
void func_0204496c(MtxFx43 *a, s32 b, s32 c, s32 d);
void func_020448e0(MtxFx43 *a, s32 b, s32 c, s32 d);
void func_020448b4(MtxFx43 *a, s32 b);
void func_02044888(MtxFx43 *a, s32 b);
void func_0204485c(MtxFx43 *a, s32 b);
void func_02044814(MtxFx43 *a, s32 b, s32 c, s32 d);
void func_02044774(MtxFx43 *a, s32 b, s32 c, s32 d);
void func_02044734(MtxFx43 *a, s32 b);
void func_020446f4(MtxFx43 *a, s32 b);
void func_020446b4(MtxFx43 *a, s32 b);
void func_020446b0(void);
u16 func_02044644(void);
void func_020445e0(void);
void func_02044444(Unk02044444 *a);
Unk0204430c *func_02044430(Unk0204430c *a);
void func_02044418(Unk0204430c *a, u16 b);
void *func_020443d4(Unk0204430c *a);
void func_020443a8(Unk0204430c *a);
void *func_02044358(Unk0204430c *a);
void func_0204430c(Unk0204430c *a);

#ifdef __cplusplus
}
#endif
