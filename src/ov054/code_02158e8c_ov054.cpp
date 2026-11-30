#include "ov054/code_02158e8c_ov054.h"

inline UnkStruct_020391e8::UnkStruct_020391e8() {}

inline UnkStruct_020391e8::~UnkStruct_020391e8() {}

inline UnkStruct_02039208::UnkStruct_02039208() {}

inline UnkStruct_020986e0::~UnkStruct_020986e0() {}

inline UnkStruct_0216d888::UnkStruct_0216d888() : mUnk_3f4(0) {}

inline UnkStruct_0216d888::~UnkStruct_0216d888() {}

inline UnkStruct_0216d9f4::UnkStruct_0216d9f4() : mUnk_49c(0) {}

inline UnkStruct_0216d9f4::~UnkStruct_0216d9f4() {}

Unk0216d9f4Fn data_ov054_021717a8 = &UnkStruct_0216d9f4::func_ov054_02158d3c;
Unk0216d9f4Fn data_ov054_021717a0 = &UnkStruct_0216d9f4::func_ov054_02158be8;
Unk0216d9f4Fn data_ov054_021717b0 = &UnkStruct_0216d9f4::func_ov054_02158a94;

inline UnkStruct_0216db08::UnkStruct_0216db08() {}

inline UnkStruct_0216dc1c::UnkStruct_0216dc1c() {}

BOOL UnkStruct_0216d9f4::func_ov054_02158e8c() {
    if (mUnk_411 != 0) {
        s8 v2;
        s8 v1 = mUnk_40d;
        if (v1 != -1) {
            mUnk_4bc = v1;
            v2 = mUnk_40f;
        }
        v1 = mUnk_40e;
        if (v1 != -1) {
            mUnk_4bc = v1;
            v2 = mUnk_410;
        }
        func_ov000_0209eefc(mUnk_5c.mUnk_04, mUnk_5c.mUnk_08, (u8) v2, 0, 1, mUnk_4bc, data_ov054_0216c108[mUnk_4b8]);
        func_020200d4(mUnk_4bc, 10);
        func_0204d08c((Unk0204ccec *) this);
        return 0;
    }
    if (mUnk_4b8 != 0) {
        return 0;
    }
    if (mUnk_412 != 0) {
        s8 v1 = mUnk_407;
        if (v1 != -1) {
            mUnk_4bc = v1;
        }
        v1 = mUnk_408;
        if (v1 != -1) {
            mUnk_4bc = v1;
        }
        s16 v3 = mUnk_9c.mUnk_08;
        if (v3 <= 0x4000 && v3 >= -0x4000) {
            func_ov054_02159240(&data_ov054_021717a0);
            mUnk_4ba = 2;
            if (mUnk_4ac == 0) {
                func_ov054_0215914c();
            }
        } else {
            if (mUnk_407 != -1) {
                func_ov054_02159118((UnkStruct_0209a0f4 *) func_02020608(mUnk_407));
            }
            if (mUnk_408 != -1) {
                func_ov054_02159118((UnkStruct_0209a0f4 *) func_02020608(mUnk_408));
            }
        }
    }
    if (mUnk_413 == 2) {
        u32 v4 = mUnk_4a8;
        if (v4 >= 0x6000 && v4 < 0xa000) {
            mUnk_4ba = 3;
            func_ov054_02159240(&data_ov054_021717b0);
            if (mUnk_4ac == 0) {
                func_ov054_0215914c();
            }
        }
        if (mUnk_407 != -1) {
            func_ov054_02159118((UnkStruct_0209a0f4 *) func_02020608(mUnk_407));
        }
        if (mUnk_408 != -1) {
            func_ov054_02159118((UnkStruct_0209a0f4 *) func_02020608(mUnk_408));
        }
    }
    u32 v5 = mUnk_4a8;
    if (v5 <= 0x2000 || v5 >= 0xe000) {
        if (mUnk_405 != -1) {
            func_ov054_02159118((UnkStruct_0209a0f4 *) func_02020608(mUnk_405));
        }
        if (mUnk_406 != -1) {
            func_ov054_02159118((UnkStruct_0209a0f4 *) func_02020608(mUnk_406));
        }
    }
    return 0;
}

void UnkStruct_0216d9f4::func_ov054_02159118(UnkStruct_0209a0f4 *a) {
    a->func_v25((UnkStruct_0209a0f4 *) this, 0, 0x4000, 0);
}

void UnkStruct_0216d9f4::func_ov054_0215914c() {
    UnkStruct_02039208 v1(mUnk_5c.mUnk_04, mUnk_5c.mUnk_08 - 0x8000, 0);
    func_ov000_0209e49c(&v1, data_ov054_0216c120[mUnk_4ac], mUnk_4bc, mUnk_4ba << 18, 0, 0);
    if (mUnk_4ac == 3) {
        func_ov000_020af844((Unk020af0cc *) data_ov000_020cad40, (u16) mUnk_49c.mUnk_04, (u16) mUnk_49c.mUnk_08);
    }
}

void UnkStruct_0216d9f4::func_ov054_021591f8() {
    if (mUnk_41c == 0) {
        func_ov054_02159240(&data_ov054_021717a8);
    }
    (this->*(*mUnk_41c))();
}

BOOL UnkStruct_0216d9f4::func_ov054_02159240(Unk0216d9f4Fn *a) {
    if (mUnk_41c != a) {
        if (mUnk_41c != 0) {
            mUnk_4bd = -1;
            (this->*(*mUnk_41c))();
        }
        mUnk_41c = a;
        mUnk_4bd = 0;
        (this->*(*mUnk_41c))();
    }
    return 1;
}

UnkStruct_0216db08 *func_ov054_021592cc(void) {
    return new UnkStruct_0216db08;
}

UnkStruct_0216dc1c *func_ov054_02159338(void) {
    return new UnkStruct_0216dc1c;
}

UnkStruct_0216d9f4 *func_ov054_021593a4(void) {
    return new UnkStruct_0216d9f4;
}

UnkStruct_0216dc1c::~UnkStruct_0216dc1c() {}

UnkStruct_0216db08::~UnkStruct_0216db08() {}
