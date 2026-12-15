#pragma once

#include "types.h"
#include "main/text_reader_and_canvas.h"
#include "main/screen_transition_shape_model.h"
#include "main/sub_oam_entries.h"

struct ProcessKindRecord;

struct ColliderParams;
class Process;
struct NinePartQuad;
class Vector;
class Collider;
class DamagingEdgeMover;

void DrawNinePartQuad(NinePartQuad *ninePartQuad, Vector *pos);

struct TravelSpeedRow {
    /* 00 */ s16 mCruiseSpeed;
    /* 02 */ s16 mSpeedPerFrame;
    /* 04 */ u8 mRampFrameCount;
    /* 05 */ u8 mCruiseFramesPerTravelCount;
};

extern const u8 gDamagingEdgeQuadBits[];
extern const TravelSpeedRow gDamagingEdgeSpeedRows[];

extern const ColliderParams gDamagingEdgeCornerColliderParams;
extern const ColliderParams gDamagingEdgeSpanColliderParams;

void ResolveEdgeSideContact(DamagingEdgeMover *edgeMover, SlotPlayer *toucher);
void ResolveEdgeUndersideContact(DamagingEdgeMover *edgeMover, SlotPlayer *toucher);
void ResolveEdgeTopContact(DamagingEdgeMover *edgeMover, SlotPlayer *toucher);

BOOL LoadDamagingEdgeMoverFiles(void);
Process *CreateDamagingEdgeMover(void);
void ResolveEdgeColliderContact(Collider *ownCollider, Collider *otherCollider);

extern ProcessKindRecord gDamagingEdgeMoverRecord;
