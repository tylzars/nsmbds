#pragma once

#include "types.h"
#include "ov000/code_020986e0.h"
#include "main/code_02018fb8.h"

class UnkStruct_02173694;
class UnkStruct_021737bc;

typedef BOOL (UnkStruct_02173694::*Unk02173694Fn)();
typedef BOOL (UnkStruct_021737bc::*Unk021737bcFn)();

class UnkStruct_02173694 : public UnkStruct_020986e0 {
public:
    UnkStruct_02173694() {
    }
    virtual ~UnkStruct_02173694();
    BOOL func_ov058_021729e8();
    virtual BOOL func_v3();
    virtual BOOL func_v9();
    virtual void func_v12();
    virtual BOOL func_v15();
    virtual BOOL func_v20();
    void func_ov058_02172908();
    BOOL func_ov058_02172b4c();
    BOOL func_ov058_02172c9c();
    BOOL func_ov058_02172dd8();
    void func_ov058_0217309c();
    BOOL func_ov058_021730d8(Unk02173694Fn a);

    /* 3f4 */ UnkStruct_020194e0 mUnk_3f4;
    /* 49c */ Unk02173694Fn mUnk_49c;
    /* 4a4 */ Unk02173694Fn mUnk_4a4;
    /* 4ac */ s32 mUnk_4ac;
    /* 4b0 */ s32 mUnk_4b0;
    /* 4b4 */ u8 mUnk_4b4;
    /* 4b5 */ u8 mUnk_4b5;
    /* 4b6 */ u8 mUnk_4b6;
    /* 4b7 */ s8 mUnk_4b7;
};

class UnkStruct_021737bc : public UnkStruct_020986e0 {
public:
    UnkStruct_021737bc() {
    }
    virtual ~UnkStruct_021737bc();
    BOOL func_ov058_02173294();
    virtual BOOL func_v6();
    BOOL func_ov058_021732d4();
    s32 func_ov058_02173424(UnkStruct_020986e0 *a);
    void func_ov058_021734f4();
    BOOL func_ov058_02173528(Unk021737bcFn a);

    /* 3f4 */ Unk021737bcFn mUnk_3f4;
    /* 3fc */ s32 mUnk_3fc;
    /* 400 */ u16 mUnk_400;
    /* 402 */ u8 mUnk_402;
    /* 403 */ s8 mUnk_403;
};

extern s32 data_ov058_02173630[];
extern Unk020a47a0 data_ov058_02173638;
extern Unk02173694Fn data_ov058_02173660;
extern Unk02173694Fn data_ov058_02173668;
extern Unk02173694Fn data_ov058_02173670;
extern Unk02173694Fn data_ov058_02173678;
extern Unk021737bcFn data_ov058_021737a0;
