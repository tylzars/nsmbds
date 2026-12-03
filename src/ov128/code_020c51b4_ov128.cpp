#include "ov128/code_020c51b4_ov128.h"

static inline s32 func_ov128_020c51b4_inline(s32 a) {
    return a < 0 ? -a : a;
}

static inline BOOL func_ov128_020c51b4_inlineB(Unk02021514 *a) {
    if (a->mUnk_00 == 0 && a->mUnk_01 != 0) {
        return TRUE;
    }
    return FALSE;
}

static inline BOOL func_ov128_020c51b4_inline2(UnkStruct_020c8224 *p, UnkStruct_020391e8 *a, UnkStruct_020391e8 *b) {
    UnkStruct_020391e8 v1;
    v1.mUnk_04 = a->mUnk_04;
    v1.mUnk_08 = a->mUnk_08;
    UnkStruct_020391e8 v2;
    v2.mUnk_04 = b->mUnk_04;
    v2.mUnk_08 = b->mUnk_08;
    return p->func_ov128_020c5bcc(&v1, &v2) == 0;
}

static inline BOOL func_ov128_020c51b4_inline3(UnkStruct_020c8224 *p, UnkStruct_020391e8 *a, UnkStruct_020391e8 *b) {
    UnkStruct_020391e8 v1;
    v1.mUnk_04 = a->mUnk_04;
    v1.mUnk_08 = a->mUnk_08;
    UnkStruct_020391e8 v2;
    v2.mUnk_04 = b->mUnk_04;
    v2.mUnk_08 = b->mUnk_08;
    return p->func_ov128_020c5bcc(&v1, &v2) == 1;
}

void UnkStruct_020c8224::func_ov128_020c51b4() {
    if (mUnk_25ee >= 255) {
        return;
    }
    if (mUnk_36e1 == 1) {
        return;
    }
    u8 a = data_0208b4c4;
    s32 b = mUnk_25cc.mUnk_04;
    s32 c = mUnk_25cc.mUnk_08;
    if (data_0208b4c8[a].mUnk_00 != 0) {
        s32 d = data_0208b4c8[a].mUnk_02;
        s32 e = data_0208b4c8[a].mUnk_03;
        if (d < 0) {
            return;
        }
        if (d >= 256) {
            return;
        }
        if (e < 0) {
            return;
        }
        if (e >= mUnk_25e4) {
            return;
        }
        if (mUnk_36e2 != 0) {
            return;
        }
        mUnk_25cc.mUnk_04 = d;
        mUnk_25cc.mUnk_08 = e;
        if (mUnk_25c0.mUnk_04 == -1 || mUnk_25c0.mUnk_08 == -1) {
            mUnk_25c0.mUnk_04 = d;
            mUnk_25c0.mUnk_08 = e;
            func_ov130_02123270(107, mUnk_25c0.mUnk_04 << 12);
        }
        if (b == -1 && c == -1) {
            return;
        }
        if (b == mUnk_25cc.mUnk_04 && c == mUnk_25cc.mUnk_08) {
            mUnk_36cc = 1;
            return;
        }
        func_ov127_02099044(b, c, mUnk_25cc.mUnk_04, mUnk_25cc.mUnk_08, mUnk_36e8, 1);
        if (mUnk_36cc == 1) {
            mUnk_36d0 =
                func_ov130_02123120(mUnk_36d0, 1, 109, 4, 0, 0, func_ov130_02123200(mUnk_25cc.mUnk_04 << 12), 0);
        } else {
            mUnk_36d0 =
                func_ov130_02123120(mUnk_36d0, 1, 108, 4, 0, 0, func_ov130_02123200(mUnk_25cc.mUnk_04 << 12), 0);
        }
        return;
    } else if (func_ov128_020c51b4_inlineB(&data_0208b4c8[a])) {
        if (mUnk_25c0.mUnk_04 != -1 && mUnk_25c0.mUnk_08 != -1 && b != -1 && c != -1) {
            if (mUnk_25e8 == 0) {
                if (func_ov128_020c51b4_inline(b - mUnk_25c0.mUnk_04) >= 16 ||
                    func_ov128_020c51b4_inline(c - mUnk_25c0.mUnk_08) >= 16) {
                    if (b >= 33 && b <= 63) {
                        if (mUnk_25c0.mUnk_04 >= 65 && mUnk_25c0.mUnk_04 <= 95) {
                            mUnk_25a8.mUnk_04 = 96;
                            mUnk_25a8.mUnk_08 = mUnk_25c0.mUnk_08;
                            mUnk_25b4.mUnk_04 = 32;
                            mUnk_25b4.mUnk_08 = mUnk_25cc.mUnk_08;
                        }
                    } else if (b >= 65 && b <= 95) {
                        if (mUnk_25c0.mUnk_04 >= 33 && mUnk_25c0.mUnk_04 <= 63) {
                            mUnk_25a8.mUnk_04 = 32;
                            mUnk_25a8.mUnk_08 = mUnk_25c0.mUnk_08;
                            mUnk_25b4.mUnk_04 = 96;
                            mUnk_25b4.mUnk_08 = mUnk_25cc.mUnk_08;
                        }
                    } else if (b >= 97 && b <= 127) {
                        if (mUnk_25c0.mUnk_04 >= 129 && mUnk_25c0.mUnk_04 <= 159) {
                            mUnk_25a8.mUnk_04 = 160;
                            mUnk_25a8.mUnk_08 = mUnk_25c0.mUnk_08;
                            mUnk_25b4.mUnk_04 = 96;
                            mUnk_25b4.mUnk_08 = mUnk_25cc.mUnk_08;
                        }
                    } else if (b >= 129 && b <= 159) {
                        if (mUnk_25c0.mUnk_04 >= 97 && mUnk_25c0.mUnk_04 <= 127) {
                            mUnk_25a8.mUnk_04 = 96;
                            mUnk_25a8.mUnk_08 = mUnk_25c0.mUnk_08;
                            mUnk_25b4.mUnk_04 = 160;
                            mUnk_25b4.mUnk_08 = mUnk_25cc.mUnk_08;
                        }
                    } else if (b >= 161 && b <= 191) {
                        if (mUnk_25c0.mUnk_04 >= 193 && mUnk_25c0.mUnk_04 <= 223) {
                            mUnk_25a8.mUnk_04 = 224;
                            mUnk_25a8.mUnk_08 = mUnk_25c0.mUnk_08;
                            mUnk_25b4.mUnk_04 = 160;
                            mUnk_25b4.mUnk_08 = mUnk_25cc.mUnk_08;
                        }
                    } else if (b >= 193 && b <= 223) {
                        if (mUnk_25c0.mUnk_04 >= 161 && mUnk_25c0.mUnk_04 <= 191) {
                            mUnk_25a8.mUnk_04 = 160;
                            mUnk_25a8.mUnk_08 = mUnk_25c0.mUnk_08;
                            mUnk_25b4.mUnk_04 = 224;
                            mUnk_25b4.mUnk_08 = mUnk_25cc.mUnk_08;
                        }
                    }
                    if (mUnk_25a8.mUnk_04 >= 0) {
                        if (mUnk_25b4.mUnk_04 >= 0) {
                            if (func_ov128_020c51b4_inline2(this, &mUnk_25a8, &mUnk_25b4)) {
                                mUnk_25e8 = 1;
                                mUnk_25e9 = 1;
                            }
                        }
                    }
                }
            } else if (mUnk_25e9 == 0) {
                s32 i = mUnk_25a8.mUnk_04;
                s32 t = func_ov128_020c51b4_inline(b - i);
                s32 u = func_ov128_020c51b4_inline(mUnk_25c0.mUnk_04 - i);
                if (t >= u) {
                    if (func_ov128_020c51b4_inline(b - i) >= 32) {
                        if (b < i) {
                            mUnk_25b4.mUnk_04 = i - 64;
                        } else {
                            mUnk_25b4.mUnk_04 = i + 64;
                        }
                        mUnk_25a8.mUnk_08 = mUnk_25b4.mUnk_08;
                        mUnk_25b4.mUnk_08 = mUnk_25cc.mUnk_08;
                    }
                } else {
                    if (func_ov128_020c51b4_inline(mUnk_25c0.mUnk_04 - i) >= 32) {
                        if (mUnk_25c0.mUnk_04 < i) {
                            mUnk_25b4.mUnk_04 = i - 64;
                        } else {
                            mUnk_25b4.mUnk_04 = i + 64;
                        }
                        mUnk_25b4.mUnk_08 = mUnk_25c0.mUnk_08;
                    }
                }
                if (mUnk_25a8.mUnk_04 >= 0 && mUnk_25b4.mUnk_04 >= 0) {
                    if (func_ov128_020c51b4_inline2(this, &mUnk_25a8, &mUnk_25b4)) {
                        mUnk_25e9 = 1;
                    }
                }
            }
        }
        if (mUnk_25e8 == 0 || mUnk_25e9 == 0) {
            if (mUnk_36e2 == 0 && mUnk_36e1 == 0) {
                func_ov130_021232bc(9);
            }
            func_ov128_020c4bc4();
            mUnk_25a8.mUnk_04 = -1;
            mUnk_25a8.mUnk_08 = -1;
            mUnk_25b4.mUnk_04 = -1;
            mUnk_25b4.mUnk_08 = -1;
            return;
        }
        if (mUnk_25b4.mUnk_04 == mUnk_25a8.mUnk_04) {
            func_ov128_020c68d8();
            for (s32 l = 0; l < 256; l++) {
                for (s32 m = 0; m < 344; m++) {
                    mUnk_25f0[l][m] = 0;
                }
            }
        } else {
            UnkStruct_020391e8 n;
            UnkStruct_020391e8 o;
            n.mUnk_04 = mUnk_25a8.mUnk_04;
            n.mUnk_08 = mUnk_25a8.mUnk_08;
            o.mUnk_04 = mUnk_25b4.mUnk_04;
            o.mUnk_08 = mUnk_25b4.mUnk_08;
            if (n.mUnk_04 < o.mUnk_04) {
                n.mUnk_04 += 2;
                o.mUnk_04 -= 2;
            } else {
                n.mUnk_04 -= 2;
                o.mUnk_04 += 2;
            }
            if (func_ov128_020c51b4_inline3(this, &n, &o)) {
                if (mUnk_36e2 == 0 && mUnk_36e1 == 0) {
                    func_ov130_021232bc(9);
                }
                func_ov128_020c4bc4();
                mUnk_25a8.mUnk_04 = -1;
                mUnk_25a8.mUnk_08 = -1;
                mUnk_25b4.mUnk_04 = -1;
                mUnk_25b4.mUnk_08 = -1;
                return;
            }
            u8 s;
            if (mUnk_25a8.mUnk_04 < mUnk_25b4.mUnk_04) {
                s = (mUnk_25f4[mUnk_25b4.mUnk_04] + mUnk_25b4.mUnk_08)[536];
                if (s == 0) {
                    s = (mUnk_25f4[mUnk_25a8.mUnk_04] + mUnk_25a8.mUnk_08)[-152];
                }
            } else {
                s = (mUnk_25f4[mUnk_25b4.mUnk_04] + mUnk_25b4.mUnk_08)[-152];
                if (s == 0) {
                    s = (mUnk_25f4[mUnk_25a8.mUnk_04] + mUnk_25a8.mUnk_08)[536];
                }
            }
            if (s == 0) {
                func_ov128_020c4bc4();
                mUnk_25ea = 1;
                func_ov127_02099044(n.mUnk_04, n.mUnk_08, o.mUnk_04, o.mUnk_08, mUnk_36e8, 1);
                if (n.mUnk_04 < o.mUnk_04) {
                    func_ov127_02099044(n.mUnk_04 - 1, n.mUnk_08, n.mUnk_04 - 1, n.mUnk_08, mUnk_36e8, 1);
                    func_ov127_02099044(o.mUnk_04 + 1, o.mUnk_08, o.mUnk_04 + 1, o.mUnk_08, mUnk_36e8, 1);
                } else {
                    func_ov127_02099044(n.mUnk_04 + 1, n.mUnk_08, n.mUnk_04 + 1, n.mUnk_08, mUnk_36e8, 1);
                    func_ov127_02099044(o.mUnk_04 - 1, o.mUnk_08, o.mUnk_04 - 1, o.mUnk_08, mUnk_36e8, 1);
                }
                mUnk_25ea = 0;
                func_ov128_020c6918();
                mUnk_25ee++;
                func_ov130_021232a8(110);
            } else {
                if (mUnk_36e2 == 0 && mUnk_36e1 == 0) {
                    func_ov130_021232bc(9);
                }
                func_ov128_020c4bc4();
                mUnk_25a8.mUnk_04 = -1;
                mUnk_25a8.mUnk_08 = -1;
                mUnk_25b4.mUnk_04 = -1;
                mUnk_25b4.mUnk_08 = -1;
                return;
            }
        }
    }
    mUnk_25cc.mUnk_04 = -1;
    mUnk_25cc.mUnk_08 = -1;
    mUnk_25c0.mUnk_04 = -1;
    mUnk_25c0.mUnk_08 = -1;
    mUnk_25e8 = 0;
    mUnk_25e9 = 0;
    mUnk_36cc = 0;
}
