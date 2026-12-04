#include "ov129/code_020c453c_ov129.h"

void UnkStruct_020c3ab0::func_ov129_020c4764() {
    mUnk_00 = &UnkStruct_020c3ab0::func_ov129_020c453c;
}

void UnkStruct_020c3ab0::func_ov129_020c453c() {
    func_02043464(&mUnk_38.x, 4096, 256);
    func_02043464(&mUnk_38.y, 4096, 256);
    func_02043464(&mUnk_38.z, 4096, 256);
    func_ov129_020c4780();
    mUnk_33c = mUnk_33c + mUnk_33e;
    s32 v1 = -data_02080304[(mUnk_33c >> 4) * 2];
    s32 v2 = (s32) (((s64) mUnk_18.x * v1 + 0x800) >> 12);
    s32 v3 = (s32) (((s64) mUnk_18.y * v1 + 0x800) >> 12);
    Vec3 *v4 = mUnk_134;
    Vec3 *v5 = mUnk_74;
    s32 *v6 = mUnk_2b4;
    for (s32 i = 0; i < 4; i++) {
        for (s32 j = 0; j < 4; j++) {
            *v5 = *v4;
            v5->x += (s32) (((s64) *v6 * v2 + 0x800) >> 12);
            v5->y += (s32) (((s64) *v6 * v3 + 0x800) >> 12);
            func_02043464(v6, 0, 256);
            v4++;
            v5++;
            v6++;
        }
    }
    func_ov129_020c3bb0();
    if (func_0204354c(&mUnk_338, 0, 1)) {
        func_ov129_020c42ac();
    }
}
