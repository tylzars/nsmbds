#pragma once

#include "types.h"
#include "registers.h"
#include "ov129/unk_types.h"
#include "ov129/code_020b8920_ov129.h"
#include "ov129/code_020bc9b0_ov129.h"
#include "ov129/code_020bcfc4_ov129.h"
#include "ov129/code_020bfab8_ov129.h"
#include "ov129/code_020c970c_ov129.h"
#include "main/code_0200da60.h"
#include "main/code_0200aed8.h"
#include "main/code_0200e73c.h"
#include "main/code_02003bf8.h"
#include "main/code_02021108.h"
#include "main/code_02023f80.h"
#include "main/unk_types.h"
#include "autoload_2/code_02043380.h"
#include "code_02063894.h"
#include "code_02067258.h"

struct Unk020ead90A {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u16 mUnk_0e;
    /* 10 */ u8 mUnk_10;
    /* 11 */ u8 mUnk_11;
    /* 12 */ u8 mUnk_12;
    /* 13 */ u8 mUnk_13;
    /* 14 */ u8 mUnk_14;
    /* 15 */ u8 mUnk_15;
    /* 16 */ u8 mUnk_16;
    /* 17 */ u8 mUnk_17;
};

struct Unk020ead90B {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u16 mUnk_0e;
    /* 10 */ u8 mUnk_10;
    /* 11 */ u8 mUnk_11;
    /* 12 */ u8 mUnk_12;
    /* 13 */ u8 pad_13[0x1];
};

class UnkStruct_020ead90;
typedef void (UnkStruct_020ead90::*Unk020ead90Fn)(s32);
extern Unk020ead90Fn data_ov129_0211a398;
extern Unk020ead90Fn data_ov129_0211a3b8;
extern Unk020ead90Fn data_ov129_0211a3d8;
extern Unk020ead90Fn data_ov129_0211a3e0;
extern Unk020ead90Fn data_ov129_0211a3e8;
extern Unk020ead90Fn data_ov129_0211a3f8;
extern Unk020ead90Fn data_ov129_0211a408;
extern Unk020ead90Fn data_ov129_0211a420;
typedef void (UnkStruct_020ead90::*Unk020ead90FnB)();
extern Unk020ead90FnB data_ov129_0211a3a0;
extern Unk020ead90FnB data_ov129_0211a3a8;
extern Unk020ead90FnB data_ov129_0211a3b0;
extern Unk020ead90FnB data_ov129_0211a3c0;
extern Unk020ead90FnB data_ov129_0211a3c8;
extern Unk020ead90FnB data_ov129_0211a3d0;
extern Unk020ead90FnB data_ov129_0211a3f0;
extern Unk020ead90FnB data_ov129_0211a400;
extern Unk020ead90FnB data_ov129_0211a410;
extern Unk020ead90FnB data_ov129_0211a418;
extern Unk020ead90FnB data_ov129_0211a428;
extern Unk020ead90FnB data_ov129_0211a430;

extern Unk020ead90Fn data_ov129_02122064[];
extern Unk020ead90FnB data_ov129_02121ffc[];
extern Unk020ead90FnB data_ov129_0212200c[];
extern Unk020ead90FnB data_ov129_02122034[];
extern void *data_ov129_0212209c[];
extern const s32 data_ov129_02115864[];
extern const s32 data_ov129_02115870[];
extern const s32 data_ov129_02115888[];
extern const s32 data_ov129_02115894[];
extern const s32 data_ov129_0211587c[];
extern u16 data_ov129_0211a438[];
extern u16 *data_ov129_0211a444[];
extern u16 data_ov129_0211a54c[];

class UnkStruct_020ead90 : public UnkStruct_020b979c {
public:
    UnkStruct_020ead90() {
    }
    virtual ~UnkStruct_020ead90();
    virtual s32 func_v0();
    void func_ov129_020eae48();
    void func_ov129_020eaeb0();
    void func_ov129_020eb058();
    void func_ov129_020eb0f4();
    void func_ov129_020eb180(s32 a);
    void func_ov129_020eb290(s32 a);
    void func_ov129_020eb320(s32 a);
    void func_ov129_020eb324(s32 a);
    void func_ov129_020eb3e0(s32 a);
    void func_ov129_020eb558(s32 a);
    void func_ov129_020eb55c(s32 a);
    void func_ov129_020eb6e4(s32 a);
    void func_ov129_020eb6e8();
    void func_ov129_020eb7c4();
    void func_ov129_020eb88c();
    void func_ov129_020eb8f0();
    void func_ov129_020eb964();
    void func_ov129_020eb9c8();
    void func_ov129_020eba2c();
    void func_ov129_020ebac4();
    void func_ov129_020ebd5c();
    void func_ov129_020ebe64();
    void func_ov129_020ebe88();
    void func_ov129_020ebecc();
    void func_ov129_020ebeec();
    void func_ov129_020ebf34();
    void func_ov129_020ebf84();
    virtual s32 func_v6();
    virtual s32 func_v9();
    virtual void func_v19(s32 a);

    /* 097c */ UnkStruct_ov129_0209dcacD mUnk_097c;
    /* 0cec */ UnkStruct_020bfab8 mUnk_0cec;
    /* 0de8 */ UnkStruct_020bcfc4 mUnk_0de8;
    /* 0e28 */ UnkStruct_020bc9b0 mUnk_0e28;
    /* 0e3c */ Unk020ead90A mUnk_0e3c[20];
    /* 101c */ Unk020ead90B mUnk_101c[3];
    /* 1058 */ u8 pad_1058[0xc];
    /* 1064 */ u8 mUnk_1064;
    /* 1065 */ u8 mUnk_1065;
    /* 1066 */ u8 mUnk_1066;
    /* 1067 */ u8 pad_1067[0x1];
    /* 1068 */ s32 mUnk_1068;
    /* 106c */ s32 mUnk_106c;
    /* 1070 */ u8 pad_1070[0x4];
    /* 1074 */ u16 mUnk_1074;
    /* 1076 */ u16 mUnk_1076;
    /* 1078 */ u16 mUnk_1078;
    /* 107a */ s16 mUnk_107a;
    /* 107c */ s16 mUnk_107c;
    /* 107e */ u16 mUnk_107e;
    /* 1080 */ u8 pad_1080[0x2];
    /* 1082 */ u8 mUnk_1082[2];
    /* 1084 */ u8 mUnk_1084[2];
    /* 1086 */ u8 mUnk_1086[11];
    /* 1091 */ u8 mUnk_1091[8];
    /* 1099 */ u8 mUnk_1099[4];
    /* 109d */ u8 mUnk_109d;
    /* 109e */ u8 mUnk_109e;
    /* 109f */ u8 mUnk_109f;
    /* 10a0 */ u8 mUnk_10a0;
    /* 10a1 */ u8 mUnk_10a1;
};
