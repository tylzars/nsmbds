#pragma once

#include "types.h"
#include "ov000/code_020986e0.h"
#include "ov000/code_020a3e04.h"
#include "ov000/code_020abcfc.h"
#include "main/code_02018fb8.h"

class UnkStruct_021483c4;
typedef BOOL (UnkStruct_021483c4::*Unk021483c4Fn)(s32);

class UnkStruct_0213250cD {
public:
    void func_ov018_021300dc(s32 a);
    BOOL func_ov018_021301ac(s32 a);
    void func_ov018_021302d8(s32 a);

    /* 000 */ u8 pad_000[0x53e];
    /* 53e */ u16 mUnk_53e;
};

extern Unk021483c4Fn data_ov050_02148340;
extern Unk021483c4Fn data_ov050_02148348;
extern Unk021483c4Fn data_ov050_02148350;
extern Unk021483c4Fn data_ov050_02148358;
extern Unk021483c4Fn data_ov050_02148360;
extern Unk021483c4Fn data_ov050_02148368;
extern Unk021483c4Fn data_ov050_02148370;
extern Unk021483c4Fn data_ov050_02148378;
extern Unk021483c4Fn data_ov050_02148380;
extern Unk021483c4Fn data_ov050_02148388;
extern Unk021483c4Fn data_ov050_02148390;
extern Unk021483c4Fn data_ov050_02148398;
extern Unk021483c4Fn data_ov050_021483a0;
extern Unk021483c4Fn data_ov050_021483a8;
extern const s16 data_ov050_02148298[2];
extern const s32 data_ov050_0214829c[2];
extern const s32 data_ov050_021482a4[3];
extern const s32 data_ov050_021482b0[3];
extern const Unk0216c014 data_ov050_021482bc;
extern const s32 data_ov050_021482c8[3];
extern const u16 data_ov050_021482d4[4][2];
extern const s32 data_ov050_021482f4[3][2];
extern const u16 data_ov050_021482e4[8];
extern const Unk020a47a0 data_ov050_0214830c;

class UnkStruct_020a4820;

class UnkStruct_021483c4 : public UnkStruct_020986e0 {
public:
    UnkStruct_021483c4() {}
    virtual ~UnkStruct_021483c4() {}
    virtual s32 func_v0();
    virtual s32 func_v9();
    virtual s32 func_v15();
    virtual BOOL func_v20();
    virtual void func_v43();
    virtual void func_v46();
    virtual void func_v49();
    virtual void func_v50();
    virtual void func_v51();
    virtual void func_v61(UnkStruct_020a4820 *a, UnkStruct_020986e0 *b);
    void func_ov050_02146ff0(s32 a);
    BOOL func_ov050_0214702c(s32 a);
    BOOL func_ov050_02147078(s32 a);
    BOOL func_ov050_0214729c(s32 a);
    BOOL func_ov050_02147618(s32 a);
    BOOL func_ov050_02147860(s32 a);
    BOOL func_ov050_02147d3c(Unk021483c4Fn a, s32 b);

    /* 3f4 */ UnkStruct_020194e0 mUnk_3f4;
    /* 49c */ s32 mUnk_49c;
    /* 4a0 */ s32 mUnk_4a0;
    /* 4a4 */ s32 mUnk_4a4;
    /* 4a8 */ s32 mUnk_4a8;
    /* 4ac */ s32 mUnk_4ac;
    /* 4b0 */ s32 mUnk_4b0;
    /* 4b4 */ Unk021483c4Fn mUnk_4b4;
    /* 4bc */ s16 mUnk_4bc;
    /* 4be */ u8 pad_4be[2];
    /* 4c0 */ u16 mUnk_4c0;
    /* 4c2 */ u16 mUnk_4c2;
    /* 4c4 */ u8 pad_4c4;
    /* 4c5 */ u8 mUnk_4c5;
    /* 4c6 */ u8 mUnk_4c6;
    /* 4c7 */ u8 pad_4c7;
};
