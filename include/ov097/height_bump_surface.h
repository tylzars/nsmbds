#pragma once

#include "types.h"
#include "ov010/unk_types.h"
#include "ov010/rotated_strip.h"
#include "ov010/tile_follower.h"
#include "ov000/reactive_object.h"
#include "ov000/tile_contact_find.h"
#include "main/plane_vector.h"
#include "autoload_2/object_lists.h"
#include "autoload_2/approach_target_values.h"
#include "autoload_2/process_create_delete.h"
#include "autoload_2/process_kinds.h"
#include "itcm/irq_wake.h"
#include "main/model_render.h"
#include "code_0205339c.h"
#include "main/frame_counter.h"
#include "code_0205a390.h"
#include "code_02057b94.h"
#include "main/smoothed_value.h"
#include "main/second_startup_screen.h"
#include "main/line_rider.h"
#include "main/slot_players.h"
#include "main/file_slot.h"
#include "ov000/tile_contact.h"
#include "main/line_attachment.h"
#include "code_0204baf0.h"
#include "itcm/tile_contact_itcm.h"
#include "ov097/height_bump.h"
#include "ov097/three_part_height_band.h"

struct ProcessKindRecord;

class Process;

Process *CreateHeightBumpSurface(void);

extern ProcessKindRecord gHeightBumpSurfaceRecord;

void LoadWBouNsbtx(void);

class HeightBump;

class HeightBumpSurface : public ReactiveObject {
public:
    virtual ~HeightBumpSurface() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 DrawObject();
    virtual BOOL TryCreateModelsOrLocateTexture();
    virtual BOOL AdvanceNormalState();
    void UpdateColumnHeights();
    void UpdateContactsAndStartBump();

    /* 3f4 */ TileBoundsRecord mTileBoundsRecord;
    /* 400 */ ThreePartHeightBand mHeightBand;
    /* 430 */ Bounds mBounds;
    /* 49c */ HeightBump mBumps[1];
    /* 4b4 */ s16 mColumnHeights[0x42];
    /* 538 */ s32 mLeftX;
    /* 53c */ u8 mColumnCount;
    /* 53d */ u8 pad_53d[3];
};

extern const s32 gTileBoundsRecordValues[3];

// WBouDrawer: draws two quads end to end, turned about z by the angle it is given, with the texture file W_bou.nsbtx,
// which LoadWBouNsbtx requests.
class WBouDrawer {
public:
    void DrawAtAngle(Vector *drawPos, u16 angle);
    void SetupWithLength(s32 length);
    void SetupTextureParams();
    void RefreshFromLength(s32 length);
    BOOL TryLocateWBouTexture();

    /* 00 */ TextureHolder mTextureHolder;
    /* 08 */ TextureParams mTextureParams[2];
    /* 18 */ s32 mBottomLeftTextureCoord;
    /* 1c */ s32 mBottomRightTextureCoord;
    /* 20 */ s16 mFirstQuadLength;
    /* 22 */ u8 pad_22[2];
};
