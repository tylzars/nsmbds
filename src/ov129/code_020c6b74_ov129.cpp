#include "ov129/code_020c5748_ov129.h"
#include "main/code_02023f80.h"
inline UnkStruct_020391e8::~UnkStruct_020391e8() {}

static inline s32 func_ov129_020c6b74_inline(s32 a) {
    if (a < 0) {
        a = -a;
    }
    return a;
}

static inline s32 func_ov129_020c6b74_inline2(UnkStruct_020c5f08 *p, UnkStruct_020030d8 *a, UnkStruct_020030d8 *b) {
    UnkStruct_020391e8 v1(0);
    v1.mUnk_04 = a->mUnk_04;
    v1.mUnk_08 = a->mUnk_08;
    UnkStruct_020391e8 v2(0);
    v2.mUnk_04 = b->mUnk_04;
    v2.mUnk_08 = b->mUnk_08;
    return p->func_ov129_020c7574(&v1, &v2) == 0;
}

static inline s32 func_ov129_020c6b74_inline3(UnkStruct_020c5f08 *p, UnkStruct_020391e8 *a, UnkStruct_020391e8 *b) {
    UnkStruct_020391e8 v1(0);
    v1.mUnk_04 = a->mUnk_04;
    v1.mUnk_08 = a->mUnk_08;
    UnkStruct_020391e8 v2(0);
    v2.mUnk_04 = b->mUnk_04;
    v2.mUnk_08 = b->mUnk_08;
    return p->func_ov129_020c7574(&v1, &v2) == 1;
}

// non-matching: regs: v18 in r3 and v20 in fp, not v18 in fp and v20 in r2; v19 in r2 and v21 in ip, not v19 in ip and
// v21 in r3; 13 words differ (first +0x528)
void UnkStruct_020c5f08::func_ov129_020c6b74() {
    if (mUnk_214 >= 255) {
        return;
    }
    s32 i;
    for (i = 0; i < data_02088804; i++) {
        mUnk_2a0 = i;
        s32 v1 = mUnk_1c4[i].mUnk_04;
        s32 v2 = mUnk_1c4[i].mUnk_08;
        if (data_0208b4c8[i].mUnk_00 != 0) {
            s32 v3;
            s32 v4;
            if (mUnk_34c[i] != 1) {
                v3 = data_0208b4c8[i].mUnk_02;
                v4 = data_0208b4c8[i].mUnk_03;
            } else {
                v3 = 255 - data_0208b4c8[i].mUnk_02;
                v4 = -32 - data_0208b4c8[i].mUnk_03;
            }
            if (v3 >= 0 && v3 < 256 && v4 > -184 && v4 < 152 && mUnk_348[i] == 0) {
                mUnk_1c4[i].mUnk_04 = v3;
                mUnk_1c4[i].mUnk_08 = v4;
                if (mUnk_194[i].mUnk_04 == -1 || mUnk_194[i].mUnk_08 == -1) {
                    mUnk_194[i].mUnk_04 = v3;
                    mUnk_194[i].mUnk_08 = v4;
                    func_ov130_02123270(107, mUnk_194[i].mUnk_04 << 12);
                }
                if (v1 == -1 && v2 == -1) {
                    continue;
                }
                if (v1 == mUnk_1c4[i].mUnk_04 && v2 == mUnk_1c4[i].mUnk_08) {
                    mUnk_324[i] = 1;
                    continue;
                }
                func_ov127_02099044(this, v1, v2, mUnk_1c4[i].mUnk_04, mUnk_1c4[i].mUnk_08, mUnk_354, 1);
                if (mUnk_324[i] == 1) {
                    mUnk_328 = func_ov130_02123120(mUnk_328, 1, 109, 4, 0, 0,
                                                   func_ov130_02123200(mUnk_1c4[i].mUnk_04 << 12), 0);
                } else {
                    mUnk_328 = func_ov130_02123120(mUnk_328, 1, 108, 4, 0, 0,
                                                   func_ov130_02123200(mUnk_1c4[i].mUnk_04 << 12), 0);
                }
            }
            continue;
        }
        s32 v5;
        if (data_0208b4c8[i].mUnk_00 == 0 && data_0208b4c8[i].mUnk_01 != 0) {
            v5 = 1;
        } else {
            v5 = 0;
        }
        if (v5 != 0) {
            if (mUnk_194[i].mUnk_04 == -1 || mUnk_194[i].mUnk_08 == -1 || v1 == -1 || v2 == -1) {
                goto l_719c;
            }
            if (mUnk_208[i] == 0) {
                if (func_ov129_020c6b74_inline(v1 - mUnk_194[i].mUnk_04) < 16 &&
                    func_ov129_020c6b74_inline(v2 - mUnk_194[i].mUnk_08) < 16) {
                    goto l_719c;
                }
                if (v1 >= 33 && v1 <= 63) {
                    if (mUnk_194[i].mUnk_04 >= 65 && mUnk_194[i].mUnk_04 <= 95) {
                        mUnk_134[i].mUnk_04 = 96;
                        mUnk_134[i].mUnk_08 = mUnk_194[i].mUnk_08;
                        mUnk_164[i].mUnk_04 = 32;
                        mUnk_164[i].mUnk_08 = mUnk_1c4[i].mUnk_08;
                    }
                } else if (v1 >= 65 && v1 <= 95) {
                    if (mUnk_194[i].mUnk_04 >= 33 && mUnk_194[i].mUnk_04 <= 63) {
                        mUnk_134[i].mUnk_04 = 32;
                        mUnk_134[i].mUnk_08 = mUnk_194[i].mUnk_08;
                        mUnk_164[i].mUnk_04 = 96;
                        mUnk_164[i].mUnk_08 = mUnk_1c4[i].mUnk_08;
                    }
                } else if (v1 >= 97 && v1 <= 127) {
                    if (mUnk_194[i].mUnk_04 >= 129 && mUnk_194[i].mUnk_04 <= 159) {
                        mUnk_134[i].mUnk_04 = 160;
                        mUnk_134[i].mUnk_08 = mUnk_194[i].mUnk_08;
                        mUnk_164[i].mUnk_04 = 96;
                        mUnk_164[i].mUnk_08 = mUnk_1c4[i].mUnk_08;
                    }
                } else if (v1 >= 129 && v1 <= 159) {
                    if (mUnk_194[i].mUnk_04 >= 97 && mUnk_194[i].mUnk_04 <= 127) {
                        mUnk_134[i].mUnk_04 = 96;
                        mUnk_134[i].mUnk_08 = mUnk_194[i].mUnk_08;
                        mUnk_164[i].mUnk_04 = 160;
                        mUnk_164[i].mUnk_08 = mUnk_1c4[i].mUnk_08;
                    }
                } else if (v1 >= 161 && v1 <= 191) {
                    if (mUnk_194[i].mUnk_04 >= 193 && mUnk_194[i].mUnk_04 <= 223) {
                        mUnk_134[i].mUnk_04 = 224;
                        mUnk_134[i].mUnk_08 = mUnk_194[i].mUnk_08;
                        mUnk_164[i].mUnk_04 = 160;
                        mUnk_164[i].mUnk_08 = mUnk_1c4[i].mUnk_08;
                    }
                } else if (v1 >= 193 && v1 <= 223) {
                    if (mUnk_194[i].mUnk_04 >= 161 && mUnk_194[i].mUnk_04 <= 191) {
                        mUnk_134[i].mUnk_04 = 160;
                        mUnk_134[i].mUnk_08 = mUnk_194[i].mUnk_08;
                        mUnk_164[i].mUnk_04 = 224;
                        mUnk_164[i].mUnk_08 = mUnk_1c4[i].mUnk_08;
                    }
                }
                if (mUnk_134[i].mUnk_04 >= 0 && mUnk_164[i].mUnk_04 >= 0) {
                    if (func_ov129_020c6b74_inline2(this, &mUnk_134[i], &mUnk_164[i]) != 0) {
                        mUnk_208[i] = 1;
                        mUnk_20c[i] = 1;
                    }
                }
            } else if (mUnk_20c[i] == 0) {
                s32 v18 = v1 - mUnk_134[i].mUnk_04;
                s32 v20 = v18 < 0 ? -v18 : v18;
                s32 v19 = mUnk_194[i].mUnk_04 - mUnk_134[i].mUnk_04;
                s32 v21 = v19 < 0 ? -v19 : v19;
                if (v20 >= v21) {
                    if (func_ov129_020c6b74_inline(v18) >= 32) {
                        if (v1 < mUnk_134[i].mUnk_04) {
                            mUnk_164[i].mUnk_04 = mUnk_134[i].mUnk_04 - 64;
                        } else {
                            mUnk_164[i].mUnk_04 = mUnk_134[i].mUnk_04 + 64;
                        }
                        mUnk_134[i].mUnk_08 = mUnk_164[i].mUnk_08;
                        mUnk_164[i].mUnk_08 = mUnk_1c4[i].mUnk_08;
                    }
                } else {
                    if (func_ov129_020c6b74_inline(v19) >= 32) {
                        if (mUnk_194[i].mUnk_04 < mUnk_134[i].mUnk_04) {
                            mUnk_164[i].mUnk_04 = mUnk_134[i].mUnk_04 - 64;
                        } else {
                            mUnk_164[i].mUnk_04 = mUnk_134[i].mUnk_04 + 64;
                        }
                        mUnk_164[i].mUnk_08 = mUnk_194[i].mUnk_08;
                    }
                }
                if (mUnk_134[i].mUnk_04 >= 0 && mUnk_164[i].mUnk_04 >= 0) {
                    if (func_ov129_020c6b74_inline2(this, &mUnk_134[i], &mUnk_164[i]) != 0) {
                        mUnk_20c[i] = 1;
                    }
                }
            }
        l_719c:
            if (mUnk_208[i] == 0 || mUnk_20c[i] == 0) {
                if (mUnk_348[i] == 0) {
                    func_ov130_021232bc(9);
                }
                func_ov129_020c6334();
                mUnk_134[i].mUnk_04 = -1;
                mUnk_134[i].mUnk_08 = -1;
                mUnk_164[i].mUnk_04 = -1;
                mUnk_164[i].mUnk_08 = -1;
                return;
            }
            if (mUnk_164[i].mUnk_04 == mUnk_134[i].mUnk_04) {
                func_ov129_020c83d0();
                s32 j;
                for (j = 0; j < 256; j++) {
                    s32 k;
                    for (k = 0; k < 336; k++) {
                        (mUnk_218 + j * 336)[k] = 0;
                    }
                }
            } else {
                UnkStruct_020391e8 v10(0);
                UnkStruct_020391e8 v11(0);
                v10.mUnk_04 = mUnk_134[i].mUnk_04;
                v10.mUnk_08 = mUnk_134[i].mUnk_08;
                v11.mUnk_04 = mUnk_164[i].mUnk_04;
                v11.mUnk_08 = mUnk_164[i].mUnk_08;
                if (v10.mUnk_04 < v11.mUnk_04) {
                    v10.mUnk_04 += 2;
                    v11.mUnk_04 -= 2;
                } else {
                    v10.mUnk_04 -= 2;
                    v11.mUnk_04 += 2;
                }
                if (func_ov129_020c6b74_inline3(this, &v10, &v11) != 0) {
                    if (mUnk_348[i] == 0) {
                        func_ov130_021232bc(9);
                    }
                    func_ov129_020c6334();
                    mUnk_134[i].mUnk_04 = -1;
                    mUnk_134[i].mUnk_08 = -1;
                    mUnk_164[i].mUnk_04 = -1;
                    mUnk_164[i].mUnk_08 = -1;
                    return;
                }
                s32 v14;
                if (mUnk_134[i].mUnk_04 < mUnk_164[i].mUnk_04) {
                    v14 = (mUnk_21c + mUnk_164[i].mUnk_04 * 336 + mUnk_164[i].mUnk_08)[520];
                    if (v14 == 0) {
                        v14 = (mUnk_21c + mUnk_134[i].mUnk_04 * 336 + mUnk_134[i].mUnk_08)[-152];
                    }
                } else {
                    v14 = (mUnk_21c + mUnk_164[i].mUnk_04 * 336 + mUnk_164[i].mUnk_08)[-152];
                    if (v14 == 0) {
                        v14 = (mUnk_21c + mUnk_134[i].mUnk_04 * 336 + mUnk_134[i].mUnk_08)[520];
                    }
                }
                if (v14 == 0) {
                    func_ov129_020c6334();
                    mUnk_210 = 1;
                    func_ov127_02099044(this, v10.mUnk_04, v10.mUnk_08, v11.mUnk_04, v11.mUnk_08, mUnk_354, 1);
                    if (v10.mUnk_04 < v11.mUnk_04) {
                        func_ov127_02099044(this, v10.mUnk_04 - 1, v10.mUnk_08, v10.mUnk_04 - 1, v10.mUnk_08, mUnk_354,
                                            1);
                        func_ov127_02099044(this, v11.mUnk_04 + 1, v11.mUnk_08, v11.mUnk_04 + 1, v11.mUnk_08, mUnk_354,
                                            1);
                    } else {
                        func_ov127_02099044(this, v10.mUnk_04 + 1, v10.mUnk_08, v10.mUnk_04 + 1, v10.mUnk_08, mUnk_354,
                                            1);
                        func_ov127_02099044(this, v11.mUnk_04 - 1, v11.mUnk_08, v11.mUnk_04 - 1, v11.mUnk_08, mUnk_354,
                                            1);
                    }
                    mUnk_210 = 0;
                    func_ov129_020c8490();
                    mUnk_214++;
                    func_ov130_021232a8(110);
                } else {
                    if (mUnk_348[i] == 0) {
                        func_ov130_021232bc(9);
                    }
                    func_ov129_020c6334();
                    mUnk_134[i].mUnk_04 = -1;
                    mUnk_134[i].mUnk_08 = -1;
                    mUnk_164[i].mUnk_04 = -1;
                    mUnk_164[i].mUnk_08 = -1;
                    return;
                }
            }
        }
        mUnk_1c4[i].mUnk_04 = -1;
        mUnk_1c4[i].mUnk_08 = -1;
        mUnk_194[i].mUnk_04 = -1;
        mUnk_194[i].mUnk_08 = -1;
        mUnk_208[i] = 0;
        mUnk_20c[i] = 0;
        mUnk_324[i] = 0;
    }
}
