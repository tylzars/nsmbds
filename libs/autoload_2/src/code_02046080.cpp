#include "code_02046080.h"
#include "code_02066e98.h"
#include "code_0206f9e4.h"
#include "code_02046644.h"
#include "code_02070944.h"
#include "code_0208b7c4.h"
#include "code_01ffa9a0.h"
#include "code_0204430c.h"
#include "code_0207a674.h"

#include "autoload_3/wireless_and_multiboot_state.h"
#include "autoload_3/multiboot_wireless_work_buffers.h"
#include "autoload_3/multiboot_fake_parent_game_infos.h"
#include "main/zero_rotation.h"
#include "types.h"

static inline BOOL func_02046090_inline(u64 a) {
    BOOL b;

    if (OS_GetTick() - a > data_0208b830) {
        b = 1;
    } else {
        b = 0;
    }
    return b;
}

ParentEntry *RefreshFakeParentTables(void) {
    ParentEntry a;
    Unk0208e7e0 b;
    u16 i;
    if (gFakeScanState != 3) {
        i = 0;
        if (i < 4) {
            do {
                if (MB_FakeGetParentBssDesc(i, &a)) {
                    data_0208c0c0[i] = a;
                } else {
                    MI_CpuFill8(&data_0208c0c0[i], 0, sizeof(ParentEntry));
                }
                if (MB_FakeGetParentGameInfo(i, &b)) {
                    data_0208e7e0[i] = b;
                } else {
                    MI_CpuFill8(&data_0208e7e0[i], 0, sizeof(Unk0208e7e0));
                }
                i++;
            } while (i < 4);
        }
    }
    return data_0208c0c0;
}

Unk0208e7e0 *GetFakeParentGameInfoTable(void) {
    return data_0208e7e0;
}

BOOL TryEndFakeScanAndFreeBuffer(void) {
    u64 a;

    MB_FakeEndScan();
    a = OS_GetTick();
    while (GetFakeScanState() != 3) {
        if (func_02046090_inline(a)) {
            return 0;
        }
    }
    StartFakeChildEnd();
    a = OS_GetTick();
    while (GetFakeChildState() != 20) {
        if (func_02046090_inline(a)) {
            return 0;
        }
    }
    if (TryShutDownWireless() == 0) {
        return 0;
    }
    FreeToCurrentHeap(data_0208b7d8);
    data_0208b7d8 = 0;
    return 1;
}

BOOL TryEntryToFakeParent(void *a) {
    u64 b;

    MB_FakeEndScan();
    b = OS_GetTick();
    while (GetFakeScanState() != 3) {
        if (func_02046090_inline(b)) {
            TryEndFakeScanAndFreeBuffer();
            return 0;
        }
    }
    if (MB_FakeEntryToParent((u32) a)) {
        return 1;
    }
    TryEndFakeScanAndFreeBuffer();
    return 0;
}

BOOL IsFakeChildState11(void) {
    return GetFakeChildState() == 11;
}

s32 IsFakeScanActive(void) {
    return gFakeScanActive;
}

BOOL IsFakeChildStateOneOfFour(void) {
    if (GetFakeChildState() == 4 || GetFakeChildState() == 3 || GetFakeChildState() == 6 || GetFakeChildState() == 19) {
        return 1;
    }
    return 0;
}

void func_020461ac(WirelessMessage *) {
    data_0208b7c8 = 1;
}

BOOL TryInitAndEnableWireless(void) {
    if (WM_Init(data_0208d8e0, 1) == 0) {
        if (WM_Enable(func_020461ac) == 2) {
            return 1;
        }
        TryDisableAndFinishWireless();
    }
    return 0;
}

void func_0204614c(WirelessMessage *) {
    data_0208b7c8 = 0;
}

BOOL TryDisableAndFinishWireless(void) {
    u64 a;

    if (data_0208b7c8 != 0) {
        if (WM_Disable(func_0204614c) != 2) {
            return 0;
        }
        a = OS_GetTick();
        while (data_0208b7c8 != 0) {
            if (func_02046090_inline(a)) {
                return 0;
            }
        }
    }
    return WM_Finish() == 0;
}

s32 IsWirelessEnabled(void) {
    return data_0208b7c8;
}

inline ZeroRotation::ZeroRotation() {
    mAngleX = 0;
    mAngleY = 0;
    mAngleZ = 0;
}

ZeroRotation gZeroRotation;
