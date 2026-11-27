#pragma once

#include "types.h"
#include "registers.h"
#include "ov009/code_020cc2e0_ov009.h"
#include "main/unk_types.h"
#include "main/code_0200bed4.h"
#include "main/code_0200aed8.h"
#include "main/code_02005230.h"
#include "main/code_02012638.h"
#include "main/code_020119e8.h"
#include "ov000/code_020a0500.h"
#include "code_01ff8378.h"
#include "code_01ff83fc.h"
#include "code_02044cc8.h"
#include "code_0204430c.h"
#include "code_0204baf0.h"
#include "code_02056c7c.h"
#include "code_02060f04.h"
#include "code_02061d7c.h"
#include "code_02063894.h"
#include "code_02066e64.h"

struct Unk020d963c {
    /* 00 */ Unk020217a0 mUnk_00[2];
};

struct Unk020ce6c4A {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

class UnkStruct_020ce6c4 {
public:
    BOOL func_ov009_020ce6c4();
    void func_ov009_020ce744();
    void func_ov009_020ce7a4();
    void func_ov009_020ce7b4(s32 a, s32 b, s32 c, u8 d, s8 e);
    s32 func_ov009_020ce824(s32 a);
    s32 func_ov009_020ce86c();
    s32 func_ov009_020ce8d8();
    s32 func_ov009_020ce944(s32 a);
    void func_ov009_020cea44(u8 a);
    void func_ov009_020cea8c();
    void func_ov009_020ceaec(s32 a, u8 b);

    /* 00 */ u8 pad_00[0x64];
    /* 64 */ u8 mUnk_64;
    /* 65 */ u8 mUnk_65;
    /* 66 */ u8 pad_66[0x1];
    /* 67 */ s8 mUnk_67;
    /* 68 */ u8 mUnk_68;
    /* 69 */ u8 mUnk_69;
    /* 6a */ u8 mUnk_6a;
    /* 6b */ u8 pad_6b[0x1];
    /* 6c */ u8 mUnk_6c;
    /* 6d */ u8 pad_6d[0x2];
    /* 6f */ u8 mUnk_6f;
    /* 70 */ u8 mUnk_70;
    /* 71 */ u8 mUnk_71;
    /* 72 */ u8 pad_72[0x7];
    /* 79 */ u8 mUnk_79;
    /* 7a */ u8 pad_7a[0x2];
    /* 7c */ u8 mUnk_7c;
    /* 7d */ u8 pad_7d[0x17];
    /* 94 */ s32 mUnk_94;
    /* 98 */ s32 mUnk_98;
    /* 9c */ s32 mUnk_9c;
    /* a0 */ u8 pad_a0[0x54];
    /* f4 */ Unk020ce6c4A mUnk_f4[3];
    /* 124 */ Unk020ce6c4A mUnk_124[2];
    /* 144 */ Unk020ce6c4A mUnk_144[2];
    /* 164 */ Unk02012abc mUnk_164[3];
};

BOOL func_ov009_020ce6f0(void);

extern Unk020d963c data_ov009_020d963c;
extern s32 data_ov009_020d964c[];
extern s32 data_ov009_020d965c[];
extern void *data_ov009_020da9e4[];
extern void *data_ov009_020da9f0[];
extern void *data_ov009_020daa6c[];
extern Unk0200bed4A data_ov009_020daa54[];
extern u8 data_ov009_020db704[];
extern Unk0200bed4A data_ov009_020db724[];
extern u8 data_ov009_020db744[];
extern u8 data_ov009_020db974[];
extern u16 data_ov009_020dbb88[];

void func_ov009_020d75ac(void *a);
void func_ov009_020d58ac(void *a);
void func_ov009_020d7c3c(void *a);
void func_ov009_020d5cd8(void *a);
void func_ov009_020d8514(void *a);
void func_ov009_020d8bb8(void *a);
void func_ov009_020d8f1c(void *a);
void func_ov009_020d92d0(void *a);
void func_ov009_020d5330(void);
void func_ov009_020d59ec(void);
void func_ov009_020d8978(void);
void func_ov009_020d7740(void);
void func_ov009_020d49dc(void);
void func_ov009_020d7340(void);
void func_ov009_020d84e4(void);
void func_ov009_020d8cb0(void);
void func_ov009_020d929c(void);
void func_ov000_020a3b24(u32 a);
