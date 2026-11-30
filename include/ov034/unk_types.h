#pragma once

#include "types.h"
#include "ov000/code_020986e0.h"
#include "ov000/code_02099b6c.h"
#include "ov000/code_020a3e04.h"
#include "ov000/code_020abcfc.h"
#include "ov000/code_0209b040.h"
#include "ov000/code_0209c590.h"
#include "ov000/code_0209dab8.h"
#include "ov000/code_0209ef98.h"
#include "ov000/code_020a1d3c.h"
#include "ov000/code_020a25ac.h"
#include "ov000/code_020a0500.h"
#include "ov000/unk_types.h"
#include "main/code_0200da60.h"
#include "main/code_02005230.h"
#include "main/code_02009560.h"
#include "main/code_0200a234.h"
#include "main/code_02013c00.h"
#include "main/code_02018b1c.h"
#include "main/code_02018fb8.h"
#include "main/code_020119e8.h"
#include "main/code_020204d0.h"
#include "main/code_02021d78.h"
#include "main/code_02022a50.h"
#include "main/code_020a0edc.h"
#include "main/code_0201fb30.h"
#include "main/code_0200aed8.h"
#include "main/code_020018ec.h"
#include "code_01ffe660.h"
#include "code_01ffef50.h"
#include "code_0204430c.h"
#include "autoload_2/code_0204c568.h"
#include "code_020459ac.h"

class UnkStruct_02145214;
class UnkStruct_0214539c;

typedef BOOL (UnkStruct_02145214::*Unk02145214Fn)(s32);
typedef BOOL (UnkStruct_0214539c::*Unk0214539cFn)();

class UnkStruct_ov034_020cee34D : public UnkStruct_020986e0 {
public:
    UnkStruct_ov034_020cee34D();
    virtual ~UnkStruct_ov034_020cee34D();
    virtual BOOL func_v9();
    virtual void func_ov000_0209d9fc();
    virtual void func_ov010_020ceccc();
    virtual void func_ov010_020cecc8();

    /* 3f4 */ UnkStruct_020194e0 mUnk_3f4;
    /* 49c */ s8 mUnk_49c;
    /* 49d */ u8 pad_49d;
    /* 49e */ s16 mUnk_49e;
    /* 4a0 */ UnkStruct_020391e8 mUnk_4a0;
    /* 4ac */ UnkStruct_020391e8 mUnk_4ac;
    /* 4b8 */ u8 mUnk_4b8;
    /* 4b9 */ u8 mUnk_4b9;
    /* 4ba */ u8 pad_4ba[2];
};

class UnkStruct_02145214 : public UnkStruct_020986e0 {
public:
    UnkStruct_02145214() {}
    virtual ~UnkStruct_02145214();
    virtual BOOL func_v3();
    virtual BOOL func_v9();
    virtual void func_v12();
    virtual BOOL func_v15();
    virtual BOOL func_v20();
    virtual void func_ov000_0209d988();
    virtual void func_ov000_0209cfc0();
    virtual void func_ov000_02098a10(UnkStruct_02098c78 *a, UnkStruct_020986e0 *b);
    virtual void func_ov000_0209c9d0(s32 a, s32 b, s32 c, u8 d);
    BOOL func_ov034_021424fc();
    s32 func_ov034_02142138(s32 *a);
    BOOL func_ov034_02142660(s32 a);
    BOOL func_ov034_021427f0(s32 a);
    BOOL func_ov034_02142900(s32 a);
    BOOL func_ov034_02142aa0(s32 a);
    BOOL func_ov034_02142c54(s32 a);
    void func_ov034_02142e20(s32 a);
    BOOL func_ov034_02142e5c(Unk02145214Fn a, s32 b);

    /* 3f4 */ UnkStruct_020194e0 mUnk_3f4;
    /* 49c */ Unk02145214Fn mUnk_49c;
    /* 4a4 */ Unk02145214Fn mUnk_4a4;
    /* 4ac */ s32 mUnk_4ac;
    /* 4b0 */ s32 mUnk_4b0;
    /* 4b4 */ u8 mUnk_4b4;
    /* 4b5 */ s8 mUnk_4b5;
    /* 4b6 */ u8 pad_4b6[2];
};

class UnkStruct_0214539c : public UnkStruct_ov034_020cee34D {
public:
    UnkStruct_0214539c() {}
    virtual ~UnkStruct_0214539c();
    virtual BOOL func_v9();
    virtual BOOL func_v15();
    virtual BOOL func_v20();
    virtual void func_ov000_0209cac4();
    BOOL func_ov034_02143268();
    BOOL func_ov034_021437f4();
    BOOL func_ov034_021438b4();
    BOOL func_ov034_021439a8();
    BOOL func_ov034_02143ad0();
    BOOL func_ov034_02143c40();
    BOOL func_ov034_02143d08();
    BOOL func_ov034_02143db0();
    BOOL func_ov034_02143f0c();
    BOOL func_ov034_02144030();
    BOOL func_ov034_021441b0();
    BOOL func_ov034_02144278();
    BOOL func_ov034_021443b8();
    BOOL func_ov034_021444b0();
    BOOL func_ov034_0214467c(s32 *a);
    void func_ov034_021446c4();
    BOOL func_ov034_02144794();
    BOOL func_ov034_02144800(s32 a);
    BOOL func_ov034_02144980();
    BOOL func_ov034_021449c4();
    BOOL func_ov034_02144a6c(s32 a);
    void func_ov034_02144c08(s32 a);
    void func_ov034_02144d6c();
    void func_ov034_02144e14();
    BOOL func_ov034_02144e5c(Unk0214539cFn *a);

    /* 4bc */ s32 mUnk_4bc[4];
    /* 4cc */ s32 mUnk_4cc[4];
    /* 4dc */ s32 mUnk_4dc[4];
    /* 4ec */ Unk0214539cFn *mUnk_4ec;
    /* 4f0 */ s32 mUnk_4f0;
    /* 4f4 */ s32 mUnk_4f4;
    /* 4f8 */ u32 mUnk_4f8;
    /* 4fc */ s32 mUnk_4fc;
    /* 500 */ s32 mUnk_500;
    /* 504 */ s16 mUnk_504;
    /* 506 */ u16 mUnk_506;
    /* 508 */ u16 mUnk_508;
    /* 50a */ u8 pad_50a[2];
    /* 50c */ u16 mUnk_50c;
    /* 50e */ u8 pad_50e[2];
    /* 510 */ u16 mUnk_510;
    /* 512 */ u16 mUnk_512;
    /* 514 */ u16 mUnk_514;
    /* 516 */ u16 mUnk_516;
    /* 518 */ s8 mUnk_518;
    /* 519 */ u8 pad_519[3];
};

void func_ov010_020f982c(s32 a, u8 b);

extern u16 data_ov034_021454c0;

extern u16 data_ov034_02144f4c[];
extern s16 data_ov034_02144f50[];
extern s16 data_ov034_02144f54[];
extern s16 data_ov034_02144f58[];
extern s32 data_ov034_02144f5c[];
extern s32 data_ov034_02144f68[];
extern s32 data_ov034_02144f74[];
extern s32 data_ov034_02144f80[];
extern s16 data_ov034_02144f9c[];
extern s32 data_ov034_02144fa0[];
extern s32 data_ov034_02144fa8[];
extern s32 data_ov034_02144fb0[];
extern s32 data_ov034_02144fb8[];
extern s32 data_ov034_02144fc0[];
extern s32 data_ov034_02144fc8[];
extern s32 data_ov000_020c4ed8[];

extern Unk02145214Fn data_ov034_021451c0;
extern Unk02145214Fn data_ov034_021451c8;
extern Unk02145214Fn data_ov034_021451d0;
extern Unk02145214Fn data_ov034_021451d8;
extern Unk02145214Fn data_ov034_021451e0;
extern Unk02145214Fn data_ov034_021451e8;
extern Unk02145214Fn data_ov034_021451f0;
extern Unk02145214Fn data_ov034_021451f8;

extern Unk0214539cFn data_ov034_02145320;
extern Unk0214539cFn data_ov034_02145328;
extern Unk0214539cFn data_ov034_02145330;
extern Unk0214539cFn data_ov034_02145338;
extern Unk0214539cFn data_ov034_02145340;
extern Unk0214539cFn data_ov034_02145348;
extern Unk0214539cFn data_ov034_02145350;
extern Unk0214539cFn data_ov034_02145358;
extern Unk0214539cFn data_ov034_02145360;
extern Unk0214539cFn data_ov034_02145368;
extern Unk0214539cFn data_ov034_02145370;
extern Unk0214539cFn data_ov034_02145378;
extern Unk0214539cFn data_ov034_02145380;

extern Unk0214539cFn data_ov034_021454c4;
extern Unk0214539cFn data_ov034_021454cc;
extern Unk0214539cFn data_ov034_021454d4;
extern Unk0214539cFn data_ov034_021454dc;
extern Unk0214539cFn data_ov034_021454e4;
extern Unk0214539cFn data_ov034_021454ec;
extern Unk0214539cFn data_ov034_021454f4;
extern Unk0214539cFn data_ov034_021454fc;
extern Unk0214539cFn data_ov034_02145504;
extern Unk0214539cFn data_ov034_0214550c;
extern Unk0214539cFn data_ov034_02145514;
extern Unk0214539cFn data_ov034_0214551c;
extern Unk0214539cFn data_ov034_02145524;
