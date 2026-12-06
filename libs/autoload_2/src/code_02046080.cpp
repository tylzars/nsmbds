#include "code_02046080.h"
#include "code_02066e98.h"
#include "code_0206f9e4.h"
#include "code_02046644.h"
#include "code_02070944.h"
#include "code_0208b7c4.h"

#include "autoload_3/data_0208b788.h"
#include "autoload_3/data_0208c7c0.h"
#include "autoload_3/data_0208e7e0.h"
#include "main/code_02026100.h"
extern u16 data_020851fc;

extern u64 OS_GetTick(void);
extern void MB_FakeEndScan(void);
extern s32 MB_FakeEntryToParent(u32 a);
extern void func_0207b5c4(void);
extern void func_02044a50(void *a);
extern s32 MB_FakeGetParentBssDesc(u32 index, void *destination);
extern s32 MB_FakeGetParentGameInfo(u32 a, void *b);

static inline BOOL func_02046090_inline(u64 a) {
    BOOL b;

    if (OS_GetTick() - a > data_0208b830) {
        b = 1;
    } else {
        b = 0;
    }
    return b;
}

Unk0208c0c0 *func_020463f8(void) {
    Unk0208c0c0 a;
    Unk0208e7e0 b;
    u16 i;
    if (data_020851fc != 3) {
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

Unk0208e7e0 *func_020463ec(void) {
    return data_0208e7e0;
}

BOOL func_020462e8(void) {
    u64 a;

    MB_FakeEndScan();
    a = OS_GetTick();
    while (func_02046808() != 3) {
        if (func_02046090_inline(a)) {
            return 0;
        }
    }
    func_0207b5c4();
    a = OS_GetTick();
    while (func_020467e8() != 20) {
        if (func_02046090_inline(a)) {
            return 0;
        }
    }
    if (func_02046ca4() == 0) {
        return 0;
    }
    func_02044a50(data_0208b7d8);
    data_0208b7d8 = 0;
    return 1;
}

BOOL func_02046240(void *a) {
    u64 b;

    MB_FakeEndScan();
    b = OS_GetTick();
    while (func_02046808() != 3) {
        if (func_02046090_inline(b)) {
            func_020462e8();
            return 0;
        }
    }
    if (MB_FakeEntryToParent((u32) a)) {
        return 1;
    }
    func_020462e8();
    return 0;
}

BOOL func_02046220(void) {
    return func_020467e8() == 11;
}

s32 func_02046210(void) {
    return data_0208b7c0;
}

BOOL func_020461c0(void) {
    if (func_020467e8() == 4 || func_020467e8() == 3 || func_020467e8() == 6 || func_020467e8() == 19) {
        return 1;
    }
    return 0;
}

void func_020461ac(void) {
    data_0208b7c8 = 1;
}

BOOL func_02046160(void) {
    if (WM_Init(data_0208d8e0, 1) == 0) {
        if (WM_Enable((WirelessMessageCallback) func_020461ac) == 2) {
            return 1;
        }
        func_02046090();
    }
    return 0;
}

void func_0204614c(void) {
    data_0208b7c8 = 0;
}

BOOL func_02046090(void) {
    u64 a;

    if (data_0208b7c8 != 0) {
        if (WM_Disable((WirelessMessageCallback) func_0204614c) != 2) {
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

s32 func_02046080(void) {
    return data_0208b7c8;
}

inline UnkStruct_02026100::UnkStruct_02026100() {
    mUnk_04 = 0;
    mUnk_06 = 0;
    mUnk_08 = 0;
}

UnkStruct_02026100 data_0208b77c;
