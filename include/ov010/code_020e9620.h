#pragma once

#include "ov010/code_020e8168.h"
#include "ov010/code_020ebc94.h"
#include "ov010/code_020ecb34.h"
#include "ov010/code_020ed9dc.h"
#include "ov010/code_020ee84c.h"

class UnkStruct_02126e40 : public UnkStruct_02126d18 {
public:
    virtual ~UnkStruct_02126e40() {}
    virtual s32 func_v0();
    virtual BOOL func_v20();
};

class UnkStruct_020e9f24 {
public:
    UnkStruct_02039208 *func_ov010_020e9f24();
    u8 func_ov010_020e9f38(s32 a);
    u32 func_ov010_020e9f50();
    void func_ov010_020e9f7c();
    void func_ov010_020e9fb0();
    void func_ov010_020e9fd4(s32 a);
    void func_ov010_020e9fe4();
    void func_ov010_020ea008(UnkStruct_02126e40 *a);

    /* 00 */ UnkStruct_02126e40 *mUnk_00;
};

extern Unk02126d18FnA data_ov010_02126d00;
extern Unk02126d18Fn data_ov010_02126d08;
extern Unk02126d18FnA data_ov010_02126e24;
extern Unk02126d18FnA data_ov010_02126f4c;

BOOL func_ov010_020e9a54(void);
UnkStruct_02126e40 *func_ov010_020e9eb0(void);

struct Unk02126e2c {
    /* 00 */ UnkStruct_02126e40 *(*mUnk_00)(void);
    /* 04 */ u32 mUnk_04;
    /* 08 */ BOOL (*mUnk_08)(void);
};
