#include "ov089/code_0217e894_ov089.h"
#include "ov000/code_02099b6c.h"
#include "ov000/code_020a0500.h"
#include "ov000/code_020a3e04.h"
#include "main/code_02005230.h"
#include "main/code_02009560.h"
#include "main/code_02012638.h"
#include "main/code_02013c00.h"
#include "code_0204430c.h"

inline UnkStruct_020391e8::~UnkStruct_020391e8() {}

inline UnkStruct_020030a4::~UnkStruct_020030a4() {}

inline UnkStruct_020986e0::~UnkStruct_020986e0() {}

// non-matching: size: ldr r0, [pc, #88] before str r0, [r4, #924] has its own pool word vs ldr r0, [pc, #64] reusing
// the pool word of the ldr r1 at +0x18; size 0x104 vs 0x100
UnkStruct_0217fd20::~UnkStruct_0217fd20() {}

BOOL UnkStruct_0217fd20::func_ov089_0217eccc() {
    if (func_v13(0xa0, data_0208b720) == 0) {
        return FALSE;
    }
    func_ov089_0217f000(func_ov089_0217f030);
    func_ov089_0217f0f4(this, this);
    s32 v5 = mUnk_5c.mUnk_04;
    s32 v6 = mUnk_5c.mUnk_08;
    mUnk_5c.mUnk_04 = v5 + 0x10000;
    mUnk_5c.mUnk_08 = v6 + 0x10000;
    mUnk_5c.mUnk_0c = 0x180000;
    mUnk_6b8 = 0xa000;
    mUnk_6bc = 0;
    mUnk_6c0 = 0;
    mUnk_3e9 = 1;
    mUnk_6e0 = 0x4000;
    mUnk_6c8 = mUnk_5c.mUnk_08 + 0x20000;
    mUnk_f0 = 0x1000;
    mUnk_f4 = 0x1000;
    mUnk_f8 = 0x1000;
    mUnk_6e4 = 0;
    mUnk_6d8 = 0;
    mUnk_6f2 = 0;
    mUnk_6ec = (mUnk_08 >> 28) & 0xf;
    if (mUnk_6ec >= 9) {
        mUnk_6ec = 0;
    }
    if (mUnk_6ec >= 5) {
        mUnk_6ec = mUnk_6ec - 5;
    } else {
        mUnk_6ec = 0;
    }
    mUnk_3f4.func_02018c3c(mUnk_6ec);
    func_ov000_020a47a0((UnkStruct_020a4820 *) &mUnk_120, (Unk020ca8b8 *) this, &data_ov089_0217f93c, 0);
    mUnk_554.mUnk_04 = 0x1200;
    mUnk_554.mUnk_08 = 0x1200;
    mUnk_554.mUnk_0c = 0x1200;
    mUnk_420.func_ov000_020ab7b8(this, &data_ov089_0217fcfc, 0, 0, (UnkStruct_020391e8 *) &mUnk_554);
    mUnk_420.func_ov000_020ab3b4();
    func_ov089_0217eea0();
    mUnk_36c.mUnk_04 = 0x100;
    mUnk_36c.mUnk_08 = 0x100;
    mUnk_384.mUnk_04 = 0;
    mUnk_384.mUnk_08 = 0x20;
    mUnk_378.mUnk_04 = 0x100;
    mUnk_378.mUnk_08 = 0x100;
    mUnk_48c.func_02019440(0, 0x40000000, 0x1000, 0);
    func_ov089_0217f7d4(&data_ov089_0217fe48);
    func_ov000_020a46bc((UnkStruct_020a4820 *) &mUnk_120);
    return TRUE;
}

BOOL UnkStruct_0217fd20::func_v3() {
    mUnk_420.func_ov000_020ab350();
    mUnk_564.func_0201c01c();
    mUnk_5d4.func_0201c01c();
    mUnk_644.func_0201c01c();
    return TRUE;
}

BOOL UnkStruct_0217fd20::func_v9() {
    UnkStruct_02039208 v1 = mUnk_5c;
    func_02044814(&data_0208b6e8, v1.mUnk_04, v1.mUnk_08, v1.mUnk_0c);
    func_020448e0(&data_0208b6e8, mUnk_9c.mUnk_04, mUnk_9c.mUnk_06, mUnk_9c.mUnk_08);
    mUnk_48c.mUnk_60 = data_0208b6e8;
    mUnk_48c.func_v3((Vec3 *) &mUnk_f0);
    mUnk_48c.func_020196dc(4, (Unk020196dc *) &mUnk_534);
    mUnk_48c.func_020196dc(8, (Unk020196dc *) &mUnk_544);
    return TRUE;
}

void UnkStruct_0217fd20::func_v12() {}

void UnkStruct_0217fd20::func_ov000_0209d9fc() {}

// non-matching: size: no str r0, [sp, #4] after the ldr r0, [r4, #8] before the lsrs r0, r0, #28; size 0xfc vs 0x100
BOOL UnkStruct_0217fd20::func_v20() {
    func_ov089_0217f78c();
    mUnk_420.func_ov000_020ab2cc();
    mUnk_564.func_v2();
    mUnk_5d4.func_v2();
    mUnk_644.func_v2();
    if (mUnk_6d8 != 0) {
        UnkStruct_0209a0f4 *v1 = (UnkStruct_0209a0f4 *) func_02020608(mUnk_6f3);
        v1->func_v36(this, (UnkStruct_02039208 *) &mUnk_534, (s16) -mUnk_6e4, (s16) (mUnk_6e0 + 0x4400));
        u32 v2 = mUnk_08;
        u32 v3 = v2 >> 28;
        s32 v4;
        if (v3 != 0) {
            v4 = v3 - 1;
        } else {
            v4 = data_02088bdc.mUnk_20;
        }
        data_02085ac4 = v4 | 0x2000;
    }
    mUnk_6f2 = 0;
    func_ov000_0209adb0(0);
    return TRUE;
}

void UnkStruct_0217fd20::func_ov089_0217eea0() {
    mUnk_564.func_0201b918((Unk0201a834A *) this, 0x18000, 0x9000, -0x18000, 0x9000);
    mUnk_564.func_0201c080();
    mUnk_5d4.func_0201b918((Unk0201a834A *) this, -0x18000, 0x9000, -0x20000, -0x4000);
    mUnk_5d4.func_0201c080();
    mUnk_644.func_0201b918((Unk0201a834A *) this, 0x20000, -0x4000, 0x18000, 0x9000);
    mUnk_644.func_0201c080();
}

BOOL UnkStruct_0217fd20::func_v15() {
    void *v1 = func_02009cb4(0x5f9);
    void *v2 = func_02009cb4(0x5f8);
    if (mUnk_48c.func_02019530((NNSG3dResFileHeader *) v1, v2, 0, 0, 0) == 0) {
        return FALSE;
    }
    void *v3 = func_02009cb4(0x5fa);
    return mUnk_3f4.func_02018cf4((Unk02018e74B *) &mUnk_48c.mUnk_04, v3, 0, (u32) mUnk_48c.mUnk_5c) != 0;
}

void UnkStruct_0217fd20::func_ov089_0217f000(NNSG3dSbcCallBackFunc a) {
    mUnk_48c.func_02019838(a, 0, 6, 2);
}
