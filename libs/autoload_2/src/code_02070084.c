#include "code_02070084.h"
#include "code_0206f9e4.h"
#include "code_02065cb0.h"

extern s32 WMi_CheckInitialized(void);

u16 WM_GetLinkLevel(void) {
    Unk0206f9e4 *w;

    w = WMi_GetSystemWork();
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
