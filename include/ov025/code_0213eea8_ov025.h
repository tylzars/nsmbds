#pragma once

#include "types.h"
#include "ov010/code_020cd7e0.h"

// ObjWakame: wakame is Japanese for seaweed.
class ObjWakame : public UnkStruct_020cee34 {
public:
    ObjWakame() {}
    virtual ~ObjWakame();
    virtual s32 TryInitOnCreate();
    virtual s32 TryCreateModelsOrLocateTex();
    virtual BOOL AdvanceNormalState();
};

BOOL func_ov025_0213f010(void);
UnkStruct_0201325c *func_ov025_0213f044(void);
