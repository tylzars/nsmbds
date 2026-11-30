#include "ov129/code_021004b8_ov129.h"

inline UnkStruct_020391e8::UnkStruct_020391e8() {}

inline UnkStruct_020391e8::~UnkStruct_020391e8() {}

inline UnkStruct_020b979c::~UnkStruct_020b979c() {}

UnkStruct_02100d04::~UnkStruct_02100d04() {}

UnkStruct_020c984cB::~UnkStruct_020c984cB() {}

BOOL UnkStruct_02100d04::func_ov129_021005d8() {
    for (s32 i = 0; i < 4; i++) {
        if ((data_02088854[i] & 2) != 0) {
            for (s32 j = 0; j < 4; j++) {
                if (mUnk_57ac[i][j] != 0) {
                    for (s32 k = 0; k < data_02088804; k++) {
                        if (func_ov129_02100838(mUnk_57ac[i][j], mUnk_57ec[k]) == 1) {
                            return 1;
                        }
                    }
                }
            }
        }
    }
    return 0;
}

BOOL UnkStruct_02100d04::func_ov129_021006b8(s32 a) {
    if ((data_02088854[a] & 2) == 0) {
        return 0;
    }
    for (s32 j = 0; j < 4; j++) {
        if (mUnk_57ac[a][j] != 0) {
            for (s32 k = 0; k < data_02088804; k++) {
                if (func_ov129_02100838(mUnk_57ac[a][j], mUnk_57ec[k]) == 1) {
                    return 1;
                }
            }
        }
    }
    return 0;
}

BOOL UnkStruct_02100d04::func_ov129_02100778(s32 a) {
    if (func_ov129_021008dc(a) > 0) {
        return 0;
    }
    for (s32 i = 0; i < 4; i++) {
        if (mUnk_57ac[a][i] != 0) {
            return 0;
        }
    }
    return 1;
}

void UnkStruct_02100d04::func_ov129_021007d8(UnkStruct_020c984cB **a, s32 b) {
    for (s32 i = 0; i < b; i++) {
        u32 v1 = (b * ((func_0200e6f4() >> 16) & 0x7fff)) >> 15;
        u32 v2 = (b * ((func_0200e6f4() >> 16) & 0x7fff)) >> 15;
        UnkStruct_020c984cB *v3 = a[v1];
        UnkStruct_020c984cB *v4 = a[v2];
        a[v1] = v4;
        a[v2] = v3;
    }
}

BOOL UnkStruct_02100d04::func_ov129_02100838(UnkStruct_020c984cB *a, UnkStruct_020c984cB *b) {
    u8 v1 = a->mUnk_29;
    if (v1 == 1) {
        return b->mUnk_29 == 2 || b->mUnk_29 == 13;
    }
    if (v1 == 13) {
        return b->mUnk_29 == 1 || b->mUnk_29 == 12;
    }
    return b->mUnk_29 == v1 - 1 || b->mUnk_29 == v1 + 1;
}

s32 UnkStruct_02100d04::func_ov129_021008a8(s32 a) {
    s32 v1 = 0;
    for (s32 i = 0; i < 4; i++) {
        if (mUnk_57ac[a][i] != 0) {
            v1++;
        }
    }
    return v1;
}

s32 UnkStruct_02100d04::func_ov129_021008dc(s32 a) {
    s32 v1 = 0;
    for (s32 i = 0; i < 104; i++) {
        if (mUnk_512c[a][i] == 0) {
            return v1;
        }
        v1++;
    }
    return v1;
}

UnkStruct_020391e8 func_ov129_02100914(s32 a) {
    if (data_02088804 <= 2) {
        return UnkStruct_020391e8((a * 96 + 80) << 12, 0x28000);
    }
    if (data_02088804 == 3) {
        return UnkStruct_020391e8((a * 80 + 48) << 12, 0x28000);
    }
    return UnkStruct_020391e8(((a << 6) + 32) << 12, 0x28000);
}

UnkStruct_020391e8 func_ov129_021009a8(s32 a, s32 b) {
    if (a == data_020887f0) {
        return UnkStruct_020391e8((b * 48 + 56) << 12, 0x68000);
    }
    if (a < data_020887f0) {
        return UnkStruct_020391e8((176 - b * 48) << 12, ((data_02088804 - 1) * -64 + 32 + (a << 6)) << 12);
    }
    return UnkStruct_020391e8((176 - b * 48) << 12, (data_02088804 * -64 + 32 + (a << 6)) << 12);
}

UnkStruct_020391e8 func_ov129_02100a78(s32 a, s32 b) {
    return UnkStruct_020391e8((b * 48 + 56) << 12, 0x68000);
}

UnkStruct_020391e8 func_ov129_02100aa4(s32 a) {
    if (a == data_020887f0) {
        return UnkStruct_020391e8(0x80000, 0xa0000);
    }
    if (a < data_020887f0) {
        return UnkStruct_020391e8(0xe0000, ((data_02088804 - 1) * -64 + 32 + (a << 6)) << 12);
    }
    return UnkStruct_020391e8(0xe0000, (data_02088804 * -64 + 32 + (a << 6)) << 12);
}

void UnkStruct_02100d04::func_ov129_02100b50() {}

void UnkStruct_02100d04::func_ov129_02100b54() {
    mUnk_5920 = &UnkStruct_02100d04::func_ov129_02100b50;
    s32 v1 = 1;
    for (s32 i = 0; i < 4; i++) {
        if ((data_02088854[i] & 2) != 0 && mUnk_5844[i] > 0) {
            v1 = 0;
            break;
        }
    }
    func_ov129_020ba4a8(1);
    if (v1 == 1) {
        func_ov129_020b91cc(12);
    } else {
        func_ov129_020b91cc(mUnk_5844[data_020887f0] + 21);
    }
}

void UnkStruct_02100d04::func_ov129_02100c0c() {
    if (mUnk_588c.mUnk_8f != 0) {
        mUnk_5920 = &UnkStruct_02100d04::func_ov129_02100b54;
    }
}

void UnkStruct_02100d04::func_ov129_02100c34() {
    func_ov127_020996ac(24);
    for (s32 i = 0; i < 4; i++) {
        mUnk_5885[i] = 0;
    }
    mUnk_5920 = &UnkStruct_02100d04::func_ov129_02100c0c;
    mUnk_588c.func_ov129_020c13b4();
}

void UnkStruct_02100d04::func_ov129_02100c94() {
    mUnk_5878--;
    if (mUnk_5878 <= 0) {
        mUnk_5920 = &UnkStruct_02100d04::func_ov129_02100c34;
    }
}

void UnkStruct_02100d04::func_ov129_02100cc8() {
    mUnk_5878 = 120;
    func_ov127_020996ac(23);
    mUnk_5920 = &UnkStruct_02100d04::func_ov129_02100c94;
}
