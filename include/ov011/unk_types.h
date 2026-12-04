#pragma once

#include "types.h"
#include "main/code_02018fb8.h"
#include "main/code_02018b1c.h"
#include "main/code_0200a234.h"

typedef struct Unk0212f714 {
    /* 00 */ u32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u8 pad_0e[2];
} Unk0212f714;

extern const Unk0212f714 *data_ov011_0212f714[];

struct Unk020876b2 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[0x16];
};

extern Unk020876b2 data_020876b2[];
extern Unk020876b2 data_020876c0[];
extern Unk020876b2 data_020876c6[];

class UnkStruct_0212b160 {
public:
    UnkStruct_0212b160();
    virtual ~UnkStruct_0212b160();

    /* 04 */ UnkStruct_02039208 mUnk_04;
};

struct Unk0212db78A {
    /* 00 */ UnkStruct_02019948 *mUnk_00;
    /* 04 */ UnkStruct_02019948 *mUnk_04[4];
};

class UnkStruct_0212dec0 {
public:
    UnkStruct_0212dec0();
    virtual ~UnkStruct_0212dec0();
    BOOL func_ov011_0212de44(u8 a);
    void func_ov011_0212dc68(s32 a, BOOL b, s32 c);
    BOOL func_ov011_0212dce4(BOOL a, u32 b, u32 c, u32 d, u32 e, BOOL f);

    /* 04 */ UnkStruct_02019948 mUnk_04;
    /* 94 */ UnkStruct_02018f28 mUnk_94;
    /* ac */ s32 mUnk_ac;
    /* b0 */ u16 mUnk_b0;
    /* b4 */ UnkStruct_0201fe74 mUnk_b4;
    /* c0 */ u8 mUnk_c0;
    /* c1 */ s8 mUnk_c1;
};

class UnkStruct_0212e130 {
public:
    UnkStruct_0212e130();
    virtual ~UnkStruct_0212e130();
    BOOL func_ov011_0212e0f8();
    BOOL func_ov011_0212e020(BOOL a, u32 b, u32 c, u32 d, BOOL e);

    /* 04 */ UnkStruct_02019948 mUnk_04;
};

class UnkStruct_0212db78 {
public:
    UnkStruct_0212db78();
    virtual ~UnkStruct_0212db78();
    BOOL func_ov011_0212db00(u8 a, u32 b);
    BOOL func_ov011_0212d8b0(u32 a);
    BOOL func_ov011_0212d710();
    void func_ov011_0212d6c0(NNSG3dSbcCallBackFunc a);
    void func_ov011_0212d6a0(void *a);
    void func_ov011_0212d154(MtxFx43 *a, Unk02018e74A *b, u32 c, BOOL d, u32 e, u32 f, BOOL g);
    void func_ov011_0212d140(UnkStruct_02019948 *a);
    void func_ov011_0212d12c(UnkStruct_02019948 *a);
    void func_ov011_0212d118(UnkStruct_02019948 *a);
    void func_ov011_0212d104(UnkStruct_02019948 *a);
    void func_ov011_0212cfe4();
    void func_ov011_0212ce50(Unk02018e74A *a, s32 b, u32 c, s32 d, u16 e);
    void func_ov011_0212ce00(s32 a, s32 b);
    void func_ov011_0212cd64(Unk02018e74A *a, u32 b, s32 c, u16 d);
    void func_ov011_0212ccf0();
    BOOL func_ov011_0212cce0();
    void func_ov011_0212ccd4(s32 a);
    u16 func_ov011_0212ccc4();
    s32 func_ov011_0212ccbc();
    u32 func_ov011_0212ccac();
    void func_ov011_0212cca4(s32 a);
    s32 func_ov011_0212cc9c();
    BOOL func_ov011_0212cc8c(s32 a);
    void func_ov011_0212cbe8(Unk02018e74A *a, u32 b, s32 c, u16 d);
    void func_ov011_0212cb28(s32 a);
    void func_ov011_0212ca98();
    void func_ov011_0212ca78();
    void func_ov011_0212c98c();

    /* 004 */ Unk02018e74A *mUnk_04;
    /* 008 */ Unk02018e74A *mUnk_08;
    /* 00c */ Unk02018e74A *mUnk_0c;
    /* 010 */ NNSG3dAnmObj *mUnk_10[2];
    /* 018 */ NNSG3dAnmObj *mUnk_18;
    /* 01c */ u16 *mUnk_1c;
    /* 020 */ Unk02018e74A *mUnk_20;
    /* 024 */ NNSG3dAnmObj *mUnk_24;
    /* 028 */ UnkStruct_0201fe74 mUnk_28;
    /* 034 */ UnkStruct_0201fe74 mUnk_34;
    /* 040 */ Unk0212db78A mUnk_40[2];
    /* 068 */ UnkStruct_0201fe74 mUnk_68;
    /* 074 */ UnkStruct_0212dec0 mUnk_74;
    /* 138 */ UnkStruct_0212e130 mUnk_138;
    /* 1cc */ MtxFx43 mUnk_1cc[10];
    /* 3ac */ s32 mUnk_3ac;
    /* 3b0 */ s32 mUnk_3b0;
    /* 3b4 */ s32 mUnk_3b4;
    /* 3b8 */ s32 mUnk_3b8;
    /* 3bc */ s32 mUnk_3bc;
    /* 3c0 */ u8 mUnk_3c0;
    /* 3c1 */ s8 mUnk_3c1;
    /* 3c2 */ s8 mUnk_3c2;
    /* 3c3 */ u8 mUnk_3c3;
};
