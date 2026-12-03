#pragma once

#include "types.h"
#include "code_0207ff4c.h"
#include "main/code_020148b4.h"
#include "code_0204430c.h"
#include "code_0204baf0.h"

class UnkStruct_02015ec0;
typedef void (UnkStruct_02015ec0::*Unk02015ec0Fn)(u32 *a);

struct Unk0203c184 {
    /* 00 */ u32 mUnk_00;
    /* 04 */ u32 mUnk_04;
    /* 08 */ Unk02015ec0Fn mUnk_08;
};

class UnkStruct_02015ec0 : public UnkStruct_020167f4 {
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
    u32 func_02015d48(u8 *a);
    s32 func_02015da4(u8 *a, Unk02015258B *b, u32 c, u32 d);
    u32 func_02015e18(UnkStruct_020148b4 *b, Unk02015258B *c, u32 d);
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
void func_02080050(u8 *a, u32 b, u32 c, void (*d)(u8 *), void (*e)(u8 *));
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
u32 func_02016714(void *a, UnkStruct_02016614 *b);
u32 func_02016fd4(Unk02089524 *a, UnkVt *b, void *c, s32 *d);

u32 func_020161e4(Unk02089524 *a, UnkVt *b, void *c, s32 *d);
void func_020161d8(Unk02015258 *a, void *b, s32 c);
s32 func_02016170(Unk02015258 *a, s32 b);
u32 func_020161b0(Unk02015258 *a);
Unk02015258 *func_02016104(Unk02015258 *a);
Unk02015258 *func_020160dc(Unk02015258 *a);
Unk02015258 *func_020160ac(Unk02015258 *a);
void func_02016000(Unk02015258 *a, u32 b, s32 c, s32 d, void *e);
u32 func_02015f8c(Unk02015258 *a);
void func_02015f48(Unk02015258 *a);
UnkStruct_02015ec0 *func_02015ec0(UnkStruct_02015ec0 *a, UnkStruct_020148b4 *b);
void *func_02015ea0(void *a);
void *func_02015e78(void *a);
Unk02015258 *func_0201596c(void *a, u32 b, s32 c, s32 d, void *e, s32 *f);
Unk02015258 *func_020158e4(UnkStruct_020148b4 *a, u32 b, s32 c, s32 d, UnkStruct_02016614 *e, void *f);
u32 func_020158a0(UnkStruct_020148b4 *a, s32 b, void *c, s32 *d);
u32 func_02015874(UnkStruct_020148b4 *a, s32 b, UnkStruct_02016614 *c);
UnkStruct_020148b4 *func_020156b0(UnkStruct_020148b4 *a);
UnkStruct_020148b4 *func_02015624(UnkStruct_020148b4 *a);
UnkStruct_020148b4 *func_02015590(UnkStruct_020148b4 *a);
