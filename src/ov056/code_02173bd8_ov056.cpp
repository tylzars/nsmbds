#include "ov056/code_02173bd8_ov056.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

inline UnkStruct_021726c0::UnkStruct_021726c0() {}

inline UnkStruct_021726c0::~UnkStruct_021726c0() {}

inline UnkStruct_02173c9c::UnkStruct_02173c9c() {}

UnkStruct_02173c9c *func_ov056_02173bd8(void) {
    return new UnkStruct_02173c9c;
}

UnkStruct_021726c0 *func_ov056_02173c40(void) {
    return new UnkStruct_021726c0;
}

UnkStruct_02173c9c::~UnkStruct_02173c9c() {}

UnkStruct_02173d5c::~UnkStruct_02173d5c() {}

UnkStruct_02173e1c::~UnkStruct_02173e1c() {}

BOOL UnkStruct_02173e1c::func_v3() {
    if (mUnk_68e != 0) {
        func_ov056_02174d98();
    }
    func_ov000_020a4658(mUnk_4bc.mUnk_00);
    return TRUE;
}

void UnkStruct_02173e1c::func_ov010_020cecc8() {
    mUnk_3f4.func_020196dc(5, (Unk020196dc *) &mUnk_640);
    if (mUnk_2bd != 0) {
        mUnk_3f4.func_020196dc(4, (Unk020196dc *) &mUnk_620);
    } else {
        mUnk_3f4.func_020196dc(2, (Unk020196dc *) &mUnk_620);
    }
    if (mUnk_682 == 0) {
        return;
    }
    mUnk_630.mUnk_04 = mUnk_620.mUnk_04;
    mUnk_630.mUnk_08 = mUnk_620.mUnk_08;
    mUnk_630.mUnk_0c = mUnk_620.mUnk_0c;
    UnkStruct_020391f8 v1 = mUnk_660;
    func_02044814(&data_0208b6e8, mUnk_630.mUnk_04, mUnk_630.mUnk_08, mUnk_630.mUnk_0c);
    func_02044888(&data_0208b6e8, v1.mUnk_06);
    func_020448b4(&data_0208b6e8, v1.mUnk_04);
    func_0204485c(&data_0208b6e8, v1.mUnk_08);
    mUnk_57c.mUnk_60 = data_0208b6e8;
    mUnk_57c.func_v3((Vec3 *) &mUnk_650.mUnk_04);
}

BOOL UnkStruct_02173e1c::func_v20() {
    mUnk_56c = mUnk_640.mUnk_04 - mUnk_5c.mUnk_04;
    mUnk_570 = mUnk_640.mUnk_08 - mUnk_5c.mUnk_08;
    mUnk_134 = mUnk_56c;
    mUnk_138 = mUnk_570;
    mUnk_13c = mUnk_574;
    mUnk_140 = mUnk_578;
    if (mUnk_68a == 0) {
        u8 v1 = mUnk_2bd;
        mUnk_2bd = func_ov000_0209acd4(this, &mUnk_5c);
        if (v1 != mUnk_2bd) {
            mUnk_68c = 1;
        }
    }
    func_ov056_02175104();
    if (mUnk_696[0] == -1 && mUnk_696[1] == -1) {
        func_ov000_0209adb0(0);
    }
    return TRUE;
}

BOOL UnkStruct_02173e1c::func_ov056_02174124() {
    if (func_v13(0x80, data_0208b720) == 0) {
        return FALSE;
    }
    mUnk_f0 = 0x1000;
    mUnk_f4 = 0x1000;
    mUnk_f8 = 0x1000;
    mUnk_650.mUnk_04 = 0x1000;
    mUnk_650.mUnk_08 = 0x1000;
    mUnk_650.mUnk_0c = 0x1000;
    mUnk_610.mUnk_00 = 1;
    mUnk_610.mUnk_04 = -0x8000;
    mUnk_610.mUnk_08 = 0x8000;
    mUnk_610.mUnk_0c = 0;
    ((UnkStruct_020abcfc *) &mUnk_1d0)->func_ov000_020ab010((s32) this, &mUnk_610, 0, 0, 0);
    func_ov000_020a47a0((UnkStruct_020a4820 *) &mUnk_120, (Unk020ca8b8 *) this, &data_ov056_021752f4, 0);
    func_ov000_020a47a0((UnkStruct_020a4820 *) &mUnk_4bc, (Unk020ca8b8 *) this, &data_ov056_02175310, 0);
    func_ov000_020a46bc((UnkStruct_020a4820 *) &mUnk_120);
    func_ov000_020a46bc((UnkStruct_020a4820 *) &mUnk_4bc);
    mUnk_56c = 0;
    mUnk_570 = 0;
    mUnk_574 = 0x6000;
    mUnk_578 = 0x4000;
    mUnk_134 = mUnk_56c;
    mUnk_138 = mUnk_570;
    mUnk_13c = mUnk_574;
    mUnk_140 = mUnk_578;
    mUnk_8c.mUnk_04.x = 0;
    mUnk_8c.mUnk_04.y = 0x1e000;
    mUnk_8c.mUnk_04.z = 0;
    mUnk_2bd = func_ov000_0209acd4(this, &mUnk_5c);
    mUnk_4a0.mUnk_04 = 0;
    mUnk_4a0.mUnk_08 = 0x14000;
    mUnk_4ac.mUnk_04 = 0;
    mUnk_4ac.mUnk_08 = -0x1000;
    mUnk_4b9 = 0xff;
    mUnk_4b8 = 0;
    mUnk_49c = -1;
    mUnk_e0 = 0x2000;
    mUnk_e4 = -0x4000;
    mUnk_e8 = 0;
    mUnk_bc = -0x300;
    mUnk_9c.mUnk_06 = data_ov000_020c4ec8[mUnk_2bd];
    mUnk_684 = 0;
    mUnk_2cc = ((func_0200e6f4() >> 16) & 0x3f) + 0x50;
    mUnk_660.mUnk_04 = 0;
    mUnk_660.mUnk_06 = 0;
    mUnk_660.mUnk_08 = 0;
    mUnk_66c.mUnk_06 = 0;
    mUnk_66c.mUnk_08 = 0;
    mUnk_688 = 0;
    mUnk_68a = 0;
    mUnk_68c = 0;
    mUnk_696[0] = -1;
    mUnk_696[1] = -1;
    mUnk_68e = 0;
    mUnk_682 = 0;
    mUnk_690 = 0;
    mUnk_692 = 0;
    mUnk_694 = 0;
    mUnk_3de = 1;
    mUnk_3f4.func_02019440(0, 0, 0x1000, 0);
    func_ov056_0217514c(&data_ov056_0217595c);
    return TRUE;
}

BOOL UnkStruct_02173e1c::func_v15() {
    void *v1 = func_02009cb4(0x522);
    void *v2 = func_02009cb4(0x521);
    if (mUnk_3f4.func_02019530((NNSG3dResFileHeader *) v1, v2, 0, 0, 0) == 0) {
        return FALSE;
    }
    void *v3 = func_02009cb4(0x589);
    return mUnk_57c.func_02019948((NNSG3dResFileHeader *) v3, 0, 0) != 0;
}

BOOL UnkStruct_02173e1c::func_ov056_021743f4() {
    if (mUnk_698 == 0) {
        mUnk_698++;
        mUnk_3f4.func_02019440(3, 0x40000000, 0x800, 0);
    } else if (mUnk_698 != -1) {
        func_ov000_020a08a4();
        func_ov000_0209c85c();
        if (mUnk_2cc == 0) {
            mUnk_2cc = 0x91;
        }
        if (mUnk_1d0.func_ov000_020a917c() != 0) {
            mUnk_d4 = 0;
        }
        if (mUnk_3f4.mUnk_90.func_0201fe34() != 0) {
            func_ov056_0217514c(&data_ov056_0217595c);
            if (mUnk_3f4.mUnk_a4 != 0) {
                mUnk_3f4.func_02019440(0, 0, 0x1000, 0);
            }
            mUnk_692 = 0;
        }
        func_ov056_02174e50();
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL UnkStruct_02173e1c::func_ov056_021744ec() {
    if (mUnk_698 == 0) {
        mUnk_698++;
        mUnk_d0 = 0;
        mUnk_d4 = 0x5800;
        func_02022b64(0xa0, &mUnk_5c);
    } else if (mUnk_698 == -1) {
        mUnk_610.mUnk_00 = 1;
    } else {
        if (mUnk_692 != 2) {
            func_ov056_02174aa4();
        }
        if (mUnk_2cc == 0) {
            mUnk_2cc = 0x91;
        }
        func_ov000_0209c85c();
        s32 v1 = mUnk_d4;
        s32 v2 = v1;
        if (v1 > -0x7000) {
            if (v1 > 0) {
                v2 = -v1;
            }
            v2 >>= 2;
            if (v1 > 0) {
                v2 >>= 2;
            }
            mUnk_d4 = mUnk_d4 + (v2 - 0x100);
        }
        if (mUnk_692 == 2) {
            if (mUnk_d4 < 0) {
                mUnk_610.mUnk_00 = 0x16002001;
            } else {
                mUnk_610.mUnk_00 = 1;
            }
        }
        if (mUnk_1d0.func_ov000_020a917c() != 0) {
            mUnk_d4 = 0;
            func_02022b64(0xa0, &mUnk_5c);
            if (mUnk_692 == 2) {
                mUnk_68e = 0x2d;
                func_ov056_0217514c(&data_ov056_0217596c);
                func_ov010_020f982c(3, mUnk_2be);
                func_02012398(0x8a, (Unk02012038 *) &mUnk_5c);
                func_ov056_02174de4(*(s8 *) (func_020205ec() + 0x11e));
            } else {
                mUnk_692 = 0;
                func_ov056_0217514c(&data_ov056_0217595c);
            }
        }
        func_ov056_02174e50();
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL UnkStruct_02173e1c::func_ov056_02174684() {
    if (mUnk_698 == 0) {
        mUnk_698++;
        mUnk_3f4.func_02019440(2, 0x40000000, 0x800, 0);
        mUnk_d0 = 0;
    } else if (mUnk_698 != -1) {
        if (mUnk_2cc == 0) {
            mUnk_2cc = 0x91;
        }
        func_ov000_020a08a4();
        func_ov000_0209c85c();
        if (mUnk_1d0.func_ov000_020a917c() != 0) {
            mUnk_d4 = 0;
        }
        if (mUnk_3f4.mUnk_90.func_0201fe34() != 0) {
            func_ov056_0217514c(&data_ov056_02175974);
        }
        func_ov056_02174e50();
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL UnkStruct_02173e1c::func_ov056_02174758() {
    if (mUnk_698 == 0) {
        mUnk_698++;
        mUnk_d0 = 0;
    } else if (mUnk_698 != -1) {
        func_ov056_02174aa4();
        if (mUnk_2cc == 0) {
            mUnk_2cc = 0x91;
        }
        func_ov000_020a08a4();
        func_ov000_0209c85c();
        if (mUnk_1d0.func_ov000_020a917c() != 0) {
            mUnk_d4 = 0;
        }
        if (mUnk_690 >= 3) {
            func_ov056_0217514c(&data_ov056_02175974);
        }
        func_ov056_02174e50();
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL UnkStruct_02173e1c::func_ov056_02174804() {
    if (mUnk_698 == 0) {
        mUnk_698++;
        mUnk_694 = 0;
    } else if (mUnk_698 != -1) {
        if (mUnk_68e != 0) {
            mUnk_68e--;
            if (mUnk_68e == 1) {
                func_ov056_02174d98();
            }
        }
        func_ov056_02174aa4();
        if (mUnk_2cc == 0 || mUnk_694 != 0) {
            if (mUnk_2cc == 0) {
                mUnk_2cc = 0x91;
            }
            if (mUnk_68e == 0) {
                s32 v1 = 0;
                if (mUnk_68a == 0) {
                    v1 = 1;
                } else if (mUnk_690 == 1) {
                    v1 = 1;
                }
                if (v1 != 0) {
                    mUnk_694 = 0;
                    u8 v2 = (func_0200e6f4() & 0x7fff) * 4 >> 15;
                    if ((v2 & 3) != 0) {
                        if (v2 == 1) {
                            func_ov056_0217514c(&data_ov056_0217597c);
                            mUnk_692 = 2;
                        } else {
                            func_ov056_0217514c(&data_ov056_02175964);
                            mUnk_68a = 1;
                            mUnk_690 = 1;
                            mUnk_692 = 1;
                        }
                        func_ov056_02174e50();
                        mUnk_3f4.mUnk_90.func_0201feb8();
                        return TRUE;
                    }
                } else {
                    mUnk_694 = 1;
                }
            }
        }
        if (mUnk_686 != 0) {
            mUnk_686--;
        }
        if (mUnk_684 == 0) {
            if (mUnk_686 == 0) {
                mUnk_684++;
                mUnk_686 = 0x20;
            }
            mUnk_d0 = -0x400;
        } else if (mUnk_684 == 1 || mUnk_684 == 3) {
            if (mUnk_686 == 0) {
                mUnk_684++;
                mUnk_686 = 0x40;
                if (mUnk_68a == 0 && mUnk_3f4.mUnk_a4 != 0) {
                    mUnk_3f4.func_02019440(0, 0, 0x1000, 0);
                }
            }
            mUnk_d0 = 0;
        } else {
            if (mUnk_686 == 0) {
                mUnk_684++;
                mUnk_686 = 0x20;
            }
            mUnk_d0 = 0x400;
        }
        mUnk_684 &= 3;
        func_ov000_020a08a4();
        func_ov000_0209c85c();
        if (mUnk_1d0.func_ov000_020a917c() != 0) {
            mUnk_d4 = 0;
        }
        func_ov056_02174e50();
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

void UnkStruct_02173e1c::func_ov056_02174aa4() {
    if (mUnk_2cc == 0x7c || mUnk_2cc == 0x34) {
        if (mUnk_68c == 0 && mUnk_68a == 0) {
            if (mUnk_3f4.mUnk_a4 != 0) {
                mUnk_3f4.func_02019440(0, 0, 0x1000, 0);
            }
            mUnk_68a = 1;
            mUnk_690 = 1;
        }
    }
    func_ov056_02174b24();
}

void UnkStruct_02173e1c::func_ov056_02174b24() {
    if (mUnk_68a == 0) {
        return;
    }
    if (mUnk_690 == 1) {
        mUnk_3f4.mUnk_90.func_0201fe74(0x40000000);
        mUnk_690 = 2;
        return;
    }
    if (mUnk_690 == 2) {
        if (mUnk_3f4.mUnk_90.func_0201fe34() == 0) {
            return;
        }
        mUnk_690 = 3;
        if (mUnk_2bd != 0) {
            mUnk_3f4.func_02019440(4, 0x40000000, 0x800, 0);
        } else {
            mUnk_3f4.func_02019440(5, 0x40000000, 0x800, 0);
        }
        mUnk_678 = 0;
        s32 v1 = mUnk_678;
        mUnk_650.mUnk_04 = v1;
        mUnk_650.mUnk_08 = v1;
        mUnk_650.mUnk_0c = v1;
        mUnk_682 = 3;
        mUnk_660.mUnk_08 = 0;
        return;
    }
    if (mUnk_690 == 3) {
        mUnk_682 = 3;
        mUnk_678 += 0x200;
        if (mUnk_678 >= 0x1000) {
            mUnk_678 = 0x1000;
        }
        s32 v2 = mUnk_678;
        mUnk_650.mUnk_04 = v2;
        mUnk_650.mUnk_08 = v2;
        mUnk_650.mUnk_0c = v2;
        if (mUnk_2bd != 0) {
            mUnk_660.mUnk_08 -= 0x400;
            if (mUnk_660.mUnk_08 <= -0x2000) {
                mUnk_660.mUnk_08 = -0x2000;
            }
        } else {
            mUnk_660.mUnk_08 += 0x400;
            if (mUnk_660.mUnk_08 >= 0x2000) {
                mUnk_660.mUnk_08 = 0x2000;
            }
        }
        if (((mUnk_3f4.mUnk_90.mUnk_04 + 0x1000) & -0x1000) != 0xa000) {
            return;
        }
        mUnk_682 = 3;
        mUnk_690 = 4;
        return;
    }
    if (mUnk_690 == 4) {
        if (mUnk_682 == 0) {
            return;
        }
        mUnk_682--;
        if (mUnk_682 != 0) {
            return;
        }
        func_ov056_02174e90();
        mUnk_3f4.mUnk_90.mUnk_08 = 0x1000;
        mUnk_690 = 5;
        return;
    }
    if (mUnk_690 != 5) {
        return;
    }
    if (mUnk_3f4.mUnk_90.func_0201fe34() == 0) {
        return;
    }
    mUnk_690 = 0;
    mUnk_68a = 0;
    if (mUnk_3f4.mUnk_a4 == 0) {
        return;
    }
    mUnk_3f4.func_02019440(0, 0, 0x1000, 0);
}

void UnkStruct_02173e1c::func_ov056_02174d98() {
    if (mUnk_696[0] >= 0) {
        func_ov011_0212bbcc(func_02020608(mUnk_696[0]));
        mUnk_696[0] = -1;
    }
    if (mUnk_696[1] < 0) {
        return;
    }
    func_ov011_0212bbcc(func_02020608(mUnk_696[1]));
    mUnk_696[1] = -1;
}

void UnkStruct_02173e1c::func_ov056_02174de4(s32 a) {
    Unk02020608 *v1 = func_02020608(a);
    if ((v1->mUnk_24c & 0x1f40) != 0 && v1->mUnk_2be == mUnk_2be) {
        mUnk_696[a] = a;
        v1->mUnk_b4 = 0;
        ((UnkStruct_020986e0 *) v1)->func_v65();
        return;
    }
    mUnk_696[a] = -1;
}

void UnkStruct_02173e1c::func_ov056_02174e50() {
    if (mUnk_68c == 0) {
        return;
    }
    if (func_ov000_020993ec(data_ov000_020c4ec8, data_ov000_020c4ed0) != 0) {
        mUnk_68c = 0;
    }
}

void UnkStruct_02173e1c::func_ov056_02174e90() {
    UnkStruct_02039208 v1;
    v1.mUnk_04 = mUnk_630.mUnk_04;
    v1.mUnk_08 = mUnk_630.mUnk_08;
    v1.mUnk_0c = mUnk_630.mUnk_0c;
    UnkStruct_02039208 v2;
    v2.mUnk_04 = 0x1000;
    v2.mUnk_08 = 0x1000;
    v2.mUnk_0c = 0x1000;
    func_ov010_020e69a4(2, &v1, 0, mUnk_2bd, (s32) &v2);
    func_02012398(0x135, (Unk02012038 *) &mUnk_5c);
}

void UnkStruct_02173e1c::func_ov000_0209cbf8() {
    func_ov000_020a4658(mUnk_4bc.mUnk_00);
    UnkStruct_020986e0::func_ov000_0209cbf8();
}

void UnkStruct_02173e1c::func_ov000_0209ce08() {
    func_ov000_020a4658(mUnk_4bc.mUnk_00);
    UnkStruct_020986e0::func_ov000_0209ce08();
}

void UnkStruct_02173e1c::func_ov000_0209d014() {
    func_ov000_020a4658(mUnk_4bc.mUnk_00);
    UnkStruct_020986e0::func_ov000_0209d014();
}

void UnkStruct_02173e1c::func_ov000_0209d2a0() {
    func_ov000_020a4658(mUnk_4bc.mUnk_00);
    UnkStruct_020986e0::func_ov000_0209d2a0();
}

void UnkStruct_02173e1c::func_ov000_0209d84c() {
    func_ov000_020a4658(mUnk_4bc.mUnk_00);
    UnkStruct_020986e0::func_ov000_0209d84c();
}

void UnkStruct_02173e1c::func_ov000_0209d920() {
    func_ov000_020a4658(mUnk_4bc.mUnk_00);
    UnkStruct_020986e0::func_ov000_0209d920();
}

void UnkStruct_02173e1c::func_ov000_0209cfc0() {
    func_ov000_020a4658(&mUnk_120);
    func_ov000_020a4658(mUnk_4bc.mUnk_00);
}

void UnkStruct_02173e1c::func_ov000_02098a10(UnkStruct_02098c78 *a, UnkStruct_020986e0 *b) {
    if (mUnk_340 == 2) {
        return;
    }
    s32 v1 = ((UnkStruct_0209a0f4 *) this)->func_ov000_0209a80c((Unk02099b6c *) a, 0x480, 1, 0);
    if (v1 != 0) {
        if (v1 == 2) {
            return;
        }
        func_ov000_0209c9d0(0, 0, -0x300, 1);
        func_ov000_0209cfc4(b);
        return;
    }
    if (func_ov011_0212bba4(b) == 1) {
        return;
    }
    if (b->func_v25(this, 0, 0x4000, 0) == 0) {
        return;
    }
    mUnk_2bd = func_ov000_020a0444(b);
    mUnk_9c.mUnk_06 = data_ov000_020c4ec8[mUnk_2bd];
}

void UnkStruct_02173e1c::func_ov056_02175104() {
    if (mUnk_60c == 0) {
        func_ov056_0217514c(&data_ov056_0217595c);
    }
    (this->*(*mUnk_60c))();
}

Unk02173e1cFn data_ov056_0217595c = &UnkStruct_02173e1c::func_ov056_02174804;
Unk02173e1cFn data_ov056_02175964 = &UnkStruct_02173e1c::func_ov056_02174758;
Unk02173e1cFn data_ov056_0217597c = &UnkStruct_02173e1c::func_ov056_02174684;
Unk02173e1cFn data_ov056_02175974 = &UnkStruct_02173e1c::func_ov056_021744ec;
Unk02173e1cFn data_ov056_0217596c = &UnkStruct_02173e1c::func_ov056_021743f4;
