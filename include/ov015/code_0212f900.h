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
#include "ov000/code_020986e0.h"
#include "ov000/code_02099b6c.h"
#include "ov000/code_0209dab8.h"
#include "ov000/code_020a3e04.h"
#include "code_01ffef50.h"
#include "code_0204430c.h"
#include "code_020625d8.h"
#include "code_02059220.h"

struct Unk0202004c;
class UnkStruct_0213473c;

typedef void (UnkStruct_0213473c::*Unk0213473cFn)(s32);

class UnkStruct_0213473c : public UnkStruct_020a11a8 {
public:
    static void *operator new(unsigned long size) {
        return _ZN18UnkStruct_0201325cnwEm(size);
    }
    UnkStruct_0213473c();
    virtual ~UnkStruct_0213473c();
    BOOL func_ov015_0212fb00();
    BOOL func_ov015_0212fdb0();
    void func_ov015_0212fea8();
    void func_ov015_0212ff68(NNSG3dSbcCallBackFunc a);
    void func_ov015_021300f8(void *a);
    BOOL func_ov015_02130100();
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
    BOOL func_ov015_02133568();
    s32 func_ov015_02132f80();
    void func_ov015_02133cd0(Unk02099b6c *a, UnkStruct_0209a0f4 *b);
    void func_ov015_02133594(s32 a);
    void func_ov015_0213388c(s32 a);
    void func_ov015_02133a98(s32 a);
    void func_ov015_02134200(s32 a);
    BOOL func_ov015_02134328();
    BOOL func_ov015_02134380();
    BOOL func_ov015_021343b8();
    void func_ov015_02134400();

    /* 30c */ UnkStruct_02039208 mUnk_30c;
    /* 31c */ UnkStruct_02039208 mUnk_31c;
    /* 32c */ u8 pad_32c[8];
    /* 334 */ u64 mUnk_334;
    /* 33c */ u8 pad_33c[0x34c - 0x33c];
    /* 34c */ s32 mUnk_34c;
    /* 350 */ u8 pad_350[0x35c - 0x350];
    /* 35c */ UnkStruct_02039208 mUnk_35c;
    /* 36c */ UnkStruct_020391e8 mUnk_36c;
    /* 378 */ UnkStruct_020391e8 mUnk_378;
    /* 384 */ UnkStruct_020391e8 mUnk_384;
    /* 390 */ UnkStruct_020391e8 mUnk_390;
    /* 39c */ UnkStruct_020391e8 mUnk_39c;
    /* 3a8 */ u8 pad_3a8[0x3b4 - 0x3a8];
    /* 3b4 */ s32 mUnk_3b4;
    /* 3b8 */ u8 pad_3b8[0x3bc - 0x3b8];
    /* 3bc */ u16 mUnk_3bc;
    /* 3be */ u8 pad_3be[0x3e6 - 0x3be];
    /* 3e6 */ u8 mUnk_3e6;
    /* 3e7 */ u8 pad_3e7[0x3f4 - 0x3e7];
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

extern Unk0213473cFn data_ov015_02134560;
extern Unk0213473cFn data_ov015_02134580;
extern Unk0213473cFn data_ov015_02134640;
extern Unk0213473cFn data_ov015_02134648;
extern Unk020a47a0 data_ov015_02134534;
extern Vec3 data_ov015_02134500;
extern u32 data_ov000_020ca8c0;
extern s8 data_ov000_020ca298;
extern s32 data_0208b720;
void func_0202004c(Unk0202004c *a);
void func_0202002c(s32 a);
