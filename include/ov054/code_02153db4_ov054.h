#pragma once

#include "ov054/code_02152840_ov054.h"
#include "ov000/code_020a3e04.h"
#include "code_0204c568.h"

class UnkStruct_0216d030;
typedef BOOL (UnkStruct_0216d030::*Unk0216d030Fn)();

struct Unk0216d030A {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

class UnkStruct_0216d030 : public UnkStruct_02123dc4 {
public:
    UnkStruct_0216d030();
    BOOL func_ov054_02154600();
    virtual ~UnkStruct_0216d030();
    virtual BOOL func_v3();
    virtual BOOL func_v15();
    virtual BOOL func_v20();
    virtual void func_ov000_0209d988();
    virtual void func_ov000_0209d920();
    BOOL func_ov054_02154918();
    BOOL func_ov054_02154b44();
    BOOL func_ov054_02154b8c(UnkStruct_02039208 *a, Unk0216d030A *b, s32 c);
    BOOL func_ov054_02154c14();
    void func_ov054_02154c4c();
    void func_ov054_02154d8c();
    BOOL func_ov054_02154dd4(Unk0216d030Fn *a);
    BOOL func_ov054_02154e60();

    /* 4a0 */ UnkStruct_02039208 mUnk_4a0;
    /* 4b0 */ u8 pad_4b0[0x1c];
    /* 4cc */ Unk0216d030Fn *mUnk_4cc;
    /* 4d0 */ UnkStruct_02039208 mUnk_4d0;
    /* 4e0 */ UnkStruct_02039208 mUnk_4e0;
    /* 4f0 */ UnkStruct_02039208 mUnk_4f0;
    /* 500 */ u8 pad_500[4];
    /* 504 */ s32 mUnk_504;
    /* 508 */ s32 mUnk_508;
    /* 50c */ s32 mUnk_50c;
    /* 510 */ s32 mUnk_510;
    /* 514 */ u16 mUnk_514;
    /* 516 */ u16 mUnk_516;
    /* 518 */ u16 mUnk_518;
    /* 51a */ u16 mUnk_51a;
    /* 51c */ u8 mUnk_51c;
    /* 51d */ u8 mUnk_51d;
    /* 51e */ s8 mUnk_51e;
    /* 51f */ u8 pad_51f[1];
};

class UnkStruct_0216d168 : public UnkStruct_02123dc4 {
public:
    virtual ~UnkStruct_0216d168();
    virtual BOOL func_v20();
    BOOL func_ov054_02155018();
    void func_ov054_02155058();
    BOOL func_ov054_02155034();
    void func_ov054_02155ca4();

    /* 4a0 */ u8 pad_4a0[4];
    /* 4a4 */ s32 mUnk_4a4;
    /* 4a8 */ void *mUnk_4a8;
    /* 4ac */ s32 mUnk_4ac;
    /* 4b0 */ s32 mUnk_4b0;
    /* 4b4 */ UnkStruct_02039208 mUnk_4b4;
    /* 4c4 */ u8 pad_4c4[0x10];
    /* 4d4 */ s32 mUnk_4d4;
    /* 4d8 */ s32 mUnk_4d8;
    /* 4dc */ u8 pad_4dc[0x10];
    /* 4ec */ u16 mUnk_4ec;
    /* 4ee */ u16 mUnk_4ee;
    /* 4f0 */ u8 pad_4f0[0x2];
    /* 4f2 */ u16 mUnk_4f2;
    /* 4f4 */ u16 mUnk_4f4;
    /* 4f6 */ u8 pad_4f6[0xf];
    /* 505 */ u8 mUnk_505;
    /* 506 */ u8 mUnk_506;
};

extern Unk0216d030Fn data_ov054_02171740;
extern Unk0216d030Fn data_ov054_02171748;
extern Unk020a47a0 data_ov054_0216bfc8;
extern Unk020a47a0 data_ov054_0216bfe4;
extern u8 data_ov054_0216bfc4[];

UnkStruct_0216cef8 *func_ov054_021543ec(void);
UnkStruct_0216d030 *func_ov054_02154e94(void);
