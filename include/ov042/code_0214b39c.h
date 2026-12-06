#pragma once

#include "types.h"
#include "main/code_02018fb8.h"
#include "ov000/code_020986e0.h"

UnkStruct_0201325c *func_ov042_0214bc30();

class UnkStruct_0214bcec;
typedef BOOL (UnkStruct_0214bcec::*Unk0214bcecFn)(s32);

class UnkStruct_020a4820;

class UnkStruct_0214bcec : public UnkStruct_020986e0 {
public:
    virtual ~UnkStruct_0214bcec();
    virtual s32 func_v0();
    virtual s32 func_v3();
    virtual s32 func_v9();
    virtual void func_v12();
    virtual s32 func_v15();
    virtual BOOL func_v20();
    virtual BOOL func_v26();
    virtual BOOL func_v28();
    virtual void func_v31();
    virtual void func_v32();
    virtual void func_v33();
    virtual void func_v35();
    virtual void func_v36();
    virtual s32 func_v41();
    virtual void func_v43();
    virtual void func_v50();
    virtual void func_v60(UnkStruct_020a4820 *a, UnkStruct_020986e0 *b);
    virtual void func_v61(UnkStruct_020a4820 *a, UnkStruct_020986e0 *b);
    virtual void func_v62(s32 a, s32 b, s32 c, u8 d);
    BOOL func_ov042_0214db38(s32 a);
    BOOL func_ov042_0214dd64(s32 a);
    BOOL func_ov042_0214defc(s32 a);
    BOOL func_ov042_0214e018(s32 a);
    BOOL func_ov042_0214bdf8();
    BOOL SetCurrentFunc(Unk0214bcecFn a, s32 b);
    BOOL func_ov042_0214d1e0();
    BOOL func_ov042_0214d344();
    BOOL func_ov042_0214d420();
    BOOL func_ov042_0214d744();
    void func_ov042_0214d8c8();
    BOOL func_ov042_0214ded8();
    void AdvanceCurrentFunc(s32 a);

    /* 3f4 */ UnkStruct_020194e0 mUnk_3f4;
    /* 49c */ Unk0214bcecFn mCurrentFunc;
    /* 4a4 */ Unk0214bcecFn mPrevFunc;
    /* 4ac */ s32 mUnk_4ac;
    /* 4b0 */ u16 mUnk_4b0;
    /* 4b2 */ u16 mUnk_4b2;
    /* 4b4 */ s8 mUnk_4b4;
    /* 4b5 */ u8 mUnk_4b5;
    /* 4b6 */ s8 mCurrentFuncStep;
    /* 4b7 */ u8 mUnk_4b7;
    /* 4b8 */ u8 mUnk_4b8;
    /* 4b9 */ u8 mUnk_4b9;
    /* 4ba */ u8 mUnk_4ba;
};

UnkStruct_0201325c *func_ov042_0214bdc4(UnkStruct_02039208 *a, s32 b);
void func_ov042_0214be5c(UnkStruct_020a4820 *a, UnkStruct_020a4820 *b);
void func_ov042_0214c118(UnkStruct_020a4820 *a, UnkStruct_020a4820 *b);
void func_ov042_0214c3c8(UnkStruct_020a4820 *a, UnkStruct_020a4820 *b);

extern Unk0214bcecFn data_ov042_02152358;
extern Unk0214bcecFn data_ov042_021523a0;
extern Unk0214bcecFn data_ov042_021523d0;
extern Unk0214bcecFn data_ov042_021523f8;
extern Unk0214bcecFn data_ov042_02152458;
