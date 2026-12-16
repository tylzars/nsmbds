#include "geometry_render_state_2.h"
#include "registers.h"

// Reads the position/vector matrix stack level (GXSTAT bits 8-12) into *level. Returns -1 while the stack is busy
// (GXSTAT bit 14 set).
s32 G3X_GetMtxStackLevelPV(s32 *level) {
    if (reg_G3X_GXSTAT & 0x4000) {
        return -1;
    }
    *level = (reg_G3X_GXSTAT & 0x1f00) >> 8;
    return 0;
}

// Reads the projection matrix stack level (GXSTAT bit 13) into *level. Returns -1 while the stack is busy
// (GXSTAT bit 14 set).
s32 G3X_GetMtxStackLevelPJ(s32 *level) {
    if (reg_G3X_GXSTAT & 0x4000) {
        return -1;
    }
    *level = (reg_G3X_GXSTAT & 0x2000) >> 13;
    return 0;
}

void G2Bg0OfsWrite(u32 offset) {
    reg_G2_BG0OFS = offset;
}
