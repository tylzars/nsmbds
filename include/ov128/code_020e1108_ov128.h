#pragma once

#include "types.h"
#include "ov128/unk_types.h"

class UnkStruct_020e1544;

class UnkStruct_020e6064 : public UnkStruct_020bb3b4 {
public:
    virtual ~UnkStruct_020e6064() {}
    virtual s32 TryInitOnCreate();
    virtual s32 AdvanceOnExecute();
    virtual s32 DrawObject();
    virtual void ResetForStartCode(s32 a);

    /* 2520 */ u8 pad_2520[0x101c];
};

UnkStruct_020e1544 *func_ov128_020e1544(void);
