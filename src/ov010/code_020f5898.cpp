#include "ov010/tiled_part_quad_bar.h"
#include "main/code_020119e8.h"
#include "ov010/slot_player.h"
#include "ov010/slot_zoom.h"
#include "ov010/path_progress_tracker.h"
#include "ov010/slot_shakes.h"
#include "ov000/unk_types.h"
#include "ov011/slot_player_state.h"
#include "main/file_slot.h"
#include "main/code_02013c00.h"
#include "main/code_020030d8.h"
#include "main/code_02019c88.h"
#include "main/code_020a0edc.h"
#include "ov011/unk_types.h"
#include "types.h"
#include "ov011/data_ov011.h"
#include "autoload_3/data_02085b10.h"
#include "main/code_02025a44.h"
#include "autoload_2/process_create_delete.h"
#include "main/code_02009560.h"
#include "ov000/code_020a3e04.h"
#include "ov000/code_020af0cc.h"
#include "ov010/rotating_platform.h"
#include "ov010/three_part_quad.h"
#include "ov010/tile_follower_platform_scale.h"
#include "ov010/rotated_strip.h"
#include "ov010/coin.h"
#include "ov010/model_projectile.h"
#include "ov010/transient.h"
#include "ov010/quad_grid.h"
#include "registers.h"
#include "code_02061d7c.h"
#include "code_02055adc.h"
#include "code_0205a340.h"
#include "code_02062a8c.h"
#include "code_01ff9010.h"
#include "code_01ffc968.h"
#include "timing.h"

static inline void WriteVtx16(s16 x, s16 y, s16 z) {
    reg_G3_VTX_16 = (u16) x | ((u16) y << 16);
    reg_G3_VTX_16 = (u16) z;
}

static inline void WriteTexCoord(s16 textureS, s16 textureT) {
    reg_G3_TEXCOORD = (u16) textureS | (textureT << 16);
}

static inline void SetTextureParamRegisters(TextureParams *textureParams) {
    reg_G3_TEXIMAGE_PARAM = textureParams->mTexImageParam;
    reg_G3_TEXPLTT_BASE = textureParams->mTexPlttBase;
}

static inline void WriteIdentityInMatrixMode() {
    reg_G3_MTX_MODE = 3;
    reg_G3_MTX_IDENTITY = 0;
    reg_G3_MTX_MODE = 2;
}

static inline void WriteDiffuseAmbientAndSpecular() {
    reg_G3_DIF_AMB = 0xffff;
    reg_G3_SPE_EMI = 0;
}

void DrawAtSnappedPos(void *bar, Vector *pos, u16 angle) {
    PartQuadBar *drawer = (PartQuadBar *) bar;
    Vector snappedPos;
    snappedPos.x = pos->x;
    snappedPos.y = pos->y;
    snappedPos.z = pos->z;
    snappedPos.x &= -0x1000;
    snappedPos.y &= -0x1000;
    (drawer->*drawer->mDrawFunc)(&snappedPos, angle);
}

void TextureParams::SetTextureParams(u32 texImageParam, u32 paletteBase) {
    mTexImageParam = texImageParam;
    mTexPlttBase = paletteBase;
}

void LoadIDokanNsbtx(void) {
    AcquireHeapFileInActiveSlots(0xc70406f9, 0);
}

BOOL TryFillIDokanTextureParams(TextureParams *records) {
    const u32 *textureIndexPtr = gIDokanTextureIndices;
    NNSG3dResTex *texture = NNS_G3dGetTex(FindSlotFileData(0xc70406f9));
    s32 recordIndex;
    u32 texImageParam;
    u32 paletteBase;
    for (recordIndex = 0; recordIndex < 6; recordIndex++) {
        if (TryReadTextureImageParam(texture, *textureIndexPtr, &texImageParam) == 0) {
            return FALSE;
        }
        if (TryReadTexturePaletteBase(texture, 0, &paletteBase) == 0) {
            return FALSE;
        }
        records->SetTextureParams(texImageParam, paletteBase);
        textureIndexPtr++;
        records++;
    }
    return TRUE;
}

void RotatedStrip::UpdateStripVertices() {
    s32 sine;
    s16 *vertices;
    s32 tableIndex;
    s32 projectedHorizontal;
    s16 *verticesEnd;
    s32 distance;
    s32 depth;
    s32 depthPerRow;
    s32 horizontal;
    s32 horizontalPerRow;
    s32 cosine;
    s32 projectedVertical;
    vertices = mStripVertices;
    tableIndex = (mAngle >> 4) * 2;
    cosine = data_02080304[tableIndex + 1];
    sine = data_02080304[tableIndex];
    horizontal = cosine * -96;
    depth = sine * -96;
    depthPerRow = sine * 96;
    horizontalPerRow = cosine * 96;
    verticesEnd = vertices + 18;
    do {
        vertices[2] = (s16) (-depth >> 5);
        vertices[5] = (s16) (-depth >> 5);
        distance = depth + 0x100000;
        projectedHorizontal = FX_Div((s32) ((u32) horizontal << 8), distance);
        vertices[0] = (s16) (projectedHorizontal >> 5);
        vertices[3] = (s16) (projectedHorizontal >> 5);
        projectedVertical = FX_Div(0x2000000, distance);
        vertices[1] = projectedVertical >> 5;
        vertices[4] = -projectedVertical >> 5;
        vertices += 6;
        depth += depthPerRow;
        horizontal += horizontalPerRow;
    } while (vertices < verticesEnd);
}

void LoadIKaitenAmiNsbtx(void) {
    AcquireHeapFileInActiveSlots(FILE_ENEMY_I_KAITEN_AMI_NSBTX, 0);
}

BOOL TextureHolder::TryLocateIKaitenAmiTexture() {
    return LocateTexture(FindSlotFileData(FILE_ENEMY_I_KAITEN_AMI_NSBTX)) != 0;
}

void RotatedStrip::InitWithAngle(u16 angle) {
    u32 imageParam;
    u32 plttBase;
    mAngle = angle;
    UpdateStripVertices();
    mTextureHolder.TryReadImageParam(&imageParam, 0);
    imageParam &= ~0xf0000;
    mTextureParams.mTexImageParam = imageParam;
    mTextureHolder.TryReadPaletteBase(&plttBase, 0);
    mTextureParams.mTexPlttBase = plttBase;
}

void RotatedStrip::FlushAndDrawStrip(Vector *pos) {
    NNS_G3dGeFlushBuffer();
    G3_LoadMtx43(&gViewMatrix);
    Vector drawPos(*pos);
    s32 translateHorizontal = drawPos.x;
    s32 translateVertical = drawPos.y;
    const s32 translateDepth = drawPos.z;
    if (gZoom[gCurrentSlot] != 0x1000) {
        translateHorizontal += 0x1000;
        translateVertical -= 0x1000;
    }
    reg_G3_MTX_TRANS = translateHorizontal;
    reg_G3_MTX_TRANS = translateVertical;
    reg_G3_MTX_TRANS = translateDepth;
    reg_G3_MTX_SCALE = 0x20000;
    reg_G3_MTX_SCALE = 0x20000;
    reg_G3_MTX_SCALE = 0x20000;
    WriteDiffuseAmbientAndSpecular();
    reg_G3_POLYGON_ATTR = 0x1f00c0;
    WriteIdentityInMatrixMode();
    SetTextureParamRegisters(&mTextureParams);
    reg_G3_BEGIN_VTXS = 3;
    s16 *vertices = mStripVertices;
    s16 *verticesEnd = vertices + 18;
    s32 textureS = 0;
    do {
        WriteTexCoord(textureS, 0);
        WriteVtx16(vertices[0], vertices[1], vertices[2]);
        WriteTexCoord(textureS, 0x400);
        WriteVtx16(vertices[3], vertices[4], vertices[5]);
        vertices += 6;
        textureS += 0x600;
    } while (vertices < verticesEnd);
    reg_G3_END_VTXS = 0;
}

void RotatedStrip::ProjectRotatedPoint(Vector *point, Vector *projected) {
    s16 cosine = data_02080304[(mAngle >> 4) * 2 + 1];
    s16 sine = data_02080304[(mAngle >> 4) * 2];
    s32 rotatedX = MUL_FIXED12_ROUNDED(point->x, cosine);
    rotatedX += MUL_FIXED12_ROUNDED(point->z, sine);
    s32 rotatedZ = MUL_FIXED12_ROUNDED(point->x, sine);
    rotatedZ -= MUL_FIXED12_ROUNDED(point->z, cosine);
    s32 depth = rotatedZ + 0x100000;
    projected->z = -rotatedZ;
    projected->x = FX_Div(rotatedX << 8, depth);
    projected->y = FX_Div(point->y << 8, depth);
}

u32 TextureHolder::GetTexImageParam(u32 index) {
    u32 value;
    TryReadImageParam(&value, index);
    return value & 0x3ff0ffff;
}

HiddenBlockFn gDefaultCurrentFunc = &HiddenBlock::AdvanceCreateOnUpwardContact;

u32 TextureHolder::GetPlttBase(u32 index) {
    u32 value;
    TryReadPaletteBase(&value, index);
    return value & 0x1fff;
}

void WriteTextureParams(TextureHolder *holder, TextureParams *record, u32 flags, u32 textureIndex, u32 plttIndex) {
    u32 imageParam = holder->GetTexImageParam(textureIndex);
    record->mTexImageParam = imageParam | flags;
    record->mTexPlttBase = holder->GetPlttBase(plttIndex);
}

TextureParams *TextureHolder::WriteTextureParamsForRange(TextureParams *records, u32 flags, u32 index, u32 endIndex) {
    if (index < endIndex) {
        do {
            WriteTextureParams(this, records, flags, index, index);
            index++;
            records++;
        } while (index < endIndex);
    }
    return records;
}

void ApplyRotZByAngle(s32 angle) {
    s32 tableIndex = (angle >> 4) * 2;
    G3_RotZ(data_02080304[tableIndex], data_02080304[tableIndex + 1]);
}

void SetDifAmbAndSpeEmi(void) {
    reg_G3_DIF_AMB = 0xffff;
    reg_G3_SPE_EMI = 0;
}

void ResetTextureMatrix(void) {
    reg_G3_MTX_MODE = 3;
    reg_G3_MTX_IDENTITY = 0;
    reg_G3_MTX_MODE = 2;
}

ProcessKindRecord gHiddenBlockRecord = {{CreateHiddenBlock, 0x10c, 0x9d}, 0};

void SetTranslateScaleRotZTwoSidedAttr(Vector &pos, Vector *scale, u16 angle) {
    s32 translateDepth = pos.z;
    s32 translateVertical = pos.y;
    s32 translateHorizontal = pos.x;
    reg_G3_MTX_TRANS = translateHorizontal;
    reg_G3_MTX_TRANS = translateVertical;
    reg_G3_MTX_TRANS = translateDepth;
    s32 scaleDepth = scale->z;
    s32 scaleVertical = scale->y;
    s32 scaleHorizontal = scale->x;
    reg_G3_MTX_SCALE = scaleHorizontal;
    reg_G3_MTX_SCALE = scaleVertical;
    reg_G3_MTX_SCALE = scaleDepth;
    ApplyRotZByAngle(angle);
    SetDifAmbAndSpeEmi();
    reg_G3_POLYGON_ATTR = 0x1f00c0;
    ResetTextureMatrix();
}

void SetTranslateScaleRotZAndAttr(Vector &pos, Vector *scale, u16 angle) {
    s32 translateDepth = pos.z;
    s32 translateVertical = pos.y;
    s32 translateHorizontal = pos.x;
    reg_G3_MTX_TRANS = translateHorizontal;
    reg_G3_MTX_TRANS = translateVertical;
    reg_G3_MTX_TRANS = translateDepth;
    s32 scaleDepth = scale->z;
    s32 scaleVertical = scale->y;
    s32 scaleHorizontal = scale->x;
    reg_G3_MTX_SCALE = scaleHorizontal;
    reg_G3_MTX_SCALE = scaleVertical;
    reg_G3_MTX_SCALE = scaleDepth;
    ApplyRotZByAngle(angle);
    SetDifAmbAndSpeEmi();
    reg_G3_POLYGON_ATTR = 0x1f0080;
    ResetTextureMatrix();
}

void SetTranslateScaleAndAttr(Vector &pos, Vector *scale) {
    s32 translateDepth = pos.z;
    s32 translateVertical = pos.y;
    s32 translateHorizontal = pos.x;
    reg_G3_MTX_TRANS = translateHorizontal;
    reg_G3_MTX_TRANS = translateVertical;
    reg_G3_MTX_TRANS = translateDepth;
    s32 scaleDepth = scale->z;
    s32 scaleVertical = scale->y;
    s32 scaleHorizontal = scale->x;
    reg_G3_MTX_SCALE = scaleHorizontal;
    reg_G3_MTX_SCALE = scaleVertical;
    reg_G3_MTX_SCALE = scaleDepth;
    SetDifAmbAndSpeEmi();
    reg_G3_POLYGON_ATTR = 0x1f0080;
    ResetTextureMatrix();
}

void SetTexImageParamAndPlttBase(TextureParams *textureParams) {
    reg_G3_TEXIMAGE_PARAM = textureParams->mTexImageParam;
    reg_G3_TEXPLTT_BASE = textureParams->mTexPlttBase;
}

Process *CreateHiddenBlock(void) {
    return new HiddenBlock;
}

const u32 gIDokanTextureIndices[6] = {0x12, 0x13, 0x14, 0x15, 6, 8};

void HiddenBlock::ShiftPlayerAndFlagUpwardContact(Collider *self, Collider *otherCollider) {
    ReactiveObject *other = (ReactiveObject *) otherCollider->mOwner;
    HiddenBlock *owner = (HiddenBlock *) self->mOwner;
    if (other->mGroup != 1) {
        return;
    }
    s32 halfOverlap = *PTR_AT(s32, self, 0x64);
    if (other->mVelocity.y <= 0) {
        return;
    }
    if (halfOverlap <= 0) {
        return;
    }
    if (((SlotPlayer *) other)->mPower == SLOT_PLAYER_STATE_POWER_GIANT) {
        return;
    }
    if (owner->mOffsetTileFilled != 0) {
        return;
    }
    owner->mPlayerUpwardContact = 1;
    Vector *otherPosPtr = &other->mPos;
    Vector shiftedPos = *otherPosPtr;
    shiftedPos.y -= halfOverlap << 1;
    other->mPos.x = shiftedPos.x;
    other->mPos.y = shiftedPos.y;
    other->mPos.z = shiftedPos.z;
}

BOOL HiddenBlock::SetCurrentFunc(HiddenBlockFn *newEntry) {
    if (mCurrentFuncEntry != newEntry) {
        if (mCurrentFuncEntry != NULL) {
            mCurrentFuncStep = -1;
            (this->**mCurrentFuncEntry)();
        }
        mCurrentFuncEntry = newEntry;
        mCurrentFuncStep = 0;
        (this->**mCurrentFuncEntry)();
    }
    return TRUE;
}

void HiddenBlock::AdvanceCurrentFuncOrDefault() {
    if (mCurrentFuncEntry == NULL) {
        SetCurrentFunc(&gDefaultCurrentFunc);
    }
    (this->**mCurrentFuncEntry)();
}

BOOL HiddenBlock::IsOffsetTileValueZero() {
    if ((mOffsetTileCountX | mOffsetTileCountY) == 0) {
        return TRUE;
    }
    Vector probePos;
    probePos.x = mPos.x;
    probePos.y = mPos.y;
    if (mOffsetTileCountX != 0) {
        if (mOffsetDirectionX == 0) {
            probePos.x = probePos.x - (mOffsetTileCountX << 16);
        } else {
            probePos.x = probePos.x + (mOffsetTileCountX << 16);
        }
    }
    if (mOffsetTileCountY != 0) {
        if (mOffsetDirectionY == 0) {
            probePos.y = probePos.y + (mOffsetTileCountY << 16);
        } else {
            probePos.y = probePos.y - (mOffsetTileCountY << 16);
        }
    }
    if (GetTileValueAtFixedPos(probePos.x, probePos.y) == 0) {
        return TRUE;
    }
    return FALSE;
}

BOOL HiddenBlock::AdvanceCreateOnUpwardContact() {
    s8 funcStep = mCurrentFuncStep;
    if (funcStep == 0) {
        mCurrentFuncStep = funcStep + 1;
    } else if (funcStep != -1) {
        if (mTimer != 0) {
            mTimer = mTimer - 1;
        }
        mOffsetTileFilled = 0;
        if (IsOffsetTileValueZero() == 0) {
            mOffsetTileFilled = 1;
        }
        if (GetTileValueAtFixedPos(mPos.x, mPos.y) == 0) {
            if (mTimer == 0 && mPlayerUpwardContact != 0 && mOffsetTileFilled == 0) {
                ResolveTileStrike(mPos.x - 0x8000, mPos.y + 0x8000, 0x20040033, 0, 2, 0, 0, 1);
                mTimer = 16;
            }
        }
    }
    return TRUE;
}

s32 HiddenBlock::TryInitOnCreate() {
    u32 packedParams = mCreationParam;
    mUnk_3f8 = packedParams & 0xf;
    mOffsetTileCountY = (packedParams >> 4) & 0xf;
    mOffsetDirectionY = (packedParams >> 8) & 0xf;
    mOffsetTileCountX = (packedParams >> 12) & 0xf;
    mOffsetDirectionX = (packedParams >> 16) & 0xf;
    mPlayerUpwardContact = 0;
    mOffsetTileFilled = 0;
    mCollider.SetupCollider(this, &gHiddenBlockColliderParams, 0);
    mCollider.AddToColliderList();
    SetCurrentFunc(&gDefaultCurrentFunc);
    mPendingReactions = 1;
    return 1;
}

BOOL HiddenBlock::AdvanceNormalState() {
    AdvanceCurrentFuncOrDefault();
    RequestEndIfOutOfBounds(0);
    mPlayerUpwardContact = 0;
    return TRUE;
}
