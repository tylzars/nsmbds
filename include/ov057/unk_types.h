#pragma once

#include "types.h"
#include "ov000/code_020986e0.h"
#include "ov000/code_020abcfc.h"
#include "ov010/code_020d9fe4.h"
#include "main/code_02018b1c.h"
#include "main/code_02018fb8.h"
#include "main/code_020030d8.h"

struct Unk02175574A {
    /* 000 */ u8 pad_000[0x11c];
    /* 11c */ u8 mUnk_11c;
    /* 11d */ u8 pad_11d[0x778 - 0x11d];
    /* 778 */ u32 mUnk_778;
    /* 77c */ u8 pad_77c[0x7ac - 0x77c];
    /* 7ac */ s8 mUnk_7ac;
};

class UnkStruct_ov057_021726c0 {
public:
    void func_ov057_021726c0(UnkStruct_02039208 *a, s32 b);
    void func_ov057_0217278c();
    BOOL func_ov057_021727b0();

    /* 00 */ UnkStruct_02018b68 mUnk_00;
    /* 08 */ Unk020daf10A mUnk_08;
};

class UnkStruct_02175574;
typedef BOOL (UnkStruct_02175574::*Unk02175574Fn)(s32);

class UnkStruct_02175574 : public UnkStruct_020986e0 {
public:
    virtual ~UnkStruct_02175574();
    BOOL func_ov057_021729cc();
    virtual BOOL func_v3();
    virtual BOOL func_v9();
    virtual BOOL func_v15();
    virtual BOOL func_v20();
    BOOL func_ov057_02172b30(s32 a);
    BOOL func_ov057_02172c7c(s32 a);
    void func_ov057_02172d04();
    s32 func_ov057_02172d9c();
    void func_ov057_02172e18();
    void func_ov057_02172e68();
    void func_ov057_02172eb8(s32 a);
    void func_ov057_02172f4c(s32 a);
    BOOL func_ov057_02172f88(Unk02175574Fn a, s32 b);

    /* 3f4 */ Unk020abcfc mUnk_3f4;
    /* 460 */ UnkStruct_ov057_021726c0 mUnk_460;
    /* 470 */ s32 mUnk_470;
    /* 474 */ s32 mUnk_474;
    /* 478 */ Unk02175574Fn mUnk_478;
    /* 480 */ s32 mUnk_480;
    /* 484 */ s32 mUnk_484;
    /* 488 */ s8 mUnk_488;
    /* 489 */ u8 mUnk_489;
    /* 48a */ u8 mUnk_48a;
    /* 48b */ u8 mUnk_48b;
};

extern Unk02175574Fn data_ov057_02175540;
extern Unk02175574Fn data_ov057_02175548;
extern Unk02175574Fn data_ov057_02175550;
extern Unk02175574Fn data_ov057_02175558;

class UnkStruct_021730d8;
typedef void (UnkStruct_021730d8::*Unk021730d8Fn)();

class UnkStruct_021730d8 {
public:
    UnkStruct_021730d8();
    ~UnkStruct_021730d8();
    void func_ov057_021730d8();
    void func_ov057_02173140();
    void func_ov057_02173194();
    void func_ov057_021731c0();
    void func_ov057_021731fc();

    /* 00 */ Unk021730d8Fn mUnk_00;
    /* 08 */ UnkStruct_02039208 mUnk_08;
    /* 18 */ UnkStruct_02039208 mUnk_18;
    /* 28 */ UnkStruct_020391e8 mUnk_28;
    /* 34 */ s32 mUnk_34;
};

extern Unk021730d8Fn data_ov057_02175680;
extern Unk021730d8Fn data_ov057_02175688;

class UnkStruct_02173200;
typedef void (UnkStruct_02173200::*Unk02173200Fn)(UnkStruct_02039208 *);

class UnkStruct_02173200 {
public:
    void func_ov057_02173200();
    void func_ov057_02173248(UnkStruct_02039208 *a);
    void func_ov057_021733c0();
    void func_ov057_021733f0();
    void func_ov057_02173490(UnkStruct_02039208 *a);
    void func_ov057_021734ec(UnkStruct_02039208 *a);
    void func_ov057_0217359c();
    void func_ov057_021735a0(UnkStruct_02039208 *a);
    UnkStruct_02039208 func_ov057_02173654(s32 a);
    void func_ov057_0217368c(UnkStruct_02039208 *a);
    void func_ov057_021736b8();
    void func_ov057_02173790(UnkStruct_02039208 *a);
    void func_ov057_02173954(UnkStruct_02039208 *a, s32 b);
    void func_ov057_021739b0(UnkStruct_02039208 *a);
    BOOL func_ov057_02173a34();

    /* 000 */ Unk02173200Fn mUnk_00;
    /* 008 */ UnkStruct_02039208 mUnk_08;
    /* 018 */ UnkStruct_021730d8 mUnk_18[7];
    /* 1a0 */ UnkStruct_020030d8 mUnk_1a0[32];
    /* 320 */ UnkStruct_02019948 mUnk_320;
    /* 3b0 */ s32 mUnk_3b0;
    /* 3b4 */ UnkStruct_02039208 mUnk_3b4;
    /* 3c4 */ s32 mUnk_3c4;
    /* 3c8 */ s32 mUnk_3c8;
    /* 3cc */ u16 mUnk_3cc;
    /* 3ce */ u8 mUnk_3ce;
    /* 3cf */ u8 pad_3cf[1];
};

extern Unk02173200Fn data_ov057_02175690;
extern Unk02173200Fn data_ov057_02175698;
extern Unk02173200Fn data_ov057_021756a0;
extern Unk02173200Fn data_ov057_021756a8;
extern s32 data_ov057_021754cc;
extern s32 data_ov057_021754d0;

struct Unk02175764A {
    /* 000 */ u8 pad_000[0x79c];
    /* 79c */ s16 mUnk_79c;
    /* 79e */ u8 pad_79e[0x7c1 - 0x79e];
    /* 7c1 */ u8 mUnk_7c1;
};

class UnkStruct_02175764;
typedef BOOL (UnkStruct_02175764::*Unk02175764Fn)(s32);

class UnkStruct_02175764 : public UnkStruct_020986e0 {
public:
    virtual ~UnkStruct_02175764();
    BOOL func_ov057_02173f98();
    virtual BOOL func_v9();
    virtual BOOL func_v15();
    virtual BOOL func_v20();
    virtual void func_ov000_0209d920();
    virtual void func_ov000_0209d568();
    virtual void func_ov000_0209d2a0();
    virtual void func_ov000_0209cbf8();
    virtual void func_ov000_02098a10(UnkStruct_02098c78 *a, UnkStruct_020986e0 *b);
    BOOL func_ov057_0217416c(s32 a);
    BOOL func_ov057_02174224(s32 a);
    BOOL func_ov057_0217430c(s32 a);
    BOOL func_ov057_02174698(s32 a);
    BOOL func_ov057_021748b4(s32 a);
    BOOL func_ov057_021749fc(s32 a);
    BOOL func_ov057_02174d58();
    BOOL func_ov057_02174e6c(UnkStruct_02039208 *a, Unk0200ace4 *b);
    void func_ov057_02174ebc();
    u16 func_ov057_02174f5c();
    void func_ov057_02175128();
    BOOL func_ov057_02175158();
    void func_ov057_0217522c(s32 a);
    BOOL func_ov057_02175268(Unk02175764Fn a, s32 b);

    /* 3f4 */ UnkStruct_02173200 mUnk_3f4;
    /* 7c4 */ Unk02175764Fn mUnk_7c4;
    /* 7cc */ UnkStruct_020194e0 mUnk_7cc;
    /* 874 */ UnkStruct_02039208 mUnk_874;
    /* 884 */ UnkStruct_02039208 mUnk_884;
    /* 894 */ s32 mUnk_894;
    /* 898 */ s32 mUnk_898;
    /* 89c */ s16 mUnk_89c;
    /* 89e */ u16 mUnk_89e;
    /* 8a0 */ s8 mUnk_8a0;
    /* 8a1 */ u8 mUnk_8a1;
    /* 8a2 */ u8 mUnk_8a2;
    /* 8a3 */ u8 mUnk_8a3;
    /* 8a4 */ u8 mUnk_8a4;
    /* 8a5 */ u8 mUnk_8a5;
    /* 8a6 */ u8 mUnk_8a6;
};

extern Unk02175764Fn data_ov057_021756b0;
extern Unk02175764Fn data_ov057_021756b8;
extern Unk02175764Fn data_ov057_021756c0;
extern Unk02175764Fn data_ov057_021756c8;
extern Unk02173200Fn data_ov057_021756d0;
extern Unk02175764Fn data_ov057_021756d8;
extern Unk02175764Fn data_ov057_021756e0;
extern Unk02175764Fn data_ov057_021756e8;
extern Unk02175764Fn data_ov057_021756f0;
extern Unk02175764Fn data_ov057_021756f8;
extern Unk02175764Fn data_ov057_02175700;
extern Unk02175764Fn data_ov057_02175708;
extern Unk02175764Fn data_ov057_02175710;
extern Unk02175764Fn data_ov057_02175718;
extern Unk02175764Fn data_ov057_02175720;
extern Unk02175764Fn data_ov057_02175728;
extern Unk02175764Fn data_ov057_02175730;
extern Unk02173200Fn data_ov057_02175738;
extern Unk02175764Fn data_ov057_02175740;
extern Unk02175764Fn data_ov057_02175748;
extern s16 data_ov057_021754d4[];
extern s32 data_ov057_021754d8;
extern s32 data_ov057_021754dc;
extern s32 data_ov057_021754e0;
extern s16 data_ov057_021754e4[];
extern s16 data_ov057_021754e8[];
extern s32 data_ov057_021754ec;
extern s32 data_ov057_021754f0;
extern s32 data_ov057_021754f4[];
extern s32 data_ov057_021754fc[];
extern s32 data_ov057_02175504[];
extern Unk020a47a0 data_ov057_0217550c;
