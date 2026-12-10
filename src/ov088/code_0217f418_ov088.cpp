#include "ov088/code_0217f418_ov088.h"
#include "registers.h"
#include "ov010/code_020d9fe4.h"
#include "main/code_02009560.h"
#include "ov088/unk_types.h"

static inline void func_ov088_0217f418_inline1(s16 s, s16 t) {
    reg_G3_TEXCOORD = s | (t << 16);
}

static inline void func_ov088_0217f418_inline2(s16 x, s16 y, s16 z) {
    reg_G3_VTX_16 = (u16) x | ((u16) y << 16);
    reg_G3_VTX_16 = z;
}

static inline void func_ov088_0217f418_inline3(s16 x, s16 y) {
    reg_G3_VTX_XY = (u16) x | ((u16) y << 16);
}

void LoadBLiftNsbtx(void) {
    AcquireHeapFileInActiveSlots(FILE_ENEMY_B_LIFT_NSBTX, 0);
}

BOOL TextureHolder::TryLocateBLiftTexture() {
    return LocateTexture(FindSlotFileData(FILE_ENEMY_B_LIFT_NSBTX)) != 0;
}

void LiftDrawer::InitSegments() {
    u8 *v1 = mSegmentTextureIndices;
    u8 *v2 = v1 + 7;
    do {
        *v1 = 0;
        v1++;
    } while (v1 < v2);
    mTextureHolder.WriteTextureParamsForRange(mTextureParams, 0, 0, 9);
}

void LiftDrawer::DrawSegments(Vector *a, u16 b) {
    SetTranslateScaleRotZAndAttr(*a, &gDrawScale, b);
    u8 *v2 = mSegmentTextureIndices;
    u8 *v3 = v2 + 7;
    s16 v1 = -0xe00;
    SetTexImageParamAndPlttBase(&mTextureParams[*v2]);
    reg_G3_BEGIN_VTXS = 1;
    func_ov088_0217f418_inline1(0, 0);
    func_ov088_0217f418_inline2(v1, 0x200, 0);
    func_ov088_0217f418_inline1(0, 0x100);
    func_ov088_0217f418_inline3(v1, -0x200);
    v1 += 0x400;
    func_ov088_0217f418_inline1(0x100, 0x100);
    func_ov088_0217f418_inline3(v1, -0x200);
    func_ov088_0217f418_inline1(0x100, 0);
    func_ov088_0217f418_inline3(v1, 0x200);
    reg_G3_END_VTXS = 0;
    v2++;
    do {
        SetTexImageParamAndPlttBase(&mTextureParams[*v2]);
        reg_G3_BEGIN_VTXS = 1;
        func_ov088_0217f418_inline1(0, 0);
        func_ov088_0217f418_inline3(v1, 0x200);
        func_ov088_0217f418_inline1(0, 0x100);
        func_ov088_0217f418_inline3(v1, -0x200);
        v1 += 0x400;
        func_ov088_0217f418_inline1(0x100, 0x100);
        func_ov088_0217f418_inline3(v1, -0x200);
        func_ov088_0217f418_inline1(0x100, 0);
        func_ov088_0217f418_inline3(v1, 0x200);
        reg_G3_END_VTXS = 0;
        v2++;
    } while (v2 < v3);
}
