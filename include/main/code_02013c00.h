#pragma once

#include "main/code_0200a234.h"
#include "main/code_0200bed4.h"
#include "main/code_0200ce10.h"
#include "main/code_02007f70.h"
#include "main/code_02009560.h"
#include "code_01ffbcac.h"
#include "code_01ffc9dc.h"
#include "types.h"

struct Unk020caa38 {
    /* 00 */ u8 pad_00[0xd0];
    /* d0 */ Vec3 mUnk_d0;
};

struct Unk02020608 {
    /* 00 */ u8 pad_00[0x5c];
    /* 5c */ UnkStruct_02039208 mUnk_5c;
    /* 6c */ u8 pad_6c[0x740];
    /* ac */ s8 mUnk_7ac;
};

class Unk02019a10 {
public:
    virtual void func_vm0();
    virtual void func_vm1();
    virtual void func_vm2();
    virtual void func_vm3(Vec3 *a);

    /* 04 */ u8 pad_04[0x54];
    /* 58 */ void *mUnk_58;
    /* 5c */ u8 pad_5c[4];
    /* 60 */ MtxFx43 mUnk_60;
};

struct Unk0201596c {
    /* 000 */ u8 pad_000[0x148];
    /* 148 */ s32 mUnk_148;
    /* 14c */ u8 mUnk_14c;
    /* 14d */ u8 pad_14d[4];
    /* 151 */ u8 mUnk_151;
    /* 152 */ u8 mUnk_152;
};

class UnkStruct_02013c00 {
public:
    void func_02013c00(s32 a, s32 *b, s32 c, s32 d, s32 e);
    BOOL func_020140a0();

    /* 00 */ void *mUnk_00;
    /* 04 */ Unk02019a10 mUnk_04[10];
};

class UnkStruct_020141b8 {
public:
    u32 func_020141b8();
    void func_020141c0(u32 a);
    u8 func_02014208(s32 a);
    u8 func_02014214(s32 a);
    s32 func_02014220(s32 a);
    u8 func_02014234(s32 a);
    u8 func_02014240(s32 a);
    void func_02014254();
    void func_02014268();
    void func_02014300(void *a, s32 *b, u32 c);
    void func_02014368(void *a, s32 *b, u32 c);
    void func_020143d0();
    void func_0201443c();
    void func_020144a8();
    void func_020144bc(s32 a, s32 b, s32 c);
    void func_020145f8(s32 a, s32 b);
    Unk0201596c *func_020146d0(void *a, s32 *b);
    Unk0201596c *func_020146e4(void *a, s32 *b, u32 c);

    /* 00 */ Unk0200bed4A mUnk_00;
    /* 08 */ u8 pad_08[0x38];
    /* 40 */ Unk0200bed4A mUnk_40;
    /* 48 */ u8 pad_48[8];
    /* 50 */ Unk0200bed4A mUnk_50;
    /* 58 */ u8 pad_58[8];
    /* 60 */ u32 mUnk_60;
    /* 64 */ u8 mUnk_64[6];
    /* 6a */ u8 mUnk_6a[6];
    /* 70 */ u8 mUnk_70[2];
    /* 72 */ u8 mUnk_72[2];
    /* 74 */ u8 mUnk_74;
    /* 75 */ u8 mUnk_75;
    /* 76 */ u8 mUnk_76;
};

extern u8 data_0203bd94[];
extern u8 data_0203c044[];
extern u8 data_0203c1e4[];
extern u32 data_02026634[];
extern Unk020caa38 *data_020caa38;
extern s32 data_020caa3c;
extern MtxFx43 data_020caa54;
extern MtxFx43 data_0208b6e8;
extern Unk0200bed4A data_0212ea00;
extern Unk0200bed4A data_0212e700;
extern Unk0200bed4A data_0212e9e8;
extern Unk0200bed4A data_0212f54c;
extern s32 data_020cada4[];
extern s32 data_020cad8c[];

extern "C" {
void func_02080050(void *a, s32 b, s32 c, void *d, void *e);
void func_0204c0b8(void *a);
void func_02044814(MtxFx43 *a, s32 b, s32 c, s32 d);
void func_0204485c(MtxFx43 *a, s32 b);
void func_0205a010(void *a, s32 b);
void func_02059ed0(void *a, s32 b);
UnkStruct_02039208 *func_ov008_020e0528(void);
}

Unk02020608 *func_02020608(u32 a);
BOOL func_02019948(Unk02019a10 *a, void *b, u32 c, s32 d);
void func_02019a10(void *a);
void func_02019a30(void *a);
struct Unk020148b4C;
struct Unk020148b4B;
void func_020148b4(Unk020148b4C *a, s32 b, Unk020148b4B *c, u32 d, u16 e, u16 f);
class UnkStruct_020148b4;
UnkStruct_020148b4 *func_02014a9c(void);
Unk0201596c *func_0201596c(void *a, u32 b, s32 c, s32 d, void *e, s32 *f);
void func_020161d8(Unk0201596c *a, void *b, s32 c);
s32 func_02016170(Unk0201596c *a, s32 b);
u32 func_020161b0(Unk0201596c *a);
u32 func_02017190(u32 a);

Unk0201596c *func_0201427c(void *a, void *b, s32 *c, u32 d, void *e);
s32 func_0201424c(void);
UnkStruct_020076ac *func_02014170(UnkStruct_020076ac *a);
UnkStruct_02013c00 *func_0201413c(UnkStruct_02013c00 *a);
UnkStruct_02013c00 *func_02014100(UnkStruct_02013c00 *a);
void func_0201481c(void);
void func_02014820(void);
void func_02014824(s32 a, s32 b);
void func_0201486c(s32 a, s32 b, s32 *c);
