#pragma once

#include "ov054/code_02152840_ov054.h"
#include "ov000/code_020a3e04.h"
#include "autoload_2/code_0204c568.h"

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
    UnkStruct_0216d030() {
    }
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

class UnkStruct_0216d168;
typedef BOOL (UnkStruct_0216d168::*Unk0216d168Fn)();

class UnkStruct_0216d168 : public UnkStruct_02123dc4 {
public:
    UnkStruct_0216d168() {
    }
    BOOL func_ov054_021550b8();
    virtual ~UnkStruct_0216d168();
    virtual BOOL func_v15();
    virtual BOOL func_v20();
    virtual BOOL func_v26();
    virtual BOOL func_v28();
    virtual void func_v32();
    virtual void func_v33();
    virtual void func_v35();
    virtual void func_v36();
    virtual void func_ov000_0209d988();
    virtual void func_ov000_0209cac4();
    virtual void func_ov000_0209cac0();
    void func_ov054_02155058();
    BOOL func_ov054_02155034();
    void func_ov054_02155390(NNSG3dSbcCallBackFunc a);
    void func_ov054_0215545c(void *a);
    BOOL func_ov054_02155520();
    BOOL func_ov054_021556c4();
    void func_ov054_02155938(s32 a);
    BOOL func_ov054_02155b6c(Unk02020608 *a, s32 b);
    BOOL func_ov054_02155be0();
    void func_ov054_02155ca4();
    BOOL func_ov054_02155cec(Unk0216d168Fn *a);
    BOOL func_ov054_02155e10(UnkStruct_02098c78 *a, Unk02020608 *b);
    BOOL func_ov054_02155e80();

    /* 4a0 */ Unk0216d168Fn *mUnk_4a0;
    /* 4a4 */ s32 mUnk_4a4;
    /* 4a8 */ s32 mUnk_4a8;
    /* 4ac */ s32 mUnk_4ac;
    /* 4b0 */ s32 mUnk_4b0;
    /* 4b4 */ UnkStruct_02039208 mUnk_4b4;
    /* 4c4 */ s32 mUnk_4c4[2];
    /* 4cc */ s32 mUnk_4cc[2];
    /* 4d4 */ s32 mUnk_4d4;
    /* 4d8 */ s32 mUnk_4d8;
    /* 4dc */ s32 mUnk_4dc;
    /* 4e0 */ s32 mUnk_4e0;
    /* 4e4 */ s32 mUnk_4e4;
    /* 4e8 */ s32 mUnk_4e8;
    /* 4ec */ u16 mUnk_4ec[2];
    /* 4f0 */ u16 mUnk_4f0;
    /* 4f2 */ u16 mUnk_4f2[2];
    /* 4f6 */ u16 mUnk_4f6;
    /* 4f8 */ u16 mUnk_4f8[2];
    /* 4fc */ u16 mUnk_4fc[2];
    /* 500 */ u16 mUnk_500;
    /* 502 */ u16 mUnk_502;
    /* 504 */ s8 mUnk_504;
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
