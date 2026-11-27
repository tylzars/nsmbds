#pragma once

#include "types.h"
#include "code_02066804.h"

struct Unk020171a0 {
    /* 00 */ u8 *mUnk_00[3];
    /* 0c */ u32 mUnk_0c;
};

struct Unk02016c7c {
    /* 00 */ u16 *mUnk_00;
    /* 04 */ u32 mUnk_04;
    /* 08 */ u32 mUnk_08;
    /* 0c */ u8 mUnk_0c;
};

struct Unk02016b34 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 *mUnk_0c;
    /* 10 */ u8 *mUnk_10;
};

class UnkStruct_020167f4 {
public:
    UnkStruct_020167f4();
    virtual ~UnkStruct_020167f4();
    virtual void func_v2();
    virtual void func_v3();
    virtual void func_v4(Unk02016c7c *a);
    virtual void func_v5(Unk02016b34 *a);
    void func_020167f4();
    void func_02016818(u8 *a);
    void func_02016848(UnkStruct_020167f4 *a);
    void func_02016890(u8 *a);
    s32 func_020168b0(s32 a);
    void func_02016a78();

    /* 04 */ u8 *mUnk_04;
    /* 08 */ Unk020171a0 mUnk_08;
};

class UnkStruct_02016614 : public UnkStruct_020167f4 {
public:
    UnkStruct_02016614();
    virtual ~UnkStruct_02016614();
    virtual void func_v3();
    virtual u32 func_v6() = 0;
    virtual u8 *func_v7() = 0;
    void func_020166bc(u32 a, u8 *b);
    u8 func_02016714(UnkStruct_02016614 *a);
    u8 func_02016744(u8 *a);

    /* 18 */ u32 mUnk_18;
    /* 1c */ u8 *mUnk_1c;
    /* 20 */ u8 mUnk_20;
    /* 21 */ u8 pad_21[3];
};

class UnkStruct_02016258 : public UnkStruct_02016614 {
public:
    UnkStruct_02016258();
    virtual ~UnkStruct_02016258();
    virtual u32 func_v6();
    virtual u8 *func_v7();
    void func_02016268(u32 a);
    void *func_02016258();
    u32 func_02016260();

    /* 24 */ u16 mUnk_24[11];
};

class UnkStruct_020163b0 : public UnkStruct_02016614 {
public:
    UnkStruct_020163b0();
    virtual ~UnkStruct_020163b0();
    virtual u32 func_v6();
    virtual u8 *func_v7();

    /* 24 */ u8 mUnk_24[0x40];
};

class UnkStruct_02016428 : public UnkStruct_02016614 {
public:
    UnkStruct_02016428();
    virtual ~UnkStruct_02016428();
    virtual u32 func_v6();
    virtual u8 *func_v7();

    /* 24 */ u8 mUnk_24[0x16];
};

class UnkStruct_0201659c : public UnkStruct_02016614 {
public:
    UnkStruct_0201659c();
    virtual ~UnkStruct_0201659c();
    virtual u32 func_v6();
    virtual u8 *func_v7();

    /* 24 */ u8 mUnk_24[0x100];
};

class UnkStruct_020170ac {
public:
    UnkStruct_020170ac();
    virtual ~UnkStruct_020170ac();
    u8 func_02016ca4(UnkStruct_02016614 *a);
    s32 func_02016cd0();
    BOOL func_02016d70();
    BOOL func_02016dc8();
    bool func_02016e98();
    void func_02016f68(void *a, u32 *b);
    bool func_02016fd4(UnkStruct_02016614 *a, void *b, u32 *c);

    /* 04 */ s32 mUnk_04;
    /* 08 */ u32 mUnk_08;
    /* 0c */ u32 mUnk_0c;
    /* 10 */ u32 mUnk_10;
    /* 14 */ u32 mUnk_14;
    /* 18 */ u32 mUnk_18;
    /* 1c */ u32 mUnk_1c;
    /* 20 */ u32 mUnk_20;
    /* 24 */ u8 mUnk_24;
    /* 25 */ u8 pad_25[0xb];
    /* 30 */ u32 mUnk_30;
    /* 34 */ u32 mUnk_34;
    /* 38 */ u32 mUnk_38;
    /* 3c */ u16 mUnk_3c;
    /* 3e */ u16 mUnk_3e;
    /* 40 */ u16 mUnk_40;
    /* 42 */ u8 mUnk_42;
    /* 43 */ u8 mUnk_43[5];
    /* 48 */ u32 mUnk_48;
    /* 4c */ u32 mUnk_4c;
    /* 50 */ u32 mUnk_50;
    /* 54 */ u8 *mUnk_54;
};

extern u16 data_02026670[];

extern "C" {
void MI_CpuFill8(void *dst, u8 data, u32 size);
void MI_CpuCopy8(const void *src, void *dst, u32 size);
}

void func_020171a0(Unk020171a0 *a);
void func_020171c0(Unk020171a0 *a);
BOOL func_020171c4(Unk020171a0 *a);
void func_020171d8(Unk020171a0 *a, u8 **b);
u8 **func_020171f4(Unk020171a0 *a);
void func_02017204(Unk020171a0 *a);
void func_02017224(Unk020171a0 *a);
u8 func_0201711c(void *a);
u16 func_02017124(void *a);
u32 func_0201712c(void *a);
u32 func_02017134(void *a);

void func_02016438(void *a, void *b, u32 c);
void func_020164b4(void *a);
u16 func_02016a90(Unk02016b34 *a);
void func_02016aac(Unk02016b34 *a, u16 *b);
void func_02016ac8(Unk02016b34 *a, u8 *b);
Unk02016b34 *func_02016b34(Unk02016b34 *a, u8 *b);
u16 func_02016b6c(u8 *a, s32 b);
u8 func_02016b98(u8 *a, s32 b);
void func_02016ba0(Unk02016c7c *a);
Unk02016c7c *func_02016c7c(Unk02016c7c *a, u16 *b);
