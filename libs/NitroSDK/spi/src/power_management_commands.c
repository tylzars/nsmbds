#include "power_management_commands.h"
#include "power_management_commands_2.h"
#include "registers.h"
#include "power_management_commands_5.h"
#include "sound_archive_stream.h"


// Anything but 1 counts as 0. Switches the screens on or off with no LED change; returns 0 when the turn-on guard of
// PMi_SetLCDPower refuses.
BOOL PM_SetLCDPower(u32 sw) {
    if (sw != POWER_SWITCH_ARG_ON) {
        sw = POWER_SWITCH_ARG_OFF;
    }
    return PMi_SetLCDPower(sw, 0, 0, 1);
}

// Returns bit 0 of reg_GX_POWCNT: 1 while the screens are powered.
int PM_GetLCDPower(void) {
    return (reg_GX_POWCNT & 1) != 0 ? 1 : 0;
}

// Puts info first in *listp.
void PMi_PrependList(PMSleepCallbackInfo **listp, PMSleepCallbackInfo *info) {
    if (listp != 0) {
        info->mNext = *listp;
        *listp = info;
    }
}

// Puts info last in *listp.
void PMi_AppendList(PMSleepCallbackInfo **listp, PMSleepCallbackInfo *info) {
    PMSleepCallbackInfo *last;
    PMSleepCallbackInfo *next;

    if (listp == 0) {
        return;
    }
    last = *listp;
    if (last == 0) {
        info->mNext = 0;
        *listp = info;
        return;
    }
    next = last->mNext;
    while (next != 0) {
        last = next;
        next = next->mNext;
    }
    info->mNext = next;
    last->mNext = info;
}

// Unlinks info from *listp.
void PMi_DeleteList(PMSleepCallbackInfo **listp, PMSleepCallbackInfo *info) {
    PMSleepCallbackInfo *current;
    PMSleepCallbackInfo *previous;

    if (listp == 0) {
        return;
    }
    current = *listp;
    previous = current;
    if (current == 0) {
        return;
    }
    do {
        if (current == info) {
            if (current == previous) {
                *listp = current->mNext;
            } else {
                previous->mNext = current->mNext;
            }
            return;
        }
        previous = current;
        current = current->mNext;
    } while (current != 0);
}

// Calls PMSleepCallbackInfo.mCallback with mArg for each entry of the list.
void PMi_ExecuteList(PMSleepCallbackInfo *list) {
    if (list == 0) {
        return;
    }
    do {
        list->mCallback(list->mArg);
        list = list->mNext;
    } while (list != 0);
}
