#pragma once

#include "types.h"
#include "main/model_render.h"
#include "code_0205339c.h"
#include "main/frame_counter.h"
#include "code_0205a390.h"
#include "code_02057b94.h"
#include "main/plane_vector.h"
#include "autoload_2/object_lists.h"
#include "autoload_2/approach_target_values.h"
#include "autoload_2/process_create_delete.h"
#include "autoload_2/process_kinds.h"
#include "itcm/irq_wake.h"
#include "ov000/reactive_object.h"

class ReactiveObject;

class PlaneVector;

class AnimatedModelObject : public ReactiveObject {
public:
    AnimatedModelObject();
    virtual ~AnimatedModelObject();
    virtual s32 DrawObject();
    virtual void AdvanceVisualsAfterMove();
    virtual void NotifyBeforeDraw();
    virtual void RefreshNodePositionsAfterDraw();

    /* 3f4 */ ModelRenderAnimation mModel;
    /* 49c */ s8 mUnk_49c;
    /* 49d */ u8 pad_49d;
    /* 49e */ s16 mDrawAngleY;
    /* 4a0 */ PlaneVector mRotationOffset;
    /* 4ac */ PlaneVector mDrawOffset;
    /* 4b8 */ u8 mIsFogEnabled;
    /* 4b9 */ u8 mAlpha;
};
