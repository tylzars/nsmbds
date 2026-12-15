#pragma once

#include "types.h"
#include "ov010/course_camera.h"
#include "ov010/model_object.h"
#include "ov010/animated_model_object.h"
#include "ov010/bulge_curve_strip.h"
#include "ov010/transient.h"
#include "ov010/unk_types.h"
#include "ov000/reactive_object.h"
#include "main/code_02018fb8.h"
#include "main/code_020030d8.h"
#include "autoload_2/process_create_delete.h"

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
