#pragma once

#include "types.h"
#include "ov000/reactive_object.h"
#include "main/second_startup_screen.h"
#include "main/file_slot.h"
#include "main/model_render.h"
#include "code_0205339c.h"
#include "main/frame_counter.h"
#include "code_0205a390.h"
#include "code_02057b94.h"
#include "ov010/unk_types.h"
#include "ov010/rotated_strip.h"
#include "ov010/horizontal_quad_mover.h"
#include "ov010/tile_follower.h"
#include "ov010/three_part_quad.h"
#include "ov010/tile_follower_platform_scale.h"
#include "ov000/tile_contact_find.h"
#include "main/plane_vector.h"
#include "autoload_2/object_lists.h"
#include "autoload_2/approach_target_values.h"
#include "autoload_2/process_create_delete.h"
#include "autoload_2/process_kinds.h"
#include "itcm/irq_wake.h"

struct NNSG3dRS;

class Process;

class ReactiveObject;

class WNegi;

class TextureHolder;

void LoadObjLiftBlockNsbtx(void);

BOOL TryLocateObjLiftBlockTexture(TextureHolder *holder);

void WriteWNegiNodeRotationZ(NNSG3dRS *nodeCallbackState);
void ResolveWNegiRightSideContact(WNegi *owner, ReactiveObject *reactiveObject);
void ResolveWNegiLeftSideContact(WNegi *owner, ReactiveObject *reactiveObject);
void ResolveWNegiFullWidthSideContact(WNegi *owner, ReactiveObject *reactiveObject);
void ResolveWNegiUndersideContact(WNegi *owner, ReactiveObject *reactiveObject);
void ResolveWNegiTopContact(WNegi *owner, ReactiveObject *reactiveObject);

BOOL LoadWNegiFiles(void);

Process *CreateWNegi(void);

struct QuadDrawer {
    void DrawQuadsAtPosition(Vector *drawPosition);
    void InitQuadsFromSize(s32 sizeX, s32 sizeY);
    void DrawQuads();
    void RefreshVertexPositions(s32 sizeX, s32 sizeY);
    void RefreshTexCoords(s32 sizeX, s32 sizeY);

    /* 00 */ TextureHolder mTextureHolder;
    /* 08 */ TextureParams mTextureParams;
    /* 10 */ u32 mTexCoordSizeXHighY;
    /* 14 */ u32 mTexCoordSizeXLowY;
    /* 18 */ u32 mTexCoordSizeYLowX;
    /* 1c */ u32 mTexCoordSizeYHighX;
    /* 20 */ u16 mLeftEdge;
    /* 22 */ u16 mRightEdge;
    /* 24 */ u16 mLeftInnerEdge;
    /* 26 */ u16 mBottomEdge;
    /* 28 */ u16 mRightInnerEdge;
    /* 2a */ u8 pad_2a[2];
};
