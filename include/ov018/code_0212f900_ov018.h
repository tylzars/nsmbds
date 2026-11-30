#pragma once

#include "types.h"
#include "ov000/code_020986e0.h"
#include "ov000/code_020a3e04.h"
#include "ov000/code_02099b6c.h"
#include "ov000/code_020abcfc.h"
#include "ov000/code_0209c590.h"
#include "ov000/code_0209ef98.h"
#include "ov000/code_0209dab8.h"
#include "ov000/code_020a25ac.h"
#include "main/code_020132a0.h"
#include "main/code_02018fb8.h"
#include "main/code_02018b1c.h"
#include "main/code_02013c00.h"
#include "main/code_0201fb30.h"
#include "main/code_02005230.h"
#include "main/code_02009560.h"
#include "main/code_02021d78.h"
#include "main/code_02022a50.h"
#include "main/code_0201c1e4.h"
#include "main/code_02024f1c.h"
#include "code_01ffef50.h"
#include "code_0204430c.h"
#include "code_02043380.h"
#include "autoload_2/code_0204d23c.h"
#include "code_0205a094.h"
#include "code_01ffbcac.h"

class UnkStruct_0213250c;
class UnkStruct_0209a0f4;
struct Unk0202004c;

typedef BOOL (UnkStruct_0213250c::*Unk0213250cFn)(s32);

struct Unk02130324 {
    /* 000 */ u8 pad_000[4];
    /* 004 */ s32 mUnk_04;
    /* 008 */ u8 pad_008[0x49c - 0x8];
    /* 49c */ s32 mUnk_49c;
};

class UnkStruct_0213250c : public UnkStruct_020986e0 {
public:
    UnkStruct_0213250c() {}
    virtual ~UnkStruct_0213250c();
    virtual BOOL func_ov018_0212fcac();
    virtual BOOL func_v3();
    virtual BOOL func_v9();
    virtual void func_v12();
    virtual BOOL func_ov018_02132268();
    virtual BOOL func_v20();
    virtual void func_ov000_0209d84c();
    virtual void func_ov000_0209ce08();
    virtual void func_ov000_0209cbf8();
    virtual void func_ov000_02098a10(UnkStruct_02098c78 *a, UnkStruct_020986e0 *b);
    void func_ov018_0212fb84();
    void func_ov018_0212fbd4();
    void func_ov018_0212ff8c();
    void func_ov018_021300dc(s32 a);
    BOOL func_ov018_021301ac(s32 a);
    void func_ov018_021302d8(s32 a);
    Unk02130324 *func_ov018_02130324(s32 a);
    void func_ov018_02130390(s32 a);
    BOOL func_ov018_021303c4(s32 a);
    BOOL func_ov018_02130b64(s32 a);
    BOOL func_ov018_02130d98(s32 a);
    BOOL func_ov018_021311a0(s32 a);
    BOOL func_ov018_021313b8(s32 a);
    BOOL func_ov018_02131690(s32 a);
    BOOL func_ov018_021317f0(Unk0213250cFn a, s32 b);
    void func_ov018_02132164(s32 a);
    BOOL func_ov018_021322fc();

    /* 3f4 */ UnkStruct_020194e0 mUnk_3f4;
    /* 49c */ UnkStruct_02018c3c mUnk_49c;
    /* 4c8 */ UnkStruct_02039208 mUnk_4c8;
    /* 4d8 */ UnkStruct_02039208 mUnk_4d8;
    /* 4e8 */ s32 mUnk_4e8;
    /* 4ec */ s32 mUnk_4ec;
    /* 4f0 */ Unk0204d2ac *mUnk_4f0;
    /* 4f4 */ Unk0204d2ac *mUnk_4f4;
    /* 4f8 */ Unk0204d2ac *mUnk_4f8;
    /* 4fc */ s32 mUnk_4fc;
    /* 500 */ s32 mUnk_500;
    /* 504 */ s32 mUnk_504;
    /* 508 */ s32 mUnk_508;
    /* 50c */ s32 mUnk_50c;
    /* 510 */ s32 mUnk_510;
    /* 514 */ s32 mUnk_514;
    /* 518 */ s32 mUnk_518;
    /* 51c */ s32 mUnk_51c;
    /* 520 */ s32 mUnk_520;
    /* 524 */ s32 mUnk_524;
    /* 528 */ s32 mUnk_528;
    /* 52c */ s32 mUnk_52c;
    /* 530 */ Unk0213250cFn mUnk_530;
    /* 538 */ s16 mUnk_538;
    /* 53a */ s16 mUnk_53a;
    /* 53c */ s16 mUnk_53c;
    /* 53e */ u16 mUnk_53e;
    /* 540 */ u8 mUnk_540;
    /* 541 */ u8 pad_541[1];
    /* 542 */ u8 mUnk_542;
    /* 543 */ u8 mUnk_543;
    /* 544 */ u8 mUnk_544;
    /* 545 */ u8 mUnk_545;
    /* 546 */ u8 pad_546[2];
    /* 548 */ u32 mUnk_548[8];
    /* 568 */ u8 pad_568[1];
    /* 569 */ u8 mUnk_569[4];
    /* 56d */ u8 mUnk_56d[4];
    /* 571 */ u8 mUnk_571[4];
    /* 575 */ u8 mUnk_575;
    /* 576 */ u8 mUnk_576;
    /* 577 */ u8 pad_577;
    /* 578 */ u8 mUnk_578;
    /* 579 */ u8 mUnk_579;
    /* 57a */ u8 mUnk_57a;
    /* 57b */ u8 mUnk_57b;
    /* 57c */ u8 mUnk_57c;
    /* 57d */ u8 mUnk_57d;
    /* 57e */ u8 mUnk_57e;
    /* 57f */ u8 mUnk_57f;
    /* 580 */ UnkStruct_02039208 mUnk_580;
    /* 590 */ u8 mUnk_590;
    /* 591 */ u8 pad_591[3];
    /* 594 */ s32 mUnk_594;
    /* 598 */ s32 mUnk_598;
};

extern Unk0213250cFn data_ov018_02132480;
extern Unk0213250cFn data_ov018_02132488;
extern Unk0213250cFn data_ov018_02132490;
extern Unk0213250cFn data_ov018_02132498;
extern Unk0213250cFn data_ov018_021324a0;
extern Unk0213250cFn data_ov018_021324a8;
extern Unk0213250cFn data_ov018_021324b0;
extern Unk0213250cFn data_ov018_021324b8;
extern Unk0213250cFn data_ov018_021324c0;
extern Unk0213250cFn data_ov018_021324c8;
extern Unk0213250cFn data_ov018_021324d0;
extern Unk0213250cFn data_ov018_021324d8;
extern Unk0213250cFn data_ov018_021324e0;
extern Unk0213250cFn data_ov018_021324e8;
extern Unk0213250cFn data_ov018_021324f0;
extern s32 data_ov018_021323a0[];
extern u16 data_ov018_021323a8[];
extern s32 data_ov018_021323b0[];
extern Unk020abcfcB data_ov018_021323bc;
extern Vec3 data_ov018_021323c8;
extern s32 data_ov018_021323d4[];
extern s32 data_ov018_02132438[];
extern s32 data_ov018_021323e4[][2];
extern Unk020a47a0 data_ov018_021323fc;
extern u8 data_ov018_02132418[][4];

void func_ov010_020f982c(s32 a, u8 b);
void func_ov010_0211f2ec(Unk02020608 *a);
void func_ov040_021462c8(void);
void func_ov050_0214822c(void);
