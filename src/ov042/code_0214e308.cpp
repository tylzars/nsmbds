#include "ov042/code_0214e308.h"
#include "main/code_020119e8.h"
#include "ov000/code_020a3e04.h"
#include "ov000/code_020986e0.h"
#include "code_01ffe660.h"
#include "autoload_2/code_0204d23c.h"
#include "main/code_02012638.h"
#include "main/code_02013c00.h"
#include "ov011/code_0212b160.h"
#include "ov010/code_02108bec.h"
#include "ov042/code_0214f074.h"
#include "ov000/code_020abcfc.h"
#include "ov000/code_020a6d3c.h"
#include "main/code_02005230.h"
#include "ov042/unk_types.h"
#include "ov042/code_0215042c.h"
#include "main/code_02009560.h"
#include "autoload_3/data_02088b4c.h"
#include "autoload_3/data_0208b6e8.h"
#include "main/code_02025a44.h"

const Unk02151a7c data_ov042_02151a7c = {{-0x6000, 0x6000}};
const Unk02151a74 data_ov042_02151a74 = {{-0x6000, 0x6000}};
const u16 data_ov042_02151a70[2] = {0xa00, 0xf600};
const s16 data_ov042_02151a78[2] = {0x1800, -0x1800};
const s16 data_ov042_02151a80[2] = {0xc00, -0xc00};
const s32 data_ov042_02151a94[2] = {0x800, 0xc00};
const s16 data_ov042_02151a9c[2][2] = {{0x800, -0x800}, {0x1110, -0x1110}};
const s32 data_ov042_02151a8c[2] = {0x300, 0x1c00};
const s16 data_ov042_02151a84[2][2] = {{0x400, -0x400}, {0x800, -0x800}};
const Unk02151abc data_ov042_02151abc = {0, 0x6000, 0x6000};
const Unk02151ac8 data_ov042_02151ac8 = {0, 0, 0xc000};
const Unk02151ad4 data_ov042_02151ad4 = {0, 0, 0};
const Unk02151ae0 data_ov042_02151ae0 = {0, 0x6000, 0x6000};
const Unk02151aa4 data_ov042_02151aa4 = {0, 0, 0xc000};
const Unk02151ab0 data_ov042_02151ab0 = {0, 0, 0};
const Unk0216c014 data_ov042_02151aec = {1, -0x3000, 0x2000, {0}};
const Unk020a47a0 data_ov042_02151afc = {0, 0x6000, 0x8000, 0x6000, 4, 0, 0x93, 0xfffe, 0, func_ov000_02098c78};

Unk0204c9a4W data_ov042_021526c0 = {{func_ov042_02151798, 0x28, 0x36}, func_ov042_021516f0};
Unk0204c9a4W data_ov042_021526cc = {{func_ov042_02151744, 0x7b, 0x8e}, func_ov042_021516f0};

UnkStruct_0201325c *func_ov042_02151798(void) {
    return new UnkStruct_021526e0();
}

UnkStruct_0201325c *func_ov042_02151744(void) {
    return new UnkStruct_021526e0();
}

BOOL func_ov042_021516f0(void) {
    func_02009c64(0xc70f05eb, 0);
    func_02009c64(0xc71005ec, 0);
    func_02009c64(0xc70c05b0, 0);
    func_02009c64(0xc70e05ea, 0);
    return 1;
}

s32 UnkStruct_021526e0::func_v15() {
    if (mUnk_49c.func_02019948((NNSG3dResFileHeader *) func_02009cb4(0xc70c05b0), 0, 0) == 0) {
        return 0;
    }
    NNSG3dResFileHeader *v1 = (NNSG3dResFileHeader *) func_02009cb4(0xc70f05eb);
    void *v2 = func_02009cb4(0xc70e05ea);
    if (mUnk_3f4.func_02019530(v1, v2, 0, 0, 0) == 0) {
        return 0;
    }
    return mUnk_52c.func_02019948((NNSG3dResFileHeader *) func_02009cb4(0xc71005ec), 0, 0) != 0;
}

BOOL UnkStruct_021526e0::func_ov042_02151548(Unk021526e0Fn a) {
    if (mUnk_5bc != a) {
        if (mUnk_5bc != 0) {
            mUnk_629 = -1;
            (this->*mUnk_5bc)();
        }
        mUnk_5c4 = mUnk_5bc;
        mUnk_5bc = a;
        mUnk_629 = 0;
        (this->*mUnk_5bc)();
    }
    return 1;
}

BOOL UnkStruct_021526e0::func_ov042_021514e4() {
    if (mUnk_626 != 0) {
        u16 v1 = mUnk_9c.mUnk_04;
        v1 = v1 + 0x800;
        if (v1 > 0x8000) {
            v1 = 0x8000;
        }
        mUnk_9c.mUnk_04 = v1;
    }
    return (this->*mUnk_5bc)();
}

BOOL UnkStruct_021526e0::func_ov042_02151358() {
    s32 s = mUnk_629;
    if (s == 0) {
        mUnk_ec.x = 0x2100;
        mUnk_ec.y = 0x2100;
        mUnk_ec.z = 0x2100;
        mUnk_628 = 1;
        mUnk_629 = mUnk_629 + 1;
    } else if (s == -1) {
        mUnk_5cc.mUnk_00 = data_ov042_02151afc.mUnk_00;
        mUnk_5cc.mUnk_04 = data_ov042_02151afc.mUnk_04;
        mUnk_5cc.mUnk_08 = data_ov042_02151afc.mUnk_08;
        mUnk_5cc.mUnk_0c = data_ov042_02151afc.mUnk_0c;
        mUnk_5cc.mUnk_10 = data_ov042_02151afc.mUnk_10;
        mUnk_5cc.mUnk_11 = data_ov042_02151afc.mUnk_11;
        mUnk_5cc.mUnk_12 = data_ov042_02151afc.mUnk_12;
        mUnk_5cc.mUnk_14 = data_ov042_02151afc.mUnk_14;
        mUnk_5cc.mUnk_16 = data_ov042_02151afc.mUnk_16;
        mUnk_5cc.mUnk_18 = data_ov042_02151afc.mUnk_18;
        mUnk_120.func_ov000_020a47a0(this, &mUnk_5cc, 0);
        mUnk_120.func_ov000_020a46bc();
        mUnk_120.mUnk_14.mUnk_08 = 0x6000;
        mUnk_9c.mUnk_06 = data_ov000_020c4ec8[mUnk_2bd];
    } else if (mUnk_627 == 0) {
        mUnk_5f0.mUnk_00 |= 0xc0000000;
        mUnk_5fc.mUnk_00 |= 0xc0000000;
        mUnk_608.mUnk_00 |= 0xc0000000;
        ((UnkStruct_020a6c28 *) &mUnk_1d0)->func_ov000_020ab010(this, &mUnk_5fc, &mUnk_5f0, &mUnk_608, 0);
        mUnk_5c.z = 0x80000;
        func_ov042_02151548(data_ov042_021526a8);
        return 1;
    }
    return 1;
}

BOOL UnkStruct_021526e0::func_ov042_02150f18() {
    u32 v1 = (mUnk_08 & 0x1000) >> 12;
    s32 s = mUnk_629;
    if (s == 0) {
        mUnk_ec.x = 0x2100;
        mUnk_ec.y = 0x2100;
        mUnk_ec.z = 0x2100;
        mUnk_61c = 0;
        func_02012398(0x7e, &mUnk_5c);
        mUnk_dc.x = 0;
        mUnk_621 = 0;
        mUnk_629 = mUnk_629 + 1;
    } else if (s == -1) {
        mUnk_c4 = 0;
        mUnk_bc = -0x300;
    } else {
        func_ov000_020a08c4();
        func_ov000_020a085c();
        func_ov000_0209c85c();
        func_ov000_020990d4();
        mUnk_1d0.func_ov000_020aa990(mUnk_1d0.mUnk_7c);
        func_ov000_02099040();
        if ((mUnk_5f0.mUnk_00 & 0xc0000000) != 0) {
            if (mUnk_1d0.mUnk_7c != 0) {
                mUnk_1d0.mUnk_7c = 0;
            } else {
                mUnk_5f0.mUnk_00 &= ~0xc0000000;
                mUnk_5fc.mUnk_00 &= ~0xc0000000;
                mUnk_608.mUnk_00 = mUnk_608.mUnk_00 & ~0xc0000000;
                ((UnkStruct_020a6c28 *) &mUnk_1d0)->func_ov000_020ab010(this, &mUnk_5fc, &mUnk_5f0, &mUnk_608, 0);
            }
        }
        mUnk_623 = func_ov000_020a6e70(mUnk_5c.x, mUnk_5c.y + 0x6000, 0, -1);
        if (mUnk_623 != 0) {
            if (mUnk_624 == 0) {
                if (mUnk_620 != 0) {
                    mUnk_620 = mUnk_620 - 1;
                }
                if ((mUnk_1d0.mUnk_7c & 0x1f40) == 0) {
                    mUnk_5c.y = data_ov000_020cae0c[data_02085a7c] - 0x6000;
                }
            }
            mUnk_c4 = 0x80;
            mUnk_c0 = 0x1800;
        } else {
            if (mUnk_620 == 0 && (mUnk_1d0.mUnk_7c & 0x1f40) == 0) {
                mUnk_5c.y = data_ov000_020cae0c[data_02085a7c] - 0x6000;
            }
            mUnk_c4 = 0;
            mUnk_c0 = -0x3000;
        }
        if ((mUnk_1d0.mUnk_7c & 0xe000) != 0) {
            mUnk_cc.y = 0;
        }
        if ((mUnk_1d0.mUnk_7c & (0x15 << mUnk_2bd)) != 0) {
            mUnk_2bd ^= 1;
            mUnk_9c.mUnk_06 = data_ov000_020c4ec8[mUnk_2bd];
            mUnk_cc.x = -mUnk_cc.x;
            if ((mUnk_1d0.mUnk_7c & 0x1f40) == 0) {
                mUnk_cc.x = mUnk_cc.x >> 1;
            }
            mUnk_dc.x = -mUnk_dc.x;
        }
        if ((mUnk_1d0.mUnk_7c & 0x1f40) != 0) {
            if (mUnk_621 != 0) {
                func_ov000_020998e4(data_ov042_02151a8c[v1], 0x1000, data_ov042_02151a94[v1]);
            } else {
                func_ov000_020998e4(data_ov042_02151a8c[v1], 0xe00, data_ov042_02151a94[v1]);
            }
            if (mUnk_61c == 0) {
                mUnk_61c = mUnk_61c + 1;
                if (v1 != 0) {
                    mUnk_cc.y = 0x4000;
                }
                mUnk_625 = func_ov000_0209acd4(this, &mUnk_5c);
                if (mUnk_623 == 0 && mUnk_620 == 0 && (mUnk_08 & 0x10) == 0) {
                    mUnk_cc.y = 0x2000;
                    func_ov042_02151548(data_ov042_021525f0);
                    return 1;
                }
            } else if (mUnk_621 == 0 && mUnk_cc.y == 0 && mUnk_2cc == 0) {
                if ((mUnk_08 & 0x10) != 0) {
                    mUnk_2bd = mUnk_625;
                    mUnk_9c.mUnk_06 = data_ov000_020c4ec8[mUnk_2bd];
                    mUnk_cc.x = data_ov042_02151a80[mUnk_2bd];
                } else {
                    mUnk_cc.y = 0x2000;
                    func_ov042_02151548(data_ov042_02152698);
                    return 1;
                }
                mUnk_621 = mUnk_621 + 1;
            }
            mUnk_620 = 2;
        } else {
            mUnk_2cc = 12;
        }
        s32 v2 = mUnk_cc.x;
        if (v2 < 0) {
            v2 = -v2;
        }
        s16 v3 = v2 >> 1;
        s16 v4 = 0x400;
        if ((mUnk_08 & 0x1000) != 0) {
            v4 <<= 1;
        }
        if (v3 > v4) {
            v3 = v4;
        }
        mUnk_9c.mUnk_04 = mUnk_9c.mUnk_04 + v3;
    }
    return 1;
}

BOOL UnkStruct_021526e0::func_ov042_02150c3c() {
    s32 s = mUnk_629;
    if (s == 0) {
        mUnk_628 = 0;
        mUnk_ec.x = 0x1b00;
        mUnk_ec.y = 0x1b00;
        mUnk_ec.z = 0x1b00;
        mUnk_3f4.func_02019440(0, 0, 0x1800, 0);
        mUnk_9c.mUnk_06 = data_ov000_020c4ec8[mUnk_2bd];
        mUnk_cc.z = 0;
        mUnk_dc.y = -0x4000;
        mUnk_620 = 2;
        mUnk_629 = mUnk_629 + 1;
    } else if (s != -1) {
        func_ov000_020a08a4();
        func_ov000_0209c85c();
        func_ov000_020990d4();
        mUnk_1d0.func_ov000_020aa990(mUnk_1d0.mUnk_7c);
        func_ov000_02099040();
        if ((mUnk_1d0.mUnk_7c & 0x1f40) != 0) {
            mUnk_cc.y = 0;
            if (mUnk_62c != 0) {
                mUnk_62c = mUnk_62c - 1;
                if (mUnk_62c != 0) {
                    mUnk_cc.x = 0;
                } else {
                    mUnk_cc.x = data_ov042_02151a9c[(mUnk_08 & 0x100) >> 8][mUnk_2bd];
                }
            }
            if ((s32) data_02088b94[2] > 0) {
                mUnk_cc.y = 0x2000;
                mUnk_62c = 10;
                func_ov042_02151548(data_ov042_02152690);
                return 1;
            }
            Unk021526e0Fn f = data_ov042_02152688;
            BOOL e = mUnk_5c4 == f;
            if (e != 0) {
                if (mUnk_2bd == mUnk_625) {
                    mUnk_cc.x = data_ov042_02151a9c[(mUnk_08 & 0x100) >> 8][mUnk_2bd];
                } else {
                    func_ov042_02151548(data_ov042_02152680);
                    return 1;
                }
            }
        }
        if (func_ov000_020a6e70(mUnk_5c.x, mUnk_5c.y + 0x6000, 0, -1) != 0) {
            func_ov042_02151548(data_ov042_02152678);
            return 1;
        }
        if ((mUnk_1d0.mUnk_7c & (0x15 << mUnk_2bd)) != 0) {
            func_ov042_02151548(data_ov042_02152670);
            return 1;
        }
        if (mUnk_62c != 0) {
            if ((mUnk_1d0.mUnk_7c & 0x1f40) == 0) {
                mUnk_3f4.mUnk_90.func_0201feb8();
            }
        } else {
            mUnk_3f4.mUnk_90.func_0201feb8();
        }
    }
    return 1;
}

BOOL UnkStruct_021526e0::func_ov042_02150ba4() {
    if (mUnk_618 != 0) {
        mUnk_618 = mUnk_618 - 1;
        return 0;
    }
    mUnk_61c = mUnk_61c - 1;
    if ((u32) mUnk_61c < 0x60) {
        mUnk_2c6 = mUnk_2c6 | 1;
        if (mUnk_626 != 0) {
            mUnk_9c.mUnk_04 = *(u16 *) ((u8 *) data_ov042_02151a70 + (mUnk_61c & 2)) + 0x8000;
        } else {
            mUnk_9c.mUnk_04 = *(u16 *) ((u8 *) data_ov042_02151a70 + (mUnk_61c & 2));
        }
        if (mUnk_61c == 0) {
            return 1;
        }
    }
    return 0;
}

BOOL UnkStruct_021526e0::func_ov042_021509a4() {
    s32 s = mUnk_629;
    if (s == 0) {
        mUnk_628 = 2;
        mUnk_ec.x = 0x1c59;
        mUnk_ec.y = 0x1c59;
        mUnk_ec.z = 0x1c59;
        mUnk_3dd = 0;
        mUnk_61c = 0x1ff;
        mUnk_2c6 = mUnk_2c6 & 0xfffe;
        mUnk_bc = -0x300;
        mUnk_dc.y = -0x4000;
        mUnk_9c.mUnk_06 = data_ov000_020c4ec8[mUnk_2bd];
        mUnk_629 = mUnk_629 + 1;
    } else if (s == -1) {
        mUnk_2c6 = mUnk_2c6 | 1;
    } else {
        func_ov000_020a08a4();
        func_ov000_0209c85c();
        func_ov000_020990d4();
        mUnk_1d0.func_ov000_020aa990(mUnk_1d0.mUnk_7c);
        func_ov000_02099040();
        if ((mUnk_1d0.mUnk_7c & 0x1f40) != 0) {
            func_ov000_020998e4(0x300, 0x800, 0x800);
        }
        if ((mUnk_1d0.mUnk_7c & 0xe000) != 0) {
            mUnk_cc.y = 0;
        }
        if ((mUnk_1d0.mUnk_7c & (0x15 << mUnk_2bd)) != 0) {
            mUnk_2bd ^= 1;
            mUnk_cc.x = -mUnk_cc.x;
            mUnk_dc.x = -mUnk_dc.x;
        }
        if (func_ov000_020a6e70(mUnk_5c.x, mUnk_5c.y + 0x6000, 0, -1) != 0) {
            func_ov042_02151548(data_ov042_02152660);
            return 1;
        }
        if (func_ov042_02150ba4() != 0) {
            mUnk_2bd = func_ov000_0209acd4(this, &mUnk_5c);
            mUnk_626 = 0;
            mUnk_9c.mUnk_04 = 0;
            mUnk_cc.x = data_ov042_02151a9c[(mUnk_08 & 0x100) >> 8][mUnk_2bd];
            func_ov042_02151548(data_ov042_02152640);
            return 1;
        }
    }
    return 1;
}

BOOL UnkStruct_021526e0::func_ov042_0215061c() {
    s32 s = mUnk_629;
    if (s == 0) {
        mUnk_ec.x = 0x1b00;
        mUnk_ec.y = 0x1b00;
        mUnk_ec.z = 0x1b00;
        mUnk_3f4.func_02019440(0, 0, 0x1800, 0);
        Unk02151a74 v1 = data_ov042_02151a74;
        mUnk_9c.mUnk_06 = v1.mUnk_00[mUnk_2bd];
        mUnk_9c.mUnk_04 = -0x8000;
        if (mUnk_62b == 0) {
            UnkStruct_020391e8 v2;
            UnkStruct_021284e8 *r = func_ov000_020a069c(&v2.mUnk_04, &v2.mUnk_08);
            if (mUnk_1d0.func_ov000_020aa990(0) == 0) {
                func_v37((UnkStruct_020986e0 *) r);
                return 1;
            }
        }
        mUnk_cc.x = data_ov042_02151a9c[(mUnk_08 & 0x100) >> 8][mUnk_2bd];
        mUnk_cc.y = 0;
        mUnk_cc.z = 0;
        mUnk_bc = 0x300;
        mUnk_62b = 1;
        mUnk_629 = mUnk_629 + 1;
    } else if (s == -1) {
        if (mUnk_622 == 0) {
            mUnk_5f0.mUnk_00 = mUnk_5f0.mUnk_00 | 0x2400000;
            mUnk_608.mUnk_00 = mUnk_608.mUnk_00 | 0x2400000;
            ((UnkStruct_020a6c28 *) &mUnk_1d0)->func_ov000_020ab010(this, &mUnk_5fc, &mUnk_5f0, &mUnk_608, 0);
        }
    } else {
        u32 t = data_ov000_020ca2c0;
        if (((t & 10) != 0 && ((1 << mUnk_2be) & data_ov000_020ca2c4[0]) != 0) ||
            ((t & 20) != 0 && ((1 << mUnk_2be) & data_ov000_020ca2c4[1]) != 0)) {
            func_v53();
            return 1;
        }
        func_ov000_020a08a4();
        func_ov000_0209c85c();
        u32 v = mUnk_1d0.func_ov000_020aa990(0);
        if (v != 0) {
            mUnk_cc.y = 0;
        }
        if (func_ov000_020a6e70(mUnk_5c.x, mUnk_5c.y + 0x6000, 0, -1) != 0) {
            func_ov042_02151548(data_ov042_02152650);
            return 1;
        }
        mUnk_622 = 0;
        if (func_ov000_02099040() != 0) {
            mUnk_bc = 0;
            mUnk_622 = 1;
            func_ov042_02151548(data_ov042_02152658);
            return 1;
        }
        if (v == 0) {
            mUnk_cc.y = 0;
            mUnk_bc = 0;
            mUnk_622 = 1;
            func_ov042_02151548(data_ov042_02152638);
            return 1;
        }
        UnkStruct_020391e8 v3;
        UnkStruct_021284e8 *r = func_ov000_020a069c(&v3.mUnk_04, &v3.mUnk_08);
        if (v3.mUnk_04 > -0x40 && v3.mUnk_04 < 0x40) {
            func_v37((UnkStruct_020986e0 *) r);
            return 1;
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return 1;
}

void UnkStruct_021526e0::func_v37(UnkStruct_020986e0 *a) {
    Unk021526e0Fn f = data_ov042_02152618;
    BOOL e = mUnk_5bc == f;
    if (e != 0) {
        UnkStruct_020986e0::func_v37(a);
        return;
    }
    mUnk_3df = 1;
    mUnk_5c.y = mUnk_5c.y - 0x1000;
    mUnk_11e = a->mUnk_11e;
    mUnk_628 = 2;
    mUnk_626 = 1;
    mUnk_9c.mUnk_04 = -0x8000;
    if (a->mUnk_5c.x - mUnk_5c.x >= 0) {
        mUnk_2bd = 0;
    } else {
        mUnk_2bd = 1;
    }
    mUnk_bc = -0x300;
    mUnk_cc.x = 0;
    mUnk_cc.y = 0;
    mUnk_cc.z = 0;
    mUnk_dc.x = 0;
    mUnk_dc.y = -0x4800;
    mUnk_dc.z = 0;
    mUnk_120.mUnk_14.mUnk_12 = mUnk_120.mUnk_14.mUnk_12 | 0x140;
    mUnk_120.mUnk_14.mUnk_11 = 10;
    mUnk_120.mUnk_14.mUnk_18 = (Unk020a4820Fn) func_ov000_02099b6c;
    mUnk_5f0.mUnk_00 = mUnk_5f0.mUnk_00 | 0x2400000;
    mUnk_608.mUnk_00 = mUnk_608.mUnk_00 | 0x2400000;
    Unk021526e0Fn f1 = data_ov042_02152588;
    BOOL e1 = mUnk_5bc == f1;
    if (e1 != 0) {
        ((UnkStruct_020a6c28 *) &mUnk_1d0)->func_ov000_020ab010(this, &data_ov042_02151aec, &mUnk_5f0, &mUnk_608, 0);
    }
    mUnk_1d0.mUnk_8e = mUnk_11e;
    mUnk_340 = 9;
}

inline UnkStruct_02039208::UnkStruct_02039208() {}

BOOL UnkStruct_021526e0::func_v28() {
    UnkStruct_020986e0::func_v28();
    if (func_ov000_020a6e70(mUnk_5c.x, mUnk_5c.y + 0x6000, 0, -1) != 0) {
        func_v33();
        mUnk_340 = 0;
        func_ov042_02151548(data_ov042_021525b0);
        return 1;
    }
    return 1;
}

BOOL UnkStruct_021526e0::func_v30() {
    UnkStruct_020986e0::func_v30();
    if (func_ov000_020a6e70(mUnk_5c.x, mUnk_5c.y + 0x6000, 0, -1) != 0) {
        func_v39();
        mUnk_340 = 0;
        func_ov042_02151548(data_ov042_02152580);
        return 1;
    }
    if (mUnk_dc.x == 0 && (mUnk_1d0.mUnk_7c & 0x1f40) != 0) {
        mUnk_620 = 2;
        mUnk_cc.x = data_ov042_02151a78[mUnk_2bd];
        mUnk_dc.x = mUnk_cc.x;
        ((UnkStruct_020a6c28 *) &mUnk_1d0)->func_ov000_020ab010(this, &mUnk_5fc, &mUnk_5f0, &mUnk_608, 0);
    }
    return 1;
}

void UnkStruct_021526e0::func_v38() {
    UnkStruct_020986e0::func_v38();
    mUnk_5f0.mUnk_00 = mUnk_5f0.mUnk_00 | 0x2700000;
    mUnk_5fc.mUnk_00 = mUnk_5fc.mUnk_00 | 0x300000;
    mUnk_608.mUnk_00 = mUnk_608.mUnk_00 | 0x2700000;
    ((UnkStruct_020a6c28 *) &mUnk_1d0)->func_ov000_020ab010(this, &data_ov000_020c1fa8, &mUnk_5f0, &mUnk_608, 0);
    mUnk_1d0.mUnk_8e = mUnk_11e;
    mUnk_2c6 = mUnk_2c6 | 1;
    if (mUnk_626 != 0) {
        mUnk_9c.mUnk_04 = -0x8000;
    } else {
        mUnk_9c.mUnk_04 = 0;
    }
}

void UnkStruct_021526e0::func_v39() {
    UnkStruct_020986e0::func_v39();
    mUnk_5f0.mUnk_00 = mUnk_5f0.mUnk_00 & ~0x2700000;
    mUnk_5fc.mUnk_00 = mUnk_5fc.mUnk_00 & ~0x300000;
    mUnk_608.mUnk_00 = mUnk_608.mUnk_00 & ~0x2700000;
    ((UnkStruct_020a6c28 *) &mUnk_1d0)->func_ov000_020ab010(this, &mUnk_5fc, &mUnk_5f0, &mUnk_608, 0);
    mUnk_1d0.mUnk_8e = -1;
    mUnk_3df = 0;
    mUnk_629 = 0;
    func_ov042_02151548(data_ov042_02152608);
}

void UnkStruct_021526e0::func_v35() {
    UnkStruct_020986e0::func_v35();
    if ((u32) mUnk_61c > 0x60) {
        mUnk_618 = mUnk_61c;
    }
    mUnk_ec.x = 0x1c59;
    mUnk_ec.y = 0x1c59;
    mUnk_ec.z = 0x1c59;
    mUnk_628 = 2;
}

void UnkStruct_021526e0::func_v36() {
    UnkStruct_020986e0::func_v36();
    mUnk_618 = 0;
}

BOOL UnkStruct_021526e0::func_v26() {
    if (func_ov042_02150ba4() != 0) {
        UnkStruct_021284e8 *r = func_02020608(mUnk_11e);
        mUnk_2bd = ((UnkStruct_020986e0 *) r)->mUnk_2bd;
        if (func_ov000_0209ff98() != 0) {
            mUnk_120.func_ov000_020a4658();
            func_02012398(0x70, &mUnk_5c);
            func_ov000_0209ab90(1, 0, 0x18000, mUnk_11e);
            func_v62(0, 0x3000, -0x300, 0);
            return 1;
        }
        func_v36();
        mUnk_340 = 0;
        mUnk_2bd = func_ov000_0209acd4(this, &mUnk_5c);
        mUnk_626 = 0;
        mUnk_9c.mUnk_04 = 0;
        mUnk_cc.x = data_ov042_02151a9c[(mUnk_08 & 0x100) >> 8][mUnk_2bd];
        func_ov042_02151548(data_ov042_02152600);
        return 1;
    }
    return UnkStruct_020986e0::func_v26();
}

void UnkStruct_021526e0::func_v32() {
    UnkStruct_020986e0::func_v32();
    mUnk_5f0.mUnk_00 = mUnk_5f0.mUnk_00 | 0x2500000;
    mUnk_5fc.mUnk_00 = mUnk_5fc.mUnk_00 | 0x100000;
    mUnk_608.mUnk_00 = mUnk_608.mUnk_00 | 0x2500000;
    mUnk_1d0.mUnk_8e = mUnk_11e;
    mUnk_2c6 = mUnk_2c6 | 1;
    if (mUnk_626 != 0) {
        mUnk_9c.mUnk_04 = -0x8000;
    } else {
        mUnk_9c.mUnk_04 = 0;
    }
}

void UnkStruct_021526e0::func_v33() {
    UnkStruct_020986e0::func_v33();
    mUnk_5f0.mUnk_00 = mUnk_5f0.mUnk_00 & ~0x2500000;
    mUnk_5fc.mUnk_00 = mUnk_5fc.mUnk_00 & ~0x100000;
    mUnk_608.mUnk_00 = mUnk_608.mUnk_00 & ~0x2500000;
    mUnk_1d0.mUnk_8e = -1;
}

BOOL UnkStruct_021526e0::func_ov042_0214fc28() {
    s32 s = mUnk_629;
    if (s == 0) {
        mUnk_3f4.func_02019440(0, 0, 0x1800, 0);
        mUnk_cc.x = 0;
        mUnk_cc.z = 0;
        mUnk_2bd = mUnk_2bd ^ 1;
        mUnk_629 = mUnk_629 + 1;
    } else if (s != -1) {
        mUnk_3f4.mUnk_90.func_0201feb8();
        if (mUnk_628 == 4) {
            u32 t = data_ov000_020ca2c0;
            if (((t & 10) != 0 && ((1 << mUnk_2be) & data_ov000_020ca2c4[0]) != 0) ||
                ((t & 20) != 0 && ((1 << mUnk_2be) & data_ov000_020ca2c4[1]) != 0)) {
                func_v53();
                return 1;
            }
            mUnk_cc.y = 0;
            func_ov000_0209c85c();
            func_ov000_020990d4();
            mUnk_1d0.func_ov000_020aa990(mUnk_1d0.mUnk_7c);
            func_ov000_02099040();
            if ((mUnk_1d0.mUnk_7c & 0x1f40) != 0) {
                mUnk_cc.y = 0;
            }
            if (func_ov000_020a6e70(mUnk_5c.x, mUnk_5c.y + 0x6000, 0, -1) != 0) {
                func_ov042_02151548(data_ov042_021525f8);
                return 1;
            }
            Unk02151a7c v1 = data_ov042_02151a7c;
            mUnk_9c.mUnk_06 = mUnk_9c.mUnk_06 + data_ov042_02151a84[(mUnk_08 & 0x100) >> 8][mUnk_2bd];
            if (mUnk_9c.mUnk_06 == v1.mUnk_00[mUnk_2bd]) {
                mUnk_cc.x = data_ov042_02151a9c[(mUnk_08 & 0x100) >> 8][mUnk_2bd];
                func_ov042_02151548(data_ov042_021525e8);
                return 1;
            }
        } else {
            func_ov000_020a08a4();
            func_ov000_0209c85c();
            func_ov000_020990d4();
            mUnk_1d0.func_ov000_020aa990(mUnk_1d0.mUnk_7c);
            func_ov000_02099040();
            if ((mUnk_1d0.mUnk_7c & 0x1f40) != 0) {
                mUnk_cc.y = 0;
                if ((s32) data_02088b94[2] > 0) {
                    mUnk_62c = 0x28;
                    mUnk_cc.y = 0x2000;
                }
            }
            if (func_ov000_020a6e70(mUnk_5c.x, mUnk_5c.y + 0x6000, 0, -1) != 0) {
                func_ov042_02151548(data_ov042_021525e0);
                return 1;
            }
            mUnk_9c.mUnk_06 = mUnk_9c.mUnk_06 + data_ov042_02151a84[(mUnk_08 & 0x100) >> 8][mUnk_2bd];
            if (mUnk_9c.mUnk_06 == data_ov000_020c4ec8[mUnk_2bd]) {
                mUnk_cc.x = data_ov042_02151a9c[(mUnk_08 & 0x100) >> 8][mUnk_2bd];
                func_ov042_02151548(data_ov042_021525c8);
                return 1;
            }
        }
    }
    return 1;
}

BOOL UnkStruct_021526e0::func_ov042_0214f98c() {
    s32 s = mUnk_629;
    if (s == 0) {
        mUnk_61c = 0x8000;
        mUnk_dc.x = 0;
        mUnk_629 = mUnk_629 + 1;
    } else if (s == -1) {
        if (mUnk_628 != 1) {
            mUnk_628 = 1;
            mUnk_ec.x = 0x1b00;
            mUnk_ec.y = 0x1b00;
            mUnk_ec.z = 0x1b00;
            mUnk_9c.mUnk_06 = data_ov000_020c4ec8[mUnk_2bd];
            mUnk_5f0.mUnk_00 = data_ov042_02151ac8.mUnk_00;
            mUnk_5f0.mUnk_04 = data_ov042_02151ac8.mUnk_04;
            mUnk_5f0.mUnk_08 = data_ov042_02151ac8.mUnk_08;
            mUnk_5fc.mUnk_00 = data_ov042_02151ad4.mUnk_00;
            mUnk_5fc.mUnk_04 = data_ov042_02151ad4.mUnk_04;
            mUnk_5fc.mUnk_08 = data_ov042_02151ad4.mUnk_08;
            mUnk_608.mUnk_00 = data_ov042_02151ae0.mUnk_00;
            mUnk_608.mUnk_04 = data_ov042_02151ae0.mUnk_04;
            mUnk_608.mUnk_08 = data_ov042_02151ae0.mUnk_08;
            mUnk_120.mUnk_14.mUnk_08 = 0x6000;
        }
        mUnk_c4 = 0;
    } else {
        func_ov000_020a08c4();
        func_ov000_020a085c();
        func_ov000_0209c85c();
        func_ov000_020990d4();
        mUnk_1d0.func_ov000_020aa990(mUnk_1d0.mUnk_7c);
        func_ov000_02099040();
        mUnk_623 = func_ov000_020a6e70(mUnk_5c.x, mUnk_5c.y + 0x6000, 0, -1);
        if (mUnk_623 != 0) {
            if (mUnk_624 == 0) {
                if (mUnk_620 != 0) {
                    mUnk_620 = mUnk_620 - 1;
                }
                if ((mUnk_1d0.mUnk_7c & 0x1f40) == 0) {
                    mUnk_5c.y = data_ov000_020cae0c[data_02085a7c] - 0x6000;
                }
            }
            mUnk_c4 = 0x60;
            mUnk_c0 = 0x1800;
        } else {
            if (mUnk_620 == 0 && (mUnk_1d0.mUnk_7c & 0x1f40) == 0) {
                mUnk_5c.y = data_ov000_020cae0c[data_02085a7c] - 0x6000;
            }
            mUnk_c4 = 0;
            mUnk_c0 = -0x4000;
        }
        func_ov000_020998e4(0x300, 0x1000, 0x800);
        if ((mUnk_1d0.mUnk_7c & 0xe000) != 0) {
            mUnk_cc.y = 0;
        }
        if ((mUnk_1d0.mUnk_7c & 0x3f) != 0) {
            mUnk_2bd = mUnk_2bd ^ 1;
            mUnk_9c.mUnk_06 = data_ov000_020c4ec8[mUnk_2bd];
            mUnk_cc.x = -mUnk_cc.x;
            mUnk_dc.x = -mUnk_dc.x;
        }
        u16 t = mUnk_9c.mUnk_04;
        mUnk_61c = mUnk_61c - 0x800;
        mUnk_9c.mUnk_04 = t - 0x800;
        if (mUnk_61c == 0) {
            func_ov042_02151548(data_ov042_021525d0);
            return 1;
        }
    }
    return 1;
}

BOOL UnkStruct_021526e0::func_ov042_0214f808() {
    s32 s = mUnk_629;
    if (s == 0) {
        func_ov042_0214f130();
        mUnk_626 = 0;
        mUnk_9c.mUnk_04 = -0x8000;
        mUnk_61c = 0x8000;
        mUnk_dc.x = 0;
        mUnk_c0 = -0x4000;
        mUnk_629 = mUnk_629 + 1;
    } else if (s == -1) {
        mUnk_c4 = 0;
    } else {
        func_ov000_020a085c();
        func_ov000_0209c85c();
        func_ov000_020990d4();
        mUnk_1d0.func_ov000_020aa990(mUnk_1d0.mUnk_7c);
        func_ov000_02099040();
        if (func_ov000_020a6e70(mUnk_5c.x, mUnk_5c.y + 0x6000, 0, -1) != 0) {
            func_ov042_02151548(data_ov042_02152648);
            return 1;
        }
        func_ov000_020998e4(0x300, 0x1000, 0x800);
        if ((mUnk_1d0.mUnk_7c & 0xe000) != 0) {
            mUnk_cc.y = 0;
        }
        if ((mUnk_1d0.mUnk_7c & 0x3f) != 0) {
            mUnk_2bd = mUnk_2bd ^ 1;
            mUnk_9c.mUnk_06 = data_ov000_020c4ec8[mUnk_2bd];
            mUnk_cc.x = -mUnk_cc.x;
            mUnk_dc.x = -mUnk_dc.x;
        }
        u16 t = mUnk_9c.mUnk_04;
        mUnk_61c = mUnk_61c - 0xc00;
        mUnk_9c.mUnk_04 = t + 0xc00;
        if ((u32) mUnk_61c > 0x8000) {
            func_ov042_02151548(data_ov042_02152668);
            return 1;
        }
    }
    return 1;
}

s32 UnkStruct_021526e0::func_v0() {
    if (mUnk_0c == 0x7b) {
        mUnk_628 = 4;
    } else {
        mUnk_628 = mUnk_08 & 3;
    }
    if (func_v13(0x80, data_0208b720) == 0) {
        return 0;
    }
    mUnk_5e8 = 0;
    mUnk_5ec = 0;
    mUnk_2c6 = 0x8205;
    mUnk_36c.mUnk_04 = 16;
    mUnk_36c.mUnk_08 = 16;
    mUnk_384.mUnk_04 = 0;
    mUnk_384.mUnk_08 = 8;
    mUnk_378.mUnk_04 = 16;
    mUnk_378.mUnk_08 = 16;
    mUnk_614 = data_ov000_020cae0c[data_02085a7c];
    if (mUnk_628 == 4) {
        mUnk_5cc.mUnk_00 = data_ov042_02151afc.mUnk_00;
        mUnk_5cc.mUnk_04 = data_ov042_02151afc.mUnk_04;
        mUnk_5cc.mUnk_08 = data_ov042_02151afc.mUnk_08;
        mUnk_5cc.mUnk_0c = data_ov042_02151afc.mUnk_0c;
        mUnk_5cc.mUnk_10 = data_ov042_02151afc.mUnk_10;
        mUnk_5cc.mUnk_11 = data_ov042_02151afc.mUnk_11;
        mUnk_5cc.mUnk_12 = data_ov042_02151afc.mUnk_12;
        mUnk_5cc.mUnk_14 = data_ov042_02151afc.mUnk_14;
        mUnk_5cc.mUnk_16 = data_ov042_02151afc.mUnk_16;
        mUnk_5cc.mUnk_18 = data_ov042_02151afc.mUnk_18;
        mUnk_120.func_ov000_020a47a0(this, &mUnk_5cc, 0);
        mUnk_120.func_ov000_020a46bc();
        mUnk_2bd = func_ov000_0209acd4(this, &mUnk_5c);
        mUnk_5f0.mUnk_00 = data_ov042_02151aa4.mUnk_00;
        mUnk_5f0.mUnk_04 = data_ov042_02151aa4.mUnk_04;
        mUnk_5f0.mUnk_08 = data_ov042_02151aa4.mUnk_08;
        mUnk_5fc.mUnk_00 = data_ov042_02151ab0.mUnk_00;
        mUnk_5fc.mUnk_04 = data_ov042_02151ab0.mUnk_04;
        mUnk_5fc.mUnk_08 = data_ov042_02151ab0.mUnk_08;
        mUnk_608.mUnk_00 = data_ov042_02151abc.mUnk_00;
        mUnk_608.mUnk_04 = data_ov042_02151abc.mUnk_04;
        mUnk_608.mUnk_08 = data_ov042_02151abc.mUnk_08;
    } else if (mUnk_628 == 1) {
        mUnk_5f0.mUnk_00 = data_ov042_02151ac8.mUnk_00;
        mUnk_5f0.mUnk_04 = data_ov042_02151ac8.mUnk_04;
        mUnk_5f0.mUnk_08 = data_ov042_02151ac8.mUnk_08;
        mUnk_5fc.mUnk_00 = data_ov042_02151ad4.mUnk_00;
        mUnk_5fc.mUnk_04 = data_ov042_02151ad4.mUnk_04;
        mUnk_5fc.mUnk_08 = data_ov042_02151ad4.mUnk_08;
        mUnk_608.mUnk_00 = data_ov042_02151ae0.mUnk_00;
        mUnk_608.mUnk_04 = data_ov042_02151ae0.mUnk_04;
        mUnk_608.mUnk_08 = data_ov042_02151ae0.mUnk_08;
    } else {
        mUnk_5cc.mUnk_00 = data_ov042_02151afc.mUnk_00;
        mUnk_5cc.mUnk_04 = data_ov042_02151afc.mUnk_04;
        mUnk_5cc.mUnk_08 = data_ov042_02151afc.mUnk_08;
        mUnk_5cc.mUnk_0c = data_ov042_02151afc.mUnk_0c;
        mUnk_5cc.mUnk_10 = data_ov042_02151afc.mUnk_10;
        mUnk_5cc.mUnk_11 = data_ov042_02151afc.mUnk_11;
        mUnk_5cc.mUnk_12 = data_ov042_02151afc.mUnk_12;
        mUnk_5cc.mUnk_14 = data_ov042_02151afc.mUnk_14;
        mUnk_5cc.mUnk_16 = data_ov042_02151afc.mUnk_16;
        mUnk_5cc.mUnk_18 = data_ov042_02151afc.mUnk_18;
        mUnk_120.func_ov000_020a47a0(this, &mUnk_5cc, 0);
        mUnk_120.func_ov000_020a46bc();
        mUnk_2bd = func_ov000_0209acd4(this, &mUnk_5c);
        mUnk_5f0.mUnk_00 = data_ov042_02151aa4.mUnk_00;
        mUnk_5f0.mUnk_04 = data_ov042_02151aa4.mUnk_04;
        mUnk_5f0.mUnk_08 = data_ov042_02151aa4.mUnk_08;
        mUnk_5fc.mUnk_00 = data_ov042_02151ab0.mUnk_00;
        mUnk_5fc.mUnk_04 = data_ov042_02151ab0.mUnk_04;
        mUnk_5fc.mUnk_08 = data_ov042_02151ab0.mUnk_08;
        mUnk_608.mUnk_00 = data_ov042_02151abc.mUnk_00;
        mUnk_608.mUnk_04 = data_ov042_02151abc.mUnk_04;
        mUnk_608.mUnk_08 = data_ov042_02151abc.mUnk_08;
    }
    ((UnkStruct_020a6c28 *) &mUnk_1d0)->func_ov000_020ab010(this, &mUnk_5fc, &mUnk_5f0, &mUnk_608, 0);
    mUnk_1d0.mUnk_64.mUnk_04 = mUnk_5c.x;
    mUnk_2bc = 1;
    mUnk_3c0 = 1;
    mUnk_8c.x = 0;
    mUnk_8c.y = 0x6000;
    mUnk_8c.z = 0;
    mUnk_61c = 0;
    mUnk_9c.mUnk_06 = data_ov000_020c4ec8[mUnk_2bd];
    mUnk_dc.x = 0;
    mUnk_dc.y = -0x4000;
    mUnk_dc.z = 0;
    mUnk_620 = 2;
    mUnk_62c = 0;
    s32 s = mUnk_628;
    if (s == 4) {
        mUnk_5c.y = mUnk_5c.y + 0x6000;
        mUnk_62b = 0;
        func_ov042_02151548(data_ov042_02152620);
    } else if (s == 1) {
        func_ov042_02151548(data_ov042_021525a8);
    } else if (s == 2) {
        mUnk_cc.y = 0;
        func_ov042_02151548(data_ov042_021525b8);
    } else if (s == 3) {
        mUnk_628 = 2;
        mUnk_626 = 1;
        mUnk_9c.mUnk_04 = -0x8000;
        mUnk_cc.y = 0;
        func_ov042_02151548(data_ov042_021525a0);
    } else {
        mUnk_cc.x = data_ov042_02151a9c[(mUnk_08 & 0x100) >> 8][mUnk_2bd];
        func_ov042_02151548(data_ov042_02152590);
    }
    return 1;
}

BOOL UnkStruct_021526e0::func_v20() {
    UnkStruct_02039208 v1;
    mUnk_624 = mUnk_623;
    func_ov042_021514e4();
    if (func_ov000_02098fbc() != 0) {
        func_ov000_0209ab90(1, 0, 0x18000, 0);
        func_v55();
        return 1;
    }
    if (mUnk_628 == 1) {
        if (func_ov000_0209917c(&mUnk_5c) != 0) {
            func_v55();
            return 1;
        }
        v1.x = mUnk_5c.x;
        v1.y = mUnk_5c.y;
        v1.z = mUnk_5c.z;
        v1.y = v1.y + 0x6000;
        mUnk_3be = func_ov000_0209c6d4(&v1, -0x300);
    } else if (mUnk_628 == 4) {
        func_ov000_0209c820(0x300);
    } else {
        func_ov000_0209c820(-0x300);
    }
    Unk021526e0Fn f = data_ov042_02152598;
    BOOL e = mUnk_5bc == f;
    if (e == 0) {
        func_ov000_0209adb0(0);
    }
    mUnk_614 = data_ov000_020cae0c[data_02085a7c];
    return 1;
}

void UnkStruct_021526e0::func_ov042_0214f130() {
    mUnk_628 = 0;
    mUnk_9c.mUnk_04 = 0;
    mUnk_5f0.mUnk_00 = data_ov042_02151aa4.mUnk_00;
    mUnk_5f0.mUnk_04 = data_ov042_02151aa4.mUnk_04;
    mUnk_5f0.mUnk_08 = data_ov042_02151aa4.mUnk_08;
    mUnk_5fc.mUnk_00 = data_ov042_02151ab0.mUnk_00;
    mUnk_5fc.mUnk_04 = data_ov042_02151ab0.mUnk_04;
    mUnk_5fc.mUnk_08 = data_ov042_02151ab0.mUnk_08;
    mUnk_608.mUnk_00 = data_ov042_02151abc.mUnk_00;
    mUnk_608.mUnk_04 = data_ov042_02151abc.mUnk_04;
    mUnk_608.mUnk_08 = data_ov042_02151abc.mUnk_08;
    mUnk_120.mUnk_14.mUnk_08 = 0x8000;
    mUnk_ec.x = 0x1b00;
    mUnk_ec.y = 0x1b00;
    mUnk_ec.z = 0x1b00;
}

void UnkStruct_021526e0::func_v60(UnkStruct_020a4820 *a, UnkStruct_020986e0 *b) {
    s32 r4 = mUnk_120.mUnk_3c[4];
    Unk021526e0Fn f = data_ov042_021525d8;
    BOOL e = mUnk_5bc == f;
    if (e == 0) {
        return;
    }
    u8 t = mUnk_2bd;
    if ((t == 1 && r4 > 0) || (t == 0 && r4 < 0)) {
        func_ov042_02151548(data_ov042_021526a0);
    }
}

void UnkStruct_021526e0::func_v61(UnkStruct_020a4820 *a, UnkStruct_020986e0 *b) {
    if (mUnk_627 != 0) {
        return;
    }
    BOOL t = ((UnkStruct_021284e8 *) b)->mUnk_7a9 == 6;
    if (t) {
        mUnk_3c6[b->mUnk_11e] = 0x20;
        return;
    }
    u32 u = ((u32) a->mUnk_3c[0] & 0x80000000) >> 31;
    u8 r5 = u;
    s32 r4 = a->mUnk_64[0];
    if (func_ov011_0212bba4(b) == 1) {
        if ((r5 == 0 && b->mUnk_b4 > 0) || (r5 != 0 && b->mUnk_b4 < 0)) {
            b->mUnk_b4 = 0;
        }
        if (mUnk_2bd == r5) {
            return;
        }
        Unk021526e0Fn f = data_ov042_02152630;
        BOOL e = mUnk_5bc == f;
        if (e == 0) {
            return;
        }
        func_ov042_02151548(data_ov042_02152610);
    } else {
        Unk021526e0Fn f = data_ov042_021525c0;
        BOOL e = mUnk_5bc == f;
        if (e != 0) {
            if (func_ov000_020a0048((UnkStruct_020a0048 *) b) != 0) {
                return;
            }
            func_v37(b);
            return;
        }
        if (mUnk_62c != 0 && r4 < 0 && -(r4 << 1) < 0x6000) {
            mUnk_3c6[b->mUnk_11e] = 0;
            return;
        }
        func_ov042_0214e4d8(b);
    }
}

s32 UnkStruct_021526e0::func_v9() {
    if (mUnk_627 != 0) {
        Unk0214e308B *p = (Unk0214e308B *) func_0204d6a8(mUnk_5e8);
        if (p != 0) {
            Unk0214e308A *q = &p->mUnk_59c;
            mUnk_5c.x = q->mUnk_04;
            mUnk_5c.y = q->mUnk_08;
            mUnk_5c.z = q->mUnk_0c;
        } else {
            p = (Unk0214e308B *) func_0204d6a8(mUnk_5ec);
            if (p != 0) {
                Unk0214e308A *q = &p->mUnk_4c8;
                mUnk_5c.x = q->mUnk_04;
                mUnk_5c.y = q->mUnk_08;
                mUnk_5c.z = q->mUnk_0c;
            }
        }
    }
    if (mUnk_62a != 0) {
        return 1;
    }
    UnkStruct_02039208 v1 = mUnk_5c;
    UnkStruct_020391f8 v2 = mUnk_9c;
    func_ov000_020a04c0(&v1, &v2, 1);
    func_ov000_02099440();
    if (mUnk_628 == 1) {
        v1.y = v1.y + 0x6000;
        func_02044814(&data_0208b6e8, v1.x, v1.y, v1.z);
        func_02044888(&data_0208b6e8, v2.mUnk_06);
        func_0204485c(&data_0208b6e8, v2.mUnk_08);
        func_020448b4(&data_0208b6e8, v2.mUnk_04);
        mUnk_49c.mUnk_60 = data_0208b6e8;
        mUnk_49c.func_v3(&mUnk_35c);
    } else {
        v1.y = v1.y - 0x1000;
        func_02044814(&data_0208b6e8, v1.x, v1.y, v1.z);
        func_02044888(&data_0208b6e8, v2.mUnk_06);
        func_0204485c(&data_0208b6e8, v2.mUnk_08);
        func_02044a24(&data_0208b6e8, 0, 0x6000, 0);
        func_020448b4(&data_0208b6e8, v2.mUnk_04);
        func_02044a24(&data_0208b6e8, 0, -0x6000, 0);
        if (mUnk_628 == 0 || mUnk_628 == 4) {
            mUnk_3f4.mUnk_60 = data_0208b6e8;
            mUnk_3f4.func_v3(&mUnk_35c);
        } else {
            mUnk_52c.mUnk_60 = data_0208b6e8;
            mUnk_52c.func_v3(&mUnk_35c);
        }
        if (data_02085a98 == 1) {
            s32 r1 = v1.x;
            s32 f = 0;
            if (r1 < 0x10000) {
                v1.x = r1 + 0x100000;
                f = 1;
            } else if (r1 > 0xf0000) {
                v1.x = r1 - 0x100000;
                f = 1;
            }
            if (f != 0) {
                func_02044814(&data_0208b6e8, v1.x, v1.y, v1.z);
                func_02044888(&data_0208b6e8, v2.mUnk_06);
                func_0204485c(&data_0208b6e8, v2.mUnk_08);
                func_02044a24(&data_0208b6e8, 0, 0x6000, 0);
                func_020448b4(&data_0208b6e8, v2.mUnk_04);
                func_02044a24(&data_0208b6e8, 0, -0x6000, 0);
                if (mUnk_628 == 0 || mUnk_628 == 4) {
                    mUnk_3f4.mUnk_60 = data_0208b6e8;
                    mUnk_3f4.func_v3(&mUnk_35c);
                } else {
                    mUnk_52c.mUnk_60 = data_0208b6e8;
                    mUnk_52c.func_v3(&mUnk_35c);
                }
            }
        }
    }
    return 1;
}

void UnkStruct_021526e0::func_v12() {}

s32 UnkStruct_021526e0::func_v3() {
    s32 i;
    for (i = 0; i < func_020202a0(); i++) {
        UnkStruct_021284e8 *q = func_02020608(i);
        if (q != 0 && (UnkStruct_020986e0 *) q->mUnk_688 == this) {
            func_ov011_0212bde0(q, this);
        }
    }
    return 1;
}

void UnkStruct_021526e0::func_v31() {
    s32 s = mUnk_340;
    if (s == 7 || s == 9) {
        mUnk_9c.mUnk_06 = mUnk_9c.mUnk_06 + data_ov000_020c4ecc[mUnk_2bd];
    }
}

s32 UnkStruct_021526e0::func_v41() {
    func_02012398(0x70, &mUnk_5c);
    s32 s = mUnk_340;
    if (s != 0) {
        if (s == 9) {
            func_v39();
        } else if (s == 7) {
            func_v33();
        } else if (s == 5) {
            func_v36();
        }
        mUnk_340 = 0;
    }
    mUnk_2bd = mUnk_3e2;
    if (mUnk_628 == 1 && (mUnk_08 & 0x10) != 0) {
        func_v62(data_ov000_020c4ed4[mUnk_2bd], 0x3000, -0x300, 0);
        return;
    }
    mUnk_626 = 1;
    mUnk_cc.x = data_ov000_020c4ed4[mUnk_2bd] >> 1;
    mUnk_cc.y = 0x3800;
    mUnk_cc.z = 0;
    mUnk_629 = 0;
    func_ov042_02151548(data_ov042_021526b0);
}

void UnkStruct_021526e0::func_v62(s32 a, s32 b, s32 c, u8 d) {
    mUnk_120.func_ov000_020a4658();
    if (mUnk_628 != 1 || (mUnk_08 & 0x10) == 0) {
        mUnk_628 = 2;
        mUnk_ec.x = 0x1c59;
        mUnk_ec.y = 0x1c59;
        mUnk_ec.z = 0x1c59;
    }
    mUnk_9c.mUnk_06 = data_ov000_020c4ec8[mUnk_2bd];
    UnkStruct_020986e0::func_v62(a, b, c, d);
}

void UnkStruct_021526e0::func_v42() {
    mUnk_9c.mUnk_06 = data_ov000_020c4ec8[mUnk_2bd];
    UnkStruct_020986e0::func_v42();
}

void UnkStruct_021526e0::func_v44() {
    mUnk_9c.mUnk_06 = data_ov000_020c4ec8[mUnk_2bd];
    UnkStruct_020986e0::func_v44();
}

void UnkStruct_021526e0::func_v43() {
    mUnk_9c.mUnk_06 = data_ov000_020c4ec8[mUnk_2bd];
    UnkStruct_020986e0::func_v43();
}

void UnkStruct_021526e0::func_v46() {
    mUnk_9c.mUnk_06 = data_ov000_020c4ec8[mUnk_2bd];
    UnkStruct_020986e0::func_v46();
}

void UnkStruct_021526e0::func_v47() {
    mUnk_9c.mUnk_06 = data_ov000_020c4ec8[mUnk_2bd];
    UnkStruct_020986e0::func_v47();
}

void UnkStruct_021526e0::func_v50() {
    UnkStruct_021284e8 *r5 = func_02020608(mUnk_11e);
    UnkStruct_02039208 v1;
    u8 r4 = func_ov000_020a047c((UnkStruct_020986e0 *) r5);
    Unk021526e0Fn f = data_ov042_02152628;
    BOOL e = mUnk_5bc == f;
    if (e != 0 || func_ov011_0212bba4((UnkStruct_020986e0 *) r5) == 1 || mUnk_0c == 0x7b) {
        if (func_ov011_0212bba4((UnkStruct_020986e0 *) r5) == 1 && mUnk_628 == 1) {
            mUnk_9c.mUnk_06 = data_ov000_020c4ec8[mUnk_2bd];
            func_v43();
            return;
        }
        s32 t1 = mUnk_390.mUnk_08 + mUnk_39c.mUnk_08;
        s32 t2 = mUnk_390.mUnk_04 + mUnk_39c.mUnk_04;
        s32 t3 = t1 >> 1;
        s32 t4 = t2 >> 1;
        v1.x = t4;
        v1.y = t3;
        v1.z = 0x200000;
        func_02022b64(0xb6, &v1);
        func_02022b64(0xb7, &v1);
        func_02022b64(0xb8, &v1);
        func_02022b64(0xb9, &v1);
        func_ov042_02151548(data_ov042_021526b8);
        mUnk_3df = 1;
        func_v37((UnkStruct_020986e0 *) r5);
        mUnk_dc.x = data_ov000_020c1f3c[r4];
        mUnk_cc.x = mUnk_dc.x;
    } else {
        func_ov042_0214e4d8((UnkStruct_020986e0 *) r5);
    }
}

BOOL UnkStruct_021526e0::func_ov042_0214e4d8(UnkStruct_020986e0 *a) {
    if (a->func_v25(this, 0, 0x4000, 0) != 0) {
        u8 r = func_ov000_020a0444(a);
        if (mUnk_2bd != r) {
            mUnk_2bd = r;
            mUnk_9c.mUnk_06 = data_ov000_020c4ec8[mUnk_2bd];
            mUnk_cc.x = -mUnk_cc.x;
            mUnk_dc.x = -mUnk_dc.x;
        }
        return 1;
    }
    return 0;
}

BOOL UnkStruct_021526e0::func_v21() {
    Unk0200ace4 v1;
    v1.mUnk_00 = mUnk_384.mUnk_04 << 12;
    v1.mUnk_04 = mUnk_384.mUnk_08 << 12;
    v1.mUnk_08 = mUnk_378.mUnk_04 << 11;
    v1.mUnk_0c = mUnk_378.mUnk_08 << 11;
    mUnk_62a = 0;
    if (func_0200ae9c((Unk0200ace4 *) &mUnk_5c, &v1, (s8) data_02085a7c) != 0) {
        mUnk_62a = 1;
        return 0;
    }
    return 0;
}

UnkStruct_0201325c *func_ov042_0214e420(UnkStruct_02039208 *a, u32 b) {
    return func_ov000_020a0b64(0x28, (b & 0x1113) | 0x8000, a, 0, 0, 0);
}

UnkStruct_021526e0::~UnkStruct_021526e0() {}
