#pragma once

#include "types.h"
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
#include "main/file_slot.h"
#include "ov000/unk_types.h"
#include "ov010/unk_types.h"
#include "ov010/rotated_strip.h"

class Process;

void LoadWPileNsbtx(void);

BOOL LoadWPileNsbtxAndWanwanFiles(void);

Process *CreateWanwanAnchor(void);

BOOL LoadWanwanChainNsbmd(void);

BOOL LoadWanwanFiles(void);

class WPileQuad {
public:
    void DrawWithHeight(Vector *position, s32 height);
    void InitTextureParams();
    BOOL TryLocateWPileTexture();

    /* 00 */ TextureHolder mWPileNsbtx;
    /* 08 */ TextureParams mTextureParams;
};
