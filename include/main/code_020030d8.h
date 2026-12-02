#pragma once

#include "types.h"

class UnkStruct_020391e8 {
public:
    UnkStruct_020391e8 *func_ov010_020f4894(UnkStruct_020391e8 *b, UnkStruct_020391e8 *c, UnkStruct_020391e8 *d, s32 e, s32 f);
    void func_ov109_02189aac();
    void func_ov129_020bba58(s16 b, s32 c, s32 d);
    void func_ov129_020bbae8(s16 b, s16 c, s32 d);
    void func_ov129_020e42e0(s16 b);
    void func_ov129_020e59a4(s16 b);
    void func_ov129_020e59fc(s16 b);
    void func_ov129_020e5a58(s16 b);
    void func_ov129_020e5ab4(s16 b, s16 c);
    void func_ov129_02113994(s16 b);
    UnkStruct_020391e8() {}
    UnkStruct_020391e8(s32 a, s32 b) {
        mUnk_04 = a;
        mUnk_08 = b;
    }
    virtual ~UnkStruct_020391e8() {}
    void func_ov000_020a8de8_inline(s32 a, s32 b) {
        mUnk_04 = a;
        mUnk_08 = b;
    }

    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

typedef UnkStruct_020391e8 UnkStruct_020030d8;
