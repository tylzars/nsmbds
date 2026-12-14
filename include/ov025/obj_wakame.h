#pragma once

#include "types.h"
#include "ov010/code_020cd7e0.h"

struct ProcessKindRecord;

// ObjWakame: wakame is Japanese for seaweed.
class ObjWakame : public AnimatedModelObject {
public:
    ObjWakame() {}
    virtual ~ObjWakame() {}
    virtual s32 TryInitOnCreate();
    virtual BOOL TryCreateModelsOrLocateTexture();
    virtual BOOL AdvanceNormalState();
};

BOOL LoadObjWakameFiles(void);
Process *CreateObjWakame(void);

extern ProcessKindRecord gObjWakameRecord;
