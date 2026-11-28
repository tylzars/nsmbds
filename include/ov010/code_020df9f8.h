#pragma once

#include "ov010/unk_types.h"
#include "ov010/code_020dee0c.h"
#include "main/code_0200ce10.h"
#include "main/code_020119e8.h"
#include "main/code_0201c1e4.h"
#include "main/unk_types.h"
#include "ov000/code_0209ef98.h"

class UnkStruct_02126428;
typedef BOOL (UnkStruct_02126428::*Unk02126428Fn)(s32);

class UnkStruct_02126428 : public UnkStruct_020986e0 {
public:
    virtual ~UnkStruct_02126428();
    BOOL func_ov010_020e0ab4();
    BOOL func_ov010_020e0758();
    void func_ov010_020e0760();
    BOOL func_ov010_020e0764();
    BOOL func_ov010_020e09ec();
    BOOL func_ov010_020e0d98(s32 a);
    BOOL func_ov010_020e0f60();
    BOOL func_ov010_020e1060();
    BOOL func_ov010_020e127c();
    BOOL func_ov010_020e1330();
    BOOL func_ov010_020e13d0();
    BOOL func_ov010_020e1478();
    BOOL func_ov010_020e1538();
    BOOL func_ov010_020e1694();
    void func_ov010_020e19ac();
    BOOL func_ov010_020e23f4(s32 a);
    void func_ov010_020e2448(s32 a);
    BOOL func_ov010_020e24a8(Unk02126428Fn a, s32 b);
    virtual BOOL func_ov000_020a0304();
    virtual void func_ov000_0209cfc0();
    virtual void func_ov000_0209cac4();
    virtual BOOL func_ov000_02098a94(UnkStruct_02098c78 *a, UnkStruct_02098c78 *b);
    virtual void func_ov000_02098a90(UnkStruct_02098c78 *a, UnkStruct_020986e0 *b);
    virtual void func_ov000_02098a10(UnkStruct_02098c78 *a, UnkStruct_020986e0 *b);
    virtual void func_ov000_0209a6d4(UnkStruct_0209a0f4 *a, s32 b);

    /* 3f4 */ Unk02126428Fn mUnk_3f4;
    /* 3fc */ s32 mUnk_3fc;
    /* 400 */ s32 mUnk_400;
    /* 404 */ s32 mUnk_404;
    /* 408 */ s32 mUnk_408;
    /* 40c */ Unk021261d4B mUnk_40c;
    /* 418 */ u8 pad_418[4];
    /* 41c */ s32 mUnk_41c;
    /* 420 */ s32 mUnk_420;
    /* 424 */ u8 pad_424[4];
    /* 428 */ s32 mUnk_428;
    /* 42c */ s16 mUnk_42c;
    /* 42e */ u8 pad_42e[0x434 - 0x42e];
    /* 434 */ u16 mUnk_434;
    /* 436 */ u8 pad_436[0x43c - 0x436];
    /* 43c */ u16 mUnk_43c;
    /* 43e */ u8 pad_43e[0x440 - 0x43e];
    /* 440 */ u16 mUnk_440;
    /* 442 */ u16 mUnk_442;
    /* 444 */ u16 mUnk_444;
    /* 446 */ u16 mUnk_446;
    /* 448 */ u16 mUnk_448;
    /* 44a */ u16 mUnk_44a;
    /* 44c */ u16 mUnk_44c;
    /* 44e */ u16 mUnk_44e;
    /* 450 */ u16 mUnk_450;
    /* 452 */ u16 mUnk_452;
    /* 454 */ u16 mUnk_454;
    /* 456 */ u16 mUnk_456;
    /* 458 */ u8 mUnk_458;
    /* 459 */ u8 mUnk_459;
    /* 45a */ s8 mUnk_45a;
    /* 45b */ u8 pad_45b;
};

static inline BOOL func_ov010_020e0764_inline(Unk02126428Fn *a, Unk02126428Fn b) {
    return *a == b;
}

extern Unk021261d4Fn data_ov010_021260dc;
extern Unk021261d4Fn data_ov010_02126174;
extern Unk021261d4Fn data_ov010_02126184;
extern Unk021261d4Fn data_ov010_0212618c;
extern Unk021261d4Fn data_ov010_02126194;
extern Unk021261d4Fn data_ov010_021261a4;
extern Unk02126428Fn data_ov010_021262e4;
extern Unk02126428Fn data_ov010_02126304;
extern Unk02126428Fn data_ov010_0212632c;
extern Unk02126428Fn data_ov010_02126344;
extern Unk02126428Fn data_ov010_0212635c;
extern Unk02126428Fn data_ov010_0212637c;
extern Unk02126428Fn data_ov010_02126384;
extern Unk02126428Fn data_ov010_021263a4;
extern u16 data_ov010_02121738[];
extern s16 data_ov010_02121734[];
extern s16 data_ov010_0212173c[];
extern s32 data_ov010_02121748[];
extern s32 data_ov010_02121804[];
extern s32 data_ov010_02121814[];
extern s32 data_ov010_02121824[];
extern s32 data_ov010_02121844[];
extern Unk021261d4B data_ov010_021217c8;
extern Unk021261d4B data_ov010_021217d4;
extern Unk021261d4B data_ov010_021217e0;
extern Unk021261d4B data_ov010_021217ec;
extern Unk021261d4B data_ov010_021217f8;
extern Unk020a47a0 data_ov010_02121854;
extern Unk0200bed4A *data_ov011_0212f2bc[];

UnkStruct_021261d4 *func_ov010_020e0638(void);
UnkStruct_021261d4 *func_ov010_020e0668(void);
