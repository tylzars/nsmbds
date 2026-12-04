#pragma once

#include "types.h"
#include "ov000/code_020986e0.h"
#include "ov000/code_020abcfc.h"
#include "ov010/unk_types.h"
#include "main/code_020018ec.h"
#include "main/code_0200a234.h"
#include "main/code_02018b1c.h"
#include "main/code_02018fb8.h"

struct Unk0217fd20B {
    u32 mUnk_0 : 4;
    u32 mUnk_4 : 24;
    u32 mUnk_28 : 4;
};

class UnkStruct_ov089_0209a0f4B {
public:
    virtual void func_v0();
    virtual void func_v1();
    virtual void func_v2();
    virtual void func_v3();
    virtual void func_v4();
    virtual void func_v5();
    virtual void func_v6();
    virtual void func_v7();
    virtual void func_v8();
    virtual void func_v9();
    virtual void func_v10();
    virtual void func_v11();
    virtual void func_v12();
    virtual void func_v13();
    virtual void func_v14();
    virtual void func_v15();
    virtual void func_v16();
    virtual void func_v17();
    virtual void func_v18();
    virtual void func_v19();
    virtual void func_v20();
    virtual void func_v21();
    virtual void func_v22();
    virtual void func_v23();
    virtual void func_v24();
    virtual void func_v25();
    virtual void func_v26();
    virtual void func_v27();
    virtual void func_v28();
    virtual void func_v29();
    virtual void func_v30();
    virtual void func_v31();
    virtual void func_v32();
    virtual void func_v33();
    virtual void func_v34();
    virtual void func_v35();
    virtual void func_v36();
    virtual BOOL func_v37(UnkStruct_020986e0 *a, u32 b, s32 c, s32 d, s32 e, s32 f, u32 g);
    virtual void func_v38();
    virtual void func_v39();
    virtual void func_v40();
    virtual void func_v41();
    virtual void func_v42();
    virtual void func_v43();
    virtual void func_v44();
    virtual void func_v45();
    virtual void func_v46();
    virtual void func_v47();
    virtual void func_v48();
    virtual void func_v49();
    virtual void func_v50();
    virtual void func_v51();
    virtual void func_v52();
    virtual void func_v53();
    virtual void func_v54();
    virtual void func_v55();
    virtual void func_v56();
    virtual void func_v57();
    virtual void func_v58();
    virtual BOOL func_v59();
};

class UnkStruct_0217fa64;
class UnkStruct_0217fbb4;
class UnkStruct_0217fd20;

typedef BOOL (UnkStruct_0217fa64::*Unk0217fa64Fn)(s32);
typedef BOOL (UnkStruct_0217fbb4::*Unk0217fbb4FnA)(s32);
typedef void (UnkStruct_0217fbb4::*Unk0217fbb4FnB)();
typedef BOOL (UnkStruct_0217fd20::*Unk0217fd20Fn)();

class UnkStruct_0217fa64 : public UnkStruct_021257d0 {
public:
    UnkStruct_0217fa64() {
    }
    virtual ~UnkStruct_0217fa64() {}
    virtual s32 func_v0();
    virtual s32 func_v3();
    virtual s32 func_v9();
    virtual BOOL func_v20();
    BOOL func_ov089_0217de74(s32 a);
    BOOL func_ov089_0217dee8(s32 a);
    BOOL func_ov089_0217df40();
    void func_ov089_0217df74(s32 a);
    BOOL func_ov089_0217dfa8(Unk0217fa64Fn a, s32 b);

    /* 430 */ UnkStruct_020030e8 mUnk_430;
    /* 4a0 */ UnkStruct_02039208 mUnk_4a0;
    /* 4b0 */ Unk0217fa64Fn mUnk_4b0;
    /* 4b8 */ s32 mUnk_4b8;
    /* 4bc */ s8 mUnk_4bc;
    /* 4bd */ u8 pad_4bd[3];
};

class UnkStruct_0217fbb4 : public UnkStruct_020986e0 {
public:
    UnkStruct_0217fbb4() {
    }
    virtual ~UnkStruct_0217fbb4() {}
    virtual s32 func_v0();
    virtual s32 func_v3();
    virtual s32 func_v9();
    virtual s32 func_v15();
    virtual BOOL func_v20();
    void func_ov089_0217e3c0();
    void func_ov089_0217e42c();
    BOOL func_ov089_0217e430(s32 a);
    BOOL func_ov089_0217e5cc(s32 a);
    BOOL func_ov089_0217e670();
    void func_ov089_0217e6d0(s32 a);
    BOOL func_ov089_0217e70c(Unk0217fbb4FnA a, s32 b);

    /* 3f4 */ UnkStruct_02019948 mUnk_3f4;
    /* 484 */ UnkStruct_020030e8 mUnk_484;
    /* 4f4 */ Unk0217fbb4FnA mUnk_4f4;
    /* 4fc */ Unk0217fbb4FnB mUnk_4fc;
    /* 504 */ u32 mUnk_504;
    /* 508 */ s8 mUnk_508;
    /* 509 */ s8 mUnk_509;
    /* 50a */ s8 mUnk_50a;
    /* 50b */ u8 pad_50b;
};

class UnkStruct_0217fd20 : public UnkStruct_020986e0 {
public:
    UnkStruct_0217fd20() {
    }
    virtual ~UnkStruct_0217fd20() {}
    virtual s32 func_v0();
    virtual s32 func_v3();
    virtual s32 func_v9();
    virtual void func_v12();
    virtual s32 func_v15();
    virtual BOOL func_v20();
    virtual void func_v31();
    void func_ov089_0217eea0();
    void func_ov089_0217f000(NNSG3dSbcCallBackFunc a);
    BOOL func_ov089_0217f0fc();
    BOOL func_ov089_0217f14c();
    BOOL func_ov089_0217f304();
    BOOL func_ov089_0217f3c4();
    BOOL func_ov089_0217f4f8();
    BOOL func_ov089_0217f5a4();
    void func_ov089_0217f78c();
    BOOL func_ov089_0217f7d4(Unk0217fd20Fn *a);
    void func_ov089_0217f0f4(UnkStruct_0217fd20 *b);
    void func_ov089_0217f738(UnkStruct_021284e8 *b);

    /* 3f4 */ UnkStruct_02018c3c mUnk_3f4;
    /* 420 */ Unk020abcfc mUnk_420;
    /* 48c */ UnkStruct_020194e0 mUnk_48c;
    /* 534 */ UnkStruct_02039208 mUnk_534;
    /* 544 */ UnkStruct_02039208 mUnk_544;
    /* 554 */ UnkStruct_02039208 mUnk_554;
    /* 564 */ UnkStruct_020030a4 mUnk_564;
    /* 5d4 */ UnkStruct_020030a4 mUnk_5d4;
    /* 644 */ UnkStruct_020030a4 mUnk_644;
    /* 6b4 */ Unk0217fd20Fn *mUnk_6b4;
    /* 6b8 */ Vec3 mUnk_6b8;
    /* 6c4 */ u8 pad_6c4[4];
    /* 6c8 */ s32 mUnk_6c8;
    /* 6cc */ u8 pad_6cc[0x6d8 - 0x6cc];
    /* 6d8 */ s32 mUnk_6d8;
    /* 6dc */ u32 mUnk_6dc;
    /* 6e0 */ s16 mUnk_6e0;
    /* 6e2 */ s16 mUnk_6e2;
    /* 6e4 */ s16 mUnk_6e4;
    /* 6e6 */ u8 pad_6e6[2];
    /* 6e8 */ u16 mUnk_6e8;
    /* 6ea */ u16 mUnk_6ea;
    /* 6ec */ u16 mUnk_6ec;
    /* 6ee */ u16 mUnk_6ee;
    /* 6f0 */ u8 pad_6f0[2];
    /* 6f2 */ u8 mUnk_6f2;
    /* 6f3 */ u8 mUnk_6f3;
    /* 6f4 */ u8 mUnk_6f4;
    /* 6f5 */ s8 mUnk_6f5;
    /* 6f6 */ u8 pad_6f6[2];
};

extern Unk0217fa64Fn data_ov089_0217fa40;
extern Unk0217fa64Fn data_ov089_0217fa48;
extern Unk0217fbb4FnA data_ov089_0217fb70;
extern Unk0217fbb4FnA data_ov089_0217fb78;
extern Unk0217fbb4FnA data_ov089_0217fb80;
extern Unk0217fbb4FnB data_ov089_0217fb88;
extern Unk0217fbb4FnA data_ov089_0217fb90;
extern Unk0217fbb4FnB data_ov089_0217fb98;
extern Unk020ab18cA data_ov089_0217fcfc;
extern const s16 data_ov089_0217f938[2];
extern const Unk020a47a0 data_ov089_0217f93c;
extern Unk0217fd20Fn data_ov089_0217fcc0;
extern Unk0217fd20Fn data_ov089_0217fcc8;
extern Unk0217fd20Fn data_ov089_0217fcd0;
extern Unk0217fd20Fn data_ov089_0217fcd8;
extern Unk0217fd20Fn data_ov089_0217fce0;
extern Unk0217fd20Fn data_ov089_0217fce8;
extern Unk0217fd20Fn data_ov089_0217fe40;
extern Unk0217fd20Fn data_ov089_0217fe48;
extern Unk0217fd20Fn data_ov089_0217fe50;
extern Unk0217fd20Fn data_ov089_0217fe58;
extern Unk0217fd20Fn data_ov089_0217fe60;
extern Unk0217fd20Fn data_ov089_0217fe68;

void func_ov089_0217f030(NNSG3dRS *a);

void func_ov089_0217f738(UnkStruct_0217fd20 *a, UnkStruct_021284e8 *b);
