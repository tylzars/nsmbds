#include "ov010/tiled_part_quad_bar_normal_draw.h"
#include "autoload_3/data_02085b10.h"
#include "ov010/tile_follower_quad_grid.h"
#include "code_02061d7c.h"
#include "code_01ff9010.h"

inline Vector::Vector() {}

BOOL TiledPartQuadBar::AdvanceNormalState() {
    (this->*mCurrentFunc)(0);
    return TRUE;
}

s32 TiledPartQuadBar::DrawObject() {
    NNS_G3dGeFlushBuffer();
    G3_LoadMtx43(&gViewMatrix);
    Vector drawPos(mPos);
    drawPos.x += mDrawOffsetX;
    drawPos.z += 0x1000;
    DrawAtSnappedPos(&mPartQuadBar, &drawPos, mRotation.mAngleZ);
    return 1;
}
