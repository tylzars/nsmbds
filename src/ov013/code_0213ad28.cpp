#include "ov013/code_0213ad28.h"

inline UnkStruct_02039208::UnkStruct_02039208() {
}

BOOL UnkStruct_0213b30c::func_ov013_0213ae08(u32 a) {
    func_ov000_020af30c(data_ov000_020cad40, (u16) (mUnk_470.x >> 12), (u16) (-mUnk_470.y >> 12), 0, 0);
    func_ov000_0209ee64(mUnk_470.x, mUnk_470.y, 2, 1, 0, 3, 7);
    UnkStruct_02039208 v;
    v.x = mUnk_470.x;
    v.y = mUnk_470.y;
    v.z = mUnk_470.z;
    v.x = v.x + 0x8000;
    v.y = v.y - 0x8000;
    func_02022220(v);
    mUnk_470.y = mUnk_470.y - 0x10000;
    mUnk_4ac = mUnk_4ac + 1;
    if (mUnk_4ac >= a) {
        return 1;
    }
    return 0;
}

void UnkStruct_0213b30c::func_ov013_0213ad28() {
    for (s32 i = 0; i < 4; i++) {
        func_ov000_020af30c(data_ov000_020cad40, (u16) (mUnk_470.x >> 12), (u16) (-mUnk_470.y >> 12), 0, 0);
        func_ov000_0209ee64(mUnk_470.x, mUnk_470.y, 2, 1, 0, 3, 4);
        UnkStruct_02039208 v;
        v.x = mUnk_470.x;
        v.y = mUnk_470.y;
        v.z = mUnk_470.z;
        v.x = v.x + 0x8000;
        v.y = v.y - 0x8000;
        func_02022220(v);
        mUnk_470.x = mUnk_470.x + 0x10000;
    }
}
