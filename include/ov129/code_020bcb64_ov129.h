#pragma once

#include "types.h"
#include "ov129/unk_types.h"
#include "ov129/code_020b8920_ov129.h"
#include "main/code_02010094.h"
#include "main/code_02021108.h"

class UnkStruct_020bcb64 {
public:
    UnkStruct_020bcb64() : mUnk_04(0), mUnk_10(0), mUnk_1c(0) {}
    virtual UnkStruct_020391e8 func_v0();
    virtual void func_v1();
    virtual void func_v2();
    virtual void func_v3();
    virtual void func_v4();
    void func_ov129_020bcb94();
    void func_ov129_020bcbb4();
    void func_ov129_020bcbd4();
    void func_ov129_020bcbf4();
    void func_ov129_020bcc08();
    BOOL func_ov129_020bcc28();
    void func_ov129_020bccdc();
    void func_ov129_020bcdd4();
    void func_ov129_020bcec4(UnkStruct_020391e8 *a, s32 b);
    void func_ov129_020bcf1c(UnkStruct_020391e8 *a, u8 b, u8 c, u8 d);

    /* 04 */ UnkStruct_020391e8 mUnk_04;
    /* 10 */ UnkStruct_020391e8 mUnk_10;
    /* 1c */ UnkStruct_020391e8 mUnk_1c;
    /* 28 */ u8 mUnk_28;
    /* 29 */ u8 mUnk_29;
    /* 2a */ u8 mUnk_2a[4];
    /* 2e */ u8 pad_2e[0x2];
    /* 30 */ s32 mUnk_30[4];
    /* 40 */ s32 mUnk_40;
    /* 44 */ s32 mUnk_44;
    /* 48 */ u8 mUnk_48[4];
    /* 4c */ s32 mUnk_4c;
    /* 50 */ s32 mUnk_50;
};
