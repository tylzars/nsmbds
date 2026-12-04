#pragma once

#include "types.h"
#include "ov000/code_020986e0.h"
#include "ov000/unk_types.h"
#include "main/code_020018ec.h"
#include "main/code_02018fb8.h"
#include "main/code_0200bed4.h"
#include "ov000/code_020abcfc.h"

class UnkStruct_0218fc44;
class UnkStruct_0218fd9c;
class UnkStruct_0218ff00;
class UnkStruct_021284e8;

typedef BOOL (UnkStruct_0218fc44::*Unk0218fc44Fn)(s32);
typedef BOOL (UnkStruct_0218fd9c::*Unk0218fd9cFn)(s32);

class UnkStruct_0218fc44 : public UnkStruct_020986e0 {
public:
    virtual ~UnkStruct_0218fc44() {}
    virtual s32 func_v0();
    virtual s32 func_v3();
    virtual s32 func_v9();
    virtual void func_v12();
    virtual BOOL func_v20();
    static BOOL func_ov118_0218c88c();
    BOOL func_ov118_0218c930();
    void func_ov118_0218cae4();
    BOOL func_ov118_0218cb3c(s32 a);
    BOOL func_ov118_0218cbd0(s32 a);
    BOOL func_ov118_0218cc64(s32 a);
    void func_ov118_0218cc80(s32 a);
    BOOL func_ov118_0218cce0(Unk0218fc44Fn a, s32 b);

    /* 3f4 */ Unk0218fc44Fn mUnk_3f4;
    /* 3fc */ s8 mUnk_3fc;
    /* 3fd */ s8 mUnk_3fd;
    /* 3fe */ s8 mUnk_3fe;
    /* 3ff */ s8 mUnk_3ff;
};

class UnkStruct_0218fd9c : public UnkStruct_020986e0 {
public:
    UnkStruct_0218fd9c() {}
    virtual ~UnkStruct_0218fd9c() {}
    virtual s32 func_v0();
    virtual s32 func_v3();
    virtual s32 func_v9();
    virtual s32 func_v15();
    virtual BOOL func_v20();
    void func_ov118_0218d140(s32 a);
    void func_ov118_0218d158(s32 a);
    void func_ov118_0218d16c(s32 a);
    void func_ov118_0218d178();
    void func_ov118_0218d310();
    BOOL func_ov118_0218d3b0(s32 a);
    BOOL func_ov118_0218d400(s32 a);
    BOOL func_ov118_0218d470(s32 a);
    BOOL func_ov118_0218d61c(s32 a);
    BOOL func_ov118_0218d70c(s32 a);
    BOOL func_ov118_0218d950(s32 a);
    BOOL func_ov118_0218d9f8(s32 a);
    BOOL func_ov118_0218da5c();
    void func_ov118_0218dab0(Unk0218fd9cFn a, s32 b);
    void func_ov118_0218dbc8();

    /* 3f4 */ UnkStruct_02019948 mUnk_3f4;
    /* 484 */ UnkStruct_020030e8 mUnk_484;
    /* 4f4 */ Unk0218fd9cFn mUnk_4f4;
    /* 4fc */ s16 mUnk_4fc;
    /* 4fe */ s16 mUnk_4fe;
    /* 500 */ s32 mUnk_500;
    /* 504 */ s32 mUnk_504;
    /* 508 */ u8 mUnk_508;
    /* 509 */ u8 pad_509;
    /* 50a */ s16 mUnk_50a;
    /* 50c */ u8 pad_50c[4];
    /* 510 */ s32 mUnk_510;
    /* 514 */ s32 mUnk_514;
    /* 518 */ s32 mUnk_518;
    /* 51c */ s32 mUnk_51c;
    /* 520 */ s32 mUnk_520;
    /* 524 */ u8 pad_524[4];
};

typedef void (UnkStruct_0218ff00::*Unk0218ff00Fn)();

struct Unk0218ff00A {
    u32 mUnk_00 : 4;
    u32 mUnk_04 : 4;
    u32 mUnk_08 : 4;
    u32 mUnk_0c : 4;
    u32 mUnk_10 : 4;
    u32 mUnk_14 : 4;
    u32 mUnk_18 : 4;
    u32 mUnk_1c : 4;
};

class UnkStruct_0218ff00 : public UnkStruct_020986e0 {
public:
    UnkStruct_0218ff00() {}
    virtual ~UnkStruct_0218ff00() {}
    virtual s32 func_v0();
    virtual s32 func_v3();
    virtual s32 func_v9();
    virtual s32 func_v15();
    virtual BOOL func_v20();
    void func_ov118_0218e108();
    void func_ov118_0218e150(NNSG3dSbcCallBackFunc a);
    void func_ov118_0218e25c(void *a);
    UnkStruct_021284e8 *func_ov118_0218e288(s32 *a);
    s32 func_ov118_0218e374(s32 a, s32 b);
    void func_ov118_0218e438();
    void func_ov118_0218e518(s32 a);
    void func_ov118_0218e544();
    void func_ov118_0218e698();
    void func_ov118_0218e6a8();
    void func_ov118_0218ea2c();
    void func_ov118_0218ea78();
    void func_ov118_0218eb98();

    /* 3f4 */ UnkStruct_02019948 mUnk_3f4;
    /* 484 */ UnkStruct_020030e8 mUnk_484;
    /* 4f4 */ UnkStruct_020391f8 mUnk_4f4;
    /* 500 */ UnkStruct_020391f8 mUnk_500;
    /* 50c */ UnkStruct_02039208 mUnk_50c;
    /* 51c */ u8 pad_51c[0xc];
    /* 528 */ UnkStruct_021284e8 *mUnk_528;
    /* 52c */ UnkStruct_02039208 mUnk_52c;
    /* 53c */ UnkStruct_020391f8 mUnk_53c;
    /* 548 */ UnkStruct_02003080 mUnk_548[7];
    /* 5b8 */ Unk0218ff00Fn mUnk_5b8;
    /* 5c0 */ s32 mUnk_5c0;
    /* 5c4 */ s32 mUnk_5c4;
    /* 5c8 */ u8 pad_5c8[4];
    /* 5cc */ s32 mUnk_5cc;
    /* 5d0 */ u16 mUnk_5d0;
    /* 5d2 */ u16 mUnk_5d2;
    /* 5d4 */ s16 mUnk_5d4;
    /* 5d6 */ u16 mUnk_5d6;
    /* 5d8 */ u8 pad_5d8[2];
    /* 5da */ s8 mUnk_5da;
    /* 5db */ u8 mUnk_5db;
};

struct Unk0218f498A {
    /* 00 */ u8 pad_00[0x5c];
    /* 5c */ UnkStruct_020391e8 mUnk_5c;
    /* 68 */ u8 pad_68[0x11c - 0x68];
    /* 11c */ u8 mUnk_11c;
    /* 11d */ u8 pad_11d;
    /* 11e */ s8 mUnk_11e;
    /* 11f */ u8 pad_11f[0x778 - 0x11f];
    /* 778 */ u32 mUnk_778;
};

struct Unk0218f098 {
    Unk0218f098();

    /* 00 */ Unk020abcfc mUnk_00;
    /* 6c */ s16 mUnk_6c;
    /* 6e */ u8 mUnk_6e;
    /* 6f */ u8 pad_6f;
};

struct Unk0218f0ac;

typedef void (Unk0218f0ac::*Unk0218f0acFn)();

struct Unk0218f0ac {
    Unk0218f0ac();
    BOOL func_ov118_0218f894(UnkStruct_020391e8 *a);
    void func_ov118_0218f8f4(UnkStruct_020391e8 *a, u32 b, s32 c);
    void func_ov118_0218f9d4(s32 a);
    void func_ov118_0218fa0c();
    void func_ov118_0218fa6c();

    /* 00 */ Unk0218f0acFn mUnk_00;
    /* 08 */ UnkStruct_020391e8 mUnk_08;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ u8 mUnk_1c;
    /* 1d */ u8 mUnk_1d;
    /* 1e */ u8 pad_1e[2];
};

class UnkStruct_02190048 : public UnkStruct_020986e0 {
public:
    UnkStruct_02190048() {}
    virtual ~UnkStruct_02190048() {}
    virtual s32 func_v0();
    virtual s32 func_v3();
    virtual s32 func_v9();
    virtual BOOL func_v20();
    void func_ov118_0218f220();
    void func_ov118_0218f258();
    void func_ov118_0218f3b8();
    void func_ov118_0218f404();
    void func_ov118_0218f438();
    void func_ov118_0218f498();
    void func_ov118_0218f57c();
    void func_ov118_0218f6a8();
    void func_ov118_0218f6d8();
    void func_ov118_0218f708(s32 a);

    /* 3f4 */ u16 mUnk_3f4;
    /* 3f6 */ u8 pad_3f6[2];
    /* 3f8 */ Unk0218f098 mUnk_3f8[16];
    /* af8 */ Unk0218f0ac mUnk_af8[2];
    /* b38 */ UnkStruct_020391e8 mUnk_b38[0x22];
    /* cd0 */ UnkStruct_020391e8 mUnk_cd0[0x81];
    /* 12dc */ UnkStruct_020391e8 *mUnk_12dc;
    /* 12e0 */ Unk0218f098 *mUnk_12e0;
    /* 12e4 */ u8 pad_12e4[4];
    /* 12e8 */ s32 mUnk_12e8;
    /* 12ec */ u8 mUnk_12ec;
    /* 12ed */ u8 pad_12ed[3];
};

extern Unk0218f0acFn data_ov118_0219000c;
extern Unk0218f0acFn data_ov118_02190014;
extern Unk0218f0acFn data_ov118_0219001c;
extern Unk0218f0acFn data_ov118_02190024;
extern Unk0218f0acFn data_ov118_0219002c;
extern const Vec3 data_ov118_0218fb00;
extern const s16 data_ov118_0218fafc[2];
extern s16 data_ov118_0218fea8[2];
extern Unk0218ff00Fn data_ov118_0219019c[];
extern Unk0218ff00Fn data_ov118_021901bc[];
extern const Unk020a47a0 data_ov118_0218fa70;
void func_ov118_0218cdb4(UnkStruct_020a4820 *a, UnkStruct_020a4820 *b);
struct Unk0218fa8c {
    /* 00 */ u8 mUnk_00;
    /* 04 */ s32 mUnk_04;
};
extern const Unk0218fa8c data_ov118_0218fa8c[14];
extern Unk0218fc44Fn data_ov118_0218fc00;
extern Unk0218fc44Fn data_ov118_0218fc08;
extern Unk0218fc44Fn data_ov118_0218fc10;
extern Unk0218fc44Fn data_ov118_0218fc18;
extern Unk0218fc44Fn data_ov118_0218fc20;
extern Unk0218fc44Fn data_ov118_0218fc28;
extern Unk0218fd9cFn data_ov118_0218fd50;
extern Unk0218fd9cFn data_ov118_0218fd58;
extern Unk0218fd9cFn data_ov118_0218fd60;
extern Unk0218fd9cFn data_ov118_0218fd68;
extern Unk0218fd9cFn data_ov118_0218fd70;
extern Unk0218fd9cFn data_ov118_0218fd78;
extern Unk0218fd9cFn data_ov118_0218fd80;
extern Unk0200bed4A *data_ov054_0216f710;
