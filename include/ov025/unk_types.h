#pragma once

#include "types.h"
#include "ov010/code_020cd7e0.h"
#include "ov000/code_020986e0.h"
#include "ov000/code_020a3e04.h"
#include "ov000/code_020abcfc.h"
#include "ov000/code_020a94c8.h"
#include "ov000/code_020a0500.h"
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
#include "autoload_2/code_02043380.h"
#include "autoload_2/code_02045760.h"

class UnkStruct_021416c4;

typedef BOOL (UnkStruct_021416c4::*Unk021416c4Fn)();

class UnkStruct_021416c4 : public UnkStruct_020986e0 {
public:
    UnkStruct_021416c4() {}
    virtual ~UnkStruct_021416c4();
    virtual s32 func_v0();
    virtual s32 func_v6();
    void func_ov025_0213bfec();
    BOOL func_ov025_0213c13c();
    void func_ov025_0213c544();
    void func_ov025_0213c628(UnkStruct_021284e8 *a, UnkStruct_021284e8 *b, u8 c);
    void func_ov025_0213c7ec(UnkStruct_021284e8 *a);
    BOOL func_ov025_0213cb90();
    s32 func_ov025_0213cc3c();
    void func_ov025_0213cc8c(UnkStruct_021284e8 *a, s32 b);
    BOOL func_ov025_0213cdec(UnkStruct_021284e8 *a);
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

class UnkStruct_0213cf84;

typedef BOOL (UnkStruct_0213cf84::*Unk0213cf84Fn)();

class UnkStruct_020a4820;

class UnkStruct_0213cf84 : public UnkStruct_020cee34 {
public:
    UnkStruct_0213cf84() {
    }
    virtual ~UnkStruct_0213cf84() {}
    virtual s32 func_v0();
    virtual s32 func_v3();
    virtual s32 func_v9();
    virtual void func_v12();
    virtual s32 func_v15();
    virtual BOOL func_v20();
    virtual BOOL func_v23();
    virtual s32 func_v41();
    virtual void func_v42();
    virtual void func_v43();
    virtual void func_v44();
    virtual void func_v49();
    virtual void func_v60(UnkStruct_020a4820 *a, UnkStruct_020986e0 *b);
    virtual void func_v61(UnkStruct_020a4820 *a, UnkStruct_020986e0 *b);
    virtual void func_v67();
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

extern const u8 data_ov025_021413d4[];
extern const u16 data_ov025_021413d8[];
extern const u32 data_ov025_021413e0[];
extern const u8 data_ov025_021413f0[];
extern const s16 data_ov025_021413f4[];
extern const u16 data_ov025_021413f8[];
extern const s16 data_ov025_021413fc[];
extern const s32 data_ov025_02141400[];
extern const s32 data_ov025_02141408[];
extern const s32 data_ov025_02141410[];
extern const s32 data_ov025_02141418[];
extern const s32 data_ov025_02141420[];
extern const s32 data_ov025_02141428[];
extern const s32 data_ov025_02141430[];
extern const s32 data_ov025_02141438[];
extern const s32 data_ov025_02141440[];
extern const s32 data_ov025_02141448[];
extern const s32 data_ov025_02141450[];
extern const u16 data_ov025_02141458[];
extern const s32 data_ov025_02141464[];
extern const s32 data_ov025_02141470[];
extern const Unk0216c014 data_ov025_02141480;
extern const s32 data_ov025_02141490[];
extern const Unk020a47a0 data_ov025_021414a0[];

extern Unk021416c4Fn data_ov025_02141e20;
extern Unk021416c4Fn data_ov025_02141e28;
extern u16 data_ov025_02141e30;
extern Unk0213cf84Fn data_ov025_02141e34;
extern Unk0213cf84Fn data_ov025_02141e3c;
extern Unk0213cf84Fn data_ov025_02141e44;
extern Unk0213cf84Fn data_ov025_02141e4c;
extern Unk0213cf84Fn data_ov025_02141e54;
extern Unk0213cf84Fn data_ov025_02141e5c;

extern Unk0213cf84Fn data_ov025_021417d0;
extern Unk0213cf84Fn data_ov025_021417d8;
extern Unk0213cf84Fn data_ov025_021417e0;
extern Unk0213cf84Fn data_ov025_021417e8;
extern Unk0213cf84Fn data_ov025_021417f0;
extern Unk0213cf84Fn data_ov025_021417f8;
