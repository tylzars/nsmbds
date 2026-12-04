#pragma once

#include "types.h"
#include "ov127/unk_types.h"
#include "ov127/code_0209b898_ov127.h"
#include "main/code_020a0edc.h"
#include "main/code_0200a234.h"
#include "main/code_0200da60.h"
#include "main/code_02006b64.h"
#include "main/code_02013c00.h"
#include "code_01ffbcac.h"
#include "code_01ffc9dc.h"
#include "code_01ffb79c.h"
#include "autoload_2/code_02043380.h"
#include "code_02044cc8.h"
#include "autoload_2/code_02045760.h"
#include "code_02059220.h"
#include "code_02062ac8.h"
#include "code_02062f5c.h"
#include "code_0205803c.h"
#include "code_0204430c.h"

extern "C" void func_01ffb74c(MtxFx33 *a, s32 b, s32 c);

class UnkStruct_0209ce28 {
public:
    UnkStruct_0209ce28();
    void func_ov127_0209ce28(Vec3 *a, s16 *b);
    void func_ov127_0209cf5c(Vec3 *a, s32 *b, s32 *c);
    void func_ov127_0209d094();
    void func_ov127_0209dc5c();
    void func_ov127_0209f7d4();

    /* 00 */ MtxFx43 mUnk_00;
    /* 30 */ u8 pad_30[0x30];
    /* 60 */ MtxFx44 mUnk_60;
    /* a0 */ Vec3 mUnk_a0;
    /* ac */ Vec3 mUnk_ac;
    /* b8 */ Vec3 mUnk_b8;
    /* c4 */ s16 mUnk_c4;
};

class UnkStruct_0209dc3c : public UnkStruct_ov127_02124c48D {
public:
    UnkStruct_0209dc3c() {}
    virtual ~UnkStruct_0209dc3c() {}
    virtual void func_ov127_0209f778();
};

typedef struct Unk020b1a3cB {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
} Unk020b1a3cB;

typedef struct Unk020b1a3cA {
    /* 00 */ s32 mUnk_00;
    /* 04 */ Unk020b1a3cB *mUnk_04;
} Unk020b1a3cA;

class UnkStruct_0209dba8;
typedef void (UnkStruct_0209dba8::*Unk0209dba8Fn)();

class UnkStruct_0209dba8 {
public:
    UnkStruct_0209dba8();
    ~UnkStruct_0209dba8();
    void func_ov127_0209d2d0();
    void func_ov127_0209d360();
    void func_ov127_0209d3c4();
    void func_ov127_0209d5ec();
    void func_ov127_0209d760();
    void func_ov127_0209d7c4();
    void func_ov127_0209d7f8();
    void func_ov127_0209d81c();
    void func_ov127_0209d978();
    void func_ov127_0209da94(NNSG3dRS *a);

    /* 00 */ UnkStruct_02124a5c mUnk_00;
    /* 08 */ UnkStruct_02124a5c mUnk_08;
    /* 10 */ UnkStruct_021249ec mUnk_10;
    /* 18 */ UnkStruct_021249ec mUnk_18;
    /* 20 */ UnkStruct_ov127_0212509cD mUnk_20;
    /* ec */ UnkStruct_0209dc3c mUnk_ec;
    /* f8 */ Unk020b1a3cA *mUnk_f8;
    /* fc */ Unk0209dba8Fn mUnk_fc;
    /* 104 */ UnkStruct_02039208 mUnk_104;
    /* 114 */ UnkStruct_02039208 mUnk_114;
    /* 124 */ UnkStruct_02039208 mUnk_124;
    /* 134 */ s32 mUnk_134;
    /* 138 */ s32 mUnk_138;
    /* 13c */ UnkStruct_020391f8 mUnk_13c;
    /* 148 */ s16 mUnk_148;
    /* 14a */ u16 mUnk_14a;
    /* 14c */ s16 mUnk_14c;
    /* 14e */ u8 pad_14e[0x2];
    /* 150 */ s32 mUnk_150;
};

extern Unk0209dba8Fn data_ov127_020b19f4;
extern Unk0209dba8Fn data_ov127_020b19fc;
extern Unk0209dba8Fn data_ov127_020b1a0c;
extern Unk0209dba8Fn data_ov127_020b1a1c;
extern Unk020b1a3cA data_ov127_020b1a3c[4];
extern Unk020b1a3cB data_ov127_020b1a5c[];
extern Unk020b1a3cB data_ov127_020b1a80[];
extern Unk020b1a3cB data_ov127_020b1aa4[];
extern Unk020b1a3cB data_ov127_020b1ad4[];
extern const Unk020b1a3cB data_ov127_020a6d0c;

void func_ov127_0209db08(NNSG3dRS *a);
