#include "ov129/code_020c453c_ov129.h"

Unk020c3ab0Fn func_ov129_020c4764() {
    return data_ov129_021189c4;
}

// non-matching: size, frame: sub sp, sp, #48 at entry and add r0, sp, #40 before the func_ov129_020c42ac call, then ldr
// r2, [sp, #40] and str r2, [r0] after it, not sub sp, sp, #40 and ldr r0, [sp] with no copy; size 0x23c vs 0x228
void UnkStruct_020c3ab0::func_ov129_020c453c() {
    func_02043464(&mUnk_3c.x, 4096, 256);
    func_02043464(&mUnk_3c.y, 4096, 256);
    func_02043464(&mUnk_3c.z, 4096, 256);
    func_ov129_020c4780();
    mUnk_33c = mUnk_33c + mUnk_33e;
    s32 v1 = -data_02080304[(mUnk_33c >> 4) * 2];
    s32 v2 = (s32) (((s64) mUnk_1c.x * v1 + 0x800) >> 12);
    s32 v3 = (s32) (((s64) mUnk_1c.y * v1 + 0x800) >> 12);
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
        mUnk_00 = func_ov129_020c42ac();
    }
}
