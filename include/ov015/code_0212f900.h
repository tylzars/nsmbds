#pragma once

#include "types.h"
#include "registers.h"
#include "ov000/unk_types.h"
#include "main/code_02018fb8.h"
#include "main/code_020018ec.h"
#include "main/code_020a0edc.h"
#include "main/code_02021d78.h"
#include "main/code_02021108.h"
#include "main/code_0200aed8.h"
#include "main/code_020119e8.h"
#include "main/code_02005230.h"
#include "ov000/code_020986e0.h"
#include "ov000/code_020a3e04.h"
#include "code_01ffef50.h"
#include "code_0204430c.h"
#include "code_020625d8.h"
#include "code_02059220.h"

struct Unk0202004c;
class UnkStruct_0213473c;

typedef void (UnkStruct_0213473c::*Unk0213473cFn)(s32);

class UnkStruct_020a4820;

class UnkStruct_0213473c : public UnkStruct_020986e0 {
public:
    static void *operator new(unsigned long size) {
        return UnkStruct_0201325c::operator new(size);
    }
    UnkStruct_0213473c() {
    }
    virtual ~UnkStruct_0213473c() {}
    virtual s32 func_v0();
    virtual s32 func_v3();
    virtual s32 func_v9();
    virtual void func_v12();
    virtual s32 func_v15();
    virtual BOOL func_v20();
    virtual void func_v44();
    virtual void func_v61(UnkStruct_020a4820 *a, UnkStruct_020986e0 *b);
    void func_ov015_0212fea8();
    void func_ov015_0212ff68(NNSG3dSbcCallBackFunc a);
    void func_ov015_021300f8(void *a);
    void func_ov015_0213056c(s32 a, s32 b);
    void func_ov015_021305f4(s32 a, s32 b, s16 c);
    void func_ov015_0213067c(s32 a, s32 b, s16 c);
    void func_ov015_02130704();
    void func_ov015_02130768(s32 a);
    BOOL func_ov015_021307bc();
    BOOL func_ov015_02132e98(Unk0213473cFn a, s32 b);
    BOOL func_ov015_02130c90();
    BOOL func_ov015_02130e8c();
    BOOL func_ov015_02131064(s32 a);
    BOOL func_ov015_02131dbc(s32 a);
    BOOL func_ov015_021316b4();
    BOOL func_ov015_021317f0();
    BOOL func_ov015_021318f4();
    BOOL func_ov015_02131bd0();
    void func_ov015_021327a0();
    BOOL func_ov015_02132914();
    BOOL func_ov015_02132af8();
    BOOL func_ov015_02132c88();
    s32 func_ov015_02132f80();
    void func_ov015_02133594(s32 a);
    void func_ov015_0213388c(s32 a);
    void func_ov015_02133a98(s32 a);
    void func_ov015_02134200(s32 a);
    static BOOL func_ov015_02134380();

    /* 3f4 */ UnkStruct_02018fb8 mUnk_3f4;
    /* 4b8 */ UnkStruct_020030e8 mUnk_4b8;
    /* 528 */ UnkStruct_020030e8 mUnk_528;
    /* 598 */ UnkStruct_020030e8 mUnk_598;
    /* 608 */ s32 mUnk_608;
    /* 60c */ s32 mUnk_60c;
    /* 610 */ s32 mUnk_610;
    /* 614 */ s32 mUnk_614;
    /* 618 */ UnkStruct_02039208 mUnk_618;
    /* 628 */ UnkStruct_02039208 mUnk_628;
    /* 638 */ UnkStruct_02039208 mUnk_638;
    /* 648 */ UnkStruct_02039208 mUnk_648;
    /* 658 */ UnkStruct_020391e8 mUnk_658;
    /* 664 */ s32 mUnk_664;
    /* 668 */ s32 mUnk_668;
    /* 66c */ s32 mUnk_66c;
    /* 670 */ s32 mUnk_670;
    /* 674 */ s32 mUnk_674;
    /* 678 */ s32 mUnk_678;
    /* 67c */ s32 mUnk_67c;
    /* 680 */ s32 mUnk_680;
    /* 684 */ s32 mUnk_684;
    /* 688 */ s32 mUnk_688;
    /* 68c */ s32 mUnk_68c;
    /* 690 */ s32 mUnk_690;
    /* 694 */ s32 mUnk_694;
    /* 698 */ s32 mUnk_698;
    /* 69c */ s32 mUnk_69c;
    /* 6a0 */ s32 mUnk_6a0;
    /* 6a4 */ s32 mUnk_6a4;
    /* 6a8 */ s32 mUnk_6a8;
    /* 6ac */ UnkStruct_020391f8 mUnk_6ac;
    /* 6b8 */ UnkStruct_020391f8 mUnk_6b8;
    /* 6c4 */ UnkStruct_020391f8 mUnk_6c4;
    /* 6d0 */ Unk0213473cFn mUnk_6d0;
    /* 6d8 */ s16 mUnk_6d8;
    /* 6da */ s16 mUnk_6da;
    /* 6dc */ s16 mUnk_6dc;
    /* 6de */ u16 mUnk_6de;
    /* 6e0 */ u16 mUnk_6e0;
    /* 6e2 */ u8 mUnk_6e2;
    /* 6e3 */ u8 mUnk_6e3;
    /* 6e4 */ u8 mUnk_6e4;
    /* 6e5 */ u8 mUnk_6e5;
    /* 6e6 */ u8 mUnk_6e6;
    /* 6e7 */ u8 pad_6e7;
    /* 6e8 */ u8 mUnk_6e8;
    /* 6e9 */ u8 mUnk_6e9;
    /* 6ea */ u8 mUnk_6ea;
    /* 6eb */ u8 pad_6eb;
    /* 6ec */ u8 mUnk_6ec;
    /* 6ed */ u8 mUnk_6ed;
    /* 6ee */ u8 mUnk_6ee;
    /* 6ef */ u8 mUnk_6ef;
    /* 6f0 */ u8 mUnk_6f0;
    /* 6f1 */ u8 mUnk_6f1;
    /* 6f2 */ u8 mUnk_6f2;
    /* 6f3 */ u8 mUnk_6f3;
    /* 6f4 */ u8 mUnk_6f4;
    /* 6f5 */ u8 pad_6f5[3];
    /* 6f8 */ u32 mUnk_6f8[8];
    /* 718 */ u8 mUnk_718;
    /* 719 */ u8 mUnk_719;
    /* 71a */ u8 pad_71a[2];
    /* 71c */ UnkStruct_02039208 mUnk_71c;
};

void func_ov015_0212ff90(NNSG3dRS *a);

extern const Unk020a47a0 data_ov015_02134534;
extern const Vec3 data_ov015_02134500;
extern u32 data_ov000_020ca8c0;
extern s8 data_ov000_020ca298;
void func_0202004c(Unk0202004c *a);
void func_0202002c(s32 a);

extern Unk0213473cFn data_ov015_02134560;
extern Unk0213473cFn data_ov015_02134568;
extern Unk0213473cFn data_ov015_02134570;
extern Unk0213473cFn data_ov015_02134578;
extern Unk0213473cFn data_ov015_02134580;
extern Unk0213473cFn data_ov015_02134588;
extern Unk0213473cFn data_ov015_02134590;
extern Unk0213473cFn data_ov015_02134598;
extern Unk0213473cFn data_ov015_021345a0;
extern Unk0213473cFn data_ov015_021345a8;
extern Unk0213473cFn data_ov015_021345b0;
extern Unk0213473cFn data_ov015_021345b8;
extern Unk0213473cFn data_ov015_021345c0;
extern Unk0213473cFn data_ov015_021345c8;
extern Unk0213473cFn data_ov015_021345d0;
extern Unk0213473cFn data_ov015_021345d8;
extern Unk0213473cFn data_ov015_021345e0;
extern Unk0213473cFn data_ov015_021345e8;
extern Unk0213473cFn data_ov015_021345f0;
extern Unk0213473cFn data_ov015_021345f8;
extern Unk0213473cFn data_ov015_02134600;
extern Unk0213473cFn data_ov015_02134608;
extern Unk0213473cFn data_ov015_02134610;
extern Unk0213473cFn data_ov015_02134618;
extern Unk0213473cFn data_ov015_02134620;
extern Unk0213473cFn data_ov015_02134628;
extern Unk0213473cFn data_ov015_02134630;
extern Unk0213473cFn data_ov015_02134638;
extern Unk0213473cFn data_ov015_02134640;
extern Unk0213473cFn data_ov015_02134648;
extern Unk0213473cFn data_ov015_02134650;
extern Unk0213473cFn data_ov015_02134658;
extern Unk0213473cFn data_ov015_02134660;
extern Unk0213473cFn data_ov015_02134668;
extern Unk0213473cFn data_ov015_02134670;
extern Unk0213473cFn data_ov015_02134678;
extern Unk0213473cFn data_ov015_02134680;
extern Unk0213473cFn data_ov015_02134688;
extern Unk0213473cFn data_ov015_02134690;
extern Unk0213473cFn data_ov015_02134698;
extern Unk0213473cFn data_ov015_021346a0;
extern Unk0213473cFn data_ov015_021346a8;
extern Unk0213473cFn data_ov015_021346b0;
extern Unk0213473cFn data_ov015_021346b8;
extern Unk0213473cFn data_ov015_021346c0;
extern Unk0213473cFn data_ov015_021346c8;
extern Unk0213473cFn data_ov015_021346d0;
extern Unk0213473cFn data_ov015_021346d8;
extern Unk0213473cFn data_ov015_021346e0;
extern Unk0213473cFn data_ov015_021346e8;
extern Unk0213473cFn data_ov015_021346f0;
extern Unk0213473cFn data_ov015_021346f8;
extern Unk0213473cFn data_ov015_02134700;
extern Unk0213473cFn data_ov015_02134708;
extern Unk0213473cFn data_ov015_02134710;
extern Unk0213473cFn data_ov015_02134718;
extern Unk0213473cFn data_ov015_02134720;
