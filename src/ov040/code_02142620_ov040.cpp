#include "ov040/code_02143634.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

inline UnkStruct_020986e0::~UnkStruct_020986e0() {}

BOOL UnkStruct_02146734::func_ov040_02142620() {
    s32 s = mUnk_53a;
    if (s == 0) {
        mUnk_52c = 1;
        mUnk_532 = 1;
        if (mUnk_524 == 5) {
            mUnk_532 = 2;
            mUnk_52c = 60;
        }
        mUnk_4f8.mUnk_04 += 0x10000;
        mUnk_52e = 0;
        mUnk_53a = mUnk_53a + 1;
    } else if (s != -1) {
        u32 v = mUnk_532;
        if (v == 0) {
            mUnk_532 = 1;
            mUnk_52c = 1;
        } else if (v == 1) {
            mUnk_52c = mUnk_52c - 1;
            if (mUnk_52c == 0) {
                u32 w = mUnk_524;
                if (w == 0) {
                    func_ov040_02142e28(4, 1);
                    UnkStruct_02039208 a;
                    a.mUnk_04 = mUnk_4f8.mUnk_04;
                    a.mUnk_08 = mUnk_4f8.mUnk_08;
                    a.mUnk_0c = mUnk_4f8.mUnk_0c;
                    a.mUnk_04 -= 0x100000;
                    a.mUnk_08 -= 0x10000;
                    func_ov040_02142cb0(4, &UnkStruct_02039208(a), 1);
                } else if (w == 1) {
                    func_ov040_02142e28(5, 1);
                } else if (w == 2) {
                    BOOL t = 1;
                    if (mUnk_538 != 0) {
                        if ((mUnk_514 & 0xfff000) != data_ov000_020cae1c[0]) {
                            t = 0;
                        }
                    }
                    if (t != 0) {
                        func_ov040_02142e28(5, 0);
                        UnkStruct_02039208 a;
                        a.mUnk_04 = mUnk_4f8.mUnk_04;
                        a.mUnk_08 = mUnk_4f8.mUnk_08;
                        a.mUnk_0c = mUnk_4f8.mUnk_0c;
                        a.mUnk_04 -= 0x120000;
                        a.mUnk_08 -= 0x10000;
                        func_ov040_02142cb0(4, &UnkStruct_02039208(a), 1);
                        if (mUnk_532 == 2) {
                            if (mUnk_538 != 0) {
                                mUnk_52c = 10;
                            }
                        }
                    } else {
                        mUnk_52c = 1;
                    }
                } else if (w == 3) {
                    while (1) {
                        func_ov040_02142e28(4, 0);
                        UnkStruct_02039208 a;
                        a.mUnk_04 = mUnk_4f8.mUnk_04;
                        a.mUnk_08 = mUnk_4f8.mUnk_08;
                        a.mUnk_0c = mUnk_4f8.mUnk_0c;
                        a.mUnk_04 -= 0x180000;
                        a.mUnk_08 -= 0x10000;
                        func_ov040_02142cb0(4, &UnkStruct_02039208(a), 0);
                        if (mUnk_532 == 2) {
                            break;
                        }
                    }
                } else if (w == 4) {
                    func_ov040_02142e28(4, 1);
                    UnkStruct_02039208 a;
                    a.mUnk_04 = mUnk_4f8.mUnk_04;
                    a.mUnk_08 = mUnk_4f8.mUnk_08;
                    a.mUnk_0c = mUnk_4f8.mUnk_0c;
                    a.mUnk_04 -= 0x120000;
                    a.mUnk_08 -= 0x10000;
                    func_ov040_02142cb0(4, &UnkStruct_02039208(a), 0);
                } else if (w == 5) {
                    mUnk_532 = 2;
                    mUnk_52c = 60;
                } else if (w == 6) {
                    func_ov040_02142bd0(4);
                } else if (w == 7) {
                    func_ov040_02142bd0(4);
                } else {
                    mUnk_532 = 2;
                    mUnk_52c = 60;
                }
            }
        } else if (v == 2) {
            s32 x = mUnk_524;
            if (x == 5) {
                if (x != 5) {
                    func_ov040_02142f14();
                }
                func_ov000_020995a4((u8) (mUnk_33c - 1), 0, 1, 0, 0);
                if (mUnk_538 == 0) {
                    func_02011f04(7);
                }
                ((Unk0204ccec *) this)->func_0204d08c();
            } else {
                if (mUnk_52c != 0) {
                    mUnk_52c = mUnk_52c - 1;
                }
                if (mUnk_52c == 0) {
                    mUnk_532 = 3;
                }
            }
        } else if (v == 3) {
            func_ov040_02142f14();
            if (mUnk_524 != 1) {
                func_ov000_020995a4((u8) (mUnk_33c - 1), 0, 1, 0, 0);
            }
            if (mUnk_524 == 4) {
                func_02011f04(7);
            }
            if (mUnk_524 != 5 && mUnk_524 != 8) {
                Unk02143634A *p = (Unk02143634A *) mUnk_4dc;
                UnkStruct_02039208 *q = &p->mUnk_5c;
                UnkStruct_02039208 a;
                a.mUnk_04 = q->mUnk_04;
                a.mUnk_08 = q->mUnk_08;
                a.mUnk_0c = q->mUnk_0c;
                a.mUnk_04 -= 0x20000;
                mUnk_5c.mUnk_04 = a.mUnk_04;
                mUnk_5c.mUnk_08 = a.mUnk_08;
                mUnk_5c.mUnk_0c = a.mUnk_0c;
                mUnk_9c.mUnk_06 = 0;
                func_ov040_021439ec(&data_ov040_02146c10);
            } else {
                ((Unk0204ccec *) this)->func_0204d08c();
            }
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return 1;
}
