#include "ov010/code_020d8b40.h"
#include "ov010/code_02108bec.h"
#include "main/code_020119e8.h"
#include "ov010/code_020d8628.h"
#include "ov000/code_020986e0.h"
#include "ov010/code_020d84ec.h"
#include "ov010/code_020d775c.h"
#include "ov010/code_020db4c0.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

inline UnkStruct_020030e8::~UnkStruct_020030e8() {}

BOOL func_ov010_020db4c0(void) {
    func_ov010_020db1e0(0xc70b0596);
    return func_ov010_020daecc();
}

inline UnkStruct_02125368::~UnkStruct_02125368() {}

s32 UnkStruct_021257d0::func_v15() {
    return mUnk_3f4.func_ov010_020db1b4(0xc70b0596);
}

s32 UnkStruct_021257d0::func_v0() {
    if (func_v13(0x40, data_0208b720) == 0) {
        return 0;
    }
    mUnk_ec.x = 0x1000;
    mUnk_ec.y = 0x1000;
    mUnk_ec.z = 0x1000;
    return UnkStruct_021256bc::func_v0();
}

void UnkStruct_02132378::func_ov010_020db43c() {
    mUnk_428 = 0;
    mUnk_42a = 0x1000;
    mUnk_42c = 0;
    mUnk_42e = 0;
}

void UnkStruct_02132378::func_ov010_020db360() {
    u8 v1 = mUnk_42e;
    if (v1 == 1) {
        s32 v2 = mUnk_42a;
        s32 v3 = v2 - ((v2 >> 4) + 0x80);
        if (v3 < 0) {
            v3 = 0;
        }
        s32 v4;
        if (v3 == 0) {
            mUnk_42e = 2;
            v4 = 0x1000;
        } else {
            u16 v5 = mUnk_42c + 0x1000;
            mUnk_42c = v5;
            v4 = 0x1000;
            v4 -= (s32) ((s64) v3 * data_02080304[(v5 >> 4 << 1) + 1] + 0x800 >> 12);
        }
        mUnk_42a = v3;
        mUnk_428 = v4;
        mUnk_3f4.func_ov010_020daee4(v4);
    } else if (v1 == 3) {
        s32 v2 = mUnk_428 - 0x1c0;
        if (v2 <= 0x200) {
            v2 = 0;
            mUnk_42e = 0;
        }
        mUnk_428 = v2;
        mUnk_3f4.func_ov010_020daee4(v2);
    }
}

void UnkStruct_02132378::func_ov010_020db338() {
    mUnk_428 = 0;
    mUnk_42a = 0x1000;
    mUnk_42c = 0x2000;
    mUnk_42e = 1;
}

void UnkStruct_02132378::func_ov010_020db318() {
    if (mUnk_428 != 0) {
        mUnk_42e = 3;
    } else {
        mUnk_42e = 0;
    }
}

void UnkStruct_02132378::func_ov010_020db2f0() {
    mUnk_428 = 0x1000;
    mUnk_3f4.func_ov010_020daee4(0x1000);
    mUnk_42e = 2;
}

Unk02022cb4 *func_ov010_020db1e0(u32 a) {
    return func_02009c64(a, 0);
}
