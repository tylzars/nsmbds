#pragma once

#include "types.h"
#include "ov000/code_020986e0.h"
#include "main/code_020018ec.h"
#include "main/code_02013c00.h"
#include "main/code_0200a234.h"
#include "main/code_02018b1c.h"
#include "main/code_02018fb8.h"
#include "ov010/unk_types.h"

class UnkStruct_02181f44;
class UnkStruct_021821b4;

typedef void (UnkStruct_02181f44::*Unk02181f44Fn)();
typedef void (UnkStruct_021821b4::*Unk021821b4Fn)();
typedef BOOL (UnkStruct_021821b4::*Unk021821b4FnA)(s32);

struct Unk02181f44A {
    u32 mUnk_00 : 4;
    u32 mUnk_04 : 4;
    u32 mUnk_08 : 4;
    u32 mUnk_0c : 4;
    u32 mUnk_10 : 4;
    u32 mUnk_14 : 4;
    u32 mUnk_18 : 4;
    u32 mUnk_1c : 4;
};

class UnkStruct_0217dc98 {
public:
    /* 00 */ UnkStruct_02018b68 mUnk_00;
    /* 08 */ Unk020daf10A mUnk_08;
    /* 10 */ Unk020daf10A mUnk_10;
    /* 18 */ Unk020daf10A mUnk_18;
    /* 20 */ UnkStruct_02039208 mUnk_20;
    /* 30 */ u8 mUnk_30;
    /* 31 */ u8 pad_31[3];
};

extern Unk02181f44Fn data_ov088_021826a0[6];
extern Unk02181f44Fn data_ov088_021826d0[6];
extern Unk0201bc50A data_ov088_02181f0c[2];
extern s16 data_ov088_02181cb4[2];
extern Unk021821b4FnA data_ov088_02182170;
extern Unk021821b4Fn data_ov088_02182178;
extern Unk021821b4FnA data_ov088_02182180;
extern Unk021821b4FnA data_ov088_02182188;
extern Unk021821b4Fn data_ov088_02182190;
extern Unk021821b4FnA data_ov088_02182198;

class UnkStruct_02181f44 : public UnkStruct_020986e0 {
public:
    virtual ~UnkStruct_02181f44();
    virtual BOOL func_v3();
    virtual BOOL func_v9();
    virtual void func_v12();
    virtual BOOL func_v15();
    virtual BOOL func_v20();
    BOOL func_ov088_0217e2ec();
    BOOL func_ov088_0217dcd8(s32 a);
    void func_ov088_0217dd7c();
    void func_ov088_0217ddec();
    void func_ov088_0217de68(s32 a);
    void func_ov088_0217de94();
    void func_ov088_0217df14();
    void func_ov088_0217df3c();
    void func_ov088_0217df78();
    void func_ov088_0217df7c();
    void func_ov088_0217dfac();
    void func_ov088_0217dfd4();
    void func_ov088_0217e054();
    void func_ov088_0217e07c();
    void func_ov088_0217e0bc();
    void func_ov088_0217e0c0();
    void func_ov088_0217e0e8();

    /* 3f4 */ UnkStruct_020030e8 mUnk_3f4[2];
    /* 4d4 */ UnkStruct_0217dc98 mUnk_4d4[2];
    /* 53c */ Unk02181f44Fn mUnk_53c;
    /* 544 */ s32 mUnk_544;
    /* 548 */ s32 mUnk_548;
    /* 54c */ s32 mUnk_54c;
    /* 550 */ s32 mUnk_550[2];
    /* 558 */ s32 mUnk_558;
    /* 55c */ s16 mUnk_55c;
    /* 55e */ s16 mUnk_55e;
    /* 560 */ s16 mUnk_560;
    /* 562 */ s16 mUnk_562;
    /* 564 */ s16 mUnk_564;
    /* 566 */ u16 mUnk_566;
    /* 568 */ u8 mUnk_568;
    /* 569 */ u8 pad_569[3];
};

class UnkStruct_02182064 : public UnkStruct_020986e0 {
public:
    virtual ~UnkStruct_02182064();
    virtual BOOL func_v3();
    virtual BOOL func_v9();
    virtual void func_v12();
    virtual BOOL func_v15();
    virtual BOOL func_v20();
    BOOL func_ov088_0217e894();

    /* 3f4 */ UnkStruct_02019948 mUnk_3f4;
    /* 484 */ UnkStruct_020030e8 mUnk_484;
    /* 4f4 */ s32 mUnk_4f4;
    /* 4f8 */ u16 mUnk_4f8;
    /* 4fa */ u16 mUnk_4fa;
};

class UnkStruct_021821b4 : public UnkStruct_021256bc {
public:
    virtual ~UnkStruct_021821b4();
    virtual BOOL func_ov010_020dae94();
    virtual BOOL func_v3();
    virtual BOOL func_v9();
    virtual BOOL func_v15();
    virtual BOOL func_v20();
    BOOL func_ov088_0217ed20(s32 a);
    BOOL func_ov088_0217ede8(s32 a);
    void func_ov088_0217ee80();
    void func_ov088_0217eeb4();
    void func_ov088_0217eee8();
    void func_ov088_0217ef5c();
    void func_ov088_0217f074();
    void func_ov088_0217f0b0();
    void func_ov088_0217f0e4();
    void func_ov088_0217f150(s32 a);
    BOOL func_ov088_0217f184(Unk021821b4FnA a, s32 b);

    /* 3f4 */ UnkStruct_02019948 mUnk_3f4;
    /* 484 */ UnkStruct_0217dc98 mUnk_484;
    /* 4b8 */ Unk021821b4Fn mUnk_4b8;
    /* 4c0 */ Unk021821b4FnA mUnk_4c0;
    /* 4c8 */ UnkStruct_020030e8 mUnk_4c8[4];
    /* 688 */ s32 mUnk_688;
    /* 68c */ s16 mUnk_68c;
    /* 68e */ s8 mUnk_68e;
    /* 68f */ u8 pad_68f;
};

class UnkStruct_021822f4 {
public:
    virtual s32 func_v0();
    virtual s32 func_v1();
    virtual void func_v2(s32 a);
    virtual s32 func_v3();
    virtual s32 func_v4();
    virtual void func_v5();
    virtual void func_v6();
    virtual s32 func_v7();
    virtual void func_v8();
    virtual s32 func_v9();
    virtual s32 func_v10();
    virtual void func_v11();
    virtual void func_v12();
    virtual s32 func_v13(s32 a, s32 b);
    virtual s32 func_v14(s32 a, s32 b);
    virtual void func_v15();

    /* 004 */ u8 pad_004[0x4];
    /* 008 */ s32 mUnk_008;
    /* 00c */ u8 pad_00c[0x54];
    /* 060 */ s32 mUnk_060;
    /* 064 */ s32 mUnk_064;
    /* 068 */ s32 mUnk_068;
    /* 06c */ u8 pad_06c[0x34];
    /* 0a0 */ u16 mUnk_0a0;
    /* 0a2 */ u16 mUnk_0a2;
    /* 0a4 */ u16 mUnk_0a4;
    /* 0a6 */ u8 pad_0a6[0x416];
    /* 4bc */ s32 mUnk_4bc;
    /* 4c0 */ s32 mUnk_4c0;
    /* 4c4 */ s32 mUnk_4c4;
    /* 4c8 */ u16 mUnk_4c8;
    /* 4ca */ s16 mUnk_4ca;
    /* 4cc */ u8 pad_4cc[0x1];
    /* 4cd */ u8 mUnk_4cd;
    /* 4ce */ u8 mUnk_4ce;
    /* 4cf */ u8 mUnk_4cf;
    /* 4d0 */ u8 mUnk_4d0;
    /* 4d1 */ u8 mUnk_4d1;
    /* 4d2 */ u8 mUnk_4d2;
};

class UnkStruct_0218258c {
public:
    virtual s32 func_v0();
    virtual s32 func_v1();
    virtual void func_v2(s32 a);
    virtual s32 func_v3();
    virtual s32 func_v4();
    virtual void func_v5();
    virtual void func_v6();
    virtual s32 func_v7();
    virtual void func_v8();
    virtual s32 func_v9();
    virtual s32 func_v10();
    virtual void func_v11();
    virtual void func_v12();
    virtual s32 func_v13(s32 a, s32 b);
    virtual s32 func_v14(s32 a, s32 b);
    virtual s32 func_v15();

    /* 004 */ u8 pad_004[0x5c];
    /* 060 */ s32 mUnk_060;
    /* 064 */ s32 mUnk_064;
    /* 068 */ void *mUnk_068;
    /* 06c */ u8 pad_06c[0x388];
    /* 3f4 */ void *mUnk_3f4;
};
