#include "code_02046080.h"
#include "code_02066e98.h"
#include "code_0206f9e4.h"
#include "code_02046644.h"
#include "code_02070944.h"
#include "code_0208b7c4.h"
#include "code_01ffa9a0.h"
#include "code_0204430c.h"
#include "code_0207a674.h"

#include "autoload_3/data_0208b788.h"
#include "autoload_3/data_0208c7c0.h"
#include "autoload_3/data_0208e7e0.h"
#include "main/code_02026100.h"
extern u16 gFakeScanState;

static inline BOOL func_02046090_inline(u64 a) {
    BOOL b;

    if (OS_GetTick() - a > data_0208b830) {
        b = 1;
    } else {
        b = 0;
    }
    return b;
}

Unk0208c0c0 *RefreshFakeParentTables(void) {
    Unk0208c0c0 a;
    Unk0208e7e0 b;
    u16 i;
    if (gFakeScanState != 3) {
        i = 0;
        if (i < 4) {
            do {
                if (MB_FakeGetParentBssDesc(i, &a)) {
                    data_0208c0c0[i] = a;
                } else {
                    MI_CpuFill8(&data_0208c0c0[i], 0, sizeof(Unk0208c0c0));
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
    func_02044a50(data_0208b7d8);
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

BOOL func_02046220(void) {
    return GetFakeChildState() == 11;
}

s32 IsFakeScanActive(void) {
    return gFakeScanActive;
}

BOOL func_020461c0(void) {
    if (GetFakeChildState() == 4 || GetFakeChildState() == 3 || GetFakeChildState() == 6 || GetFakeChildState() == 19) {
        return 1;
    }
    return 0;
}

void func_020461ac(void) {
    data_0208b7c8 = 1;
}

BOOL TryInitAndEnableWireless(void) {
    if (WM_Init(data_0208d8e0, 1) == 0) {
        if (WM_Enable((WirelessMessageCallback)func_020461ac) == 2) {
            return 1;
        }
        TryDisableAndFinishWireless();
    }
    return 0;
}

void func_0204614c(void) {
    data_0208b7c8 = 0;
}

BOOL TryDisableAndFinishWireless(void) {
    u64 a;

    if (data_0208b7c8 != 0) {
        if (WM_Disable((WirelessMessageCallback)func_0204614c) != 2) {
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

inline UnkStruct_02026100::UnkStruct_02026100() {
    mUnk_04 = 0;
    mUnk_06 = 0;
    mUnk_08 = 0;
}

UnkStruct_02026100 data_0208b77c;
