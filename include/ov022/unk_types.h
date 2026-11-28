#pragma once

#include "types.h"
#include "ov000/code_020986e0.h"
#include "ov000/unk_types.h"

class UnkStruct_0213c55c;

typedef BOOL (UnkStruct_0213c55c::*Unk0213c55cFn)();

class UnkStruct_0213c55c : public UnkStruct_020986e0 {
public:
    UnkStruct_0213c55c() {}
    virtual ~UnkStruct_0213c55c();
    BOOL func_ov022_0213bfc0();
    BOOL func_ov022_0213bfd8();
    BOOL func_ov022_0213c034();
    void func_ov022_0213c248();
    void func_ov022_0213c2ec();
    void func_ov022_0213c388();
    BOOL func_ov022_0213c3d0(const Unk0213c55cFn *a);

    /* 3f4 */ const Unk0213c55cFn *mUnk_3f4;
    /* 3f8 */ s32 mUnk_3f8;
    /* 3fc */ u16 mUnk_3fc;
    /* 3fe */ u16 mUnk_3fe;
    /* 400 */ s8 mUnk_400;
    /* 401 */ u8 pad_401[3];
};
