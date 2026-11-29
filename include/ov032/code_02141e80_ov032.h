#pragma once

#include "types.h"
#include "ov000/code_020986e0.h"
#include "ov000/code_02099b6c.h"
#include "ov000/code_020a3e04.h"
#include "ov000/code_0209c590.h"
#include "ov000/code_0209dab8.h"
#include "ov000/code_0209ef98.h"
#include "ov000/unk_types.h"
#include "main/code_0200aed8.h"
#include "main/code_02005230.h"
#include "main/code_02009560.h"
#include "main/code_02013c00.h"
#include "main/code_02018b1c.h"
#include "main/code_02018fb8.h"
#include "main/code_02021d78.h"
#include "main/code_020119e8.h"
#include "main/code_020a0edc.h"
#include "code_01ffef50.h"
#include "code_02043380.h"
#include "code_0204430c.h"
#include "autoload_2/code_0204c568.h"

class UnkStruct_02143a00;

typedef BOOL (UnkStruct_02143a00::*Unk02143a00Fn)(s32);

class Unk020a4868D {
public:
    Unk020a4868D() {
        func_ov000_020a4868(mUnk_00);
    }
    ~Unk020a4868D() {
        func_ov000_020a484c(mUnk_00);
    }

    /* 00 */ u8 mUnk_00[0x14];
    /* 14 */ Unk020a47a0 mUnk_14;
    /* 30 */ u8 pad_30[0x80];
};

class UnkStruct_02143a00 : public UnkStruct_020986e0 {
public:
    UnkStruct_02143a00() : mUnk_4c4(0), mUnk_4d0(0) {}
    virtual ~UnkStruct_02143a00();
    virtual BOOL func_v3();
    virtual BOOL func_v9();
    virtual void func_v12();
    virtual BOOL func_v15();
    virtual BOOL func_v20();
    virtual BOOL func_v21();
    virtual void func_ov000_0209d988();
    virtual void func_ov000_0209d920();
    virtual void func_ov000_0209d84c();
    virtual void func_ov000_0209d568();
    virtual void func_ov000_0209d2a0();
    virtual void func_ov000_0209d158();
    virtual void func_ov000_0209d014();
    virtual void func_ov000_0209cbf8();
    BOOL func_ov032_02142654();
    void func_ov032_02141fd4();
    void func_ov032_02142dec();
    void func_ov032_02142e88();
    void func_ov032_021432a8();
    void func_ov032_02143324();
    BOOL func_ov032_021433c4();
    void func_ov032_02143468();
    void func_ov032_021434d4(s32 a);
    BOOL func_ov032_0214353c(Unk02143a00Fn a, s32 b);
    BOOL func_ov032_0214288c(s32 a);
    BOOL func_ov032_02142938(s32 a);
    BOOL func_ov032_02142bb8(s32 a);
    BOOL func_ov032_02142ebc(s32 a);
    BOOL func_ov032_021430d8(s32 a);

    /* 3f4 */ UnkStruct_020194e0 mUnk_3f4;
    /* 49c */ Unk02143a00Fn mUnk_49c;
    /* 4a4 */ UnkStruct_02039208 mUnk_4a4;
    /* 4b4 */ UnkStruct_02039208 mUnk_4b4;
    /* 4c4 */ UnkStruct_020391e8 mUnk_4c4;
    /* 4d0 */ UnkStruct_020391e8 mUnk_4d0;
    /* 4dc */ Unk020a4868D mUnk_4dc;
    /* 58c */ s32 mUnk_58c;
    /* 590 */ s16 mUnk_590;
    /* 592 */ s16 mUnk_592;
    /* 594 */ s16 mUnk_594;
    /* 596 */ u8 mUnk_596;
    /* 597 */ u8 mUnk_597;
    /* 598 */ u8 mUnk_598;
    /* 599 */ u8 mUnk_599;
    /* 59a */ u8 mUnk_59a;
    /* 59b */ s8 mUnk_59b;
};

void func_ov032_0214257c(NNSG3dRS *a);

BOOL func_ov010_020e3d4c(UnkStruct_02039208 *a, u8 b, UnkStruct_02039208 *c);

extern const s16 data_ov032_0214384c[];
extern const s16 data_ov032_02143850[];
extern const s16 data_ov032_02143854[];
extern const s16 data_ov032_02143858[];
extern const s32 data_ov032_02143860[];
extern const s32 data_ov032_02143868[];
extern Vec3 data_ov032_02143870;
extern const s32 data_ov032_0214387c[];
extern const s32 data_ov032_0214388c[];
extern const s32 data_ov032_0214389c[];
extern const s32 data_ov032_021438ac[];
extern const s32 data_ov032_021438bc[];
extern const s32 data_ov032_021438cc[];
extern const s32 data_ov032_021438dc[];
extern const s32 data_ov032_021438ec[];
extern const s32 data_ov032_021438fc[];
extern const s32 data_ov032_0214390c[];
extern Unk020a47a0 data_ov032_0214391c;
extern const s16 data_ov032_02143938[];
extern Unk02143a00Fn data_ov032_02143960;
extern Unk02143a00Fn data_ov032_02143968;
extern Unk02143a00Fn data_ov032_02143970;
extern Unk02143a00Fn data_ov032_02143978;
extern Unk02143a00Fn data_ov032_02143980;
extern Unk02143a00Fn data_ov032_02143988;
extern Unk02143a00Fn data_ov032_02143990;
extern Unk02143a00Fn data_ov032_02143998;
extern Unk02143a00Fn data_ov032_021439a0;
extern Unk02143a00Fn data_ov032_021439a8;
extern Unk02143a00Fn data_ov032_021439b0;
extern Unk02143a00Fn data_ov032_021439b8;
extern Unk02143a00Fn data_ov032_021439c0;
