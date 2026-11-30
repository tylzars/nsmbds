#pragma once

#include "types.h"
#include "ov129/unk_types.h"
#include "ov129/code_020bba38_ov129.h"
#include "ov129/code_020bcfc4_ov129.h"
#include "ov129/code_020bd4d8_ov129.h"
#include "ov129/code_020bdbb0_ov129.h"
#include "ov129/code_020bf864_ov129.h"
#include "ov129/code_020c970c_ov129.h"
#include "main/code_0200a234.h"
#include "code_02043380.h"

class UnkStruct_020e42a4 : public UnkStruct_020bf8a4 {
public:
    UnkStruct_020e42a4();
    ~UnkStruct_020e42a4();
    virtual void func_v1();
    virtual void func_v2();
    virtual void func_v3(UnkStruct_020391e8 *a, s16 b);

    /* 10 */ s16 mUnk_10;
    /* 12 */ u8 pad_12[0x2];
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 pad_18[0x8];
    /* 20 */ s16 mUnk_20;
    /* 22 */ u8 pad_22[0x2];
    /* 24 */ UnkStruct_020391e8 mUnk_24;
    /* 30 */ UnkStruct_020391e8 mUnk_30;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ s32 mUnk_40;
    /* 44 */ s16 mUnk_44;
    /* 46 */ u8 pad_46[0x2];
};

class UnkStruct_020e41d4;
typedef void (UnkStruct_020e41d4::*Unk020e41d4Fn)();
extern Unk020e41d4Fn data_ov129_02119ef0;
extern Unk020e41d4Fn data_ov129_02119f00;
extern Unk020e41d4Fn data_ov129_02119f18;
extern Unk020e41d4Fn data_ov129_02119f08;
extern Unk020e41d4Fn data_ov129_02119f10;

class UnkStruct_020e41d4 : public UnkStruct_020b9ce0 {
public:
    UnkStruct_020e41d4() {
    }
    virtual ~UnkStruct_020e41d4();
    virtual s32 func_vd3();
    virtual s32 func_vd6();
    virtual s32 func_vd9();
    virtual void func_v19(s32 a);
    virtual s32 func_v20(s32 a);
    virtual s32 func_v24();
    void func_ov129_020e4d6c();
    void func_ov129_020e4db0();
    void func_ov129_020e4e7c();
    void func_ov129_020e5244();
    BOOL func_ov129_020e508c();
    void func_ov129_020e46ec();
    void func_ov129_020e4840();
    void func_ov129_020e4a30();
    void func_ov129_020e4a34();
    void func_ov129_020e4b20();
    void func_ov129_020e4b64();
    void func_ov129_020e4c18();
    void func_ov129_020e4ee4();

    /* f04 */ Unk020e41d4Fn mUnk_f04;
    /* f0c */ UnkStruct_020bf710 mUnk_0f0c[4];
    /* 136c */ UnkStruct_020e42a4 mUnk_136c[8];
    /* 15ac */ u8 pad_15ac[0x10c];
    /* 16b8 */ UnkStruct_020bcfc4 mUnk_16b8;
    /* 16f8 */ s32 mUnk_16f8;
    /* 16fc */ s32 mUnk_16fc;
    /* 1700 */ s32 mUnk_1700;
    /* 1704 */ s32 mUnk_1704;
    /* 1708 */ u8 pad_1708[0x4];
    /* 170c */ s32 mUnk_170c;
    /* 1710 */ s32 mUnk_1710;
    /* 1714 */ s16 mUnk_1714;
    /* 1716 */ s16 mUnk_1716;
    /* 1718 */ s16 mUnk_1718;
    /* 171a */ s16 mUnk_171a;
    /* 171c */ s16 mUnk_171c[4];
    /* 1724 */ s16 mUnk_1724[4][3];
    /* 173c */ s32 mUnk_173c;
    /* 1740 */ s32 mUnk_1740;
    /* 1744 */ s32 mUnk_1744;
};

void func_ov129_020e42e0(UnkStruct_020391e8 *a, s16 b);
void func_ov129_020e4944(void);
