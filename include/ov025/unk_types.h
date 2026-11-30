#pragma once

#include "types.h"
#include "ov000/code_020986e0.h"
#include "ov000/code_02099b6c.h"
#include "ov000/code_020a3e04.h"
#include "ov000/code_020abcfc.h"
#include "ov000/code_020a94c8.h"
#include "ov000/code_020a0500.h"
#include "ov000/code_0209dab8.h"
#include "ov000/code_0209ef98.h"
#include "ov000/unk_types.h"
#include "main/code_02005230.h"
#include "main/code_0200a234.h"
#include "main/code_02009560.h"
#include "main/code_02018fb8.h"
#include "main/code_020119e8.h"
#include "main/code_020a0edc.h"
#include "main/code_0201fb30.h"
#include "main/code_0201e64c.h"
#include "code_0204430c.h"
#include "autoload_2/code_0204d23c.h"
#include "code_02043380.h"
#include "code_020459ac.h"

class UnkStruct_021416c4;

typedef BOOL (UnkStruct_021416c4::*Unk021416c4Fn)();

class UnkStruct_021416c4 : public UnkStruct_020986e0 {
public:
    UnkStruct_021416c4() {}
    virtual ~UnkStruct_021416c4();
    virtual BOOL func_v6();
    BOOL func_ov025_0213c084();
    void func_ov025_0213bfec();
    BOOL func_ov025_0213c13c();
    void func_ov025_0213c544();
    void func_ov025_0213c628(Unk02020608 *a, Unk02020608 *b, u8 c);
    void func_ov025_0213c7ec(Unk02020608 *a);
    BOOL func_ov025_0213cb90();
    s32 func_ov025_0213cc3c();
    void func_ov025_0213cc8c(Unk02020608 *a, s32 b);
    BOOL func_ov025_0213cdec(Unk02020608 *a);
    void func_ov025_0213ce5c();
    BOOL func_ov025_0213cea4(Unk021416c4Fn *a);

    /* 3f4 */ s32 mUnk_3f4[2];
    /* 3fc */ Unk021416c4Fn *mUnk_3fc;
    /* 400 */ UnkStruct_02039208 mUnk_400;
    /* 410 */ UnkStruct_02039208 mUnk_410;
    /* 420 */ s32 mUnk_420;
    /* 424 */ u8 pad_424[4];
    /* 428 */ u16 mUnk_428;
    /* 42a */ u16 mUnk_42a;
    /* 42c */ u16 mUnk_42c;
    /* 42e */ u16 mUnk_42e;
    /* 430 */ u16 mUnk_430;
    /* 432 */ u16 mUnk_432;
    /* 434 */ u16 mUnk_434;
    /* 436 */ u16 mUnk_436;
    /* 438 */ u8 mUnk_438;
    /* 439 */ u8 mUnk_439;
    /* 43a */ u8 mUnk_43a;
    /* 43b */ u8 mUnk_43b;
    /* 43c */ s8 mUnk_43c;
    /* 43d */ u8 pad_43d[3];
};

class UnkStruct_020cee34C : public UnkStruct_020986e0 {
public:
    UnkStruct_020cee34C();
    virtual ~UnkStruct_020cee34C();
    virtual BOOL func_v9();
    virtual void func_ov000_0209d9fc();
    virtual void func_ov010_020ceccc();
    virtual void func_ov010_020cecc8();

    /* 3f4 */ UnkStruct_020194e0 mUnk_3f4;
    /* 49c */ s8 mUnk_49c;
    /* 49d */ u8 pad_49d;
    /* 49e */ s16 mUnk_49e;
    /* 4a0 */ UnkStruct_020391e8 mUnk_4a0;
    /* 4ac */ UnkStruct_020391e8 mUnk_4ac;
    /* 4b8 */ u8 mUnk_4b8;
    /* 4b9 */ u8 mUnk_4b9;
    /* 4ba */ u8 pad_4ba[2];
};

class UnkStruct_0213cf84;

typedef BOOL (UnkStruct_0213cf84::*Unk0213cf84Fn)();

class UnkStruct_0213cf84 : public UnkStruct_020cee34C {
public:
    UnkStruct_0213cf84() {
    }
    virtual ~UnkStruct_0213cf84() {}
    virtual BOOL func_v3();
    virtual void func_v12();
    virtual BOOL func_v9();
    virtual BOOL func_v15();
    virtual BOOL func_v20();
    virtual BOOL func_v23();
    virtual void func_ov000_0209d988();
    virtual void func_ov000_0209d920();
    virtual void func_ov000_0209d84c();
    virtual void func_ov000_0209d568();
    virtual void func_ov000_0209cfc0();
    virtual void func_ov000_02098a90(UnkStruct_02098c78 *a, UnkStruct_020986e0 *b);
    virtual void func_ov000_02098a10(UnkStruct_02098c78 *a, UnkStruct_020986e0 *b);
    virtual void func_ov010_020ceccc();
    BOOL func_ov025_0213d45c();
    void func_ov025_0213d280();
    void func_ov025_0213d2c4();
    BOOL func_ov025_0213d98c();
    BOOL func_ov025_0213db80();
    BOOL func_ov025_0213dc38();
    BOOL func_ov025_0213ddf0();
    BOOL func_ov025_0213df5c();
    BOOL func_ov025_0213e398();
    void func_ov025_0213e604();
    BOOL func_ov025_0213e62c();
    void func_ov025_0213e670();
    void func_ov025_0213ebc4();
    BOOL func_ov025_0213ec24();
    void func_ov025_0213ec68();
    BOOL func_ov025_0213ecb0(Unk0213cf84Fn *a);

    /* 4bc */ s32 mUnk_4bc[5];
    /* 4d0 */ Unk0213cf84Fn *mUnk_4d0;
    /* 4d4 */ UnkStruct_02039208 mUnk_4d4;
    /* 4e4 */ s32 mUnk_4e4;
    /* 4e8 */ s32 mUnk_4e8;
    /* 4ec */ s32 mUnk_4ec[256];
    /* 8ec */ s32 mUnk_8ec[256];
    /* cec */ s32 mUnk_cec[5];
    /* d00 */ s32 mUnk_d00[5];
    /* d14 */ u32 mUnk_d14;
    /* d18 */ s32 mUnk_d18;
    /* d1c */ s32 mUnk_d1c;
    /* d20 */ s32 mUnk_d20;
    /* d24 */ s32 mUnk_d24;
    /* d28 */ u32 mUnk_d28;
    /* d2c */ u16 mUnk_d2c;
    /* d2e */ u16 mUnk_d2e[5];
    /* d38 */ u16 mUnk_d38;
    /* d3a */ u16 mUnk_d3a;
    /* d3c */ u16 mUnk_d3c;
    /* d3e */ u16 mUnk_d3e;
    /* d40 */ u16 mUnk_d40;
    /* d42 */ u8 mUnk_d42;
    /* d43 */ u8 mUnk_d43;
    /* d44 */ u8 mUnk_d44[5];
    /* d49 */ s8 mUnk_d49;
    /* d4a */ u8 mUnk_d4a;
    /* d4b */ u8 mUnk_d4b;
    /* d4c */ u8 mUnk_d4c;
    /* d4d */ u8 mUnk_d4d;
    /* d4e */ u8 mUnk_d4e;
    /* d4f */ u8 pad_d4f;
};

class UnkStruct_0213eea8 {
public:
    UnkStruct_0213eea8();
    virtual s32 func_v0();
    virtual s32 func_v1();
    virtual void func_v2(s32 a);
    virtual s32 func_v3();
    virtual s32 func_v4();
    virtual void func_v5();
    virtual void func_v6();
    virtual s32 func_v7();
    virtual void func_v8();
};

BOOL func_ov025_0213ed3c(void);

class UnkStruct_ov025_02125228 {
public:
    void func_ov010_020d81dc(s32 a, u8 b);
};

extern u8 data_ov025_021413d4[];
extern u16 data_ov025_021413d8[];
extern u32 data_ov025_021413e0[];
extern u8 data_ov025_021413f0[];
extern s16 data_ov025_021413f4[];
extern u16 data_ov025_021413f8[];
extern s16 data_ov025_021413fc[];
extern s32 data_ov025_02141400[];
extern s32 data_ov025_02141408[];
extern s32 data_ov025_02141410[];
extern s32 data_ov025_02141418[];
extern s32 data_ov025_02141420[];
extern s32 data_ov025_02141428[];
extern s32 data_ov025_02141430[];
extern s32 data_ov025_02141438[];
extern s32 data_ov025_02141440[];
extern s32 data_ov025_02141448[];
extern s32 data_ov025_02141450[];
extern u16 data_ov025_02141458[];
extern s32 data_ov025_02141464[];
extern s32 data_ov025_02141470[];
extern Unk020abcfcB data_ov025_02141480[];
extern s32 data_ov025_02141490[];
extern Unk020a47a0 data_ov025_021414a0[];

extern Unk021416c4Fn data_ov025_02141e20;
extern Unk021416c4Fn data_ov025_02141e28;
extern u16 data_ov025_02141e30;
extern Unk0213cf84Fn data_ov025_02141e34;
extern Unk0213cf84Fn data_ov025_02141e3c;
extern Unk0213cf84Fn data_ov025_02141e44;
extern Unk0213cf84Fn data_ov025_02141e4c;
extern Unk0213cf84Fn data_ov025_02141e54;
extern Unk0213cf84Fn data_ov025_02141e5c;
