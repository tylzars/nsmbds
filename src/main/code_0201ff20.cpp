#include "main/code_0201fb30.h"
#include "main/code_020a0edc.h"
#include "autoload_3/data_0208b0f4.h"
#include "autoload_3/data_0208b320.h"
#include "main/code_02025a44.h"
#include "main/code_02005eb0.h"
#include "main/code_02009560.h"
#include "main/code_0201f2e0.h"
#include "main/code_020204d0.h"
#include "ov011/code_0212b160.h"

u32 func_020204c0(s32 a) {
    return data_0208b394[a];
}

void func_0202048c(s32 a) {
    if (((data_ov000_020ca8b4 + 0xfff) >> 12) != 0) {
        data_0208b394[a]++;
    }
}

void func_0202047c(u32 a, u32 b) {
    data_0208b36c[a] = b;
}

u32 func_0202046c(s32 a) {
    return data_0208b36c[a];
}

void func_02020454(s32 a) {
    data_0208b36c[a]++;
}

void func_02020444(u32 a, u32 b) {
    data_0208b374[a] = b;
}

void func_0202042c(s32 a) {
    data_0208b374[a]++;
}

void SetCoinCount(s32 slotIndex, u32 coins) {
    gCoinCounts[slotIndex] = coins;
}

u32 GetCoinCount(s32 slotIndex) {
    return gCoinCounts[slotIndex];
}

static inline BOOL func_02020354_inline(void) {
    return data_02085a84 != 0;
}

BOOL TryAddCoin(s32 slotIndex) {
    if (slotIndex < 0 || slotIndex >= 2) {
        return 0;
    }
    if (func_02020354_inline()) {
        if (gCoinCounts[slotIndex] != 7) {
            gCoinCounts[slotIndex]++;
        } else {
            func_ov000_020bf150(slotIndex);
            gCoinCounts[slotIndex] = 0;
        }
    } else {
        if (gCoinCounts[slotIndex] != 99) {
            gCoinCounts[slotIndex]++;
        } else {
            func_ov000_0209ab04(8, slotIndex);
            gCoinCounts[slotIndex] = 0;
        }
    }
    return 1;
}

void SetScore(s32 slotIndex, u32 score) {
    gScores[slotIndex] = score;
}

u32 GetScore(s32 slotIndex) {
    return gScores[slotIndex];
}

void AddScore(u32 slotIndex, s32 amount) {
    if (slotIndex & ~1) {
        return;
    }
    gScores[slotIndex] += amount;
    data_02088bdc.mRunningScore += amount;
}

void func_020202f0(s32 a, s32 b) {
    data_0208b38c[a] = b;
}

s32 func_020202e0(s32 a) {
    return data_0208b38c[a];
}

void func_020202d0(s32 a, s32 b) {
    data_0208b39c[a] = b;
}

s32 func_020202c0(s32 a) {
    return data_0208b39c[a];
}

void SetSlotCount(u32 count) {
    gSlotCount = count;
}

s32 GetSlotCount(void) {
    return gSlotCount;
}

void func_02020290(u32 a) {
    data_0208b340 = a;
}

s32 func_02020280(void) {
    return data_0208b340;
}

void SetSlotCharacter(s32 a, u32 b) {
    data_0208b330[a] = b;
}

u32 GetSlotCharacter(s32 a) {
    return data_0208b330[a];
}

void func_02020250(s32 a, u32 b) {
    data_0208b32c[a] = b;
}

u32 func_02020240(s32 a) {
    return data_0208b32c[a];
}

void func_02020230(s32 a, u32 b) {
    data_0208b328[a] = b;
}

u32 func_02020220(s32 a) {
    return data_0208b328[a];
}

void SetMatTexPlttBase(s32 a, u32 b) {
    data_0208b3bc[a] = b;
}

u32 func_020201f8(s32 a) {
    return data_0208b3bc[a];
}

void SetMatTexImageParam(s32 a, s32 b) {
    data_0208b414[a] = b;
}

s32 func_020201d8(s32 a) {
    return data_0208b414[a];
}

void func_020201c8(s32 a, s8 b) {
    data_0208b324[a] = b;
}

s32 func_020201b8(s32 a) {
    return data_0208b324[a];
}

void func_020201a0(u32 a) {
    func_ov011_0212b384(GetObjectBySlot(a), a);
}

void func_0202018c(s8 a, u32 b) {
    data_0208b350[a] = b;
}

s32 func_02020178(s8 a) {
    return data_0208b350[a];
}

void func_02020164(s8 a, u32 b) {
    data_0208b344[a] = b;
}

void func_02020150(s32 a, s32 b) {
    data_0208b334[a] = b;
}

s32 func_0202013c(s8 a) {
    return data_0208b334[a];
}

void func_02020128(s32 a, s32 b) {
    data_0208b33c[a] = b;
}

s32 func_02020114(s32 a) {
    return data_0208b33c[a];
}

s32 func_020200d4(s32 a, s32 b) {
    s16 *p;

    p = &data_0208b33c[a];
    *p += b;
    if (*p > 1000) {
        *p = 1000;
    }
    return *p;
}

void func_020200c4(s32 a, s32 b) {
    data_0208b354[a] = b;
}

s32 func_020200b4(s32 a) {
    return data_0208b354[a];
}

void func_0202009c(s32 a, s32 b, s32 c) {
    data_0208b3a4[0] = a;
    data_0208b3a4[1] = b;
    data_0208b3a4[2] = c;
}

void func_02020080(UnkStruct_02039208 *a) {
    func_0202009c(a->x, a->y, a->z);
}

void func_02020068(s32 a, s32 b, s32 c) {
    data_0208b3b0[0] = a;
    data_0208b3b0[1] = b;
    data_0208b3b0[2] = c;
}

void func_0202004c(UnkStruct_02039208 *a) {
    func_02020068(a->x, a->y, a->z);
}

s32 func_0202003c(void) {
    return data_0208b34c;
}

void func_0202002c(s32 a) {
    data_0208b34c = a;
}

s32 func_0202001c(void) {
    return data_0208b338;
}

void func_0202000c(s32 a) {
    data_0208b338 = a;
}

UnkStruct_0201ff20::UnkStruct_0201ff20() {
    mGroup = 3;
    mGroupMask = (1 << mGroup) | 0x80;
    mGroupMask |= 0x40;
}

s32 UnkStruct_0201ff20::TryPassExecuteGate() {
    if (!UnkStruct_020a0edc::TryPassExecuteGate() || data_0208b320 != 0 && mUnk_120 == 0) {
        return 0;
    }
    return 1;
}

void UnkStruct_020a0edc::func_v19(s32 a) {
    mPos.x += a;
}

void UnkStruct_020a0edc::func_v18(s32 a) {
    mPos.x = a;
}
