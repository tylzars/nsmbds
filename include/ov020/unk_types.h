#pragma once

#include "types.h"
#include "ov000/code_020986e0.h"
#include "ov000/code_020abcfc.h"
#include "ov000/unk_types.h"
#include "main/code_020018ec.h"
#include "main/code_020030d8.h"
#include "main/code_02018b1c.h"
#include "main/code_0200a234.h"

class UnkStruct_021330a4;
class UnkStruct_021331e8;

typedef BOOL (UnkStruct_021330a4::*Unk021330a4Fn)(s32);
typedef BOOL (UnkStruct_021331e8::*Unk021331e8Fn)();

struct Unk021330a4A {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s16 mUnk_04;
    /* 06 */ s16 mUnk_06;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u8 pad_0a[2];
};

class UnkStruct_021330a4 : public UnkStruct_020986e0 {
public:
    UnkStruct_021330a4() : mUnk_828(0) {}
    virtual ~UnkStruct_021330a4();
    virtual BOOL func_v3();
    virtual BOOL func_v9();
    virtual void func_v15();
    virtual BOOL func_v20();
    virtual BOOL func_v21();
    s32 func_ov020_0212fb10();
    s32 func_ov020_0212fb34();
    BOOL func_ov020_02130428(s32 a);
    BOOL func_ov020_0213078c(s32 a);
    BOOL func_ov020_0213083c(s32 a);
    BOOL func_ov020_021308e0(s32 a);
    BOOL func_ov020_02130974(s32 a);
    BOOL func_ov020_02130a38(s32 a);
    void func_ov020_02130a54(Unk02020608 *a);
    void func_ov020_02130c64(Unk02020608 *a);
    void func_ov020_02130d6c(Unk02020608 *a);
    void func_ov020_02130e74(s32 a, s32 b, s32 c);
    void func_ov020_02130ee0();
    void func_ov020_02130f1c();
    void func_ov020_02130fc4();
    void func_ov020_02131000();
    void func_ov020_02131044();
    void func_ov020_02131084(s32 a);
    void func_ov020_021310dc(s32 a);
    void func_ov020_02131168(s32 a);
    void func_ov020_02131178(s32 a);
    void func_ov020_021311e0(s32 a, s32 b);
    void func_ov020_0213127c(s32 a, s32 b);
    void func_ov020_02131358(s32 a);
    BOOL func_ov020_02131394(Unk021330a4Fn a, s32 b);

    /* 3f4 */ UnkStruct_02018b68 mUnk_3f4[5];
    /* 41c */ u8 pad_41c[0x4bc - 0x41c];
    /* 4bc */ Unk020abcfc mUnk_4bc;
    /* 528 */ Unk0200ace4 mUnk_528;
    /* 538 */ UnkStruct_020a4820 mUnk_538[3];
    /* 748 */ UnkStruct_020030e8 mUnk_748[2];
    /* 828 */ UnkStruct_020391e8 mUnk_828;
    /* 834 */ Unk021330a4A mUnk_834[2];
    /* 84c */ UnkStruct_020030d8 mUnk_84c[3];
    /* 870 */ UnkStruct_020030d8 mUnk_870[2];
    /* 888 */ Unk021330a4Fn mUnk_888;
    /* 890 */ Unk021330a4A *mUnk_890;
    /* 894 */ s32 mUnk_894;
    /* 898 */ s32 mUnk_898;
    /* 89c */ s32 mUnk_89c;
    /* 8a0 */ s32 mUnk_8a0;
    /* 8a4 */ u8 pad_8a4[4];
    /* 8a8 */ s32 mUnk_8a8;
    /* 8ac */ s32 mUnk_8ac;
    /* 8b0 */ u16 mUnk_8b0;
    /* 8b2 */ u16 mUnk_8b2;
    /* 8b4 */ s8 mUnk_8b4;
    /* 8b5 */ u8 mUnk_8b5;
    /* 8b6 */ u8 mUnk_8b6;
    /* 8b7 */ u8 mUnk_8b7;
    /* 8b8 */ u8 mUnk_8b8;
    /* 8b9 */ u8 pad_8b9[3];
};

class UnkStruct_020f9a44 {
public:
    void func_ov010_020f9d64();
    void func_ov010_020f9d84(s32 a);
    void func_ov010_020f9dd4(s32 a);
    void func_ov010_020f9e64(UnkStruct_020986e0 *a);

    /* 00 */ u8 pad_00[0x1c];
};

struct Unk021331e8A {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

class UnkStruct_021331e8 : public UnkStruct_020986e0 {
public:
    UnkStruct_021331e8() {}
    virtual ~UnkStruct_021331e8();
    virtual BOOL func_v3();
    virtual BOOL func_v20();
    virtual void func_ov000_0209d988();
    virtual void func_ov000_0209d568();
    virtual void func_ov000_0209d43c();
    virtual void func_ov000_0209d2a0();
    virtual void func_ov000_0209d158();
    virtual void func_ov000_0209ce08();
    virtual void func_ov000_0209cbf8();
    virtual void func_ov000_02098a10(UnkStruct_02098c78 *a, UnkStruct_020986e0 *b);
    BOOL func_ov020_02131904();
    BOOL func_ov020_021316a8();
    void func_ov020_02131bbc();
    BOOL func_ov020_02131c54();
    BOOL func_ov020_02131f7c();
    BOOL func_ov020_0213203c();
    void func_ov020_021320dc(s32 a);
    BOOL func_ov020_021322a4();
    void func_ov020_0213238c();
    void func_ov020_02132510(Unk02020608 *a, s32 b);
    void func_ov020_02132618();
    BOOL func_ov020_02132660(const Unk021331e8Fn *a);

    /* 3f4 */ u8 pad_3f4[0x474 - 0x3f4];
    /* 474 */ s32 mUnk_474[1];
    /* 478 */ const Unk021331e8Fn *mUnk_478;
    /* 47c */ UnkStruct_020f9a44 mUnk_47c;
    /* 498 */ u8 pad_498[4];
    /* 49c */ Unk021331e8A mUnk_49c;
    /* 4a8 */ Unk021331e8A mUnk_4a8;
    /* 4b4 */ Unk021331e8A mUnk_4b4;
    /* 4c0 */ s32 mUnk_4c0;
    /* 4c4 */ u32 mUnk_4c4;
    /* 4c8 */ u32 mUnk_4c8;
    /* 4cc */ u32 mUnk_4cc;
    /* 4d0 */ u16 mUnk_4d0;
    /* 4d2 */ u16 mUnk_4d2;
    /* 4d4 */ u16 mUnk_4d4;
    /* 4d6 */ u16 mUnk_4d6;
    /* 4d8 */ u16 mUnk_4d8;
    /* 4da */ u16 mUnk_4da[2];
    /* 4de */ u16 mUnk_4de;
    /* 4e0 */ u16 mUnk_4e0;
    /* 4e2 */ u16 mUnk_4e2;
    /* 4e4 */ u16 mUnk_4e4;
    /* 4e6 */ u16 mUnk_4e6;
    /* 4e8 */ u16 mUnk_4e8;
    /* 4ea */ u16 mUnk_4ea;
    /* 4ec */ u8 mUnk_4ec;
    /* 4ed */ s8 mUnk_4ed;
    /* 4ee */ u8 pad_4ee[2];
};

struct Unk02132f34 {
    /* 00 */ u32 mUnk_00;
    /* 04 */ u8 mUnk_04;
    /* 05 */ u8 pad_05[3];
};

class UnkStruct_02133308 : public UnkStruct_020986e0 {
public:
    UnkStruct_02133308() {}
    virtual ~UnkStruct_02133308();
    virtual BOOL func_v20();
    BOOL func_ov020_0213288c();

    /* 3f4 */ const Unk02132f34 *mUnk_3f4;
    /* 3f8 */ u16 mUnk_3f8;
    /* 3fa */ u8 mUnk_3fa;
    /* 3fb */ u8 pad_3fb[0x1];
};

struct Unk020daf10A {
    /* 00 */ u32 mUnk_00;
    /* 04 */ u32 mUnk_04;
};

class UnkStruct_020daf10 {
public:
    void func_ov010_020daf10(UnkStruct_02039208 *a, UnkStruct_02039208 *b, s32 c, u16 d);
    void func_ov010_020db118(s32 a);

    /* 00 */ UnkStruct_02018b68 mUnk_00;
    /* 08 */ Unk020daf10A mUnk_08;
    /* 10 */ Unk020daf10A mUnk_10;
    /* 18 */ Unk020daf10A mUnk_18;
    /* 20 */ UnkStruct_02039208 mUnk_20;
    /* 30 */ u8 mUnk_30;
    /* 31 */ u8 pad_31[3];
    /* 34 */ s16 mUnk_34;
    /* 36 */ s16 mUnk_36;
    /* 38 */ u16 mUnk_38;
    /* 3a */ u8 mUnk_3a;
    /* 3b */ u8 pad_3b;
};

class UnkStruct_021256bc : public UnkStruct_020986e0 {
public:
    virtual ~UnkStruct_021256bc();
    virtual BOOL func_ov010_020dae94();
};

class UnkStruct_021257d0 : public UnkStruct_021256bc {
public:
    virtual ~UnkStruct_021257d0();
    virtual BOOL func_ov010_020db4a8();

    /* 3f4 */ UnkStruct_020daf10 mUnk_3f4;
};

class UnkStruct_02133428 : public UnkStruct_021257d0 {
public:
    UnkStruct_02133428() {}
    virtual ~UnkStruct_02133428();
    virtual BOOL func_v3();
    virtual BOOL func_v9();
    virtual BOOL func_v20();
    BOOL func_ov020_02132d24();

    /* 430 */ UnkStruct_020030e8 mUnk_430;
    /* 4a0 */ u8 mUnk_4a0;
    /* 4a1 */ u8 pad_4a1[3];
};
