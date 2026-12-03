#pragma once

#include "types.h"
#include "autoload_2/code_02043380.h"


class UnkStruct_0201325c;

struct Unk0204d2acD {
    Unk0204d2acD() {}
    Unk0204d2acD(UnkStruct_0201325c *o) : mUnk_00(0), mUnk_04(0), mUnk_08(o) {}
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ UnkStruct_0201325c *mUnk_08;
};

struct Unk0204d2acB : public Unk0204d2acD {
    Unk0204d2acB(UnkStruct_0201325c *o) {
        Unk0204d2acB *b = this;
        b->mUnk_00 = 0;
        b->mUnk_04 = 0;
        b->mUnk_08 = o;
        b->mUnk_0c = 0;
        b->mUnk_0e = 0;
    }
    ~Unk0204d2acB();
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u16 mUnk_0e;
};

struct Unk0204d2acC : public Unk0204d2acD {
    Unk0204d2acC(UnkStruct_0201325c *o) : Unk0204d2acD(o) {}
    ~Unk0204d2acC();
};

struct Unk0204d2acA {
    Unk0204d2acA(UnkStruct_0201325c *o) {
        func_02043b58(&mUnk_00);
        mUnk_10 = o;
    }
    /* 00 */ Unk02043750 mUnk_00;
    /* 10 */ UnkStruct_0201325c *mUnk_10;
};

struct Unk0204d2acN : public Unk0204d2acA {
    Unk0204d2acN(UnkStruct_0201325c *o) : Unk0204d2acA(o), mUnk_14(o), mUnk_24(o), mUnk_34(o) {}
    s32 func_0204d6dc();
    /* 14 */ Unk0204d2acB mUnk_14;
    /* 24 */ Unk0204d2acB mUnk_24;
    /* 34 */ Unk0204d2acC mUnk_34;
};

class UnkStruct_0201325c {
public:
    static void *operator new(unsigned long size);
    static void operator delete(void *p);
    UnkStruct_0201325c();
    virtual s32 func_v0();
    virtual s32 func_v1();
    virtual void func_v2(s32 a);
    virtual s32 func_v3();
    virtual s32 func_v4();
    virtual void func_v5(s32 a);
    virtual s32 func_v6();
    virtual s32 func_v7();
    virtual void func_v8(s32 a);
    virtual s32 func_v9();
    virtual s32 func_v10();
    virtual void func_v11(s32 a);
    virtual void func_v12();
    virtual s32 func_v13(u32 a, s32 b);
    virtual s32 func_v14(u32 a, s32 b);
    virtual s32 func_v15();
    virtual ~UnkStruct_0201325c();
    void func_0201325c();
    UnkStruct_0201325c *func_0201311c();
    UnkStruct_0201325c *func_0201313c();
    s32 func_0204cac0();
    void func_0204cc04();
    UnkStruct_0201325c *func_0204d078();
    void func_0204d08c();
    void func_ov010_020d823c(void *b);
    void func_ov057_0217501c();
    void func_ov057_021750b4();
    s32 func_01ffd290();
    BOOL func_ov000_020b05c4();
    BOOL func_ov000_020b0600();

    /* 04 */ s32 mUnk_04;
    /* 08 */ u32 mUnk_08;
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u8 mUnk_0e;
    /* 0f */ u8 mUnk_0f;
    /* 10 */ u8 mUnk_10;
    /* 11 */ u8 mUnk_11;
    /* 12 */ u8 mUnk_12;
    /* 13 */ u8 mUnk_13;
    /* 14 */ Unk0204d2acN mUnk_14;
    /* 54 */ void *mUnk_54;
    /* 58 */ void *mUnk_58;
};

typedef struct Unk0204d46cM {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
} Unk0204d46cM;

typedef struct Unk0204d46cN {
    /* 00 */ s32 mUnk_00;
    /* 04 */ struct Unk0204d46cN *mUnk_04;
    /* 08 */ u8 *mUnk_08;
    /* 0c */ u16 mUnk_0c;
} Unk0204d46cN;

typedef struct Unk0204d46c {
    BOOL func_0204d46c();
    /* 00 */ Unk0204d46cN *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ Unk0204d46cM mUnk_08;
} Unk0204d46c;

typedef struct Unk0204d7b4 {
    Unk0204d2acN * func_0204d6fc(s32 b, Unk0204d2acN *c);
    Unk0204d2acN * func_0204d758(s32 b, Unk0204d2acN *c);
    BOOL func_0204d7b4();
    /* 00 */ Unk0204d2acN *mUnk_00;
    /* 04 */ Unk0204d46cM mUnk_04;
} Unk0204d7b4;

typedef struct Unk0204d428N {
    /* 00 */ s32 mUnk_00;
    /* 04 */ struct Unk0204d428N *mUnk_04;
    /* 08 */ UnkStruct_0201325c *mUnk_08;
} Unk0204d428N;

typedef struct Unk0204d428 {
    Unk0204d428N * func_0204d428(s32 b);
    BOOL func_0204d4e4(Unk0204d46cN *b);
    /* 00 */ Unk0204d428N *mUnk_00;
    /* 04 */ s32 mUnk_04;
} Unk0204d428;

class Unk0204d82c {
public:
    virtual void func_v0();
    virtual void func_v1();
    virtual s16 func_v2(s32 b);
    virtual void func_v3(s32 b);
    BOOL func_0204d82c();
    s16 func_0204d860(s32 b);
    void func_0204d908();
    /* 04 */ s16 mUnk_04;
    /* 06 */ s16 mUnk_06;
    /* 08 */ s32 *mUnk_08;
    /* 0c */ u8 mUnk_0c[6];
    /* 12 */ s16 mUnk_12;
};

typedef struct Unk0208fc08 {
    /* 00 */ u8 mUnk_00[16];
} Unk0208fc08;

typedef struct Unk0208fd48 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 mUnk_0c[8];
} Unk0208fd48;

void func_0204d598(void);
UnkStruct_0201325c *func_0204d630(s32 a, UnkStruct_0201325c *b);
UnkStruct_0201325c *func_0204d66c(s32 a, UnkStruct_0201325c *b);
UnkStruct_0201325c *func_0204d6a8(s32 a);
s32 func_0204d6ec(s32 a);
void func_0204d98c(s32 a);
s32 func_0204da18(void);
void func_0204da6c(s32 a);
void func_0204dad8(s32 a);
void func_0204dae8(s32 a);
void func_0204db48(s32 *a);
BOOL func_0204dc2c(s32 a, s32 b, s32 c);
s32 func_0204dc48(s32 a);
s32 func_0204dc54(s32 a, s32 b, s32 c);
s32 func_0204dc6c(s32 a, s32 b, s32 c);
void func_0204dc98(u32 a);
void func_0204dcb4(s32 a, s32 b);
void func_0204dd00(s32 a);
void func_0204dd74(s32 a, s32 b);

