#pragma once

#include "types.h"
#include "ov129/unk_types.h"
#include "ov129/code_020b9e04_ov129.h"
#include "ov129/code_020d5f98_ov129.h"
#include "ov129/code_020d74a4_ov129.h"

typedef struct Unk0211554c {
    /* 00 */ s32 mUnk_00[3];
} Unk0211554c;

extern const Unk0211554c data_ov129_0211554c;
extern const Unk0211554c data_ov129_02115558;
extern Unk020d9000Fn data_ov129_021197c8;
extern const u8 data_ov129_021155d8[];
extern void **data_ov129_02119964;
extern s32 data_ov129_02121d98;

u8 func_ov129_020d9e04(void);

class UnkStruct_020d9314 {
public:
    UnkStruct_020d9314();
    ~UnkStruct_020d9314();
    virtual void func_v0(UnkStruct_020391e8 *a);
    virtual void func_v1();
    virtual s32 func_v2();
    void func_ov129_020d97b8();
    void func_ov129_020d9bec();
    void func_ov129_020d9cf4(UnkStruct_020391e8 *a, s32 b);

    /* 04 */ UnkStruct_020391e8 mUnk_04;
    /* 10 */ UnkStruct_020391e8 mUnk_10;
    /* 1c */ UnkStruct_020391e8 mUnk_1c;
    /* 28 */ UnkStruct_020391e8 mUnk_28;
    /* 34 */ UnkStruct_020391e8 mUnk_34;
    /* 40 */ s32 mUnk_40;
    /* 44 */ s32 mUnk_44;
    /* 48 */ s16 mUnk_48;
    /* 4a */ u8 mUnk_4a;
    /* 4b */ u8 mUnk_4b;
    /* 4c */ u8 mUnk_4c;
    /* 4d */ u8 mUnk_4d;
    /* 4e */ u8 mUnk_4e;
    /* 4f */ u8 mUnk_4f;
    /* 50 */ u8 mUnk_50;
    /* 51 */ u8 mUnk_51;
    /* 52 */ u8 pad_52[0x2];
};

class UnkStruct_020d977c : public UnkStruct_020bc97c {
public:
    UnkStruct_020d977c();
    ~UnkStruct_020d977c();
    virtual void func_v0(s32 a, s32 b);
    virtual void func_v1(s32 a);
    virtual UnkStruct_020391e8 func_v2();
    virtual UnkStruct_020391e8 func_v3();
    virtual UnkStruct_020391e8 func_v4();
    virtual UnkStruct_020391e8 func_v5();
    void func_ov129_020d93d8(UnkStruct_020391e8 *a);

    /* 74 */ UnkStruct_020391e8 mUnk_74;
    /* 80 */ UnkStruct_020391e8 mUnk_80;
    /* 8c */ s32 mUnk_8c;
};

class UnkStruct_020d917c;
typedef void (UnkStruct_020d917c::*Unk020d917cFn)();

class UnkStruct_020d917c : public UnkStruct_020b979c {
public:
    UnkStruct_020d917c() {
    }
    virtual ~UnkStruct_020d917c();
    virtual s32 func_v0();
    virtual s32 func_v3();
    virtual s32 func_v6();
    virtual s32 func_v9();
    virtual void func_v19(s32 a);
    virtual s32 func_v20(s32 a);
    virtual void func_v21();
    BOOL func_ov129_020db4ec();
    void func_ov129_020d9800();
    BOOL func_ov129_020da238();
    void func_ov129_020da2f8();
    void func_ov129_020da54c();
    void func_ov129_020da6fc();
    void func_ov129_020da728();
    void func_ov129_020da80c();
    void func_ov129_020da810();
    void func_ov129_020da82c();
    void func_ov129_020da890();
    void func_ov129_020da8c8();
    void func_ov129_020dab4c();
    void func_ov129_020dab74();
    void func_ov129_020daba8();
    void func_ov129_020dac40();
    void func_ov129_020dac4c();
    void func_ov129_020dac78();
    void func_ov129_020dacb0();
    void func_ov129_020daccc();
    BOOL func_ov129_020daef4();
    void func_ov129_020db06c();
    void func_ov129_020db1f8();
    void func_ov129_020db294();
    void func_ov129_020db2f8();

    /* 97c */ Unk020d917cFn mUnk_97c;
    /* 984 */ u8 pad_984[0x8];
    /* 98c */ UnkStruct_020bbea0 mUnk_98c[32];
    /* 118c */ UnkStruct_020bba38 mUnk_118c;
    /* 129c */ UnkStruct_020bc9b0 mUnk_129c;
    /* 12b0 */ UnkStruct_ov129_0209dcacD mUnk_12b0;
    /* 1620 */ UnkStruct_020d9314 mUnk_1620[5];
    /* 17c4 */ UnkStruct_020d977c mUnk_17c4[4];
    /* 1a04 */ s32 mUnk_1a04;
    /* 1a08 */ UnkStruct_020391e8 mUnk_1a08;
    /* 1a14 */ s16 mUnk_1a14;
    /* 1a16 */ s16 mUnk_1a16;
    /* 1a18 */ s16 mUnk_1a18;
    /* 1a1a */ s16 mUnk_1a1a;
    /* 1a1c */ s16 mUnk_1a1c;
    /* 1a1e */ s16 mUnk_1a1e;
    /* 1a20 */ u8 pad_1a20[0x2];
    /* 1a22 */ s16 mUnk_1a22;
    /* 1a24 */ u8 pad_1a24[0x8];
    /* 1a2c */ s16 mUnk_1a2c;
    /* 1a2e */ s16 mUnk_1a2e;
    /* 1a30 */ s16 mUnk_1a30;
    /* 1a32 */ s16 mUnk_1a32;
};

UnkStruct_020d9000 *func_ov129_020d9000(void);
BOOL func_ov129_020d937c(UnkStruct_020d977c *a);
BOOL func_ov129_020d947c(UnkStruct_020d977c *a, s16 *b, s16 *c);
