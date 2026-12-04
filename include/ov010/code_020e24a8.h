#pragma once

#include "ov010/code_020e0f60.h"
#include "ov000/code_020986e0.h"
#include "ov000/code_020a3e04.h"
#include "ov000/code_020a6c28.h"
#include "ov000/code_020a6d3c.h"
#include "ov000/code_020a94c8.h"
#include "ov000/code_020abcfc.h"

class UnkStruct_02126650 : public UnkStruct_02126428 {
public:
    virtual ~UnkStruct_02126650() {}
};

class UnkStruct_0212653c : public UnkStruct_02126428 {
public:
    virtual ~UnkStruct_0212653c() {}
};

UnkStruct_0212653c *func_ov010_020e257c(void);
UnkStruct_02126650 *func_ov010_020e25b8(void);
UnkStruct_02126428 *func_ov010_020e25f4(void);
BOOL func_ov010_020e27d4(void);

struct Unk021263fc {
    /* 00 */ UnkStruct_02126428 *(*mUnk_00)(void);
    /* 04 */ u32 mUnk_04;
    /* 08 */ u32 mUnk_08;
};

struct Unk02126408 {
    /* 00 */ UnkStruct_02126650 *(*mUnk_00)(void);
    /* 04 */ u32 mUnk_04;
    /* 08 */ u32 mUnk_08;
};

struct Unk02126414 {
    /* 00 */ UnkStruct_0212653c *(*mUnk_00)(void);
    /* 04 */ u32 mUnk_04;
    /* 08 */ u32 mUnk_08;
};

void func_ov010_020e3198(UnkStruct_020a4820 *self, UnkStruct_020a4820 *b);

extern Unk020e3c0cFn data_ov010_0212676c;
extern Unk020e3c0cFn data_ov010_02126774;
extern Unk020e3c0cFn data_ov010_0212677c;
extern const u8 data_ov010_02121870[4];
extern const u8 data_ov010_02121874[4];
extern const s16 data_ov010_02121878[2];
extern const s32 data_ov010_0212187c[2];
extern const s32 data_ov010_02121884[2];
extern const s32 data_ov010_0212188c[2];
extern const s32 data_ov010_02121894[2];
extern const Unk0216c014 data_ov010_0212189c;
extern const Unk0216c014 data_ov010_021218a8;
extern const Unk0216c014 data_ov010_021218b4;
extern const Unk0200ace4 data_ov010_021218c0;
extern const Unk020a47a0 data_ov010_021218d0;
extern const Unk020a47a0 data_ov010_021218ec;
extern const s32 data_ov010_02121908[5][2];
extern const s32 data_ov010_02121930[5][2];
extern const s32 data_ov010_02121958[5][2];
extern const s32 data_ov010_02121980[5][2];
extern UnkStruct_020a6c28 data_ov010_0212989c[16];
extern UnkStruct_0201d9b8 data_ov010_0212955c[16];
