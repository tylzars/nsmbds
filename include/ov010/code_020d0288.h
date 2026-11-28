#pragma once

#include "ov010/code_020ced44.h"
#include "ov000/code_0209b040.h"
#include "ov000/code_020bec0c.h"
#include "main/code_02018fb8.h"
#include "main/code_02006b64.h"

struct Unk020d0be4A {
    /* 000 */ u8 pad_000[0x4d0];
    /* 4d0 */ s32 mUnk_4d0[6];
    /* 4e8 */ s32 mUnk_4e8[6];
    /* 500 */ u32 mUnk_500;
    /* 504 */ u8 pad_504[0x514 - 0x504];
    /* 514 */ u8 mUnk_514;
    /* 515 */ u8 mUnk_515;
    /* 516 */ u8 pad_516[0x519 - 0x516];
    /* 519 */ u8 mUnk_519;
    /* 51a */ u8 pad_51a[0x51d - 0x51a];
    /* 51d */ u8 mUnk_51d;
    /* 51e */ u8 mUnk_51e;
};

struct Unk020d4eb8A {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

class UnkStruct_020d0be4 : public UnkStruct_020a11a8 {
public:
    virtual ~UnkStruct_020d0be4();
    virtual BOOL func_ov010_020d0d80();
    virtual BOOL func_ov010_020d1378();
    virtual void func_ov010_020d0da0();
    virtual BOOL func_ov010_020d2248();
    BOOL func_ov010_020d1fd8();
    void func_ov010_020d2090();
    BOOL func_ov010_020d2314();
    BOOL func_ov010_020d25b8();
    BOOL func_ov010_020d280c();
    BOOL func_ov010_020d2898();
    BOOL func_ov010_020d2aec();
    void func_ov010_020d2bd4();
    void func_ov010_020d2cf8();
    void func_ov010_020d2d54();
    BOOL func_ov010_020d2dc0();
    BOOL func_ov010_020d2e00();
    void func_ov010_020d3144(s32 a);
    BOOL func_ov010_020d31ac();
    BOOL func_ov010_020d33c8();
    BOOL func_ov010_020d34cc();
    BOOL func_ov010_020d3574();
    BOOL func_ov010_020d361c();
    BOOL func_ov010_020d38c0();
    BOOL func_ov010_020d3a30();
    BOOL func_ov010_020d3cbc();
    void func_ov010_020d3e00();
    void func_ov010_020d410c();
    void func_ov010_020d43f4();
    u8 func_ov010_020d4504();
    void func_ov010_020d462c();
    void func_ov010_020d4664();
    BOOL func_ov010_020d475c();
    void func_ov010_020d4b3c();
    void func_ov010_020d4cf4();
    void func_ov010_020d4544();
    void func_ov010_020d4a70(s32 a, u8 b, u32 c);
    void func_ov010_020d4d1c();
    void func_ov010_020d4e64();
    BOOL func_ov010_020d4eb8(Unk020d4eb8A a);

    /* 30c */ UnkStruct_02039208 mUnk_30c;
    /* 31c */ UnkStruct_02039208 mUnk_31c;
    /* 32c */ u8 pad_32c[0x35c - 0x32c];
    /* 35c */ UnkStruct_02039208 mUnk_35c;
    /* 36c */ UnkStruct_020391e8 mUnk_36c;
    /* 378 */ UnkStruct_020391e8 mUnk_378;
    /* 384 */ UnkStruct_020391e8 mUnk_384;
    /* 390 */ UnkStruct_020391e8 mUnk_390;
    /* 39c */ UnkStruct_020391e8 mUnk_39c;
    /* 3a8 */ u8 pad_3a8[0x3be - 0x3a8];
    /* 3be */ u16 mUnk_3be;
    /* 3c0 */ u8 pad_3c0[0x3ea - 0x3c0];
    /* 3ea */ u8 mUnk_3ea;
    /* 3eb */ u8 pad_3eb[0x3f4 - 0x3eb];
    /* 3f4 */ Unk020d0be4A *mUnk_3f4;
    /* 3f8 */ UnkStruct_020194e0 mUnk_3f8;
    /* 4a0 */ UnkStruct_02019948 mUnk_4a0;
    /* 530 */ s32 mUnk_530[3];
    /* 53c */ u8 pad_53c[0x544 - 0x53c];
    /* 544 */ s32 mUnk_544;
    /* 548 */ UnkStruct_02039208 mUnk_548;
    /* 558 */ UnkStruct_020391e8 mUnk_558;
    /* 564 */ s32 mUnk_564;
    /* 568 */ s32 mUnk_568;
    /* 56c */ s32 mUnk_56c;
    /* 570 */ u8 pad_570[4];
    /* 574 */ s32 mUnk_574;
    /* 578 */ s32 mUnk_578;
    /* 57c */ s32 mUnk_57c;
    /* 580 */ s32 mUnk_580;
    /* 584 */ s32 mUnk_584;
    /* 588 */ u8 pad_588[0x594 - 0x588];
    /* 594 */ s32 mUnk_594;
    /* 598 */ u8 pad_598[4];
    /* 59c */ u16 mUnk_59c;
    /* 59e */ u16 mUnk_59e;
    /* 5a0 */ u16 mUnk_5a0;
    /* 5a2 */ u16 mUnk_5a2;
    /* 5a4 */ u8 pad_5a4[0xac - 0xa4];
    /* 5ac */ u16 mUnk_5ac;
    /* 5ae */ u16 mUnk_5ae;
    /* 5b0 */ u8 pad_5b0[0x5b8 - 0x5b0];
    /* 5b8 */ u8 mUnk_5b8;
    /* 5b9 */ u8 mUnk_5b9;
    /* 5ba */ u8 mUnk_5ba;
    /* 5bb */ u8 mUnk_5bb;
    /* 5bc */ u8 mUnk_5bc;
    /* 5bd */ u8 mUnk_5bd;
    /* 5be */ u8 mUnk_5be;
    /* 5bf */ u8 mUnk_5bf;
    /* 5c0 */ u8 pad_5c0;
    /* 5c1 */ u8 mUnk_5c1;
    /* 5c2 */ u8 mUnk_5c2;
    /* 5c3 */ u8 mUnk_5c3;
    /* 5c4 */ u8 mUnk_5c4;
    /* 5c5 */ u8 mUnk_5c5;
    /* 5c6 */ u8 mUnk_5c6;
    /* 5c7 */ u8 mUnk_5c7;
    /* 5c8 */ u8 mUnk_5c8;
    /* 5c9 */ u8 mUnk_5c9;
    /* 5ca */ u8 mUnk_5ca;
    /* 5cb */ u8 pad_5cb[2];
    /* 5cd */ s8 mUnk_5cd;
    /* 5ce */ u8 mUnk_5ce;
    /* 5cf */ u8 pad_5cf;
};

Unk0204ccec *func_ov010_020d0cec(UnkStruct_02039208 *a);
void func_ov010_020d0d18(UnkStruct_02039208 *a, UnkStruct_020391e8 *b);
void func_ov010_020d0984(UnkStruct_02098c78 *a, UnkStruct_02098c78 *b);
UnkStruct_020cf544 *func_ov010_020d0aac(void);
BOOL func_ov010_020d060c(UnkStruct_020cf544 *a, u16 b);
void func_ov010_020d823c(Unk0204ccec *a, void *b);

extern s32 data_ov010_02121408[2];
extern s32 data_ov010_02121410[2];
extern s32 data_ov010_02121418[2];
extern s32 data_ov010_02121420[2];
extern s32 data_ov010_02121428[2];
extern s32 data_ov010_02121430[2];
extern u8 data_ov010_021214b4[8];
extern s32 data_ov010_021214fc[6];
extern s32 data_ov010_02121514[6];
extern s32 data_ov010_0212152c[8];
extern s32 data_ov010_0212154c[6];
extern u16 data_ov010_021214b0[2];
extern s32 data_ov010_021214c4[2];
extern s32 data_ov010_021214dc[2];
extern s32 data_ov010_021214e4[4];
extern s32 data_ov010_02121508[3];
extern s32 data_ov010_02121520[3];
extern s32 data_ov010_0212153c[4];
extern Unk020d4eb8A data_ov010_021242c0;
extern Unk020d4eb8A data_ov010_021242e8;
extern Unk020d4eb8A data_ov010_02124280;
extern Unk020d4eb8A data_ov010_02124288;
extern Unk020d4eb8A data_ov010_021242d0;
