#include "code_02070084.h"

extern void DC_InvalidateRange(void *a, u32 b);
extern s32 WMi_CheckInitialized(void);
extern Unk0206f9e4 *func_0206fa5c(void);

u16 func_02070084(void) {
    Unk0206f9e4 *w;

    w = func_0206fa5c();
    if (WMi_CheckInitialized() != 0) {
        return 0;
    }
    DC_InvalidateRange(w->mUnk_04, 2);
    switch (w->mUnk_04->mUnk_00) {
    case 9:
        DC_InvalidateRange(&w->mUnk_04->mUnk_182, 2);
        if (w->mUnk_04->mUnk_182 == 0) {
            return 0;
        }
    case 10:
    case 11:
        DC_InvalidateRange(&w->mUnk_04->mUnk_bc, 2);
        return w->mUnk_04->mUnk_bc;
    default:
        return 0;
    }
}
