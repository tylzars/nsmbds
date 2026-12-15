#pragma once

#include "types.h"
#include "ov000/reactive_object.h"
#include "ov000/unk_types.h"
#include "ov010/unk_types.h"
#include "ov010/rotated_strip.h"
#include "ov010/horizontal_quad_mover.h"
#include "ov010/tile_follower.h"
#include "main/second_startup_screen.h"
#include "main/file_slot.h"
#include "main/model_render.h"
#include "main/plane_vector.h"
#include "autoload_2/object_lists.h"
#include "autoload_2/approach_target_values.h"
#include "autoload_2/process_create_delete.h"
#include "autoload_2/process_kinds.h"
#include "itcm/irq_wake.h"
#include "main/line_attachment.h"
#include "code_0204baf0.h"
#include "code_020472a8.h"

void LoadCapTextureFileByTableIndex(u32 tableIndex);

BOOL LoadTextureByIdWrapper(u32 textureId);

void LoadRockingMushroomDrawerFiles(u32 tableIndex);

extern const u32 gCapTextureFileIds[];

// AngledCapDrawer: draws a run of quads turned about z by the angle it is given.
class AngledCapDrawer {
public:
    void DrawAtAngle(Vector *drawPos, s32 angle);
    void SetupWithOffsetAndWidthIndex(s32 offset, s32 widthIndex);
    void RefreshVertexYs(s32 offset);
    BOOL TryLocateTextureByTableIndex(u32 tableIndex);
    BOOL TryLocateIKinokoAshibSTexture();

    /* 00 */ TextureHolder mTextureHolder;
    /* 08 */ TextureParams mTextureParams;
    /* 10 */ s16 mTopVertexY;
    /* 12 */ s16 mBottomVertexY;
    /* 14 */ s16 mLeftVertexX;
    /* 16 */ s16 mMiddleEndVertexX;
};

// StalkBand: kuki is Japanese for stalk, as in the I_kinoko_kuki_l.nsbtx stalk texture file.
class StalkBand {
public:
    void DrawAtAngle(Vector *drawPos, s32 angle);
    void InitBand(s32 length, u8 halfWidth, s32 textureHeight, u16 angle);
    void RefreshControlPoints(s32 angle);
    BOOL TryLocateTextureByIdWrapper(u32 textureId);
    BOOL TryLocateIKinokoKukiTLTexture();
    BOOL TryLocateIKinokoKukiYLTexture();
    BOOL TryLocateIKinokoKukiSLTexture();

    /* 000 */ TextureHolder mUnk_000;
    /* 008 */ u8 pad_008[0x14];
    /* 01c */ PlaneVector mUnk_01c[9];
    /* 088 */ s32 mUnk_088[8];
    /* 0a8 */ BandPoint mUnk_0a8[9];
    /* 138 */ PlaneVector mControlPoints[3];
    /* 15c */ s32 mUnk_15c;
    /* 160 */ s32 mUnk_160;
    /* 164 */ s32 mLength;
};

class RockingMushroomDrawer {
public:
    virtual ~RockingMushroomDrawer();
    static void operator delete(void *memory) {
        ::operator delete(memory);
    }
    void SetHeight(s32 height);
    void DrawAtAngle(Vector *drawPos, s32 angle);
    void InitSizes(s32 height, s32 widthIndex, s32 unusedValue);
    BOOL TryLocateTextures(u32 tableIndex);

    /* 04 */ AngledCapDrawer mCapDrawer;
    /* 1c */ StalkBand mStalkBand;
};
