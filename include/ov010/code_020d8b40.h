#pragma once

#include "ov010/unk_types.h"
#include "ov010/code_020d775c.h"
#include "ov010/code_020d84ec.h"
#include "ov000/code_020abcfc.h"
#include "ov000/code_020af0cc.h"
#include "ov000/code_0209c590.h"
#include "ov000/code_020a9c8c.h"
#include "ov000/code_020ac7bc.h"
#include "main/code_02018fb8.h"
#include "main/code_0201cd7c.h"

class UnkStruct_02125368;
typedef BOOL (UnkStruct_02125368::*Unk02125368Fn)();

class UnkStruct_02125368 : public UnkStruct_020ce83c {
public:
    UnkStruct_02125368() {
    }
    virtual ~UnkStruct_02125368();
    virtual BOOL func_ov010_020da0e4();
    virtual BOOL func_ov010_020d9fe4();
    virtual BOOL func_ov010_020da300();
    virtual BOOL func_ov010_020da000();
    void func_ov010_020da338(NNSG3dSbcCallBackFunc a);
    void func_ov010_020da3c0(void *a);
    BOOL func_ov010_020da3c8();
    void func_ov010_020da410();
    void func_ov010_020da554();
    BOOL func_ov010_020da6a0(s16 *a, s16 b, s16 c);
    BOOL func_ov010_020da6ec();
    void func_ov010_020da8d4();
    BOOL func_ov010_020da91c(Unk02125368Fn *a);

    /* 4a0 */ Unk020abcfc mUnk_4a0;
    /* 50c */ Unk020ab18cA mUnk_50c;
    /* 528 */ Unk02125368Fn *mUnk_528;
    /* 52c */ UnkStruct_02039208 mUnk_52c;
    /* 53c */ Vec3 mUnk_53c;
    /* 548 */ s32 mUnk_548;
    /* 54c */ s32 mUnk_54c;
    /* 550 */ s32 mUnk_550;
    /* 554 */ u8 mUnk_554;
    /* 555 */ s8 mUnk_555[2];
    /* 557 */ s8 mUnk_557[2];
    /* 559 */ s8 mUnk_559;
    /* 55a */ u8 pad_55a[2];
};


UnkStruct_ov010_02125228 *func_ov010_020d9e58(void);

extern s16 data_ov010_02121634[];
extern s32 data_ov010_02121644[];
extern s32 data_ov010_0212166c[];
extern s32 data_ov010_02121678[];
extern s32 data_ov010_02121684[3];
extern s32 data_ov010_02121690[3];
extern s32 data_ov010_0212169c[3];
extern s32 data_ov010_021216b4[];
extern s32 data_ov010_021216d8[];
extern s32 data_ov010_02121700[];
extern Unk02125228Fn data_ov010_021293dc;
extern Unk02125228Fn data_ov010_021293e4;
extern Unk02125228Fn data_ov010_021293ec;
extern Unk02125228Fn data_ov010_021293fc;
extern Unk02125228Fn data_ov010_02129404;
extern Unk02125228Fn data_ov010_0212940c;
extern Unk02125228Fn data_ov010_02129414;
extern Unk02125228Fn data_ov010_0212941c;
extern Unk02125228Fn data_ov010_02129424;
