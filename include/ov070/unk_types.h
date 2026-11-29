#pragma once

#include "types.h"
#include "ov000/code_020986e0.h"
#include "ov000/code_020a3e04.h"
#include "main/code_02018fb8.h"
#include "main/code_02018b1c.h"
#include "main/code_020030d8.h"

class UnkStruct_0217749c;
typedef BOOL (UnkStruct_0217749c::*Unk0217749cFn)(s32);

class UnkStruct_0217749c : public UnkStruct_020986e0 {
public:
    virtual ~UnkStruct_0217749c();
    virtual BOOL func_v6();
    BOOL func_ov070_02175a7c();
    BOOL func_ov070_02175ad8(s32 a);
    s32 func_ov070_02175c14(UnkStruct_020986e0 *a);
    void func_ov070_02175cac(s32 a);
    BOOL func_ov070_02175ce0(Unk0217749cFn a, s32 b);

    /* 3f4 */ Unk0217749cFn mUnk_3f4;
    /* 3fc */ s32 mUnk_3fc;
    /* 400 */ u16 mUnk_400;
    /* 402 */ s8 mUnk_402;
    /* 403 */ u8 mUnk_403;
};

class UnkStruct_02177634;
typedef BOOL (UnkStruct_02177634::*Unk02177634Fn)(s32);

class UnkStruct_02177634 : public UnkStruct_020986e0 {
public:
    virtual ~UnkStruct_02177634();
    virtual BOOL func_v9();
    virtual BOOL func_v15();
    virtual BOOL func_v20();
    virtual void func_ov000_0209d920();
    virtual void func_ov000_0209d84c();
    virtual void func_ov000_0209d568();
    virtual void func_ov000_0209d43c();
    virtual void func_ov000_0209d2a0();
    virtual void func_ov000_0209cfc0();
    virtual void func_ov000_0209cbf8();
    virtual void func_ov000_02098a10(UnkStruct_02098c78 *a, UnkStruct_020986e0 *b);
    BOOL func_ov070_02176638();
    BOOL func_ov070_02176770(s32 a);
    BOOL func_ov070_02176808(s32 a);
    BOOL func_ov070_02176904(s32 a);
    BOOL func_ov070_02176a58(s32 a);
    void func_ov070_02176af4();
    u16 func_ov070_02176bbc();
    void func_ov070_02176c00(UnkStruct_020391e8 *a);
    void func_ov070_02176c50();
    void func_ov070_02176c80(s32 a);
    BOOL func_ov070_02176cbc(Unk02177634Fn a, s32 b);

    /* 3f4 */ UnkStruct_020194e0 mUnk_3f4;
    /* 49c */ UnkStruct_02019948 mUnk_49c;
    /* 52c */ UnkStruct_02018f28 mUnk_52c;
    /* 544 */ u8 pad_544[8];
    /* 54c */ UnkStruct_020030d8 mUnk_54c[64];
    /* 84c */ Unk02177634Fn mUnk_84c;
    /* 854 */ u16 mUnk_854;
    /* 856 */ s8 mUnk_856;
    /* 857 */ u8 mUnk_857;
    /* 858 */ u8 mUnk_858;
    /* 859 */ u8 mUnk_859;
    /* 85a */ u8 mUnk_85a;
    /* 85b */ u8 mUnk_85b;
};

class UnkStruct_02177754 : public UnkStruct_020986e0 {
public:
    virtual ~UnkStruct_02177754();
    virtual BOOL func_v9();
    virtual BOOL func_v15();
    virtual BOOL func_v20();
    virtual void func_ov000_0209d568();
    virtual void func_ov000_0209d2a0();
    virtual void func_ov000_0209cbf8();
    virtual void func_ov000_02098a10(UnkStruct_02098c78 *a, UnkStruct_020986e0 *b);
    BOOL func_ov070_02177248();
    void func_ov070_02177314();
    void func_ov070_02177108(s32 a);

    /* 3f4 */ UnkStruct_02019948 mUnk_3f4;
    /* 484 */ UnkStruct_02018f28 mUnk_484;
    /* 49c */ u8 pad_49c[8];
    /* 4a4 */ s32 mUnk_4a4;
    /* 4a8 */ s16 mUnk_4a8;
    /* 4aa */ s16 mUnk_4aa;
    /* 4ac */ u8 mUnk_4ac;
    /* 4ad */ u8 pad_4ad[3];
};

extern Unk020a47a0 data_ov070_02177444;
extern Unk020a47a0 data_ov070_02177460;
extern Unk0217749cFn data_ov070_02177480;
extern Unk02177634Fn data_ov070_021775a8;
extern Unk02177634Fn data_ov070_021775b0;
extern Unk02177634Fn data_ov070_021775b8;
extern Unk02177634Fn data_ov070_021775c0;
extern Unk02177634Fn data_ov070_021775c8;
extern Unk02177634Fn data_ov070_021775d0;
extern Unk02177634Fn data_ov070_021775d8;
extern Unk02177634Fn data_ov070_021775e0;
extern Unk02177634Fn data_ov070_021775e8;
extern Unk02177634Fn data_ov070_021775f0;
extern Unk02177634Fn data_ov070_021775f8;
extern Unk02177634Fn data_ov070_02177600;
extern Unk02177634Fn data_ov070_02177608;
extern Unk02177634Fn data_ov070_02177610;
extern Unk02177634Fn data_ov070_02177618;
