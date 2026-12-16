#include "vram_load_2d_graphics.h"
#include "vram_bank_display_setup_4.h"
#include "registers.h"

#include "autoload_3/vram_bank_masks.h"
#include "autoload_3/thread_and_vram_state.h"
#include "geometry_render_state_3.h"
#include "model_draw_state_3.h"
#include "fixed_vector_math_3.h"
#include "fixed_vector_math.h"
#include "dma_copy_fill_wait_4.h"

void GXS_EndLoadBGExtPltt(void) {
    if (GXi_DmaId != -1) {
        MI_WaitDma(GXi_DmaId);
    }
    GX_SetBankForSubBGExtPltt(sSubBGExtPltt);
    sSubBGExtPltt = 0;
}

void LoadOrWriteMatrix44(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, MtxFx44 *h) {
    vu32 *o;
    s64 n;
    s64 m;
    s32 l;
    s32 k;
    s32 j;
    s32 i;
    i = FX_Div(b, a);
    if (f != 0x1000) {
        i = i * f / 0x1000;
    }
    reg_CP_DIV_NUMER = (u64) ((u32) i) << 32;
    reg_CP_DIV_DENOM = (u32) c;
    if (g != 0) {
        reg_G3_MTX_MODE = 0;
        o = &reg_G3_MTX_LOAD_4x4;
    }
    if (h != 0) {
        h->mRows[0].y = 0;
        h->mRows[0].z = 0;
        h->mRows[0].wComponent = 0;
        h->mRows[1].x = 0;
        h->mRows[1].z = 0;
        h->mRows[1].wComponent = 0;
        h->mRows[2].x = 0;
        h->mRows[2].y = 0;
        h->mRows[2].wComponent = -f;
        h->mRows[3].x = 0;
        h->mRows[3].y = 0;
        h->mRows[3].wComponent = 0;
    }
    j = FX_GetDivResult();
    reg_CP_DIV_NUMER = 0x100000000000ULL;
    reg_CP_DIV_DENOM = (u32) (d - e);
    if (g != 0) {
        *o = j;
        *o = 0;
        *o = 0;
        *o = 0;
        *o = 0;
        *o = i;
        *o = 0;
        *o = 0;
        *o = 0;
        *o = 0;
    }
    if (h != 0) {
        h->mRows[0].x = j;
        h->mRows[1].y = i;
    }
    m = FX_GetDivResultFx64c();
    if (f != 0x1000) {
        m = m * f / 0x1000;
    }
    n = (s64) (d << 1) * e + 0x800 >> 12;
    k = m * (e + d) + 0x80000000 >> 32;
    l = m * (s32) n + 0x80000000 >> 32;
    if (g != 0) {
        *o = k;
        *o = -f;
        *o = 0;
        *o = 0;
        *o = l;
        *o = 0;
    }
    if (h != 0) {
        h->mRows[2].z = k;
        h->mRows[3].z = l;
    }
}
