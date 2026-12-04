#pragma once

#include "types.h"
#include "ov010/code_020cd7e0.h"
#include "main/code_02018fb8.h"
#include "main/code_020030d8.h"
#include "main/code_0202509c.h"
#include "ov000/code_020986e0.h"
#include "ov000/unk_types.h"
#include "ov000/code_020a3e04.h"

class UnkStruct_ov046_02146c60;

typedef BOOL (UnkStruct_ov046_02146c60::*Unk02146c60Fn)();

class UnkStruct_020a4820;

class UnkStruct_ov046_02146c60 : public UnkStruct_020cee34 {
public:
    UnkStruct_ov046_02146c60() {
    }
    virtual ~UnkStruct_ov046_02146c60() {}
    virtual BOOL func_v0();
    virtual s32 func_v3();
    virtual s32 func_v15();
    virtual BOOL func_v20();
    virtual BOOL func_v21();
    virtual void func_v40();
    virtual s32 func_v41();
    virtual void func_v43();
    virtual void func_v49();
    virtual void func_v61(UnkStruct_020a4820 *a, UnkStruct_020986e0 *b);
    virtual void func_v62(s32 a, s32 b, s32 c, u8 d);
    virtual void func_v67();
    virtual void func_v68();
    BOOL func_ov046_021470c8();
    BOOL func_ov046_021471dc();
    BOOL func_ov046_02147278();
    BOOL func_ov046_021476a8();
    void func_ov046_0214779c(s32 a);
    void func_ov046_02147884(s32 a);
    BOOL func_ov046_02147a18();
    void func_ov046_02147c14();
    BOOL func_ov046_02147d3c();
    BOOL func_ov046_02147d88();
    void func_ov046_02147f14();
    void func_ov046_02147f58();
    BOOL func_ov046_02148004();
    void func_ov046_02148024();
    void func_ov046_02148064(s32 a);
    void func_ov046_02148268();
    BOOL func_ov046_021482b0(Unk02146c60Fn *a);

    /* 4bc */ UnkStruct_020a4820 mUnk_4bc;
    /* 56c */ s32 mUnk_56c;
    /* 570 */ s32 mUnk_570;
    /* 574 */ s32 mUnk_574;
    /* 578 */ s32 mUnk_578;
    /* 57c */ UnkStruct_02039208 mUnk_57c;
    /* 58c */ UnkStruct_02039208 mUnk_58c;
    /* 59c */ UnkStruct_020030d8 mUnk_59c[2];
    /* 5b4 */ Unk02146c60Fn *mUnk_5b4;
    /* 5b8 */ u32 mUnk_5b8;
    /* 5bc */ s32 mUnk_5bc;
    /* 5c0 */ s32 mUnk_5c0;
    /* 5c4 */ s32 mUnk_5c4;
    /* 5c8 */ u8 pad_5c8[2];
    /* 5ca */ u16 mUnk_5ca[2];
    /* 5ce */ u16 mUnk_5ce;
    /* 5d0 */ u8 pad_5d0[2];
    /* 5d2 */ u16 mUnk_5d2;
    /* 5d4 */ u16 mUnk_5d4;
    /* 5d6 */ s8 mUnk_5d6[2];
    /* 5d8 */ u8 mUnk_5d8;
    /* 5d9 */ u8 mUnk_5d9;
    /* 5da */ u8 mUnk_5da;
    /* 5db */ u8 mUnk_5db;
    /* 5dc */ u8 mUnk_5dc;
    /* 5dd */ u8 mUnk_5dd;
    /* 5de */ u8 mUnk_5de;
    /* 5df */ u8 mUnk_5df;
    /* 5e0 */ u8 mUnk_5e0;
    /* 5e1 */ s8 mUnk_5e1;
    /* 5e2 */ u8 pad_5e2[2];
};

extern Unk02146c60Fn data_ov046_02148520;
extern Unk02146c60Fn data_ov046_02148528;
extern Unk02146c60Fn data_ov046_02148530;
extern Unk02146c60Fn data_ov046_02148538;
extern Unk02146c60Fn data_ov046_02148540;
extern Unk02146c60Fn data_ov046_02148680;
extern Unk02146c60Fn data_ov046_02148688;
extern Unk02146c60Fn data_ov046_02148690;
extern Unk02146c60Fn data_ov046_02148698;
extern Unk02146c60Fn data_ov046_021486a0;

extern const s16 data_ov046_021483f4[2];
extern const s16 data_ov046_021483f8[2];
extern const s32 data_ov046_021483fc[2];
extern const s32 data_ov046_02148404[2];
extern const s32 data_ov046_0214840c[2];
extern const s32 data_ov046_02148414[2];
extern const Unk020a47a0 data_ov046_0214841c;
extern const Unk020a47a0 data_ov046_02148438;
