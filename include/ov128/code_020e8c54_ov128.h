#pragma once

#include "types.h"
#include "registers.h"
#include "ov128/unk_types.h"
#include "ov128/code_020e4e88_ov128.h"
#include "main/code_02003bf8.h"
#include "main/code_02007f70.h"
#include "main/code_02023f80.h"
#include "main/unk_types.h"
#include "code_02043fe0.h"
#include "code_02061d7c.h"
#include "code_02066e64.h"
#include "code_0206320c.h"
#include "code_02063894.h"

class UnkStruct_020e90c0;
typedef void (UnkStruct_020e90c0::*Unk020e90c0Fn)(s32);

extern u8 data_ov128_020fbaec[];
extern u16 data_ov128_020fbaf0[];
extern u8 data_ov128_020fbaf4[];
extern u8 data_ov128_020fbafc[];
extern u16 data_ov128_020fbb04[];
extern void *data_ov128_02101590[];
extern void *data_ov128_0210245c[];
extern Unk020e90c0Fn data_ov128_02106438[];
extern Unk020e90c0Fn data_ov128_021064a0[];
extern void *data_ov127_020b45e0[];

struct Unk020e90c0A {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u16 mUnk_12;
    /* 14 */ u16 mUnk_14;
    /* 16 */ u8 pad_16[0x2];
    /* 18 */ u8 mUnk_18;
    /* 19 */ u8 mUnk_19;
    /* 1a */ u8 mUnk_1a;
    /* 1b */ u8 mUnk_1b;
    /* 1c */ u8 mUnk_1c;
    /* 1d */ u8 mUnk_1d;
    /* 1e */ u8 mUnk_1e;
    /* 1f */ u8 pad_1f[0x1];
};

struct Unk020e90c0B {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u16 mUnk_12;
    /* 14 */ u8 mUnk_14;
    /* 15 */ u8 mUnk_15;
    /* 16 */ u8 mUnk_16;
    /* 17 */ u8 mUnk_17;
    /* 18 */ u8 mUnk_18;
    /* 19 */ u8 mUnk_19;
    /* 1a */ u8 pad_1a[0x2];
};

class UnkStruct_020e90c0 : public UnkStruct_020bb3b4 {
public:
    virtual ~UnkStruct_020e90c0();
    void func_ov128_020e9108();
    void func_ov128_020e916c();
    void func_ov128_020e9184();
    void func_ov128_020e91f8(s32 a);
    void func_ov128_020e9344();
    void func_ov128_020e9348(s32 a);
    void func_ov128_020e93a4(s32 a);
    void func_ov128_020e94b8(s32 a);
    void func_ov128_020e9588(s32 a);
    void func_ov128_020e96ac(s32 a);
    void func_ov128_020e97e8(s32 a);
    void func_ov128_020e9960(s32 a);
    void func_ov128_020e9a18();
    void func_ov128_020e9a70();
    void func_ov128_020e9aec();
    void func_ov128_020e9b00();
    void func_ov128_020e9b98();
    void func_ov128_020e9be4();
    void func_ov128_020e9be8();
    void func_ov128_020e9c0c();
    void func_ov128_020e9c20();
    void func_ov128_020e9c98(s32 a);
    void func_ov128_020e9d44(s32 a);
    void func_ov128_020e9ed0(s32 a);
    void func_ov128_020e9f6c(s32 a);
    void func_ov128_020ea0c8(s32 a);
    void func_ov128_020ea0f4();
    void func_ov128_020ea14c();
    void func_ov128_020ea198();
    void func_ov128_020eb778();

    /* 2520 */ u8 pad_2520[0x540];
    /* 2a60 */ Unk020e90c0A mUnk_2a60[1];
    /* 2a80 */ s32 mUnk_2a80;
    /* 2a84 */ s32 mUnk_2a84;
    /* 2a88 */ u8 mUnk_2a88;
    /* 2a89 */ u8 mUnk_2a89;
    /* 2a8a */ u8 pad_2a8a[0x2];
    /* 2a8c */ Unk020e90c0B mUnk_2a8c[1];
    /* 2aa8 */ s32 mUnk_2aa8;
    /* 2aac */ u8 pad_2aac[0x2c];
    /* 2ad8 */ u16 mUnk_2ad8;
    /* 2ada */ u8 pad_2ada[0x1];
    /* 2adb */ u8 mUnk_2adb;
    /* 2adc */ u8 pad_2adc[0x3];
    /* 2adf */ u8 mUnk_2adf;
    /* 2ae0 */ u8 pad_2ae0[0x4];
    /* 2ae4 */ u8 mUnk_2ae4;
};

UnkStruct_020e6094 *func_ov128_020e9090(void);
