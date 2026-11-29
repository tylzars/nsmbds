#pragma once

#include "types.h"
#include "ov000/code_020986e0.h"
#include "ov000/code_02099b6c.h"
#include "ov000/code_020a3e04.h"
#include "ov000/code_020a9c8c.h"
#include "ov000/code_020abcfc.h"
#include "ov000/code_0209c590.h"
#include "ov000/code_0209dab8.h"
#include "ov000/code_0209ef98.h"
#include "ov000/unk_types.h"
#include "main/code_0200aed8.h"
#include "main/code_02005230.h"
#include "main/code_02009560.h"
#include "main/code_02013c00.h"
#include "main/code_02018b1c.h"
#include "main/code_02018fb8.h"
#include "main/code_02021d78.h"
#include "main/code_02022a50.h"
#include "main/code_020119e8.h"
#include "main/code_020a0edc.h"
#include "code_01ffe660.h"
#include "code_01ffef50.h"
#include "code_01fff93c.h"
#include "code_02043380.h"
#include "code_02044cc8.h"
#include "code_0204430c.h"
#include "autoload_2/code_0204c568.h"

class UnkStruct_021446e4;

typedef BOOL (UnkStruct_021446e4::*Unk021446e4Fn)();

struct Unk021445c4 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

class Unk020a4868E {
public:
    Unk020a4868E() {
        func_ov000_020a4868(mUnk_00);
    }
    ~Unk020a4868E() {
        func_ov000_020a484c(mUnk_00);
    }

    /* 00 */ u8 mUnk_00[0x14];
    /* 14 */ Unk020a47a0 mUnk_14;
    /* 30 */ u8 pad_30[0x70];
    /* a0 */ u16 mUnk_a0;
    /* a2 */ u8 pad_a2[0xe];
};

class UnkStruct_02018f28D : public UnkStruct_02018f28 {
public:
    /* 18 */ u8 pad_18[8];
};

class UnkStruct_020abcfcD : public UnkStruct_020abcfc {
public:
    UnkStruct_020abcfcD() {
        func_ov000_020ab13c((UnkStruct_020a8140 *) this);
    }
    ~UnkStruct_020abcfcD() {
        func_ov000_020ab110((UnkStruct_020a8140 *) this);
    }
};

class UnkStruct_021446e4 : public UnkStruct_020986e0 {
public:
    UnkStruct_021446e4() {}
    virtual ~UnkStruct_021446e4();
    virtual BOOL func_v3();
    virtual BOOL func_v9();
    virtual void func_v12();
    virtual BOOL func_v15();
    virtual BOOL func_v20();
    virtual BOOL func_v21();
    virtual BOOL func_v23();
    virtual BOOL func_v24();
    virtual void func_ov000_0209d9fc();
    virtual void func_ov000_020994f8();
    virtual void func_ov000_0209d988();
    virtual void func_ov000_0209d920();
    virtual void func_ov000_0209d84c();
    virtual void func_ov000_0209d568();
    virtual void func_ov000_0209d2a0();
    virtual void func_ov000_0209ce08();
    virtual void func_ov000_02098a90(UnkStruct_02098c78 *a, UnkStruct_020986e0 *b);
    virtual void func_ov000_02098a10(UnkStruct_02098c78 *a, UnkStruct_020986e0 *b);
    virtual void func_ov000_0209c9d0(s32 a, s32 b, s32 c, u8 d);
    virtual void func_ov000_0209c994(s32 a, s32 b, s32 c);
    BOOL func_ov033_02143544();
    void func_ov033_02142e20();
    void func_ov033_02142fd8();
    void func_ov033_0214309c();
    void func_ov033_02143208();
    void func_ov033_021433c4();
    void func_ov033_021434c8();
    BOOL func_ov033_02143964();
    BOOL func_ov033_02143ad0();
    BOOL func_ov033_02143ca4();
    BOOL func_ov033_02143db0();
    BOOL func_ov033_02143f4c();
    void func_ov033_02144184();
    BOOL func_ov033_021441c0(Unk021446e4Fn a);

    /* 3f4 */ u32 mUnk_3f4;
    /* 3f8 */ s32 mUnk_3f8;
    /* 3fc */ u8 mUnk_3fc;
    /* 3fd */ u8 mUnk_3fd;
    /* 3fe */ u8 mUnk_3fe;
    /* 3ff */ u8 mUnk_3ff;
    /* 400 */ u8 mUnk_400;
    /* 401 */ u8 mUnk_401;
    /* 402 */ u8 mUnk_402;
    /* 403 */ u8 mUnk_403;
    /* 404 */ u8 mUnk_404;
    /* 405 */ s8 mUnk_405;
    /* 406 */ u8 pad_406[2];
    /* 408 */ Unk021446e4Fn mUnk_408;
    /* 410 */ Unk020a47a0 mUnk_410;
    /* 42c */ UnkStruct_020abcfcD mUnk_42c;
    /* 4e4 */ Unk020abcfcB mUnk_4e4;
    /* 4f4 */ UnkStruct_02003080 mUnk_4f4[120];
    /* c74 */ s32 mUnk_c74[120];
    /* e54 */ s16 mUnk_e54[120];
    /* f44 */ s16 mUnk_f44[31];
    /* f82 */ u8 pad_f82[2];
    /* f84 */ UnkStruct_020194e0 mUnk_f84[5];
    /* 12cc */ UnkStruct_02018f28D mUnk_12cc[5];
    /* 136c */ UnkStruct_02003080 mUnk_136c[5];
    /* 13bc */ s16 mUnk_13bc[5];
    /* 13c6 */ s16 mUnk_13c6[5];
    /* 13d0 */ Unk020a4868E mUnk_13d0[5];
    /* 1740 */ s32 mUnk_1740[16];
    /* 1780 */ s32 mUnk_1780[16];
    /* 17c0 */ u8 mUnk_17c0[5];
    /* 17c5 */ u8 pad_17c5[3];
};

extern const s16 data_ov033_021444f8[];
extern const s16 data_ov033_021444fc[];
extern const s16 data_ov033_02144500[2][2];
extern const s32 data_ov033_02144508[];
extern u32 data_ov033_02144510[];
extern Unk020abcfcB data_ov033_0214451c;
extern const u32 data_ov033_0214452c[5];
extern const u32 data_ov033_02144540[5];
extern const u32 data_ov033_02144554[5];
extern const s32 data_ov033_02144568[2][3];
extern Unk020a47a0 data_ov033_02144580;
extern const s32 data_ov033_0214459c[2][5];
extern Unk021445c4 data_ov033_021445c4[];
extern Unk021446e4Fn data_ov033_02144620;
extern Unk021446e4Fn data_ov033_02144628;
extern Unk021446e4Fn data_ov033_02144630;
extern Unk021446e4Fn data_ov033_02144638;
extern Unk021446e4Fn data_ov033_02144640;
extern Unk021446e4Fn data_ov033_02144648;
extern Unk021446e4Fn data_ov033_02144650;
extern Unk021446e4Fn data_ov033_02144658;
extern Unk021446e4Fn data_ov033_02144660;
extern Unk021446e4Fn data_ov033_02144668;
extern Unk021446e4Fn data_ov033_02144670;
extern Unk021446e4Fn data_ov033_02144678;
extern Unk021446e4Fn data_ov033_02144680;
extern Unk021446e4Fn data_ov033_02144688;
extern Unk021446e4Fn data_ov033_02144690;
extern Unk021446e4Fn data_ov033_02144698;
extern Unk021446e4Fn data_ov033_021446a0;
extern Unk021446e4Fn data_ov033_021446a8;
extern Unk021446e4Fn data_ov033_021446b0;
extern Unk021446e4Fn data_ov033_021446b8;
extern Unk021446e4Fn data_ov033_021446c0;
extern Unk021446e4Fn data_ov033_021446c8;
