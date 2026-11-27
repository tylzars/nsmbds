#pragma once

#include "types.h"
#include "main/code_020148b4.h"

struct Unk0201596c;
class UnkStruct_02015ec0;
typedef void (UnkStruct_02015ec0::*Unk02015ec0Fn)();

struct Unk0203c184 {
    /* 00 */ u32 mUnk_00;
    /* 04 */ u32 mUnk_04;
    /* 08 */ Unk02015ec0Fn mUnk_08;
};

class UnkStruct_02016a4c {
public:
    /* 00 */ void *mUnk_00;
    /* 04 */ u32 mUnk_04;
    /* 08 */ u8 mUnk_08[0x10];

    void func_02016818(void *a);
    void func_02016848(void *a);
    void func_02016890(void *a);
    void func_02016a78();
    s32 func_020168b0(s32 a);
};

class UnkStruct_02015ec0 : public UnkStruct_02016a4c {
public:
    /* 18 */ UnkStruct_020148b4 *mUnk_18;
    /* 1c */ u32 mUnk_1c;
    /* 20 */ Unk02015258B *mUnk_20;
    /* 24 */ u8 mUnk_24;
    /* 28 */ u32 mUnk_28;
    /* 2c */ u32 mUnk_2c;
    /* 30 */ s32 mUnk_30;

    void func_02015a00();
    void func_02015a34();
    void func_02015a68();
    void func_02015a9c();
    void func_02015ad0();
    void func_02015b04();
    void func_02015b38(u32 *a);
    void func_02015c6c(u32 *a);
    u32 func_02015cf4(u32 a);
    u32 func_02015d48(void *a);
    s32 func_02015da4(void *a, Unk02015258B *b, u32 c, u32 d);
};

class UnkStruct_02016258 {
public:
    /* 00 */ u8 pad_00[0x24];
    /* 24 */ u8 mUnk_24[0x16];

    void *func_02016258();
    u32 func_02016260();
};

extern u32 data_02089514;
extern u32 data_0203c064[];
extern u32 data_0203c084[];
extern u32 data_0203c03c[];
extern Unk0203c184 data_0203c184[6];
extern Unk0203c184 data_0203c1e4[];
extern Unk02015ec0Fn data_0203bfec;
extern Unk02015ec0Fn data_0203c014;
extern Unk02015ec0Fn data_0203bfcc;
extern Unk02015ec0Fn data_0203c00c;
extern Unk02015ec0Fn data_0203bff4;
extern Unk02015ec0Fn data_0203bfe4;

extern "C" {
void func_0207ff4c(void *a, s32 b, s32 c, void *d);
void func_02080050(void *a, s32 b, s32 c, void *d, void *e);
void func_02044a50(void *a);
void *func_02044a8c(u32 a, s32 b);
void func_0204c0b8(void *a);
}

void func_02016a4c(void *a);
void func_020169cc(void *a);
void func_02016370(void *a);
void func_02016390(void *a);
void func_020163e8(void *a);
void func_02016408(void *a);
void func_0201655c(void *a);
void func_0201657c(void *a);
void func_020165d4(void *a);
void func_020165f4(void *a);
u32 func_02016714(void *a, UnkVt *b);
u32 func_02016fd4(Unk02089524 *a, UnkVt *b, void *c, s32 *d);

u32 func_020161e4(Unk02089524 *a, UnkVt *b, void *c, s32 *d);
void func_020161d8(Unk0201596c *a, void *b, s32 c);
s32 func_02016170(Unk0201596c *a, s32 b);
u32 func_020161b0(Unk0201596c *a);
Unk02015258 *func_02016104(Unk02015258 *a);
Unk02015258 *func_020160dc(Unk02015258 *a);
Unk02015258 *func_020160ac(Unk02015258 *a);
void func_02016000(Unk02015258 *a, u32 b, s32 c, s32 d, void *e);
u32 func_02015f8c(Unk02015258 *a);
void func_02015f48(Unk02015258 *a);
UnkStruct_02015ec0 *func_02015ec0(UnkStruct_02015ec0 *a, UnkStruct_020148b4 *b);
void *func_02015ea0(void *a);
void *func_02015e78(void *a);
Unk0201596c *func_0201596c(void *a, u32 b, s32 c, s32 d, void *e, s32 *f);
Unk02015258 *func_020158e4(UnkStruct_020148b4 *a, u32 b, s32 c, s32 d, UnkVt *e, void *f);
u32 func_020158a0(UnkStruct_020148b4 *a, s32 b, void *c, s32 *d);
u32 func_02015874(UnkStruct_020148b4 *a, s32 b, UnkVt *c);
UnkStruct_020148b4 *func_020156b0(UnkStruct_020148b4 *a);
UnkStruct_020148b4 *func_02015624(UnkStruct_020148b4 *a);
UnkStruct_020148b4 *func_02015590(UnkStruct_020148b4 *a);
