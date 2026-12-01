#include "ov010/code_020e0f60.h"
#include "ov000/code_020986e0.h"
#include "ov010/code_02108bec.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

BOOL UnkStruct_02126428::func_ov010_020e0f60() {
    if (mUnk_45a == 0) {
        mUnk_45a = mUnk_45a + 1;
        mUnk_cc.x = -mUnk_cc.x;
        mUnk_dc.x = 0x1000;
        mUnk_dc.y = -0x8000;
        mUnk_dc.z = 0;
        mUnk_bc = -0x300;
        mUnk_440 = 5;
        mUnk_446 = 0;
        mUnk_442 = 0;
    } else if (mUnk_45a != -1) {
        func_ov000_020a08a4();
        func_ov000_0209c85c();
        func_ov000_020991f8();
        func_ov010_020e23f4(0x3000);
        func_ov000_0209c820(-0x300);
        if (mUnk_440 != 5) {
            func_ov010_020e24a8(data_ov010_0212631c, 0);
        } else if (func_ov010_020e1694() != 0) {
            func_ov010_020e24a8(data_ov010_02126314, 0);
        }
    }
    return 1;
}

BOOL UnkStruct_02126428::func_ov010_020e1060() {
    if (mUnk_45a == 0) {
        mUnk_45a = mUnk_45a + 1;
        mUnk_440 = 3;
        mUnk_442 = 0;
        mUnk_444 = 0;
        mUnk_446 = 0;
        mUnk_2cc = 0;
        mUnk_bc = -0x200;
        mUnk_cc.x = data_ov010_021217c0[mUnk_2bd];
        mUnk_cc.y = 0;
        mUnk_cc.z = 0;
        mUnk_dc.y = -0x8000;
    } else if (mUnk_45a != -1) {
        func_ov000_0209c85c();
        func_ov000_020a08a4();
        mUnk_44e = mUnk_44e + 1;
        u32 v1 = func_ov000_020991f8();
        if ((v1 & 1) != 0) {
            mUnk_440 = 3;
            if (mUnk_3ea == 0) {
                if ((mUnk_44e & 0x3f) == 0) {
                    if (mUnk_2bd != func_ov000_0209acd4(this, &mUnk_5c)) {
                        func_ov010_020e24a8(data_ov010_02126324, 0);
                    }
                }
                if (mUnk_2cc == 0) {
                    mUnk_450 = mUnk_450 + 1;
                    if (mUnk_450 < 4) {
                        mUnk_cc.y = 0x1000;
                    } else {
                        mUnk_2cc = 0x50;
                        mUnk_450 = 0;
                        mUnk_cc.y = 0x1000;
                    }
                    mUnk_440 = 4;
                }
            }
        }
        if ((v1 & 2) != 0) {
            mUnk_cc.y = -0x1000;
        }
        if ((v1 & 4) != 0) {
            if (func_ov010_020e0764_inline(&mUnk_3f4, data_ov010_02126334) != 0) {
                func_ov010_020e24a8(data_ov010_0212636c, 0);
            }
        }
        func_ov010_020e23f4(0x3000);
        func_ov000_0209c820(-0x300);
        func_ov010_020e1694();
    }
    return 1;
}

BOOL UnkStruct_02126428::func_ov010_020e127c() {
    if (mUnk_45a == 0) {
        mUnk_45a = mUnk_45a + 1;
        mUnk_bc = -0x300;
        mUnk_cc.x = 0;
        mUnk_cc.y = 0;
        mUnk_cc.z = 0;
        mUnk_dc.x = 0;
        mUnk_dc.y = -0x8000;
        mUnk_dc.z = 0;
    } else if (mUnk_45a != -1) {
        func_ov000_020a08a4();
        func_ov000_0209c85c();
        if ((func_ov000_020991f8() & 1) != 0) {
            func_ov010_020e24a8(data_ov010_0212633c, 0);
        }
        func_ov000_0209c820(-0x300);
        func_ov010_020e1694();
    }
    return 1;
}

BOOL UnkStruct_02126428::func_ov010_020e1330() {
    if (mUnk_45a == 0) {
        mUnk_45a = mUnk_45a + 1;
        mUnk_bc = -0x300;
        mUnk_cc.x = 0;
        mUnk_cc.y = 0;
        mUnk_cc.z = 0;
        mUnk_dc.x = 0;
        mUnk_dc.y = -0x8000;
        mUnk_dc.z = 0;
        mUnk_458 = 0;
    } else if (mUnk_45a != -1) {
        mUnk_9c.mUnk_04 = mUnk_9c.mUnk_04 + 0x800;
        func_ov000_020a08a4();
        func_ov000_0209c85c();
        if (func_020202a0() == 1) {
            func_ov010_020e19ac();
        }
        func_ov010_020e1694();
    }
    return 1;
}

BOOL UnkStruct_02126428::func_ov010_020e13d0() {
    if (mUnk_45a == 0) {
        mUnk_440 = 1;
        mUnk_442 = 0;
        mUnk_444 = data_ov010_021217a0[0];
        mUnk_446 = 0;
        mUnk_45a = mUnk_45a + 1;
        mUnk_9c.mUnk_06 = 0;
        mUnk_42c = 30;
        mUnk_3e4 = 1;
        *(u16 *) ((u8 *) this + 0x148) = 0;
    } else if (mUnk_45a != -1) {
        if (mUnk_42c != 0) {
            mUnk_42c = mUnk_42c - 1;
        } else {
            mUnk_120.func_ov000_020a4658();
            func_ov000_02099884(1);
        }
        func_ov010_020e1694();
    }
    return 1;
}

BOOL UnkStruct_02126428::func_ov010_020e1478() {
    if (mUnk_45a == 0) {
        mUnk_45a = mUnk_45a + 1;
        mUnk_cc.x = 0;
        mUnk_440 = 2;
        mUnk_446 = 0;
        mUnk_442 = 0;
    } else if (mUnk_45a != -1) {
        if (mUnk_454 == 0) {
            func_ov000_020a08a4();
            func_ov000_0209c85c();
        }
        if ((func_ov000_020991f8() & 1) != 0) {
            mUnk_3ec = 0;
        }
        func_ov000_0209c820(-0x300);
        if (func_ov010_020e1694() != 0) {
            func_ov010_020e24a8(data_ov010_021263ec, 0);
        }
        func_ov010_020e23f4(0x2000);
    }
    return 1;
}

BOOL UnkStruct_02126428::func_ov010_020e1538() {
    u8 v1 = mUnk_2bd;
    if (mUnk_45a == 0) {
        mUnk_45a = mUnk_45a + 1;
        mUnk_440 = 0;
        mUnk_446 = 0;
        mUnk_442 = 0;
        mUnk_bc = -0x300;
        if (mUnk_452 != 0) {
            mUnk_cc.x = data_ov010_021217b8[v1];
        } else {
            mUnk_cc.x = data_ov010_021217c0[v1];
        }
        mUnk_dc.x = 0;
        mUnk_dc.y = -0x8000;
        mUnk_dc.z = 0;
    } else if (mUnk_45a != -1) {
        if (mUnk_454 == 0) {
            func_ov000_020a08a4();
            func_ov000_0209c85c();
        }
        mUnk_9c.mUnk_04 = 0;
        u32 v2 = func_ov000_020991f8();
        if ((v2 & 1) != 0) {
            mUnk_3ec = 0;
        }
        if ((v2 & 4) != 0) {
            func_ov010_020e24a8(data_ov010_0212634c, 0);
        }
        func_ov000_0209c820(-0x300);
        func_ov010_020e1694();
        func_ov010_020e23f4(0x2000);
    }
    return 1;
}

BOOL UnkStruct_02126428::func_v23() {
    mUnk_9c.mUnk_04 = mUnk_9c.mUnk_04 + 0x800;
    func_ov000_020a08a4();
    func_ov000_020a0a70();
    func_ov000_0209c820(-0x300);
    func_ov010_020e1694();
    func_ov000_0209adb0(0);
    return 1;
}

BOOL UnkStruct_02126428::func_ov010_020e1694() {
    if (mUnk_448 != 0) {
        if (mUnk_44c != 0) {
            mUnk_44c = mUnk_44c - 1;
        } else {
            mUnk_44a = mUnk_44a + 1;
            mUnk_44c = 4;
            if (mUnk_44a >= 13) {
                mUnk_448 = 0;
                mUnk_454 = 0;
                mUnk_434 = 0;
            }
        }
        if (mUnk_434 != 0) {
            mUnk_444 = 13;
            return 0;
        }
    }
    if (mUnk_440 == 0) {
        mUnk_446 = mUnk_446 + 1;
        if (mUnk_446 >= 4) {
            mUnk_446 = 0;
            mUnk_442 = mUnk_442 + 1;
            if (mUnk_442 >= 8) {
                mUnk_442 = 0;
            }
        }
        mUnk_444 = mUnk_442;
    } else if (mUnk_440 == 1) {
        mUnk_446 = mUnk_446 + 1;
        if (mUnk_446 >= data_ov010_021217a4[mUnk_442]) {
            mUnk_446 = 0;
            mUnk_442 = mUnk_442 + 1;
            if (mUnk_442 >= 3) {
                mUnk_442 = 2;
                return 1;
            }
        }
        mUnk_444 = data_ov010_021217a0[mUnk_442];
    } else if (mUnk_440 == 2) {
        mUnk_446 = mUnk_446 + 1;
        if (mUnk_446 >= 2) {
            mUnk_446 = 0;
            mUnk_442 = mUnk_442 + 1;
            if (mUnk_442 == 2) {
                mUnk_2bd = mUnk_2bd ^ 1;
            }
            if (mUnk_442 >= 3) {
                mUnk_442 = 2;
                return 1;
            }
        }
        mUnk_444 = data_ov010_021217b0[mUnk_442];
    } else if (mUnk_440 == 3) {
        mUnk_446 = mUnk_446 + 1;
        if (mUnk_446 >= 4) {
            mUnk_446 = 0;
            mUnk_442 = mUnk_442 + 1;
            if (mUnk_442 >= 8) {
                mUnk_442 = 0;
            }
        }
        mUnk_444 = data_ov010_02121834[mUnk_442];
    } else if (mUnk_440 == 4) {
        mUnk_446 = mUnk_446 + 1;
        if (mUnk_446 >= 2) {
            mUnk_446 = 0;
            mUnk_442 = mUnk_442 + 1;
            if (mUnk_442 >= 8) {
                mUnk_442 = 0;
            }
        }
        mUnk_444 = mUnk_442;
    } else if (mUnk_440 == 5) {
        mUnk_446 = mUnk_446 + 1;
        if (mUnk_446 >= 4) {
            mUnk_446 = 0;
            mUnk_442 = mUnk_442 + 1;
            if (mUnk_442 == 2) {
                mUnk_2bd = mUnk_2bd ^ 1;
            }
            if (mUnk_442 >= 3) {
                mUnk_442 = 2;
                return 1;
            }
        }
        mUnk_444 = data_ov010_021217a8[mUnk_442];
    }
    return 0;
}

void UnkStruct_02126428::func_ov010_020e19ac() {
    if (mUnk_458 == 0) {
        if (mUnk_5c.y - 0x10000 <= -data_ov000_020cad94[func_02020608(data_02085a7c)->mUnk_11e]) {
            mUnk_458 = 1;
        }
    } else if (mUnk_458 == 1) {
        u32 v1 = mUnk_1d0.func_ov000_020a917c();
        func_ov000_0209c6d4(&mUnk_5c, -0x300);
        BOOL v2;
        if ((v1 & 0x1440) != 0) {
            v2 = 0;
        } else if (v1 != 0) {
            v2 = 0;
        } else {
            v2 = 1;
        }
        if (v2 != 0) {
            mUnk_458 = 3;
            mUnk_40c.mUnk_00 = 0;
        } else {
            mUnk_458 = 2;
        }
    } else if (mUnk_458 == 2) {
        u32 v1 = mUnk_1d0.func_ov000_020a917c();
        func_ov000_0209c6d4(&mUnk_5c, -0x300);
        BOOL v2 = 0;
        if (v1 == 0) {
            v2 = 1;
        }
        if (v2 != 0) {
            mUnk_458 = 3;
            mUnk_40c.mUnk_00 = 0;
        }
    } else {
        if (mUnk_1d0.func_ov000_020a917c() != 0) {
            mUnk_cc.y = 0;
            mUnk_9c.mUnk_04 = 0;
            func_ov010_020e24a8(data_ov010_02126354, 0);
        }
        func_ov000_0209c6d4(&mUnk_5c, -0x300);
    }
}

void UnkStruct_02126428::func_v56() {
    if (func_ov010_020e0764_inline(&mUnk_3f4, data_ov010_0212630c) == 0) {
        mUnk_cc.y = 0x2000;
    }
}

void UnkStruct_02126428::func_v49() {
    mUnk_2c6 = mUnk_2c6 | 0xff0;
    *(u16 *) ((u8 *) this + 0x148) = *(u16 *) ((u8 *) this + 0x148) & 0xfffffbfd;
    *(u16 *) ((u8 *) this + 0x14a) = *(u16 *) ((u8 *) this + 0x14a) | 0x8000;
}

void UnkStruct_02126428::func_v61(UnkStruct_020a4820 *a, UnkStruct_020986e0 *b) {
    if (func_ov010_020e0764_inline(&mUnk_3f4, data_ov010_021263ac) != 0) {
        return;
    }
    s32 v1 = 0x480;
    if (mUnk_452 != 0 && mUnk_3be != 0 && ((UnkStruct_021284e8 *) b)->mUnk_7ac == 4) {
        v1 = 1;
    }
    s32 v2 = ((UnkStruct_020986e0 *) this)->func_ov000_0209a80c(a, v1, 1, 0);
    if (v2 != 0) {
        if (mUnk_434 == 1) {
            if (v2 == 2) {
                return;
            }
            mUnk_434 = 0;
            func_ov010_020e24a8(data_ov010_02126364, 0);
            return;
        }
        if (mUnk_452 != 0) {
            func_ov010_020e24a8(data_ov010_0212639c, 0);
            if (v2 != 2) {
                return;
            }
            func_ov000_0209cfc4(b);
            UnkStruct_021284e8 *p = (UnkStruct_021284e8 *) b;
            if (p->mUnk_7b7 < 10) {
                p->mUnk_7b7 = p->mUnk_7b7 + 1;
            }
            p->mUnk_7b8 = p->mUnk_7b8 + 1;
            p->mUnk_7b8 = p->mUnk_7b8 % 4;
            if (p->mUnk_7b7 > 8) {
                p->mUnk_7b7 = 8;
            }
            func_ov000_0209ab90(p->mUnk_7b7, 0, 0x18000, p->mUnk_11e);
            return;
        }
        if (v2 == 2) {
            return;
        }
        func_ov010_020e24a8(data_ov010_02126394, 0);
        func_ov000_0209cfc4(b);
        return;
    }
    u8 v3 = ((u32) a->mUnk_3c[0] & 0x80000000) >> 31;
    if (func_ov000_02098998(a, b) != 0) {
        if (mUnk_2bd == v3) {
            return;
        }
        if (func_ov010_020e0764_inline(&mUnk_3f4, data_ov010_0212638c) != 0) {
            return;
        }
        func_ov010_020e24a8(data_ov010_021262f4, 0);
        return;
    }
    if (b->func_v25(this, 0, 0x4000, 0) == 0) {
        return;
    }
    mUnk_2bd = func_ov000_020a0444(b);
    if (func_020202a0() == 1) {
        mUnk_3d2 = 2;
    }
    if (mUnk_434 == 1) {
        if (func_ov010_020e0764_inline(&mUnk_3f4, data_ov010_021262fc) != 0) {
            func_ov010_020e24a8(data_ov010_02126374, 0);
        }
        mUnk_cc.x = data_ov010_021217c0[mUnk_2bd];
    } else {
        if (func_ov010_020e0764_inline(&mUnk_3f4, data_ov010_021263f4) != 0) {
            func_ov010_020e24a8(data_ov010_021262ec, 0);
            mUnk_444 = mUnk_442;
        }
        mUnk_cc.x = -mUnk_cc.x;
        if (mUnk_452 != 0) {
            mUnk_cc.x = data_ov010_021217b8[mUnk_2bd];
        } else {
            mUnk_cc.x = data_ov010_021217c0[mUnk_2bd];
        }
    }
}

void UnkStruct_02126428::func_v60(UnkStruct_020a4820 *a, UnkStruct_020986e0 *b) {
    s32 v2 = mUnk_120.mUnk_3c[4];
    u8 v1 = mUnk_2bd;
    if ((v1 == 1 && v2 > 0) || (v1 == 0 && v2 < 0)) {
        if (mUnk_434 == 1) {
            if (func_ov010_020e0764_inline(&mUnk_3f4, data_ov010_021263dc) == 0) {
                func_ov010_020e24a8(data_ov010_021263d4, 0);
            }
        } else if (func_ov010_020e0764_inline(&mUnk_3f4, data_ov010_021263cc) == 0 &&
                   func_ov010_020e0764_inline(&mUnk_3f4, data_ov010_021263c4) == 0 &&
                   func_ov010_020e0764_inline(&mUnk_3f4, data_ov010_021263bc) == 0) {
            func_ov010_020e24a8(data_ov010_021263b4, 0);
        }
    }
}

BOOL UnkStruct_02126428::func_v59(UnkStruct_020a4820 *a, UnkStruct_020a4820 *b) {
    UnkStruct_020986e0 *v1 = (UnkStruct_020986e0 *) b->mUnk_04;
    if (v1->mUnk_11c != 1) {
        return 0;
    }
    if (mUnk_452 != 0 && ((UnkStruct_021284e8 *) v1)->mUnk_7ac != 4) {
        if (b->mUnk_14.mUnk_10 == 1) {
            if (func_ov000_0209d240(v1) != 0) {
                return 1;
            }
        } else if (func_ov000_0209d3d0(v1) != 0) {
            return 1;
        }
    }
    return UnkStruct_020986e0::func_v59(a, b);
}

void UnkStruct_02126428::func_v66(UnkStruct_021284e8 *a, s32 b) {
    s32 c;

    c = b + a->mUnk_6bc->mUnk_20;
    if (b == 1) {
        c = 0x1000;
    } else if (a->mUnk_7ac == 4) {
        c = (s32) (((s64) c * 0xd00 + 0x800) >> 12);
    } else if (func_ov011_0212bb90(a)) {
        c = (s32) (((s64) c * 0xd80 + 0x800) >> 12);
    }
    if (a->mUnk_778 & 0x80000000) {
        s32 y = a->mUnk_5c.y;
        s32 x = a->mUnk_5c.x;
        UnkStruct_02039208 v;
        v.x = x;
        v.y = y;
        v.z = 0x200000;
        func_02022b64(0xf5, &v);
        func_02022b64(0xf6, &v);
        func_02022b64(0xf7, &v);
    }
    a->func_v20(c, 0, 0, 1, a->mUnk_7b8);
    data_ov000_020ca290 = 4;
}

BOOL UnkStruct_02126428::func_ov010_020e23f4(s32 a) {
    if (mUnk_428 != 0 && (s32) data_02088b94[2] > 0) {
        if (a == 0x3000) {
            mUnk_cc.y = a;
            return 1;
        }
        if ((mUnk_1d0.mUnk_7c & 0x1f40) != 0) {
            mUnk_cc.y = a;
            mUnk_3ec = 3;
            return 1;
        }
    }
    return 0;
}

void UnkStruct_02126428::func_ov010_020e2448(s32 a) {
    if (mUnk_3f4 == 0) {
        func_ov010_020e24a8(data_ov010_021263e4, 0);
    }
    (this->*mUnk_3f4)(a);
}
