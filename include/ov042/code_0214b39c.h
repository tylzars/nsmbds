#pragma once

#include "types.h"
#include "ov042/code_02149f0c.h"

UnkStruct_0214ab14 *func_ov042_0214bc30();

class UnkStruct_0214bcec;
typedef BOOL (UnkStruct_0214bcec::*Unk0214bcecFn)(s32);

class UnkStruct_0214bcec : public UnkStruct_020986e0 {
public:
    virtual ~UnkStruct_0214bcec();
    virtual BOOL func_v15();
    BOOL func_ov042_0214db38(s32 a);
    BOOL func_ov042_0214dd64(s32 a);
    BOOL func_ov042_0214defc(s32 a);
    BOOL func_ov042_0214e018(s32 a);
    BOOL func_ov042_0214bdf8();
    BOOL func_ov042_0214c578();
    BOOL func_ov042_0214c5ac();
    void func_ov042_0214c618();
    BOOL func_ov042_0214c630();
    void func_ov042_0214c638();
    BOOL func_ov042_0214c63c();
    BOOL func_ov042_0214e150(Unk0214bcecFn a, s32 b);
    BOOL func_ov042_0214c758();
    BOOL func_ov042_0214c9ec();
    void func_ov042_0214caa8(UnkStruct_02098c78 *a, UnkStruct_020986e0 *b);
    void func_ov042_0214cbfc(UnkStruct_02098c78 *a, UnkStruct_020986e0 *b);
    BOOL func_ov042_0214cfa0();
    void func_ov042_0214d19c(s32 a, s32 b, s32 c, u8 d);
    BOOL func_ov042_0214d1e0();
    BOOL func_ov042_0214d344();
    BOOL func_ov042_0214d420();
    BOOL func_ov042_0214d744();
    void func_ov042_0214d8c8();
    BOOL func_ov042_0214d90c();
    BOOL func_ov042_0214d96c();
    void func_ov042_0214da60();
    void func_ov042_0214da7c();
    void func_ov042_0214daa0();
    void func_ov042_0214dae8();
    BOOL func_ov042_0214ded8();
    void func_ov042_0214e114(s32 a);

    /* 3f4 */ UnkStruct_020194e0 mUnk_3f4;
    /* 49c */ Unk0214bcecFn mUnk_49c;
    /* 4a4 */ Unk0214bcecFn mUnk_4a4;
    /* 4ac */ s32 mUnk_4ac;
    /* 4b0 */ u16 mUnk_4b0;
    /* 4b2 */ u16 mUnk_4b2;
    /* 4b4 */ s8 mUnk_4b4;
    /* 4b5 */ u8 mUnk_4b5;
    /* 4b6 */ s8 mUnk_4b6;
    /* 4b7 */ u8 mUnk_4b7;
    /* 4b8 */ u8 mUnk_4b8;
    /* 4b9 */ u8 mUnk_4b9;
    /* 4ba */ u8 mUnk_4ba;
};

Unk0204ccec *func_ov042_0214bdc4(UnkStruct_02039208 *a, s32 b);
void func_ov042_0214be5c(UnkStruct_02098c78 *a, UnkStruct_02098c78 *b);
void func_ov042_0214c118(UnkStruct_02098c78 *a, UnkStruct_02098c78 *b);
void func_ov042_0214c3c8(UnkStruct_02098c78 *a, UnkStruct_02098c78 *b);

extern Unk0214bcecFn data_ov042_02152358;
extern Unk0214bcecFn data_ov042_021523a0;
extern Unk0214bcecFn data_ov042_021523d0;
extern Unk0214bcecFn data_ov042_021523f8;
extern Unk0214bcecFn data_ov042_02152458;
