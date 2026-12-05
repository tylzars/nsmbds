#include "ov010/code_020e6c10.h"
#include "ov010/code_02108bec.h"
#include "autoload_3/data_0208b6e8.h"

static inline Vec3 *func_ov010_020e6f0c_inline(UnkStruct_02039208 *p) {
    return p;
}

inline UnkStruct_02039208::UnkStruct_02039208() {}

UnkStruct_020e7a3c::UnkStruct_020e7a3c() {}

UnkStruct_020e7a3c::~UnkStruct_020e7a3c() {}

s32 UnkStruct_020e7a3c::func_v2() {
    void *v1 = func_02009cb4(0x4db);
    if (v1 != 0) {
        if (mUnk_04.func_02019948((NNSG3dResFileHeader *) v1, 0, 0) != 0) {
            return 1;
        }
        func_0205a2d8(mUnk_04.mUnk_58, 1, 0x80);
        func_0205a2d8(mUnk_04.mUnk_58, 1, 0x400);
    }
    return 0;
}

void UnkStruct_020e7a3c::func_v3(s32 a) {
    UnkStruct_020e73e0 *v1 = (UnkStruct_020e73e0 *) a;
    UnkStruct_02039208 v2;
    UnkStruct_02039208 *p = &v1->mUnk_2c;
    v2.x = p->x;
    v2.y = p->y;
    v2.z = p->z;
    UnkStruct_020391f8 v3(v1->mUnk_5c);
    func_ov000_020a04c0(&v2, &v3, 1);
    func_02044814(&data_0208b6e8, v2.x, v2.y, v2.z);
    func_02044888(&data_0208b6e8, v3.mUnk_06);
    func_02044a24(&data_0208b6e8, 0, 0x8000, 0);
    func_020448b4(&data_0208b6e8, v3.mUnk_04);
    func_02044a24(&data_0208b6e8, 0, -0x8000, 0);
    func_0204485c(&data_0208b6e8, v3.mUnk_08);
    mUnk_04.mUnk_60 = data_0208b6e8;
    mUnk_04.func_v3(func_ov010_020e6f0c_inline(&v1->mUnk_4c));
}

BOOL UnkStruct_020e73e0::func_ov010_020e787c() {
    mUnk_aa = 0;
    func_ov010_020e7084(&UnkStruct_020e73e0::func_ov010_020e7864);
    func_ov010_020e6f78(&UnkStruct_020e73e0::func_ov010_020e7630);
    return 1;
}
