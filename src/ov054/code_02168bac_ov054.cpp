#include "ov054/code_02168bac_ov054.h"

inline UnkStruct_020391e8::UnkStruct_020391e8() {}

inline UnkStruct_020391e8::~UnkStruct_020391e8() {}

inline UnkStruct_02039208::UnkStruct_02039208() {}

inline UnkStruct_020986e0::~UnkStruct_020986e0() {}

inline UnkStruct_0217084c::UnkStruct_0217084c() {}

inline UnkStruct_0217084c::~UnkStruct_0217084c() {}

inline UnkStruct_02170960::UnkStruct_02170960() {}

inline UnkStruct_02170a74::UnkStruct_02170a74() {}

inline UnkStruct_02170b88::UnkStruct_02170b88() {}

inline UnkStruct_02170c9c::UnkStruct_02170c9c() {}

inline UnkStruct_02170db0::UnkStruct_02170db0() {}

inline UnkStruct_02170ec4::UnkStruct_02170ec4() {}

Unk0217084cFn data_ov054_02172644 = &UnkStruct_0217084c::func_ov054_02169290;
Unk0217084cFn data_ov054_02172634 = &UnkStruct_0217084c::func_ov054_0216914c;
Unk0217084cFn data_ov054_0217263c = &UnkStruct_0217084c::func_ov054_02169014;
Unk0217084cFn data_ov054_0217262c = &UnkStruct_0217084c::func_ov054_02168e80;
Unk0217084cFn data_ov054_0217265c = &UnkStruct_0217084c::func_ov054_02168c80;
Unk0217084cFn data_ov054_02172654 = &UnkStruct_0217084c::func_ov054_02168418;
Unk0217084cFn data_ov054_0217264c = &UnkStruct_0217084c::func_ov054_0216821c;

BOOL UnkStruct_0217084c::func_ov054_02168bac() {
    s32 v1[4];
    Unk02168bacA *v2 = (Unk02168bacA *) data_0208b168[6];
    u8 *v3 = data_ov000_020ca3cc;
    func_0201eef8(mUnk_416, v1);
    s32 v4 = v1[0] + v1[2];
    s32 v5 = v1[1] - v1[3];
    for (; v2->mUnk_00 != 0xffff; v2++, v3++) {
        s32 v6 = v2->mUnk_02 << 16;
        s32 v7 = -(v2->mUnk_04 << 16);
        if ((data_ov000_020c529c[v2->mUnk_00].mUnk_10 & 0x2000) == 0 && v1[0] <= v6 && v6 <= v4 && v1[1] >= v7 &&
            v7 >= v5) {
            if ((*v3 & 8) == 0) {
                return 0;
            }
        }
    }
    return 1;
}

BOOL UnkStruct_0217084c::func_ov054_02168c80() {
    s8 v1 = mUnk_41a;
    if (v1 == 0) {
        mUnk_41a = v1 + 1;
    } else if (v1 != -1) {
        u64 v3 = mUnk_3f8 & data_0208af3c;
        u32 v4 = (mUnk_408 >> 4) & 0xf;
        u8 v2 = mUnk_416 ^ 1;
        u8 v5 = 0;
        if (mUnk_417 == 0) {
            if ((data_0208af3c & ((u64) 1 << mUnk_415)) != 0) {
                v5++;
            }
        } else {
            if ((data_0208af3c & ((u64) 1 << mUnk_415)) == 0) {
                v5++;
            }
        }
        if (v5 != 0) {
            if (mUnk_400 != v3) {
                mUnk_400 = v3;
                if ((mUnk_408 & 1) != 0) {
                    func_ov000_020995a4(mUnk_414, (u8) mUnk_40c, 0, v2, 0);
                } else {
                    func_ov000_020995a4(mUnk_414, (u8) mUnk_40c, 1, v2, 0);
                }
                if (v4 == 0) {
                    func_0204d08c((Unk0204ccec *) this);
                }
            }
        } else {
            if (v4 == 2) {
                if (mUnk_400 != v3) {
                    if ((mUnk_408 & 1) != 0) {
                        func_ov000_020995a4(mUnk_414, (u8) mUnk_40c, 1, v2, 0);
                    } else {
                        func_ov000_020995a4(mUnk_414, (u8) mUnk_40c, 0, v2, 0);
                    }
                }
            }
            mUnk_400 = v3;
        }
    }
    return 1;
}

BOOL UnkStruct_0217084c::func_ov054_02168e80() {
    s8 v1 = mUnk_41a;
    if (v1 == 0) {
        mUnk_41a = v1 + 1;
    } else if (v1 != -1) {
        u64 v2 = mUnk_3f8 & data_0208af3c;
        u32 v3 = (mUnk_408 >> 4) & 0xf;
        if ((data_0208af3c & ((u64) 1 << mUnk_414)) != 0) {
            if (mUnk_400 != v2) {
                mUnk_400 = v2;
                u32 v4 = (func_ov000_0209a0e8() >> 16) & 3;
                u8 i;
                u8 v11;
                u8 v6[4];
                u8 v7 = mUnk_415;
                v6[0] = v7;
                u8 v8 = mUnk_416;
                v6[1] = v8;
                u8 v9 = mUnk_417;
                v6[2] = v9;
                u8 v10 = mUnk_418;
                v6[3] = v10;
                for (i = 0; i < 4; i++) {
                    if (v6[i] != 0xff) {
                        v11 = v6[i];
                    }
                }
                if (v4 == 1) {
                    v7 = v8;
                } else if (v4 == 2) {
                    v7 = v9;
                } else if (v4 == 3) {
                    v7 = v10;
                }
                if (v7 != 0xff) {
                    v11 = v7;
                }
                if ((mUnk_408 & 1) != 0) {
                    func_ov000_020995a4(v11, 0, 0, 0, 0);
                } else {
                    func_ov000_020995a4(v11, 0, 1, 0, 0);
                }
                if (v3 == 0) {
                    func_0204d08c((Unk0204ccec *) this);
                }
            }
        } else {
            mUnk_400 = v2;
        }
    }
    return 1;
}

BOOL UnkStruct_0217084c::func_ov054_02169014() {
    s8 v1 = mUnk_41a;
    if (v1 == 0) {
        mUnk_41a = v1 + 1;
    } else if (v1 != -1) {
        u32 v3 = (mUnk_408 >> 4) & 0xf;
        u64 v2 = mUnk_3f8 & data_0208af3c;
        if (v2 != 0) {
            if (mUnk_400 != v2) {
                mUnk_400 = v2;
                if ((mUnk_408 & 1) != 0) {
                    func_ov000_020995a4(mUnk_414, 0, 0, 0, 0);
                } else {
                    func_ov000_020995a4(mUnk_414, 0, 1, 0, 0);
                }
                if (v3 == 0) {
                    func_0204d08c((Unk0204ccec *) this);
                }
            }
        } else {
            if (v3 == 2) {
                if (mUnk_400 != v2) {
                    if ((mUnk_408 & 1) != 0) {
                        func_ov000_020995a4(mUnk_414, 0, 1, 0, 0);
                    } else {
                        func_ov000_020995a4(mUnk_414, 0, 0, 0, 0);
                    }
                }
            }
            mUnk_400 = v2;
        }
    }
    return 1;
}

BOOL UnkStruct_0217084c::func_ov054_0216914c() {
    s8 v1 = mUnk_41a;
    if (v1 == 0) {
        mUnk_41a = v1 + 1;
    } else if (v1 != -1) {
        u32 v3 = (mUnk_408 >> 4) & 0xf;
        u64 v2 = mUnk_3f8 & data_0208af3c;
        if (v2 == mUnk_3f8) {
            if (mUnk_400 != v2) {
                mUnk_400 = v2;
                if ((mUnk_408 & 1) != 0) {
                    func_ov000_020995a4(mUnk_414, 0, 0, 0, 0);
                } else {
                    func_ov000_020995a4(mUnk_414, 0, 1, 0, 0);
                }
                if (v3 == 0) {
                    func_0204d08c((Unk0204ccec *) this);
                }
            }
        } else {
            if (v3 == 2) {
                if (mUnk_400 != v2) {
                    if ((mUnk_408 & 1) != 0) {
                        func_ov000_020995a4(mUnk_414, 0, 1, 0, 0);
                    } else {
                        func_ov000_020995a4(mUnk_414, 0, 0, 0, 0);
                    }
                }
            }
            mUnk_400 = v2;
        }
    }
    return 1;
}

BOOL UnkStruct_0217084c::func_ov054_02169290() {
    s8 v1 = mUnk_41a;
    if (v1 == 0) {
        mUnk_41a = v1 + 1;
    }
    return 1;
}

void UnkStruct_0217084c::func_ov054_021692ac() {
    if (mUnk_3f4 == 0) {
        func_ov054_021692f4(&data_ov054_02172644);
    }
    (this->*(*mUnk_3f4))();
}

BOOL UnkStruct_0217084c::func_ov054_021692f4(Unk0217084cFn *a) {
    if (mUnk_3f4 != a) {
        if (mUnk_3f4 != 0) {
            mUnk_41a = -1;
            (this->*(*mUnk_3f4))();
        }
        mUnk_3f4 = a;
        mUnk_41a = 0;
        (this->*(*mUnk_3f4))();
    }
    return 1;
}

UnkStruct_02170960 *func_ov054_02169380(void) {
    return new UnkStruct_02170960;
}

UnkStruct_02170a74 *func_ov054_021693bc(void) {
    return new UnkStruct_02170a74;
}

UnkStruct_02170b88 *func_ov054_021693f8(void) {
    return new UnkStruct_02170b88;
}

UnkStruct_02170c9c *func_ov054_02169434(void) {
    return new UnkStruct_02170c9c;
}

UnkStruct_02170db0 *func_ov054_02169470(void) {
    return new UnkStruct_02170db0;
}

UnkStruct_02170ec4 *func_ov054_021694ac(void) {
    return new UnkStruct_02170ec4;
}

UnkStruct_0217084c *func_ov054_021694e8(void) {
    return new UnkStruct_0217084c;
}

UnkStruct_02170ec4::~UnkStruct_02170ec4() {}

UnkStruct_02170db0::~UnkStruct_02170db0() {}

UnkStruct_02170c9c::~UnkStruct_02170c9c() {}

UnkStruct_02170b88::~UnkStruct_02170b88() {}

UnkStruct_02170a74::~UnkStruct_02170a74() {}

UnkStruct_02170960::~UnkStruct_02170960() {}
