#pragma once

#include "ov010/code_020e6c10.h"
#include "ov000/code_020a94c8.h"

class UnkStruct_02126bf4 : public UnkStruct_020986e0 {
public:
    virtual ~UnkStruct_02126bf4() {}
};

extern const Unk0216c014 data_ov010_02121e44;
extern const Unk0216c014 data_ov010_02121e50;
extern const Unk0216c014 data_ov010_02121e5c;
extern const Unk0200ace4 data_ov010_02121e68;
extern const Unk020a47a0 data_ov010_02121e78;
extern const Unk0200ace4 data_ov010_02121e94;
extern const Unk020a47a0 data_ov010_02121ea4;
extern Unk020e73e0Fn data_ov010_02126b0c;
extern Unk020e73e0Fn data_ov010_02126b14;
extern Unk020e73e0Fn data_ov010_02126b34;
extern Unk020e73e0Fn data_ov010_02126b3c;
extern UnkStruct_0201d9b8 data_ov010_0212a6d0;
extern UnkStruct_020a6c28 data_ov010_0212a7b4;

UnkStruct_02126b90 *func_ov010_020e9310(void);

struct Unk02126b7c {
    /* 00 */ UnkStruct_02126b90 *(*mUnk_00)(void);
    /* 04 */ u32 mUnk_04;
    /* 08 */ u32 mUnk_08;
};

struct Unk02126be0 {
    /* 00 */ UnkStruct_02126bf4 *(*mUnk_00)(void);
    /* 04 */ u32 mUnk_04;
    /* 08 */ u32 mUnk_08;
};

UnkStruct_02126bf4 *func_ov010_020e933c(void);
