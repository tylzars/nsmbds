#include "wireless_link_control_2.h"
#include "code_0206f9e4.h"
#include "code_02065cb0.h"

u16 WM_GetLinkLevel(void) {
    WMArm9Buf *w;

    w = WMi_GetSystemWork();
    if (WMi_CheckInitialized() != 0) {
        return 0;
    }
    DC_InvalidateRange(w->mStatusArea, 2);
    switch (w->mStatusArea->mState) {
    case 9:
        DC_InvalidateRange(&w->mStatusArea->mConnectedChildren, 2);
        if (w->mStatusArea->mConnectedChildren == 0) {
            return 0;
        }
    case 10:
    case 11:
        DC_InvalidateRange(&w->mStatusArea->mLinkLevel, 2);
        return w->mStatusArea->mLinkLevel;
    default:
        return 0;
    }
}
