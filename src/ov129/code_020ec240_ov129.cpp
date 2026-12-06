#include "ov129/code_020ec1c4_ov129.h"
#include "ov129/code_020ed714_ov129.h"
#include "ov129/code_020ed918_ov129.h"
#include "ov129/code_020ee0fc_ov129.h"
#include "main/unk_types.h"
#include "ov129/data_ov129.h"
#include "ov129/code_020f08d4_ov129.h"
#include "ov129/code_020ef39c_ov129.h"
#include "main/code_02010094.h"
#include "autoload_3/data_0208b584.h"

s32 data_ov129_0211a694[3] = {0x26, 0x2e, 0x2f};
Unk02118e0c data_ov129_0211a6a0 = {(void *) func_ov129_020ee638, 0x1790179, 1, 0xb, data_ov129_0211a694};
s32 data_ov129_021220f8;

UnkStruct_020ec318::UnkStruct_020ec318() {}

UnkStruct_020ec36c::UnkStruct_020ec36c() {}

UnkStruct_020ec240 *func_ov129_020ee638(void) {
    return new UnkStruct_020ec240();
}

void UnkStruct_020ec318::func_ov129_020ee5c4(UnkStruct_020391e8 *a) {
    mUnk_00.mUnk_04 = a->mUnk_04;
    mUnk_00.mUnk_08 = a->mUnk_08;
    mUnk_0c.mUnk_04 = 0;
    mUnk_0c.mUnk_08 = 131072;
    mUnk_1c = 0;
    mUnk_18 = 0;
    for (s32 i = 0; i < 3; i++) {
        mUnk_20[i].mUnk_04 = 0;
        mUnk_20[i].mUnk_08 = 0;
        mUnk_44[i].mUnk_04 = 0;
        mUnk_44[i].mUnk_08 = 0;
    }
    mUnk_68 = 0;
    mUnk_6c.mUnk_04 = 0;
    mUnk_6c.mUnk_08 = 0;
    mUnk_78 = 0;
    mUnk_7c = 0;
    mUnk_80 = 0;
    mUnk_84 = 0;
    mUnk_88 = 0;
}

void UnkStruct_020ec318::func_ov129_020ee408(s32 a, s32 b) {
    for (s32 i = 0; i < 3; i++) {
        u16 v1 = (func_0200e6f4() >> 16 & 0x7fff) << 1;
        u16 v2 = (func_0200e6f4() >> 16 & 0x7fff) >> 1;
        s32 v3 = data_02080304[(v1 >> 4) * 2 + 1];
        s32 v4 = data_02080304[(v2 >> 4) * 2 + 1];
        mUnk_20[i].mUnk_04 = (s32) (((s64) v4 * (s32) (((s64) v3 * 0x8000 + 0x800) >> 12) + 0x800) >> 12);
        s32 v5 = data_02080304[(v1 >> 4) * 2];
        mUnk_20[i].mUnk_08 = (s32) (((s64) v4 * (s32) (((s64) v5 * 0x8000 + 0x800) >> 12) + 0x800) >> 12);
        s32 v6 = (s32) (((s64) v4 * (s32) (((s64) v3 * 0x4000 + 0x800) >> 12) + 0x800) >> 12);
        mUnk_20[i].mUnk_04 += mUnk_00.mUnk_04;
        s32 v7 = (s32) (((s64) v4 * (s32) (((s64) v5 * 0x4000 + 0x800) >> 12) + 0x800) >> 12);
        mUnk_20[i].mUnk_08 += mUnk_00.mUnk_08;
        mUnk_44[i].mUnk_04 = v6;
        mUnk_44[i].mUnk_08 = v7;
    }
    mUnk_68 = 16;
    s32 v8 = mUnk_00.mUnk_08;
    s32 v9 = mUnk_00.mUnk_04;
    mUnk_6c.mUnk_04 = v9;
    mUnk_6c.mUnk_08 = v8;
    mUnk_78 = 48;
    mUnk_7c = a;
    mUnk_80 = b;
}

void UnkStruct_020ec318::func_ov129_020ee398(s32 a) {
    if (a != 0) {
        if (mUnk_1c != 0) {
            return;
        }
    }
    mUnk_88 = 0;
    if (a == 2) {
        mUnk_1c = 1;
        mUnk_88 = 1;
    } else if (a == 5) {
        mUnk_1c = 4;
        mUnk_88 = 1;
    } else {
        mUnk_1c = a;
    }
    if (mUnk_1c == 1 || mUnk_1c == 4) {
        mUnk_0c.mUnk_08 = 131072;
    }
    mUnk_18 = 0;
}

void UnkStruct_020ec318::func_ov129_020ee0fc() {
    if (mUnk_1c == 1 || mUnk_1c == 4) {
        s32 v1 = data_ov130_02139600;
        mUnk_18++;
        if (mUnk_88 == 1) {
            if ((u32) v1 <= 1) {
                if (mUnk_18 <= 64) {
                    mUnk_0c.mUnk_08 -= 3072;
                    if (mUnk_0c.mUnk_08 <= 0) {
                        mUnk_0c.mUnk_08 = 0;
                        mUnk_18 = 65;
                    }
                } else if (mUnk_18 > 96) {
                    mUnk_0c.mUnk_08 += 3072;
                }
            } else {
                if (mUnk_18 <= 32) {
                    mUnk_0c.mUnk_08 -= 6144;
                    if (mUnk_0c.mUnk_08 <= 0) {
                        mUnk_0c.mUnk_08 = 0;
                        mUnk_18 = 33;
                    }
                } else if (mUnk_18 > 48) {
                    mUnk_0c.mUnk_08 += 6144;
                }
            }
        } else {
            if ((u32) v1 <= 1) {
                if (mUnk_18 <= 64) {
                    mUnk_0c.mUnk_08 -= 2048;
                } else if (mUnk_18 > 96) {
                    mUnk_0c.mUnk_08 += 2048;
                }
            } else {
                if (mUnk_18 <= 32) {
                    mUnk_0c.mUnk_08 -= 4096;
                } else if (mUnk_18 > 48) {
                    mUnk_0c.mUnk_08 += 4096;
                }
            }
        }
        if (mUnk_0c.mUnk_08 >= 131072) {
            mUnk_0c.mUnk_08 = 131072;
            mUnk_1c = 0;
            mUnk_18 = 0;
        }
    } else if (mUnk_1c == 3 || mUnk_1c == 6) {
        if (mUnk_84 > 0) {
            mUnk_84--;
        } else {
            mUnk_0c.mUnk_08 += 4096;
            if (mUnk_0c.mUnk_08 >= 32768) {
                mUnk_0c.mUnk_08 = 32768;
                mUnk_1c = 0;
                mUnk_18 = 0;
            }
        }
    }
    if (mUnk_68 > 0) {
        mUnk_68--;
        for (s32 i = 0; i < 3; i++) {
            mUnk_20[i].mUnk_04 += mUnk_44[i].mUnk_04;
            mUnk_20[i].mUnk_08 += mUnk_44[i].mUnk_08;
            s32 v2 = mUnk_44[i].func_02045e10() * 6 / 8;
            if (mUnk_44[i].func_02045cd0() != 0) {
                mUnk_44[i].func_02045f14(v2);
            }
        }
    }
    if (mUnk_78 > 0) {
        mUnk_78--;
        if (mUnk_78 < 32) {
            return;
        }
        if (mUnk_80 >= 0) {
            mUnk_6c.mUnk_08 -= 8192;
            return;
        }
        mUnk_6c.mUnk_08 += 8192;
        if (mUnk_6c.mUnk_08 >= 720896) {
            mUnk_6c.mUnk_08 = 720896;
        }
    }
}

void UnkStruct_020ec318::func_ov129_020ed918() {
    if (mUnk_68 > 0) {
        for (s32 i = 0; i < 3; i++) {
            func_ov127_02099dc8(data_ov127_020b4a34[0], mUnk_20[i].mUnk_04 >> 12, mUnk_20[i].mUnk_08 >> 12, -1, 0);
        }
    }
    if (mUnk_78 > 0) {
        DrawEntryByIndex(mUnk_7c, mUnk_6c.mUnk_04 >> 12, (mUnk_6c.mUnk_08 >> 12) - 8, 0, 1);
        if (mUnk_80 > 0) {
            func_ov127_02099dfc(data_ov129_0211bc44[mUnk_7c + 8], (mUnk_6c.mUnk_04 >> 12) - 8,
                                (mUnk_6c.mUnk_08 >> 12) + 8, -1, 1, 0);
            s32 v1;
            switch (mUnk_7c) {
                case 0:
                    v1 = 20;
                    break;

                case 1:
                    v1 = 80;
                    break;

                case 2:
                    v1 = 0;
                    break;

                case 3:
                    v1 = 40;
                    break;

                default:
                    v1 = 60;
                    break;
            }

            DrawNumberByDivision((mUnk_6c.mUnk_04 >> 12) + 8, (mUnk_6c.mUnk_08 >> 12) + 8, mUnk_80, 0, 1, 0, v1);
        } else if (mUnk_80 < 0) {
            func_ov127_02099dfc(data_ov129_0211bc44[mUnk_7c + 14], (mUnk_6c.mUnk_04 >> 12) - 8,
                                (mUnk_6c.mUnk_08 >> 12) + 8, -1, 1, 0);
            s32 v1;
            switch (mUnk_7c) {
                case 0:
                    v1 = 20;
                    break;

                case 1:
                    v1 = 80;
                    break;

                case 2:
                    v1 = 0;
                    break;

                case 3:
                    v1 = 40;
                    break;

                default:
                    v1 = 60;
                    break;
            }

            DrawNumberByDivision((mUnk_6c.mUnk_04 >> 12) + 8, (mUnk_6c.mUnk_08 >> 12) + 8, -mUnk_80, 0, 1, 0, v1);
        }
    }
    switch (mUnk_1c) {
        case 1: {
            s32 v2 = mUnk_0c.mUnk_08;
            if (v2 >= 0x18000) {
                break;
            }
            if (v2 >= 0x10000) {
                func_ov127_02099dc8(data_ov127_020b49c4.mUnk_00, (mUnk_00.mUnk_04 >> 12) + (mUnk_0c.mUnk_04 >> 12),
                                    (mUnk_00.mUnk_08 >> 12) + (v2 >> 12), -1, 3);
                break;
            }
            if (v2 >= 0x8000) {
                func_ov127_02099dc8(data_ov127_020b49c4.mUnk_00, (mUnk_00.mUnk_04 >> 12) + (mUnk_0c.mUnk_04 >> 12),
                                    (mUnk_00.mUnk_08 >> 12) + (v2 >> 12), -1, 2);
                break;
            }
            func_ov127_02099dc8(data_ov127_020b49c4.mUnk_00, (mUnk_00.mUnk_04 >> 12) + (mUnk_0c.mUnk_04 >> 12),
                                (mUnk_00.mUnk_08 >> 12) + (v2 >> 12), -1, 2);
            func_ov127_02099dc8(data_ov127_020b49c4.mUnk_04, (mUnk_00.mUnk_04 >> 12) + (mUnk_0c.mUnk_04 >> 12),
                                (mUnk_00.mUnk_08 >> 12) + (mUnk_0c.mUnk_08 >> 12), -1, 3);
            break;
        }

        case 3: {
            if (mUnk_7c != data_020887f0) {
                func_ov127_02099dfc(data_ov129_0211bc44[30], (mUnk_00.mUnk_04 >> 12) + (mUnk_0c.mUnk_04 >> 12),
                                    (mUnk_00.mUnk_08 >> 12) + (mUnk_0c.mUnk_08 >> 12) - 20, -1, 0, 0);
            }
            func_ov127_02099dc8(data_ov127_020b49c4.mUnk_08, (mUnk_00.mUnk_04 >> 12) + (mUnk_0c.mUnk_04 >> 12),
                                (mUnk_00.mUnk_08 >> 12) + (mUnk_0c.mUnk_08 >> 12), -1, 2);
            s32 v2 = mUnk_0c.mUnk_08;
            if (v2 >= 0x8000) {
                break;
            }
            func_ov127_02099dc8(data_ov127_020b49c4.mUnk_0c, (mUnk_00.mUnk_04 >> 12) + (mUnk_0c.mUnk_04 >> 12),
                                (mUnk_00.mUnk_08 >> 12) + (v2 >> 12), -1, 3);
            break;
        }

        case 4: {
            s32 v2 = mUnk_0c.mUnk_08;
            if (v2 >= 0x18000) {
                func_ov127_02099dc8(data_ov127_020b4a14.mUnk_00, (mUnk_00.mUnk_04 >> 12) + (mUnk_0c.mUnk_04 >> 12),
                                    (mUnk_00.mUnk_08 >> 12) + (v2 >> 12), -1, 3);
                break;
            }
            if (v2 >= 0x10000) {
                func_ov127_02099dc8(data_ov127_020b4a14.mUnk_00, (mUnk_00.mUnk_04 >> 12) + (mUnk_0c.mUnk_04 >> 12),
                                    (mUnk_00.mUnk_08 >> 12) + (v2 >> 12), -1, 3);
                func_ov127_02099dc8(data_ov127_020b4a14.mUnk_04, (mUnk_00.mUnk_04 >> 12) + (mUnk_0c.mUnk_04 >> 12),
                                    (mUnk_00.mUnk_08 >> 12) + (mUnk_0c.mUnk_08 >> 12), -1, 3);
                break;
            }
            if (v2 >= 0x8000) {
                func_ov127_02099dc8(data_ov127_020b4a14.mUnk_00, (mUnk_00.mUnk_04 >> 12) + (mUnk_0c.mUnk_04 >> 12),
                                    (mUnk_00.mUnk_08 >> 12) + (v2 >> 12), -1, 1);
                func_ov127_02099dc8(data_ov127_020b4a14.mUnk_04, (mUnk_00.mUnk_04 >> 12) + (mUnk_0c.mUnk_04 >> 12),
                                    (mUnk_00.mUnk_08 >> 12) + (mUnk_0c.mUnk_08 >> 12), -1, 3);
                func_ov127_02099dc8(data_ov127_020b4a14.mUnk_08, (mUnk_00.mUnk_04 >> 12) + (mUnk_0c.mUnk_04 >> 12),
                                    (mUnk_00.mUnk_08 >> 12) + (mUnk_0c.mUnk_08 >> 12), -1, 3);
                break;
            }
            func_ov127_02099dc8(data_ov127_020b4a14.mUnk_00, (mUnk_00.mUnk_04 >> 12) + (mUnk_0c.mUnk_04 >> 12),
                                (mUnk_00.mUnk_08 >> 12) + (v2 >> 12), -1, 1);
            func_ov127_02099dc8(data_ov127_020b4a14.mUnk_04, (mUnk_00.mUnk_04 >> 12) + (mUnk_0c.mUnk_04 >> 12),
                                (mUnk_00.mUnk_08 >> 12) + (mUnk_0c.mUnk_08 >> 12), -1, 2);
            func_ov127_02099dc8(data_ov127_020b4a14.mUnk_08, (mUnk_00.mUnk_04 >> 12) + (mUnk_0c.mUnk_04 >> 12),
                                (mUnk_00.mUnk_08 >> 12) + (mUnk_0c.mUnk_08 >> 12), -1, 3);
            func_ov127_02099dc8(data_ov127_020b4a14.mUnk_0c, (mUnk_00.mUnk_04 >> 12) + (mUnk_0c.mUnk_04 >> 12),
                                (mUnk_00.mUnk_08 >> 12) + (mUnk_0c.mUnk_08 >> 12), -1, 3);
            break;
        }

        case 6: {
            if (mUnk_7c != data_020887f0) {
                func_ov127_02099dfc(data_ov129_0211bc44[30], (mUnk_00.mUnk_04 >> 12) + (mUnk_0c.mUnk_04 >> 12),
                                    (mUnk_00.mUnk_08 >> 12) + (mUnk_0c.mUnk_08 >> 12) - 28, -1, 0, 0);
            }
            func_ov127_02099dc8(data_ov127_020b4a14.mUnk_10, (mUnk_00.mUnk_04 >> 12) + (mUnk_0c.mUnk_04 >> 12),
                                (mUnk_00.mUnk_08 >> 12) + (mUnk_0c.mUnk_08 >> 12), -1, 1);
            func_ov127_02099dc8(data_ov127_020b4a14.mUnk_14, (mUnk_00.mUnk_04 >> 12) + (mUnk_0c.mUnk_04 >> 12),
                                (mUnk_00.mUnk_08 >> 12) + (mUnk_0c.mUnk_08 >> 12), -1, 3);
            s32 v2 = mUnk_0c.mUnk_08;
            if (v2 >= 0x8000) {
                break;
            }
            func_ov127_02099dc8(data_ov127_020b4a14.mUnk_18, (mUnk_00.mUnk_04 >> 12) + (mUnk_0c.mUnk_04 >> 12),
                                (mUnk_00.mUnk_08 >> 12) + (v2 >> 12), -1, 3);
            func_ov127_02099dc8(data_ov127_020b4a14.mUnk_1c, (mUnk_00.mUnk_04 >> 12) + (mUnk_0c.mUnk_04 >> 12),
                                (mUnk_00.mUnk_08 >> 12) + (mUnk_0c.mUnk_08 >> 12), -1, 3);
            break;
        }
    }
}

BOOL UnkStruct_020ec318::func_ov129_020ed88c(s32 a) {
    s32 v1 = 0;
    if (data_0208b4c8[a].mDown != 0) {
        if (data_0208b4c8[a].mUnk_01 != 0) {
            v1 = 1;
        }
    }
    if (v1 == 0) {
        return 0;
    }
    if (mUnk_0c.mUnk_08 >= 0x18000) {
        return 0;
    }
    s32 v2 = data_0208b4c8[a].mX - (mUnk_00.mUnk_04 >> 12);
    s32 v3 = data_0208b4c8[a].mY - (mUnk_00.mUnk_08 >> 12);
    s32 v4 = v2 * v2 + v3 * v3;
    return v4 <= 256 ? 1 : 0;
}

BOOL UnkStruct_020ec318::func_ov129_020ed864(s32 a) {
    if (mUnk_1c != 1) {
        return 0;
    }
    return func_ov129_020ed88c(a);
}

BOOL UnkStruct_020ec318::func_ov129_020ed83c(s32 a) {
    if (mUnk_1c != 4) {
        return 0;
    }
    return func_ov129_020ed88c(a);
}

void UnkStruct_020ec318::func_ov129_020ed778() {
    if (mUnk_1c == 1) {
        mUnk_1c = 3;
        func_ov130_02123270(205, mUnk_00.mUnk_04);
        mUnk_84 = 20;
    } else if (mUnk_1c == 4) {
        mUnk_1c = 6;
        data_ov129_021220f8++;
        if (data_ov129_021220f8 < 10) {
            func_ov130_02123270(206, mUnk_00.mUnk_04);
        } else if (data_ov129_021220f8 < 20) {
            func_ov130_02123270(207, mUnk_00.mUnk_04);
        } else if (data_ov129_021220f8 < 30) {
            func_ov130_02123270(208, mUnk_00.mUnk_04);
        } else {
            func_ov130_02123270(209, mUnk_00.mUnk_04);
            data_ov129_021220f8 = 0;
        }
        mUnk_84 = 20;
    }
}

void UnkStruct_020ec36c::func_ov129_020ed714() {
    mUnk_6c0.func_ov129_020ed2bc();
    for (s32 i = 0; i < 40; i++) {
        mUnk_000[i].mUnk_04 = 0;
        mUnk_000[i].mUnk_08 = 0;
        mUnk_1e0[i].mUnk_04 = 0;
        mUnk_1e0[i].mUnk_08 = 0;
        mUnk_3c0[i].mUnk_04 = 0;
        mUnk_3c0[i].mUnk_08 = 0;
        mUnk_640[i] = 0;
        mUnk_668[i] = 0;
        mUnk_690[i] = 0;
        mUnk_5a0[i] = 0;
    }
    mUnk_6bc = 0;
}

void UnkStruct_020ec36c::func_ov129_020ed644() {
    mUnk_6c0.func_ov129_020ed064();
    for (s32 i = 0; i < 40; i++) {
        if (mUnk_640[i] != 0 && mUnk_668[i] != 1) {
            mUnk_3c0[i].mUnk_08 += 512;
            mUnk_000[i].mUnk_04 += mUnk_3c0[i].mUnk_04;
            mUnk_000[i].mUnk_08 += mUnk_3c0[i].mUnk_08;
            if (mUnk_000[i].mUnk_08 >= mUnk_1e0[i].mUnk_08) {
                mUnk_3c0[i].mUnk_04 = 0;
                mUnk_3c0[i].mUnk_08 = 0;
                mUnk_000[i].mUnk_08 = mUnk_1e0[i].mUnk_08;
                mUnk_668[i] = 1;
                mUnk_6c0.func_ov129_020ed124(&mUnk_000[i]);
                if (mUnk_690[i] == 1) {
                    mUnk_640[i] = 0;
                    mUnk_668[i] = 0;
                    mUnk_690[i] = 0;
                }
            }
        }
    }
}

void UnkStruct_020ec36c::func_ov129_020ed594() {
    mUnk_6c0.func_ov129_020ecfd8();
    for (s32 i = 39; i >= 0; i--) {
        if (mUnk_640[i] != 0) {
            func_ov127_02099ea8(data_ov127_020b4aa4[i % 4], mUnk_000[i].mUnk_04 >> 12, mUnk_000[i].mUnk_08 >> 12, -1,
                                -1);
        }
    }
    if (mUnk_6bc > 0) {
        func_ov127_02099ea8(data_ov127_020b4a70, mUnk_1e0[0].mUnk_04 >> 12, mUnk_1e0[0].mUnk_08 >> 12, -1, -1);
    }
}

void UnkStruct_020ec36c::func_ov129_020ed410() {
    mUnk_6bc++;
    s32 v1 = mUnk_6bc;
    s32 v2;
    if (v1 <= 5) {
        v2 = (152 - v1 * 9) << 12;
    } else if (v1 <= 15) {
        v2 = (152 - ((v1 - 5) / 2 + 5) * 9) << 12;
    } else if (v1 <= 30) {
        v2 = (152 - ((v1 - 15) / 3 + 10) * 9) << 12;
    } else {
        v2 = -552808;
    }
    v1--;
    for (s32 i = 0; i < 40; i++) {
        if (mUnk_640[i] == 1) {
            continue;
        }
        if (i > 30 || i == v1) {
            mUnk_000[i].mUnk_04 = mUnk_6b8;
            mUnk_000[i].mUnk_08 = -0x20000;
            mUnk_1e0[i].mUnk_04 = mUnk_6b8;
            mUnk_1e0[i].mUnk_08 = v2;
            mUnk_3c0[i].mUnk_04 = 0;
            mUnk_3c0[i].mUnk_08 = 0;
            mUnk_640[i] = 1;
            mUnk_690[i] = 0;
            mUnk_5a0[i] = mUnk_6bc;
            s32 v3 = mUnk_6bc;
            if (v3 > 5) {
                if (v3 <= 15) {
                    if ((v3 - 5) % 2 != 0) {
                        mUnk_690[i] = 1;
                    }
                } else if (v3 <= 30) {
                    if ((v3 - 15) % 3 != 0) {
                        mUnk_690[i] = 1;
                    }
                } else {
                    mUnk_690[i] = 1;
                }
            }
            return;
        }
    }
}

void UnkStruct_020ec36c::func_ov129_020ed408(s32 a) {
    mUnk_6b8 = a;
}

void UnkStruct_020ed2e4::func_ov129_020ed3b8() {
    for (s32 i = 0; i < 4; i++) {
        if ((data_02088854[i] & 2) != 0) {
            mUnk_000[i].func_ov129_020ed714();
        }
    }
}

void UnkStruct_020ed2e4::func_ov129_020ed368() {
    for (s32 i = 0; i < 4; i++) {
        if ((data_02088854[i] & 2) != 0) {
            mUnk_000[i].func_ov129_020ed644();
        }
    }
}

void UnkStruct_020ed2e4::func_ov129_020ed318() {
    for (s32 i = 0; i < 4; i++) {
        if ((data_02088854[i] & 2) != 0) {
            mUnk_000[i].func_ov129_020ed594();
        }
    }
}

void UnkStruct_020ed2e4::func_ov129_020ed300(s32 a) {
    mUnk_000[a].func_ov129_020ed410();
}

void UnkStruct_020ed2e4::func_ov129_020ed2e4(s32 a, s32 b) {
    mUnk_000[a].func_ov129_020ed408(b);
}

void UnkStruct_020ecfd8::func_ov129_020ed2bc() {
    for (s32 i = 0; i < 40; i++) {
        mUnk_500[i] = 0;
        mUnk_3c0[i] = 0;
    }
}

void UnkStruct_020ecfd8::func_ov129_020ed124(UnkStruct_020030d8 *a) {
    for (s32 i = 0; i < 8; i++) {
        for (s32 j = 0; j < 40; j++) {
            if (mUnk_500[j] == 1) {
                continue;
            }
            mUnk_000[j].mUnk_04 = a->mUnk_04;
            mUnk_000[j].mUnk_08 = a->mUnk_08;
            u16 v1 = (func_0200e6f4() >> 16 & 0x7fff) << 1;
            u16 v2 = (func_0200e6f4() >> 16 & 0x7fff) << 1;
            s32 v3 = data_02080304[(v2 >> 4) * 2 + 1];
            s32 v4 = data_02080304[(v1 >> 4) * 2 + 1];
            s32 v6 = (s32) (((s64) v4 * 0x4000 + 0x800) >> 12);
            mUnk_1e0[j].mUnk_04 = (s32) (((s64) v3 * v6 + 0x800) >> 12);
            s32 v5 = data_02080304[(v1 >> 4) * 2];
            s32 v7 = (s32) (((s64) v5 * 0x2000 + 0x800) >> 12);
            mUnk_1e0[j].mUnk_08 = (s32) (((s64) v3 * v7 + 0x800) >> 12);
            mUnk_500[j] = 1;
            mUnk_3c0[j] = 0;
            mUnk_528[j] = (func_0200e6f4() >> 16 & 0x7fff) << 16 >> 15;
            mUnk_460[j] = (func_0200e6f4() >> 16 & 0x7fff) << 2 >> 15;
            break;
        }
    }
}

void UnkStruct_020ecfd8::func_ov129_020ed064() {
    for (s32 i = 0; i < 40; i++) {
        if (mUnk_500[i] != 0) {
            mUnk_000[i].mUnk_04 += mUnk_1e0[i].mUnk_04;
            mUnk_000[i].mUnk_08 += mUnk_1e0[i].mUnk_08;
            s32 v1 = (s64) (((&mUnk_1e0[i]))->func_02045e10() * 6 / 8);
            if (((&mUnk_1e0[i]))->func_02045cd0() != 0) {
                ((&mUnk_1e0[i]))->func_02045f14(v1);
            }
            mUnk_3c0[i]++;
            if (mUnk_3c0[i] >= 15) {
                mUnk_500[i] = 0;
                mUnk_3c0[i] = 0;
            }
        }
    }
}

void UnkStruct_020ecfd8::func_ov129_020ecfd8() {
    for (s32 i = 0; i < 40; i++) {
        if (mUnk_500[i] != 0) {
            func_ov127_02099f14(data_ov127_020b4a60[mUnk_460[i]], mUnk_000[i].mUnk_04 >> 12, mUnk_000[i].mUnk_08 >> 12,
                                -1, 0, (void *) 0x1000, mUnk_528[i]);
        }
    }
}

s32 UnkStruct_020ec240::func_v0() {
    reg_G2_BG3CNT = reg_G2_BG3CNT & ~3;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & 0x43) | 0x1210;
    void *v1 = func_020087f0(0xe604);
    func_02067258(v1, (u16 *) G2_GetBG3CharPtr());
    func_020087c0(v1);
    v1 = func_020087f0(0xe606);
    func_02067258(v1, (u16 *) G2_GetBG3ScrPtr());
    func_020087c0(v1);
    v1 = func_020087f0(0xe605);
    func_02007684(v1, 416);
    GX_LoadBGPltt(v1, 96, 416);
    func_020087c0(v1);
    data_0208b594 |= 8;
    reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & ~3) | 1;
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & ~3) | 3;
    reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & 0x43) | 0x1010;
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & 0x43) | 0x1810;
    v1 = func_020087f0(0xe602);
    func_02067258(v1, (u16 *) G2S_GetBG2CharPtr());
    func_02067258(v1, (u16 *) G2S_GetBG3CharPtr());
    func_020087c0(v1);
    v1 = func_020087f0(0xe601);
    func_02067258(v1, (u16 *) G2S_GetBG2ScrPtr());
    func_020087c0(v1);
    v1 = func_020087f0(0xe600);
    func_02067258(v1, (u16 *) G2S_GetBG3ScrPtr());
    func_020087c0(v1);
    v1 = func_020087f0(0xe603);
    func_02007684(v1, 416);
    GXS_LoadBGPltt(v1, 96, 416);
    func_020087c0(v1);
    data_0208b590 |= 12;
    v1 = func_020087f0(0xe607);
    func_02067258(v1, (u16 *) HW_OBJ_VRAM);
    func_02067258(v1, (u16 *) HW_DB_OBJ_VRAM);
    func_020087c0(v1);
    v1 = func_020087f0(0xe608);
    func_02007684(v1, 256);
    GX_LoadOBJPltt(v1, 0, 256);
    GXS_LoadOBJPltt(v1, 0, 256);
    func_020087c0(v1);
    mUnk_c0.ResetAll();
    mUnk_c0.PlaceEntriesAndCountersAtFixedY();
    mUnk_c0.mIsSigned = 1;
    func_v19(-1);
    return 1;
}

s32 UnkStruct_020ec240::func_v6() {
    if (mUnk_3d9c != 0) {
        (this->*mUnk_3d9c)();
    }
    mUnk_c0.AdvanceBlinkingAndOffsetMove();
    mUnk_cac.func_ov129_020ed368();
    return 1;
}

s32 UnkStruct_020ec240::func_v9() {
    mUnk_c0.DrawEntriesAndCounters();
    func_ov129_020ecc08();
    func_ov129_020ecb38();
    for (s32 i = 0; i < 20; i++) {
        mUnk_1bc[i].func_ov129_020ed918();
    }
    mUnk_cac.func_ov129_020ed318();
    return 1;
}

void UnkStruct_020ec240::func_ov129_020ecc08() {
    s32 v1 = mUnk_3d8c;
    if (v1 > 240) {
        return;
    }
    if (v1 <= 60) {
        return;
    }
    s32 v2 = v1 / 60;
    if (v2 >= 4) {
        v2 = 3;
    }
    DrawFourDigitNumberWithMatrix(128, 96, v2, -1, -1, 2048, 0, 0);
}

void UnkStruct_020ec240::func_ov129_020ecb38() {
    if (mUnk_3d90 < 0) {
        return;
    }
    func_ov127_02099fd0(data_ov129_0211bc44[3], 128, 16, 0);
    if (mUnk_3d90 == 0) {
        DrawFourDigitNumberWithMatrix(128, 40, 0, 1, 0, 2048, 0, 0);
    } else {
        DrawFourDigitNumberWithMatrix(128, 40, (mUnk_3d90 - 1) / 60 + 1, 1, 0, 2048, 0, 0);
    }
}

void UnkStruct_020ec240::func_v19(s32 a) {
    data_ov129_021220f8 = 0;
    mUnk_c0.ClearBlinkValuesAndOffset();
    for (s32 i = 0; i < 20; i++) {
        UnkStruct_020391e8 v1((i % 5 * 42 + 44) << 12, (i / 5 + 1) * 40 << 12);
        mUnk_1bc[i].func_ov129_020ee5c4(&v1);
    }
    mUnk_cac.func_ov129_020ed3b8();
    for (s32 j = 0; j < data_02088804; j++) {
        mUnk_cac.func_ov129_020ed2e4(j, mUnk_c0.mOffset.mUnk_04 + mUnk_c0.mEntries[j].mPosX);
    }
    mUnk_3d8c = 0;
    mUnk_3d90 = -1;
    mUnk_3d94 = 0;
    mUnk_3d9c = &UnkStruct_020ec240::func_ov129_020ec9a0;
    mUnk_3d98 = 0;
    gThirdKindX = 128;
    gThirdKindY = 160;
}

void UnkStruct_020ec240::func_ov129_020ec9a0() {
    mUnk_3d9c = &UnkStruct_020ec240::func_ov129_020ec8e4;
    mUnk_3d8c = 241;
}

void UnkStruct_020ec240::func_ov129_020ec8e4() {
    mUnk_3d8c--;
    if (mUnk_3d8c == 60) {
        func_ov127_0209987c(13, 128, 96, 0, -1, 16);
        func_ov130_021232bc(21);
    } else if (mUnk_3d8c == 120 || mUnk_3d8c == 180 || mUnk_3d8c == 240) {
        func_ov130_021232bc(22);
    } else if (mUnk_3d8c <= 0) {
        func_ov127_020996ac(13);
        mUnk_3d9c = &UnkStruct_020ec240::func_ov129_020ec8b8;
    }
}

void UnkStruct_020ec240::func_ov129_020ec8b8() {
    mUnk_3d90 = 1800;
    mUnk_3d9c = &UnkStruct_020ec240::func_ov129_020ec5a8;
}

void UnkStruct_020ec240::func_ov129_020ec5a8() {
    u32 v1 = (func_0200e6f4() >> 16 & 0x7fff) * (mUnk_3d90 / 96 * 3 + 10) >> 15;
    s32 v2 = 0;
    if (data_ov130_02139600 == 0) {
        if (v1 - 1 <= 2) {
            v2 = 1;
        }
    } else if (data_ov130_02139600 == 1) {
        if (v1 - 1 <= 1) {
            v2 = 1;
        } else if (v1 == 3) {
            v2 = 4;
        }
    } else if (v1 - 1 <= 2) {
        if (((func_0200e6f4() >> 16 & 0x7fff) * 2 >> 15) == 0) {
            v2 = 1;
        } else {
            v2 = 4;
        }
    }
    if (mUnk_3d90 < 600) {
        if (v2 == 1) {
            v2 = 2;
        } else if (v2 == 4) {
            v2 = 5;
        }
    }
    if (v2 != 0) {
        mUnk_1bc[(func_0200e6f4() >> 16 & 0x7fff) * 20 >> 15].func_ov129_020ee398(v2);
    }
    for (s32 i = 0; i < 20; i++) {
        mUnk_1bc[i].func_ov129_020ee0fc();
        for (s32 j = 0; j < data_02088804; j++) {
            s32 v3 = GetPlayerInOrder(j);
            if (mUnk_1bc[i].func_ov129_020ed864(v3) != 0) {
                mUnk_1bc[i].func_ov129_020ed778();
                AddToCounterIfLive(v3, 1);
                mUnk_1bc[i].func_ov129_020ee408(v3, 1);
                mUnk_cac.func_ov129_020ed300(v3);
            } else if (mUnk_1bc[i].func_ov129_020ed83c(v3) != 0) {
                mUnk_1bc[i].func_ov129_020ed778();
                RemoveFromCounterIfLive(v3, 3);
                mUnk_1bc[i].func_ov129_020ee408(v3, -3);
            }
        }
    }
    if (mUnk_3d90 > 0) {
        mUnk_3d90--;
        s32 v4 = mUnk_3d90;
        if (v4 % 60 != 0) {
            return;
        }
        if (v4 < 0) {
            return;
        }
        if (v4 == 0) {
            func_ov130_021232bc(70);
        } else if (v4 <= 180) {
            func_ov130_021232bc(67);
        } else if (v4 <= 360) {
            func_ov130_021232bc(68);
        } else if (v4 <= 600) {
            func_ov130_021232bc(69);
        }
    } else {
        mUnk_3d9c = &UnkStruct_020ec240::func_ov129_020ec574;
    }
}

void UnkStruct_020ec240::func_ov129_020ec574() {
    func_ov130_02122d50();
    mUnk_3d9c = &UnkStruct_020ec240::func_ov129_020ec508;
    mUnk_3d94 = 60;
}

void UnkStruct_020ec240::func_ov129_020ec508() {
    mUnk_3d94--;
    if (mUnk_3d94 <= 0) {
        mUnk_3d9c = &UnkStruct_020ec240::func_ov129_020ec4cc;
        mUnk_3d90 = -1;
    }
    for (s32 i = 0; i < 20; i++) {
        mUnk_1bc[i].func_ov129_020ee0fc();
    }
}

void UnkStruct_020ec240::func_ov129_020ec4cc() {
    mUnk_c0.StartOffsetMove(163840);
    mUnk_3d98 = 44;
    mUnk_3d9c = &UnkStruct_020ec240::func_ov129_020ec470;
}

void UnkStruct_020ec240::func_ov129_020ec470() {
    if (mUnk_3d98 > 0) {
        mUnk_3d98--;
    } else {
        mUnk_3d9c = &UnkStruct_020ec240::func_ov129_020ec414;
    }
    for (s32 i = 0; i < 20; i++) {
        mUnk_1bc[i].func_ov129_020ee0fc();
    }
}

void UnkStruct_020ec240::func_ov129_020ec414() {
    mUnk_3d9c = &UnkStruct_020ec240::func_ov129_020ec3e4;
    if (mUnk_c0.DoCounterValuesMatch() == 1) {
        func_ov129_020b91cc(12);
        return;
    }
    func_ov129_020b91cc(ComputeCounterRankIfLive(func_02046c28()) + 13);
}

void UnkStruct_020ec240::func_ov129_020ec3e4() {
    for (s32 i = 0; i < 20; i++) {
        mUnk_1bc[i].func_ov129_020ee0fc();
    }
}

UnkStruct_020ec36c::~UnkStruct_020ec36c() {}

UnkStruct_020ec318::~UnkStruct_020ec318() {}

UnkStruct_020ec240::~UnkStruct_020ec240() {}
