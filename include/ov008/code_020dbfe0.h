#pragma once

#include "types.h"
#include "ov008/unk_types.h"
#include "main/code_02012638.h"
#include "main/code_02003bf8.h"
#include "main/code_02009560.h"
#include "main/code_0200da60.h"
#include "ov000/code_020bd0cc.h"
#include "code_02061d7c.h"
#include "code_02066e98.h"

class UnkStruct_020dc238;
class UnkStruct_020dc430;
class UnkStruct_020dc7d8;
class UnkStruct_020dcb9c;
class UnkStruct_020dcea0;

typedef struct Unk020dc284 {
    /* 00 */ u32 mUnk_00;
    /* 04 */ u16 *mUnk_04;
    /* 08 */ u8 mUnk_08;
    /* 09 */ u8 pad_09[3];
} Unk020dc284;

typedef struct Unk020dc408 {
    /* 00 */ Unk020dc284 **mUnk_00;
    /* 04 */ u8 mUnk_04;
    /* 05 */ u8 pad_05[3];
} Unk020dc408;

typedef struct Unk020dce00 {
    /* 00 */ s16 mUnk_00;
    /* 02 */ s16 mUnk_02;
} Unk020dce00;

typedef struct Unk020e39e4 {
    /* 00 */ Unk020dce00 *mUnk_00;
    /* 04 */ u8 mUnk_04;
    /* 05 */ u8 pad_05[3];
} Unk020e39e4;

typedef BOOL (UnkStruct_020dcb9c::*Unk020dcd88A)(s32, s32);
typedef BOOL (UnkStruct_020dcb9c::*Unk020dcd88B)(UnkStruct_020dcea0 *);
typedef BOOL (UnkStruct_020dc430::*Unk020dc6a0A)(UnkStruct_020dc7d8 *, UnkStruct_020dcea0 *);
typedef BOOL (UnkStruct_020dc7d8::*Unk020dc9d0A)(UnkStruct_020dcea0 *);

typedef struct Unk020ee848 {
    /* 00 */ Unk020dcd88A mUnk_00;
    /* 08 */ Unk020dcd88B mUnk_08;
} Unk020ee848;

typedef struct Unk020ee818 {
    /* 00 */ Unk020dc6a0A mUnk_00;
    /* 08 */ Unk020dc6a0A mUnk_08;
} Unk020ee818;

typedef struct Unk020ee7f8 {
    /* 00 */ Unk020dc9d0A mUnk_00;
    /* 08 */ Unk020dc9d0A mUnk_08;
} Unk020ee7f8;

extern u32 data_ov008_020e9940[][2];
extern u32 data_ov008_020e9944[][2];
extern u32 data_ov008_020e369c[];
extern u32 data_ov008_020e36c0[];
extern Unk020dc408 *data_ov008_020e9a6c[];
extern u32 data_ov008_020e2e80[];
extern u16 data_ov008_020e30f4[][2];
extern Unk020e39e4 data_ov008_020e39e4[];
extern Unk020ee818 data_ov008_020ee818[];
extern Unk020ee7f8 data_ov008_020ee7f8[];
extern Unk020ee848 data_ov008_020ee848[];

class UnkStruct_020dc238 {
public:
    UnkStruct_020dc238();
    ~UnkStruct_020dc238();
    void func_ov008_020dc238();
    void func_ov008_020dc260();
    BOOL func_ov008_020dc284(u32 a);
    void func_ov008_020dc328(u16 *a, s32 b);

    /* 0 */ u32 mUnk_00;
};

class UnkStruct_020dcb9c {
public:
    UnkStruct_020dcb9c();
    ~UnkStruct_020dcb9c();
    void func_ov008_020dcb9c();
    void func_ov008_020dcc30(UnkStruct_020dcea0 *a);
    void func_ov008_020dcc70(u16 *a);
    BOOL func_ov008_020dcca4(u32 a, s32 b);
    void func_ov008_020dccd0(u16 *a);
    BOOL func_ov008_020dcd04(u32 a, s32 b);
    BOOL func_ov008_020dcd30(u32 a, s32 b);
    BOOL func_ov008_020dcd5c(u32 a, s32 b);
    void func_ov008_020dcd88(s32 a, s32 b, s32 c);
    void func_ov008_020dce00(Unk020dce00 *a, u32 b);
    void func_ov008_020dce70(s32 a, s32 b, s32 c, s32 d);

    /* 00 */ Unk020dcd88B mUnk_00;
    /* 08 */ Unk020dce00 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 mUnk_10;
    /* 11 */ u8 pad_11[3];
    /* 14 */ s32 mUnk_14;
};

class UnkStruct_020dc430 : public UnkStruct_020dcb9c {
public:
    UnkStruct_020dc430();
    ~UnkStruct_020dc430();
    void func_ov008_020dc430(UnkStruct_020dc7d8 *a, UnkStruct_020dcea0 *b);
    void func_ov008_020dc488(UnkStruct_020dc7d8 *a, UnkStruct_020dcea0 *b);
    BOOL func_ov008_020dc500(UnkStruct_020dc7d8 *a, UnkStruct_020dcea0 *b);
    void func_ov008_020dc56c(UnkStruct_020dc7d8 *a, UnkStruct_020dcea0 *b);
    BOOL func_ov008_020dc5a4(UnkStruct_020dc7d8 *a, UnkStruct_020dcea0 *b);
    void func_ov008_020dc60c(UnkStruct_020dc7d8 *a, UnkStruct_020dcea0 *b);
    BOOL func_ov008_020dc668();
    void func_ov008_020dc6a0(s32 a, UnkStruct_020dc7d8 *b, UnkStruct_020dcea0 *c);
    UnkStruct_020dc7d8 *func_ov008_020dc718(UnkStruct_020dc7d8 *a);
    void func_ov008_020dc74c(UnkStruct_020dcea0 *a);

    /* 18 */ Unk020dc6a0A mUnk_18;
    /* 20 */ UnkStruct_020dc7d8 *mUnk_20;
    /* 24 */ u8 mUnk_24;
    /* 25 */ u8 pad_25[3];
};

class UnkStruct_020dc7d8 : public UnkStruct_020dcb9c {
public:
    UnkStruct_020dc7d8();
    ~UnkStruct_020dc7d8();
    void func_ov008_020dc7d8(UnkStruct_020dcea0 *a);
    void func_ov008_020dc840(UnkStruct_020dcea0 *a);
    BOOL func_ov008_020dc874(UnkStruct_020dcea0 *a);
    void func_ov008_020dc8b8(UnkStruct_020dcea0 *a);
    BOOL func_ov008_020dc950(UnkStruct_020dcea0 *a);
    void func_ov008_020dc9d0(s32 a, UnkStruct_020dcea0 *b);
    void func_ov008_020dca3c(UnkStruct_020dcea0 *a);
    void func_ov008_020dca98();
    void func_ov008_020dcac4(s32 a, UnkStruct_020dcea0 *b);

    /* 18 */ Unk020dc9d0A mUnk_18;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ u8 mUnk_28;
    /* 29 */ u8 pad_29[3];
};

class UnkStruct_020dcea0 {
public:
    UnkStruct_020dcea0();
    ~UnkStruct_020dcea0();
    void func_ov008_020dcea0();
    void func_ov008_020dcf04();

    /* 0 */ u16 mUnk_00[3];
    /* 6 */ u8 mUnk_06[3];
    /* 9 */ u8 pad_09[3];
};

class UnkStruct_020dd184 : public UnkStruct_0203bce0 {
public:
    UnkStruct_020dd184();
    virtual ~UnkStruct_020dd184();
    virtual s32 func_ov008_020dd05c();
    virtual s32 func_v1();
    virtual void func_v2(s32 a);
    virtual s32 func_ov008_020dcf90();
    virtual s32 func_v4();
    virtual void func_v5();
    virtual s32 func_ov008_020dcfd8();
    virtual s32 func_v7();
    virtual void func_v8();
    virtual s32 func_ov008_020dcf98();
    virtual s32 func_v10();
    virtual void func_v11();
    virtual void func_v12();
    virtual s32 func_v13(s32 a, s32 b);
    virtual s32 func_v14(s32 a, s32 b);
    virtual s32 func_v15();

    /* 5c */ UnkStruct_020dc7d8 mUnk_5c[2];
    /* b4 */ UnkStruct_020dc430 mUnk_b4;
    /* dc */ UnkStruct_020dc238 mUnk_dc;
    /* e0 */ UnkStruct_020dcea0 mUnk_e0;
};

u32 func_ov008_020dc1f8(s32 a);
u32 func_ov008_020dc218(s32 a);
u32 func_ov008_020dc3a8(void);
Unk020dc408 *func_ov008_020dc408(s32 a);
s32 func_ov008_020dd038(s32 a);
UnkStruct_020dd184 *func_ov008_020dd1f4(void);
