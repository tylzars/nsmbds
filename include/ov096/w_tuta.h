#pragma once

#include "types.h"
#include "ov000/reactive_object.h"
#include "ov010/unk_types.h"
#include "ov010/horizontal_quad_mover.h"
#include "ov010/tile_follower.h"
#include "ov010/three_part_quad.h"
#include "ov054/unk_types.h"
#include "main/second_startup_screen.h"
#include "main/model_render.h"
#include "code_0205339c.h"
#include "main/frame_counter.h"
#include "code_0205a390.h"
#include "code_02057b94.h"
#include "main/line_rider.h"
#include "main/plane_vector.h"
#include "autoload_2/object_lists.h"
#include "autoload_2/approach_target_values.h"
#include "autoload_2/process_create_delete.h"
#include "autoload_2/process_kinds.h"
#include "itcm/irq_wake.h"
#include "main/file_slot.h"
#include "ov107/unk_types.h"
#include "ov107/pendulum_chain.h"

struct ProcessKindRecord;

class Process;

BOOL LoadWTutaFile(void);

Process *CreateWTuta(void);

extern ProcessKindRecord gWTutaRecord;

class Vector;

class PlaneVector;

// WTuta: tuta is the Japanese word for ivy (file /enemy/W_tuta.nsbtx).
class WTuta : public PendulumChain {
public:
    virtual ~WTuta() {}
    virtual BOOL TryCreateModelsOrLocateTexture();
    virtual void ResetPointsAndLengths();
    virtual void SetPointOffset(PlaneVector *planeVector, s32 pointIndex);
    virtual void SetSegmentLength(s32 length, s32 segmentIndex);
    virtual void DrawThroughPoints(Vector *pos, s32 pointCount);

    /* 784 */ ThreePartCurveBand mWTutaDrawer;
};
