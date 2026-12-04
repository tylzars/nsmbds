#pragma once

#include "types.h"
#include "ov000/code_020986e0.h"
#include "ov000/code_020abcfc.h"
#include "main/code_0200ce10.h"
#include "main/code_02018fb8.h"
#include "main/code_020a0edc.h"

struct Unk0218e0c4A {
    u32 mUnk_0 : 4;
    u32 mUnk_4 : 24;
    u32 mUnk_28 : 4;
};

class UnkStruct_0218def4;
class UnkStruct_0218e0c4;

typedef BOOL (UnkStruct_0218def4::*Unk0218def4Fn)(s32);
typedef BOOL (UnkStruct_0218e0c4::*Unk0218e0c4Fn)(s32);

class UnkStruct_0218def4 : public UnkStruct_020986e0 {
public:
    UnkStruct_0218def4() {
    }
    virtual ~UnkStruct_0218def4() {}
    virtual s32 func_v0();
    virtual s32 func_v3();
    virtual s32 func_v9();
    virtual void func_v12();
    virtual BOOL func_v20();
    BOOL func_ov117_0218c9b0(s32 a);

    /* 3f4 */ Unk0218def4Fn mUnk_3f4;
    /* 3fc */ u8 pad_3fc[8];
    /* 404 */ u8 mUnk_404;
    /* 405 */ u8 pad_405;
    /* 406 */ u16 mUnk_406;
    /* 408 */ u8 pad_408[4];
};

class UnkStruct_0218e0c4 : public UnkStruct_020986e0 {
public:
    UnkStruct_0218e0c4() {
    }
    virtual ~UnkStruct_0218e0c4() {}
    virtual s32 func_v0();
    virtual s32 func_v9();
    virtual s32 func_v15();
    virtual BOOL func_v20();
    BOOL func_ov117_0218d050(s32 a);
    BOOL func_ov117_0218d3b4(s32 a);
    BOOL func_ov117_0218d450(s32 a);
    BOOL func_ov117_0218d6d8(s32 a);
    BOOL func_ov117_0218d970(s32 a);
    BOOL func_ov117_0218db38(Unk0218e0c4Fn a, s32 b);

    /* 3f4 */ UnkStruct_02019948 mUnk_3f4[2];
    /* 514 */ UnkStruct_020391f8 mUnk_514;
    /* 520 */ Unk020abcfc mUnk_520;
    /* 58c */ Unk0218e0c4Fn mUnk_58c;
    /* 594 */ s16 mUnk_594;
    /* 596 */ u8 pad_596[2];
    /* 598 */ s32 mUnk_598;
    /* 59c */ u8 mUnk_59c;
    /* 59d */ u8 mUnk_59d;
    /* 59e */ u8 pad_59e[2];
};

extern const u8 data_ov117_0218de90[4];
extern const u8 data_ov117_0218de94[8];
extern const Unk020a47a0 data_ov117_0218de9c;
extern const Unk020a47a0 data_ov117_0218deb8;
extern Unk0218e0c4Fn data_ov117_0218e000;
extern Unk0218e0c4Fn data_ov117_0218e008;
extern Unk0218e0c4Fn data_ov117_0218e010;
extern Unk0218e0c4Fn data_ov117_0218e018;
extern Unk0218e0c4Fn data_ov117_0218e020;
extern Unk0218e0c4Fn data_ov117_0218e028;
extern Unk0218e0c4Fn data_ov117_0218e030;
extern Unk0218e0c4Fn data_ov117_0218e038;
extern Unk0218e0c4Fn data_ov117_0218e040;
extern Unk0218e0c4Fn data_ov117_0218e048;
extern Unk0218e0c4Fn data_ov117_0218e050;
extern Unk0218e0c4Fn data_ov117_0218e058;
extern Unk0218e0c4Fn data_ov117_0218e060;
extern Unk0218e0c4Fn data_ov117_0218e068;
extern Unk0218e0c4Fn data_ov117_0218e070;
extern Unk0218e0c4Fn data_ov117_0218e078;
extern Unk0218e0c4Fn data_ov117_0218e080;
extern Unk0218e0c4Fn data_ov117_0218e088;
extern Unk0218e0c4Fn data_ov117_0218e090;
extern Unk0218e0c4Fn data_ov117_0218e098;
extern Unk0218e0c4Fn data_ov117_0218e0a0;
extern Unk0218e0c4Fn data_ov117_0218e0a8;
extern Unk0200bed4A *data_ov054_0216fc30[];

BOOL func_ov117_0218dd34(UnkStruct_0218e0c4 *a, UnkStruct_020986e0 *b);
void func_ov117_0218dd4c(UnkStruct_0218e0c4 *a, UnkStruct_020986e0 *b);

BOOL func_ov117_0218dc30(UnkStruct_020a4820 *a, UnkStruct_020a4820 *b);
