#include "code_0206ab48.h"
#include "code_0206b1a8.h"

void FS_EndOverlay(FSOverlayInfo *info);
void FS_StartOverlay(FSOverlayInfo *info);
u32 FS_LoadOverlayImage(FSOverlayInfo *info);
u32 FS_LoadOverlayInfo(FSOverlayInfo *info, u32 selector, u32 index);

// Ends the overlay.
u32 FS_UnloadOverlayImage(FSOverlayInfo *info) {
    FS_EndOverlay(info);
    return 1;
}

// Loads an overlay and starts it.
u32 FS_LoadOverlay(u32 selector, u32 index) {
    FSOverlayInfo info;

    if (FS_LoadOverlayInfo(&info, selector, index) == 0 || FS_LoadOverlayImage(&info) == 0) {
        return 0;
    }
    FS_StartOverlay(&info);
    return 1;
}

// Ends a loaded overlay.
u32 FS_UnloadOverlay(u32 selector, u32 index) {
    FSOverlayInfo info;

    if (FS_LoadOverlayInfo(&info, selector, index) == 0 || FS_UnloadOverlayImage(&info) == 0) {
        return 0;
    }
    return 1;
}
