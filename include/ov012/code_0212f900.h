#pragma once

#include "types.h"
#include "main/code_02018fb8.h"
#include "main/code_020018ec.h"
#include "main/code_0200ce10.h"
#include "main/code_02005230.h"
#include "main/code_02013c00.h"
#include "ov000/code_020986e0.h"
#include "ov000/code_0209dab8.h"
#include "ov000/code_020a3e04.h"
#include "ov000/unk_types.h"
#include "ov000/code_020abcfc.h"
#include "autoload_2/code_0204c568.h"
#include "code_01ffef50.h"
#include "main/code_020a0edc.h"
#include "main/code_02006b64.h"

class UnkStruct_021320d0;
class UnkStruct_02132200;

typedef void (UnkStruct_021320d0::*Unk021320d0Fn)();
typedef void (UnkStruct_02132200::*Unk02132200Fn)();

class UnkStruct_020cee34B {
public:
    static void *operator new(unsigned long size) {
        return UnkStruct_0201325c::operator new(size);
    }
    static void operator delete(void *p) {
        UnkStruct_0201325c::operator delete(p);
    }
    UnkStruct_020cee34B();
    virtual BOOL func_v0();
    virtual s32 func_v1();
    virtual void func_v2(s32 a);
    virtual s32 func_v3();
    virtual s32 func_v4();
    virtual void func_v5();
    virtual BOOL func_v6();
    virtual s32 func_v7();
    virtual void func_v8();
    virtual s32 func_v9();
    virtual s32 func_v10();
    virtual void func_v11();
    virtual void func_v12();
    virtual s32 func_v13(s32 a, s32 b);
    virtual s32 func_v14(s32 a, s32 b);
    virtual s32 func_v15();
    virtual ~UnkStruct_020cee34B();

    /* 004 */ s32 mUnk_04;
    /* 008 */ u32 mUnk_08;
    /* 00c */ u8 pad_00c[0x50];
    /* 05c */ UnkStruct_02039208 mUnk_5c;
    /* 06c */ u8 pad_06c[0x34];
    /* 0a0 */ u16 mUnk_a0;
    /* 0a2 */ u16 mUnk_a2;
    /* 0a4 */ u16 mUnk_a4;
    /* 0a6 */ u8 pad_0a6[0x16];
    /* 0bc */ s32 mUnk_bc;
    /* 0c0 */ u8 pad_0c0[4];
    /* 0c4 */ s32 mUnk_c4;
    /* 0c8 */ u8 pad_0c8[8];
    /* 0d0 */ s32 mUnk_d0;
    /* 0d4 */ s32 mUnk_d4;
    /* 0d8 */ s32 mUnk_d8;
    /* 0dc */ u8 pad_0dc[4];
    /* 0e0 */ s32 mUnk_e0;
    /* 0e4 */ s32 mUnk_e4;
    /* 0e8 */ s32 mUnk_e8;
    /* 0ec */ u8 pad_0ec[4];
    /* 0f0 */ s32 mUnk_f0;
    /* 0f4 */ s32 mUnk_f4;
    /* 0f8 */ s32 mUnk_f8;
    /* 0fc */ u8 pad_0fc[0x21];
    /* 11d */ u8 mUnk_11d;
    /* 11e */ s8 mUnk_11e;
    /* 11f */ u8 pad_11f;
    /* 120 */ u8 mUnk_120[0xa0];
    /* 1c0 */ u16 mUnk_1c0;
    /* 1c2 */ u8 pad_1c2[5];
    /* 1c7 */ s8 mUnk_1c7;
    /* 1c8 */ u8 pad_1c8[8];
    /* 1d0 */ UnkStruct_020a8140 mUnk_1d0;
    /* 224 */ u8 pad_224[0x2bd - 0x224];
    /* 2bd */ u8 mUnk_2bd;
    /* 2be */ u8 mUnk_2be;
    /* 2bf */ u8 pad_2bf[0x2cc - 0x2bf];
    /* 2cc */ u8 mUnk_2cc;
    /* 2cd */ u8 mUnk_2cd;
    /* 2ce */ u8 pad_2ce[0x6e];
    /* 33c */ u8 mUnk_33c;
    /* 33d */ u8 pad_33d[0xf];
    /* 34c */ s32 mUnk_34c;
    /* 350 */ u8 pad_350[0xc];
    /* 35c */ UnkStruct_02039208 mUnk_35c;
    /* 36c */ UnkStruct_020391e8 mUnk_36c;
    /* 378 */ UnkStruct_020391e8 mUnk_378;
    /* 384 */ UnkStruct_020391e8 mUnk_384;
    /* 390 */ u8 pad_390[0x3b4 - 0x390];
    /* 3b4 */ s32 mUnk_3b4;
    /* 3b8 */ u8 pad_3b8[0x1a];
    /* 3d2 */ u8 mUnk_3d2;
    /* 3d3 */ u8 pad_3d3[0x3e4 - 0x3d3];
    /* 3e4 */ u8 mUnk_3e4;
    /* 3e5 */ u8 pad_3e5;
    /* 3e6 */ u8 mUnk_3e6;
    /* 3e7 */ u8 pad_3e7[2];
    /* 3e9 */ u8 mUnk_3e9;
    /* 3ea */ u8 pad_3ea[2];
    /* 3ec */ u8 mUnk_3ec;
    /* 3ed */ u8 pad_3ed[7];
    /* 3f4 */ UnkStruct_020194e0 mUnk_3f4;
};

class UnkStruct_021320d0 : public UnkStruct_020cee34B {
public:
    UnkStruct_021320d0() {
        func_ov000_020a4868(mUnk_5dc);
        func_ov000_020a4868(mUnk_68c);
    }
    virtual ~UnkStruct_021320d0();
    virtual BOOL func_ov012_0212fdc4();
    virtual BOOL func_ov012_0212f9d0();
    virtual BOOL func_ov012_0212fcac();
    virtual BOOL func_ov012_0212fa0c();
    virtual void func_ov012_0212fa08();
    virtual BOOL func_ov012_0212ffa8();
    BOOL func_ov012_021300bc();
    BOOL func_ov012_02130104();
    BOOL func_ov012_021301e0();
    BOOL func_ov012_0213029c();
    void func_ov012_021302e4();
    BOOL func_ov012_0213042c();
    void func_ov012_021306ec();
    BOOL func_ov012_02130734(Unk021320d0Fn *a);

    /* 49c */ u8 pad_49c[0x20];
    /* 4bc */ Unk021320d0Fn *mUnk_4bc;
    /* 4c0 */ UnkStruct_02019948 mUnk_4c0;
    /* 550 */ UnkStruct_02039208 mUnk_550;
    /* 560 */ UnkStruct_02039208 mUnk_560;
    /* 570 */ Unk020abcfc mUnk_570;
    /* 5dc */ u8 mUnk_5dc[0xb0];
    /* 68c */ u8 mUnk_68c[0xb0];
    /* 73c */ s32 mUnk_73c;
    /* 740 */ s32 mUnk_740;
    /* 744 */ s32 mUnk_744;
    /* 748 */ s32 mUnk_748;
    /* 74c */ s32 mUnk_74c;
    /* 750 */ u16 mUnk_750;
    /* 752 */ u16 mUnk_752;
    /* 754 */ u16 mUnk_754;
    /* 756 */ u16 mUnk_756;
    /* 758 */ u8 pad_758[2];
    /* 75a */ u8 mUnk_75a;
    /* 75b */ s8 mUnk_75b;
};

class UnkStruct_02132200 : public UnkStruct_020cee34B {
public:
    virtual ~UnkStruct_02132200();
    virtual BOOL func_ov012_02130b98();
    virtual BOOL func_ov012_02130a44();
    virtual BOOL func_ov012_02130a50();
    virtual void func_ov012_02130a4c();
    virtual BOOL func_ov012_02130d0c();
    virtual BOOL func_ov012_02130b78();
    BOOL func_ov012_02130d84();
    BOOL func_ov012_02130dc0();
    void func_ov012_02130dc8();
    BOOL func_ov012_02130e10(Unk02132200Fn *a);

    /* 49c */ u8 mUnk_49c;
    /* 49d */ u8 mUnk_49d;
    /* 49e */ u8 pad_49e[2];
    /* 4a0 */ Unk02132200Fn *mUnk_4a0;
    /* 4a4 */ u8 mUnk_4a4;
    /* 4a5 */ s8 mUnk_4a5;
};

extern Unk021320d0Fn data_ov012_02132500;
extern Unk021320d0Fn data_ov012_02132508;
extern Unk021320d0Fn data_ov012_02132510;
extern Unk021320d0Fn data_ov012_02132518;
extern Unk02132200Fn data_ov012_02132520;

extern Unk020a47a0 data_ov012_02131eb8;
extern Unk020a47a0 data_ov012_02131ed4;
extern Unk020a47a0 data_ov012_02131ef0;
extern Unk020ab18cA data_ov012_021320ac;
extern s32 data_ov012_02131ea0[];
extern u16 data_ov012_02131ea8[];
extern s32 data_ov012_02131f0c[];
extern s32 data_ov012_02131f2c[];
extern s16 data_ov012_02131f38[];
extern s32 data_ov012_02131f48[];
extern s32 data_ov012_02131f58[];
extern s32 data_ov012_02131f74[];
extern Unk0200bed4A *data_0216fd50[];

void func_ov000_020a04c0(void *a, void *b, s32 c);
extern s32 data_ov000_020ca2b4;
extern s32 data_ov000_020ca8bc;
u8 func_ov000_0209acd4(void *a, UnkStruct_02039208 *b);
void func_02020544(u32 a);
extern s32 data_ov000_020ca8b4;
extern u32 data_ov000_020ca8c0;
extern s8 data_ov000_020ca298;
extern s32 data_ov000_020cad40;
void func_02012314(u32 a, UnkStruct_02039208 *b);
void func_020068f0(u32 a);
void func_ov010_02104474(Unk02020608 *a, UnkStruct_02039208 *b);

void func_ov012_021307c0(UnkStruct_02098c78 *a, UnkStruct_02098c78 *b);
void func_ov012_0213082c(UnkStruct_02098c78 *a, UnkStruct_02098c78 *b);
void func_ov012_0213085c(void);
void func_ov012_02130860(void);
BOOL func_ov012_02130864(void);
UnkStruct_021320d0 *func_ov012_021308cc(void);

#include "ov012/code_02130e10.h"
