#pragma once

#include "types.h"
#include "ov128/shared_ov129.h"
#include "registers.h"
#include "ov128/unk_types.h"
#include "ov128/code_020b8920_ov128.h"
#include "ov128/code_020b9e2c_ov128.h"
#include "ov128/code_020ba9ac_ov128.h"
#include "ov128/code_020c22e4_ov128.h"
#include "main/code_0200a234.h"
#include "main/code_02003bf8.h"
#include "main/code_02007f70.h"
#include "main/code_02006b64.h"
#include "main/code_02021108.h"
#include "main/code_02021d78.h"
#include "main/code_0202509c.h"
#include "main/code_0200bed4.h"
#include "main/code_0200da60.h"
#include "main/unk_types.h"
#include "autoload_2/code_02043380.h"
#include "code_02044cc8.h"
#include "autoload_2/code_02045760.h"
#include "code_020580c4.h"
#include "code_0205803c.h"
#include "code_02061d7c.h"
#include "code_02063894.h"
#include "code_02066e64.h"
#include "code_02066e98.h"
#include "code_020625d8.h"
#include "code_0206320c.h"
#include "code_01ff80e0.h"
#include "code_01ffa438.h"

extern Unk0213ad34B data_ov130_0213ad34[2][192];

class UnkStruct_020d4b9c {
public:
    UnkStruct_020d4b9c();
    ~UnkStruct_020d4b9c();
    void func_ov128_020d4bb4();
    void func_ov128_020d4c0c();
    void func_ov128_020d4c78(s32 a, s32 b, s32 c);
    void func_ov128_020d4d2c();
    void func_ov128_020d4d78();
    void func_ov128_020d4eec(s32 b);

    /* 00 */ UnkStruct_020d4b9c *mUnk_00;
    /* 04 */ UnkStruct_020391e8 mUnk_04;
    /* 10 */ UnkStruct_020391e8 mUnk_10;
    /* 1c */ UnkStruct_020391e8 mUnk_1c;
    /* 28 */ s16 mUnk_28;
    /* 2a */ s16 mUnk_2a;
    /* 2c */ s16 mUnk_2c;
    /* 2e */ u8 pad_2e[0x2];
};

// a second copy of UnkStruct_020d4b9c's code, with its own constructor and destructor
class UnkStruct_020eca84 {
public:
    UnkStruct_020eca84() {}
    ~UnkStruct_020eca84() {}
    void func_ov128_020ecbb0();
    void func_ov128_020ecbfc();
    void func_ov128_020ecc68(s32 b, s32 c);
    void func_ov128_020eccb4();
    void func_ov128_020ecd00();
    void func_ov128_020ecea4(s32 b);

    /* 00 */ UnkStruct_020eca84 *mUnk_00;
    /* 04 */ UnkStruct_020391e8 mUnk_04;
    /* 10 */ UnkStruct_020391e8 mUnk_10;
    /* 1c */ UnkStruct_020391e8 mUnk_1c;
    /* 28 */ s16 mUnk_28;
    /* 2a */ s16 mUnk_2a;
    /* 2c */ s16 mUnk_2c;
    /* 2e */ u8 pad_2e[0x2];
};

class UnkStruct_020d4a54;
typedef void (UnkStruct_020d4a54::*Unk020d4a54Fn)();
extern Unk020d4a54Fn data_ov128_020ff370;
extern Unk020d4a54Fn data_ov128_020ff378;
extern Unk020d4a54Fn data_ov128_020ff380;
extern Unk020d4a54Fn data_ov128_020ff388;
extern Unk020d4a54Fn data_ov128_020ff390;

class UnkStruct_020d4a54 : public UnkStruct_020bb4d0 {
public:
    UnkStruct_020d4a54() {
    }
    virtual ~UnkStruct_020d4a54() {}
    virtual s32 func_v0();
    virtual s32 func_v3();
    virtual s32 func_v6();
    virtual s32 func_v9();
    virtual void func_v19(s32 a);
    virtual BOOL func_v20(s32 a);
    virtual s32 func_v24();
    void func_ov128_020d5234();
    void func_ov128_020d5238();
    void func_ov128_020d52a0();
    void func_ov128_020d530c();
    void func_ov128_020d5338();
    void func_ov128_020d54e4();
    void func_ov128_020d5510();
    void func_ov128_020d5564();
    void func_ov128_020d57b4();

    /* 2eac */ Unk020d4a54Fn mUnk_2eac;
    /* 2eb4 */ UnkStruct_020a4bb0 mUnk_2eb4[3];
    /* 31e4 */ UnkStruct_020a04a4 mUnk_31e4[6];
    /* 39dc */ UnkStruct_020d4b9c mUnk_39dc[16];
    /* 3cdc */ s32 mUnk_3cdc;
    /* 3ce0 */ s32 mUnk_3ce0;
    /* 3ce4 */ u32 mUnk_3ce4;
    /* 3ce8 */ u8 pad_3ce8[0x4];
    /* 3cec */ s16 mUnk_3cec;
    /* 3cee */ u8 pad_3cee[0x2];
};

struct Unk020d5a10A {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 mUnk_08;
    /* 09 */ u8 mUnk_09;
    /* 0a */ u8 pad_0a[0xa];
};

struct Unk020d5a10B {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u8 pad_0e[0x2];
    /* 10 */ u8 mUnk_10;
    /* 11 */ u8 mUnk_11;
    /* 12 */ u8 mUnk_12;
    /* 13 */ u8 pad_13[0x1];
};

struct Unk020d5a10C {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u16 mUnk_12;
    /* 14 */ u8 mUnk_14;
    /* 15 */ u8 mUnk_15;
    /* 16 */ u8 mUnk_16;
    /* 17 */ u8 mUnk_17;
};

struct Unk020d5a10D {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 pad_0c[0x3];
    /* 0f */ u8 mUnk_0f;
    /* 10 */ u8 mUnk_10;
    /* 11 */ u8 mUnk_11;
    /* 12 */ u8 mUnk_12;
    /* 13 */ u8 mUnk_13;
};

struct Unk020d5a10E {
    /* 000 */ u8 pad_000[0xc];
    /* 00c */ s32 mUnk_00c[120];
    /* 1ec */ s32 mUnk_1ec[120];
    /* 3cc */ s32 mUnk_3cc[120];
    /* 54c */ s32 mUnk_54c[120];
    /* 78c */ s32 mUnk_78c;
    /* 790 */ u16 mUnk_790[120];
    /* 880 */ u16 mUnk_880[120];
    /* 970 */ u16 mUnk_970[4];
    /* 978 */ u16 mUnk_978;
    /* 97a */ u16 mUnk_97a;
    /* 97c */ u16 mUnk_97c;
    /* 97e */ u16 mUnk_97e;
    /* 980 */ u16 mUnk_980;
    /* 982 */ u16 mUnk_982;
    /* 984 */ u16 mUnk_984;
    /* 986 */ u8 mUnk_986[13][9];
    /* 9fb */ u8 mUnk_9fb[8];
    /* a03 */ u8 mUnk_a03[6];
    /* a09 */ u8 mUnk_a09;
    /* a0a */ u8 mUnk_a0a[120];
    /* a82 */ u8 mUnk_a82[120];
    /* afa */ u8 mUnk_afa[120];
    /* b72 */ u8 mUnk_b72[120];
    /* bea */ u8 mUnk_bea[120];
    /* c62 */ u8 mUnk_c62;
    /* c63 */ u8 mUnk_c63;
    /* c64 */ u8 mUnk_c64;
    /* c65 */ u8 mUnk_c65;
    /* c66 */ u8 mUnk_c66;
    /* c67 */ u8 mUnk_c67;
    /* c68 */ u8 mUnk_c68;
    /* c69 */ u8 pad_c69[0x3];
};

class UnkStruct_020d5a10;
typedef void (UnkStruct_020d5a10::*Unk020d5a10Fn)(s32);
extern Unk020d5a10Fn data_ov128_02105ee4[];
extern Unk020d5a10Fn data_ov128_02105efc[];
extern Unk020d5a10Fn data_ov128_02105f14[];
typedef void (UnkStruct_020d5a10::*Unk020d5a10FnB)();
extern Unk020d5a10FnB data_ov128_02105f2c[];
extern Unk020d5a10Fn data_ov128_02105f4c[];

class UnkStruct_020d5a10 : public UnkStruct_020bb3b4 {
public:
    UnkStruct_020d5a10() {
    }
    virtual ~UnkStruct_020d5a10();
    virtual s32 func_v0();
    virtual void func_v5(s32 a);
    virtual s32 func_v6();
    virtual s32 func_v9();
    virtual void func_v19(s32 a);
    void func_ov128_020d5bd8(s32 a);
    void func_ov128_020d5d04(s32 a);
    void func_ov128_020d5da8(s32 a);
    void func_ov128_020d5e14(s32 a);
    void func_ov128_020d5f88();
    void func_ov128_020d5fe0();
    void func_ov128_020d6024();
    void func_ov128_020d60b0();
    void func_ov128_020d6248(s32 a);
    void func_ov128_020d6298();
    void func_ov128_020d6380(s32 a);
    void func_ov128_020d6488(s32 a);
    void func_ov128_020d65f8(s32 a);
    void func_ov128_020d67c0(s32 a);
    void func_ov128_020d68f0(s32 a);
    void func_ov128_020d693c(s32 a);
    BOOL func_ov128_020d6aa8();
    void func_ov128_020d6b24();
    void func_ov128_020d6b70();
    void func_ov128_020d6be4();
    void func_ov128_020d6c84();
    void func_ov128_020d6d0c();
    void func_ov128_020d6de0();
    void func_ov128_020d6eb8(s32 a);
    void func_ov128_020d6f60();
    void func_ov128_020d6fa4(s32 a);
    void func_ov128_020d7050(s32 a);
    void func_ov128_020d7220(s32 a);
    void func_ov128_020d7468(s32 a);
    void func_ov128_020d7590(s32 a);
    void func_ov128_020d76cc(s32 a);
    void func_ov128_020d77ec(s32 a);
    void func_ov128_020d7900(s32 a);
    void func_ov128_020d7a00(s32 a);
    void func_ov128_020d7a80(s32 a);
    void func_ov128_020d7a98(s32 a);
    void func_ov128_020d7ad0();
    void func_ov128_020d7b34(s32 a);
    void func_ov128_020d7be4();
    void func_ov128_020d7e28();
    void func_ov128_020d8390();
    void func_ov128_020d8894();
    void func_ov128_020d89ec();
    void func_ov128_020d8a88();
    void func_ov128_020d8bd0();
    void func_ov128_020d8d58();
    void func_ov128_020d8d90();
    void func_ov128_020d8df0();

    /* 2520 */ Unk020d5a10B mUnk_2520[16];
    /* 2660 */ Unk020d5a10C mUnk_2660[2];
    /* 2690 */ Unk020d5a10D mUnk_2690;
    /* 26a4 */ s32 mUnk_26a4;
    /* 26a8 */ s32 mUnk_26a8;
    union {
        /* 26ac */ Unk020d5a10A mUnk_26ac[1];
        /* 26ac */ Unk020d5a10E mUnk_26ac_e;
    };
};

UnkStruct_020d0eac *func_ov128_020d49b4(void);
void func_ov128_020d4d90(void);
void func_ov128_020d4dc0(void);
void func_ov128_020d4e18(void);
void func_ov128_020d4e80(s32 a, s32 b, s32 c);
void func_ov128_020d509c(void);
UnkStruct_020d4a54 *func_ov128_020d58fc(void);
void func_ov128_020d5af4(void);
void func_ov128_020d5b94(void);
