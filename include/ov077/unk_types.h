#pragma once

#include "types.h"
#include "ov010/code_020cd7e0.h"
#include "ov000/code_020986e0.h"
#include "ov000/code_020a3e04.h"
#include "ov000/code_020a9c8c.h"
#include "ov000/unk_types.h"
#include "main/code_0200a234.h"
#include "main/code_020018ec.h"
#include "main/code_020030d8.h"
#include "main/code_0202509c.h"
#include "main/code_02018fb8.h"
#include "main/code_02005230.h"
#include "main/code_02009560.h"
#include "main/code_02013c00.h"
#include "autoload_2/code_0204c568.h"
#include "code_0204430c.h"
#include "autoload_2/code_02043380.h"
#include "code_0205a094.h"
#include "code_01ffef50.h"

class UnkStruct_0217c6b8;
typedef BOOL (UnkStruct_0217c6b8::*Unk0217c6b8Fn)();

class UnkStruct_020a4820;

class UnkStruct_0217c6b8 : public UnkStruct_020ce83c {
public:
    UnkStruct_0217c6b8() {}
    virtual ~UnkStruct_0217c6b8() {}
    virtual s32 func_v0();
    virtual s32 func_v3();
    virtual s32 func_v9();
    virtual void func_v12();
    virtual s32 func_v15();
    virtual BOOL func_v20();
    virtual s32 func_v41();
    virtual void func_v42();
    virtual void func_v43();
    virtual void func_v44();
    virtual void func_v46();
    virtual void func_v51();
    virtual void func_v61(UnkStruct_020a4820 *a, UnkStruct_020986e0 *b);
    virtual void func_v62(s32 a, s32 b, s32 c, u8 d);

    BOOL func_ov077_0217a26c();
    BOOL func_ov077_0217a3d8();
    BOOL func_ov077_0217b078();
    BOOL func_ov077_0217b464();
    BOOL func_ov077_0217b5f4();
    BOOL func_ov077_0217b7c8();
    BOOL func_ov077_0217bcdc();
    BOOL func_ov077_0217be28();
    void func_ov077_0217c0e8();
    BOOL AdvanceCurrentFuncOrDefault();
    BOOL SetCurrentFunc(Unk0217c6b8Fn *a);

    /* 4a0 */ UnkStruct_02019948 mUnk_4a0;
    /* 530 */ UnkStruct_02019948 mUnk_530;
    /* 5c0 */ UnkStruct_020a6c28 mUnk_5c0;
    /* 678 */ UnkStruct_02039208 mUnk_678;
    /* 688 */ UnkStruct_020030d8 mUnk_688[128];
    /* c88 */ s32 mUnk_c88;
    /* c8c */ u8 mUnk_c8c;
    /* c8d */ u8 mUnk_c8d;
    /* c8e */ u8 mUnk_c8e;
    /* c8f */ u8 pad_c8f;
    /* c90 */ UnkStruct_020030d8 mUnk_c90[128];
    /* 1290 */ u8 mUnk_1290;
    /* 1291 */ u8 mUnk_1291;
    /* 1292 */ u8 mUnk_1292;
    /* 1293 */ u8 pad_1293;
    /* 1294 */ u8 mUnk_1294;
    /* 1295 */ s8 mUnk_1295;
    /* 1296 */ u8 pad_1296[2];
    /* 1298 */ UnkStruct_020a4820 mUnk_1298;
    /* 1348 */ Unk0217c6b8Fn *mCurrentFuncEntry;
    /* 134c */ Unk0217c6b8Fn *mPrevFuncEntry;
    /* 1350 */ UnkStruct_02039208 mUnk_1350;
    /* 1360 */ UnkStruct_02039208 mUnk_1360;
    /* 1370 */ UnkStruct_02003080 mUnk_1370[3];
    /* 13a0 */ UnkStruct_02003080 mUnk_13a0[64];
    /* 17a0 */ s32 mUnk_17a0;
    /* 17a4 */ s32 mUnk_17a4;
    /* 17a8 */ s32 mUnk_17a8;
    /* 17ac */ s32 mUnk_17ac;
    /* 17b0 */ u32 mUnk_17b0;
    /* 17b4 */ u16 mUnk_17b4;
    /* 17b6 */ u16 mUnk_17b6;
    /* 17b8 */ u16 mUnk_17b8;
    /* 17ba */ s16 mUnk_17ba;
    /* 17bc */ s16 mUnk_17bc;
    /* 17be */ s16 mUnk_17be;
    /* 17c0 */ s8 mCurrentFuncStep;
    /* 17c1 */ s8 mUnk_17c1;
    /* 17c2 */ u8 mUnk_17c2;
    /* 17c3 */ u8 mUnk_17c3;
    /* 17c4 */ u8 mUnk_17c4;
    /* 17c5 */ u8 mUnk_17c5;
    /* 17c6 */ u8 mUnk_17c6;
    /* 17c7 */ u8 pad_17c7;
};

extern const s16 data_ov077_0217c450[4];
extern const s16 data_ov077_0217c458[4];
extern const Unk0216c014 data_ov077_0217c460;
extern const s32 data_ov077_0217c46c[4];
extern const s32 data_ov077_0217c47c[4];
extern const Unk0216c014 data_ov077_0217c48c;
extern const s32 data_ov077_0217c49c[4];
extern const s32 data_ov077_0217c4ac[4];
extern const s32 data_ov077_0217c4bc[4];
extern const s32 data_ov077_0217c4cc[4];
extern const s32 data_ov077_0217c4dc[4];
extern const Unk020a47a0 data_ov077_0217c4ec;
extern const Unk020a47a0 data_ov077_0217c508;
extern s16 data_ov077_0217c640[2];

struct Unk0217c690 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

extern Unk0217c690 data_ov077_0217c690[4];
extern Unk0204c9a4W data_ov077_0217c684;
extern Unk0217c6b8Fn data_ov077_0217c7e0;
extern Unk0217c6b8Fn data_ov077_0217c7e8;
extern Unk0217c6b8Fn data_ov077_0217c7f0;
extern Unk0217c6b8Fn data_ov077_0217c7f8;
extern Unk0217c6b8Fn data_ov077_0217c800;
extern Unk0217c6b8Fn data_ov077_0217c808;
extern Unk0217c6b8Fn data_ov077_0217c810;
extern Unk0217c6b8Fn data_ov077_0217c818;
extern const Unk0217c6b8Fn data_ov077_0217c644;
extern const Unk0217c6b8Fn data_ov077_0217c64c;
extern const Unk0217c6b8Fn data_ov077_0217c654;
extern const Unk0217c6b8Fn data_ov077_0217c65c;
extern const Unk0217c6b8Fn data_ov077_0217c664;
extern const Unk0217c6b8Fn data_ov077_0217c66c;
extern const Unk0217c6b8Fn data_ov077_0217c674;
extern const Unk0217c6b8Fn data_ov077_0217c67c;
