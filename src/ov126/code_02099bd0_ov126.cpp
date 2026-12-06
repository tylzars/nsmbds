#include "ov126/code_02099bd0_ov126.h"
#include "main/code_02003bf8.h"
#include "main/code_0200da60.h"
#include "main/code_02023f80.h"
#include "code_02063894.h"
#include "main/code_02007f70.h"
#include "main/code_02008a6c.h"
#include "ov126/unk_types.h"

void UnkStruct_0209a8c0::func_ov126_02099d1c() {
    switch (data_ov130_021395f8) {
        case 0:
            mUnk_110 = 0;
            mUnk_114 = 0;
            break;
        case 1:
            mUnk_110 = 0x100;
            mUnk_114 = 0;
            break;
        case 2:
            mUnk_110 = 0;
            mUnk_114 = 0x100;
            break;
        case 3:
            mUnk_110 = 0x100;
            mUnk_114 = 0x100;
            break;
    }
}

void UnkStruct_0209a8c0::func_ov126_02099cbc() {
    func_ov126_02099d1c();
    func_02023b6c(mUnk_110, mUnk_114);
    if (data_ov126_0209a758[data_ov130_021395f8] == 5) {
        func_02023b44(0, 0);
    } else {
        func_02023b44(0x100, 0);
    }
    func_ov126_02099394();
}

void UnkStruct_0209a8c0::func_ov126_02099bd0(s32 a) {
    void *v1;
    switch (a / 9) {
        case 0:
            v1 = LoadFileToHeapAndStoreCache(0xd816);
            break;

        case 1:
            v1 = LoadFileToHeapAndStoreCache(0xd818);
            break;

        case 2:
            v1 = LoadFileToHeapAndStoreCache(0xd819);
            break;

        case 3:

        default:
            v1 = LoadFileToHeapAndStoreCache(0xd800);
            break;
    }
    FlushCacheRangeOrAll(v1, 0x200);
    s32 v2 = data_ov126_0209a768[a / 9][a % 9];
    GXS_LoadBGPltt((u8 *) v1 + v2 * 64 + 32, v2 * 32 + 224, 32);
    FreeBlockIfNotNull(v1);
}

const s32 data_ov126_0209a768[4][9] = {
    {0, 1, 2, 3, 4, -1, -2, -1, 0},
    {0, 1, 2, 3, 5, -1, -2, -1, 0},
    {1, 2, 6, -1, -1, -1, -2, -1, 0},
    {0, 1, 2, 3, 5, -1, -2, -1, 0},
};
