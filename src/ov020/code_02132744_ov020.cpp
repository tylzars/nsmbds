#include "ov020/code_02132744_ov020.h"
#include "ov020/unk_types.h"
#include "autoload_2/code_0204c568.h"
#include "ov010/code_020db4c0.h"
#include "ov011/code_0212b160.h"
#include "ov010/code_02108bec.h"
#include "main/code_020119e8.h"

inline Vector::Vector() {}

const Unk02132f34 data_ov020_02132f34[] = {{0, 0}, {1, 1}, {3, 3}, {2, 2}};
const Unk02132f54 data_ov020_02132f54[] = {
    {0, -0x10000, 0, 0x1000}, {0, 0x10000, 0, -0x1000}, {0x40000, 0, -0x1000, 0}, {-0x40000, 0, 0x1000, 0}};

ProcessKindRecord gStraightQuadPlatformCreatorRecord = {{CreateStraightQuadPlatformCreator, 0xb1, 0xd8},
                                                        LoadFileAndResetNextZIndex};

Process *CreateStraightQuadPlatformCreator() {
    return new StraightQuadPlatformCreator;
}

s32 StraightQuadPlatformCreator::TryInitOnCreate() {
    s32 g = 0;
    u32 h;
    mVisible = 0;
    mPendingReactions = 1;
    u32 a = mUnk_08;
    u32 b = (a & 0x10000000) >> 28;
    u32 c = (a & 0x30000) >> 16;
    mUnk_3fa = b;
    const Unk02132f34 *p = &data_ov020_02132f34[c];
    mUnk_3f4 = p;
    mTimer = 0x80;
    Vector v1;
    v1.x = mPos.x;
    v1.y = mPos.y;
    h = *((volatile u32 *) (&data_ov020_02132f34[c].mUnk_00));
    v1.z = mPos.z;
    const Unk02132f54 *d = &data_ov020_02132f54[p->mUnk_04];
    s32 e = d->mUnk_08 << 7;
    s32 f = d->mUnk_0c << 7;
    if (g < 4) {
        h = *((volatile u32 *) (&data_ov020_02132f34[c].mUnk_00));
        do {
            CreateWithStartValues(PROCESS_KIND_STRAIGHT_QUAD_PLATFORM, h | b << 28, &v1, 0, 0, 0);
            v1.x = v1.x + e;
            v1.y = v1.y + f;
            g = g + 1u;
            g = (s32) g;
        } while (g < 4);
    }
    return 1;
}

BOOL StraightQuadPlatformCreator::AdvanceNormalState() {
    if (mUnk_3fa == 0) {
        if (RequestEndIfOutOfBounds(0)) {
            return TRUE;
        }
    }
    mTimer--;
    if (mTimer == 0) {
        u32 a = mUnk_3f4->mUnk_00;
        u32 b = mUnk_3fa;
        mTimer = 0x80;
        CreateWithStartValues(PROCESS_KIND_STRAIGHT_QUAD_PLATFORM, a | (b << 28), &mPos, 0, 0, 0);
    }
    return TRUE;
}
