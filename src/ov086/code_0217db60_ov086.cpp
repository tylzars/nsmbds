#include "ov086/code_0217db60_ov086.h"
#include "ov010/code_020d9fe4.h"
#include "main/code_02006b64.h"
#include "main/code_02009560.h"
#include "code_01ff9010.h"
#include "code_0204430c.h"
#include "code_02061d7c.h"
#include "ov086/unk_types.h"
#include "ov010/code_02108bec.h"
#include "autoload_2/code_0204c568.h"
#include "autoload_3/data_0208b6e8.h"
#include "autoload_3/data_02085b10.h"
#include "main/code_02025a44.h"
#include "main/code_0201a834.h"
#include "code_0205a340.h"
#include "code_02044cc8.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

Process *CreateWheelLift(void) {
    return new WheelLift;
}

BOOL LoadKuruma3FilesAndKurumaLiftNsbtx(void) {
    func_02009c64(0x586, 0);
    func_02009c64(0x585, 0);
    LoadFileById(0x588);
    return ResetNextZIndex();
}

s32 WheelLift::TryCreateModelsOrLocateTex() {
    NNSG3dResFileHeader *v1 = FindSlotFileData(gModelFileIds[mIsLarge & 1]);
    if (mModel.InitModelRenderObject(v1, 0, 0) == 0) {
        return FALSE;
    }
    return mThreePartQuad.TryLocateTextureById(0x588);
}

void WheelLift::InitLines(s32 sizeIndex) {
    s32 halfLength = gLineHalfLengths[sizeIndex];
    UnkStruct_020030e8 *line = mLines;
    UnkStruct_020030e8 *linesEnd = line + 3;
    do {
        line->SetupFromArgs(this, 0, 0, 0x8000, halfLength, -halfLength, 0, 0, 0);
        line++;
    } while (line < linesEnd);
}

void WheelLift::RemoveLinesFromList() {
    UnkStruct_020030e8 *line = mLines;
    UnkStruct_020030e8 *linesEnd = line + 3;
    do {
        line->RemoveFromList();
        line++;
    } while (line < linesEnd);
}

void WheelLift::UpdateLinePointsFromOwner() {
    UnkStruct_020030e8 *line = mLines;
    UnkStruct_020030e8 *linesEnd = line + 3;
    do {
        line->RefreshPointsFromOwner();
        line++;
    } while (line < linesEnd);
}

void WheelLift::DrawLineQuads() {
    UnkStruct_020030e8 *line = mLines;
    UnkStruct_020030e8 *linesEnd = line + 3;
    do {
        UnkStruct_02039208 drawPosition = mPos;
        drawPosition.x = drawPosition.x + line->mUnk_58.mUnk_04;
        drawPosition.y = drawPosition.y + line->mUnk_58.mUnk_08;
        drawPosition.x = drawPosition.x & -0x1000;
        drawPosition.y = drawPosition.y & -0x1000;
        G3_LoadMtx43(&data_02085b20);
        mThreePartQuad.DrawQuadsOfLength(&drawPosition, &mQuadOffset, mQuadLength, 0);
        line++;
    } while (line < linesEnd);
}

void WheelLift::UpdateLineOffsets() {
    UnkStruct_020030e8 *line;
    UnkStruct_020030e8 *linesEnd;
    s16 angle;
    u8 radius;
    angle = mAngle;
    radius = mRadius;
    line = mLines;
    linesEnd = line + 3;
    do {
        s32 tableIndex = (u16) angle >> 4;
        s32 horizontalOffset = data_02080304[tableIndex * 2 + 1];
        horizontalOffset *= radius;
        s32 verticalOffset = data_02080304[tableIndex * 2];
        verticalOffset *= radius;
        line->mUnk_58 = UnkStruct_020391e8(horizontalOffset, verticalOffset);
        line++;
        angle = angle + 0x5555;
    } while (line < linesEnd);
}

void WheelLift::AddLinesToList() {
    UnkStruct_020030e8 *line = mLines;
    UnkStruct_020030e8 *linesEnd = line + 3;
    do {
        line->AddToList();
        line++;
    } while (line < linesEnd);
}

void WheelLift::JumpRidersBelowLimit() {
    s32 levelBottom = data_ov000_020cae0c[gCurrentSlot];
    UnkStruct_020030e8 *line = mLines;
    UnkStruct_020030e8 *linesEnd = line + 3;
    do {
        Unk0201b0e8B *riderNode = line->mUnk_10;
        while (riderNode != 0) {
            SlotPlayer *player = (SlotPlayer *) riderNode->mUnk_04;
            if (player->mGroup == 1) {
                s32 limitOffset = 0x1c000;
                if ((player)->mPower == 3) {
                    limitOffset = limitOffset + 0x40000;
                }
                if (line->mUnk_58.mUnk_08 + mPos.y < levelBottom - limitOffset) {
                    player->TryJumpWithSpeed(0x1000, 0, 0, 1, 0);
                }
            }
            riderNode = riderNode->mUnk_0c;
        }
        line++;
    } while (line < linesEnd);
}

s32 WheelLift::TryInitOnCreate() {
    u32 v2;
    u32 v1 = mUnk_08;
    v2 = v1 & 1;
    mIsLarge = (s32) v2 & 1;
    if (func_v13(0x40, data_0208b720) == 0) {
        return FALSE;
    }
    if (UnkStruct_021256bc::TryInitOnCreate() == 0) {
        return FALSE;
    }
    mThreePartQuad.SetupWithFlipBits(0);
    mQuadLength = gQuadLengths[v2 & 1];
    mQuadOffset.x = gQuadOffsetsHorizontal[v2 & 1];
    mQuadOffset.y = 0x8000;
    mQuadOffset.z = 0;
    mAnglePerCall = gAnglesPerCall[(v1 & 0x1000000) >> 24][(v1 & 0x10000) >> 16];
    mRadius = gWheelRadii[v2 & 1];
    mAngle = 0;
    InitLines(v2 & 1);
    UpdateLineOffsets();
    AddLinesToList();
    return TRUE;
}

BOOL WheelLift::AdvanceNormalState() {
    if (RequestEndIfOutOfBounds(0) != 0) {
        return TRUE;
    }
    mAngle = mAngle + mAnglePerCall;
    JumpRidersBelowLimit();
    UpdateLineOffsets();
    UpdateLinePointsFromOwner();
    return TRUE;
}

s32 WheelLift::DrawObject() {
    NNS_G3dGeFlushBuffer();
    DrawLineQuads();
    {
        UnkStruct_02003080 v1 = *&mPos;
        v1.z = v1.z - 0x800;
        func_02044814(&data_0208b6e8, v1.x, v1.y, v1.z);
    }
    func_0204485c(&data_0208b6e8, mAngle - 0x4000);
    mModel.mUnk_60 = data_0208b6e8;
    static UnkStruct_02039208 v2(0x1000, 0x1000, 0x1000);
    mModel.DrawWithScale(&v2);
    return TRUE;
}

s32 WheelLift::Release() {
    RemoveLinesFromList();
    return TRUE;
}

Unk0204c9a4W data_ov086_0217eb60 = {{CreateWheelLift, 0xaf, 0xd6}, LoadKuruma3FilesAndKurumaLiftNsbtx};
const u8 gWheelRadii[4] = {0x28, 0x30, 0, 0};
const s32 gLineHalfLengths[2] = {0x14000, 0x1c000};
const u32 gModelFileIds[2] = {0x586, 0x585};
const s32 gQuadLengths[2] = {0x20000, 0x30000};
const s16 gAnglesPerCall[2][2] = {{0x100, -0x100}, {0x80, -0x80}};
const s32 gQuadOffsetsHorizontal[2] = {-0x10000, -0x18000};
