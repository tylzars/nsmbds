#include "ov042/code_0214c758.h"
#include "ov000/code_020a3e04.h"
#include "ov000/code_020986e0.h"
#include "ov010/code_020f8464.h"
#include "ov010/code_020e6320.h"
#include "code_01ffe660.h"
#include "autoload_2/code_0204d23c.h"
#include "main/code_02005230.h"
#include "main/code_02012638.h"
#include "main/code_02013c00.h"
#include "ov042/code_0214b39c.h"

// non-matching: frame, pool, regs, order: same size; the two address adds at +0x30 and +0x38 use r3 and r2 (not r5 and r1); the stores of the pair at [sp] come before the stores to [sp, #8]..[sp, #20] instead of after the vtable store and field loads; the ldrh/strh pairs from +0xa0..+0xa4 are loaded in r5/r3 order (not ip/r3) and the three pool words are loaded in a different order
s32 UnkStruct_0214bcec::func_v9() {
    if (mUnk_4b7 != 0) {
        Unk0214c758A *p = (Unk0214c758A *) func_0204d6a8(mUnk_4ac);
        if (p != 0) {
            Unk0214c758B *q = &p->mUnk_83c;
            Unk0214c758C *r = &p->mUnk_84c;
            mUnk_5c.x = q->mUnk_04;
            mUnk_5c.y = q->mUnk_08;
            mUnk_5c.z = q->mUnk_0c;
            mUnk_9c.mUnk_04 = r->mUnk_04;
            mUnk_9c.mUnk_06 = r->mUnk_06;
            mUnk_9c.mUnk_08 = r->mUnk_08;
        }
    }
    Unk0214bcecFn f = data_ov042_02152398;
    UnkStruct_02039208 v1 = mUnk_5c;
    UnkStruct_020391f8 v2 = mUnk_9c;
    BOOL e = mUnk_49c == f;
    if (e) {
        return 1;
    }
    func_ov000_020a04c0(&v1, &v2, 1);
    func_ov000_02099440();
    func_02044814(&data_0208b6e8, v1.x, v1.y, v1.z);
    func_02044888(&data_0208b6e8, v2.mUnk_06);
    func_02044a24(&data_0208b6e8, 0, 0x6000, 0);
    func_020448b4(&data_0208b6e8, v2.mUnk_04);
    func_02044a24(&data_0208b6e8, 0, -0x6000, 0);
    mUnk_3f4.mUnk_60 = data_0208b6e8;
    u16 t = mUnk_4b2;
    if (t != 0) {
        if (t < 60) {
            if ((data_02088bd8 & 2) != 0) {
                func_02059e90((Unk0205a094 *) mUnk_3f4.mUnk_58, 1);
                mUnk_3f4.func_v3((Vec3 *) &mUnk_35c.x);
                func_02059e90((Unk0205a094 *) mUnk_3f4.mUnk_58, 0);
            } else {
                mUnk_3f4.func_v3((Vec3 *) &mUnk_35c.x);
            }
        } else {
            mUnk_3f4.func_v3((Vec3 *) &mUnk_35c.x);
        }
    } else {
        mUnk_3f4.func_v3((Vec3 *) &mUnk_35c.x);
    }
    return 1;
}

BOOL UnkStruct_0214bcec::func_v20() {
    func_ov042_0214e114(0);
    if (func_ov000_02098fbc() != 0) {
        func_ov042_0214e150(data_ov042_021523b8, 0);
    }
    Unk0214bcecFn f = data_ov042_02152428;
    BOOL e = mUnk_49c == f;
    if (e == 0) {
        func_ov000_0209adb0(0);
    }
    return 1;
}

void UnkStruct_0214bcec::func_v60(UnkStruct_02098c78 *a, UnkStruct_020986e0 *b) {
    if (mUnk_4b9 != 0 && *(u16 *) ((u8 *) b + 0xc) == 0x2b) {
        if (mUnk_340 == 0) {
            Unk0214bcecFn f1 = data_ov042_02152360;
            BOOL e1 = mUnk_49c == f1;
            if (e1 == 0) {
                goto skip;
            }
        }
        func_ov042_0214bdf8();
        return;
    }
skip:
    Unk0214bcecFn f2 = data_ov042_02152388;
    BOOL e2 = mUnk_49c == f2;
    if (e2 == 0) {
        return;
    }
    u8 s = mUnk_2bd;
    s32 v = *(s32 *) ((u8 *) a + 0x4c);
    if ((s == 1 && v > 0) || (s == 0 && v < 0)) {
        func_ov042_0214e150(data_ov042_021523c8, 0);
    }
}

void UnkStruct_0214bcec::func_v61(UnkStruct_02098c78 *a, UnkStruct_020986e0 *b) {
    if (mUnk_4b7 != 0) {
        return;
    }
    s32 v;
    u8 r4 = (*(u32 *) ((u8 *) a + 0x3c) & 0x80000000) >> 31;
    Unk0214bcecFn f1 = data_ov042_02152378;
    BOOL e1 = mUnk_49c == f1;
    if (e1) {
        goto hit;
    }
    {
        Unk0214bcecFn f2 = data_ov042_021523a8;
        BOOL e2 = mUnk_49c == f2;
        if (e2) {
            goto hit;
        }
    }
    {
        Unk0214bcecFn f3 = data_ov042_021523b0;
        BOOL e3 = mUnk_49c == f3;
        if (e3 == 0) {
            goto miss;
        }
    }
hit:
    {
        if (func_ov000_020a0048((UnkStruct_020a0048 *) b) != 0) {
            return;
        }
        mUnk_2bd = r4;
        func_ov042_0214d8c8();
        mUnk_4b4 = b->mUnk_11e;
        mUnk_4b6 = 0;
        func_ov042_0214e150(data_ov042_021523c0, 0);
        return;
    }
miss:
    s32 r = ((UnkStruct_020986e0 *) this)->func_ov000_0209a80c((Unk02099b6c *) a, 0x480, 1, 0);
    if (r != 0) {
        if (r != 1) {
            return;
        }
        Unk0214bcecFn f5 = data_ov042_02152420;
        BOOL e5 = mUnk_49c == f5;
        if (e5) {
            v = data_ov000_020c4ec4[mUnk_2bd ^ 1];
            func_01ffe778((Unk01ffe778 *) &mUnk_1d0, (u32 *) &v, 0);
        }
        mUnk_cc.x = 0;
        mUnk_cc.y = 0;
        mUnk_cc.z = 0;
        mUnk_4b4 = b->mUnk_11e;
        func_ov042_0214e150(data_ov042_02152410, 0);
        return;
    }
    if (func_ov011_0212bba4(b) == 1) {
        if ((r4 == 0 && b->mUnk_b4 > 0) || (r4 != 0 && b->mUnk_b4 < 0)) {
            b->mUnk_b4 = 0;
        }
        if (mUnk_2bd == r4) {
            return;
        }
        Unk0214bcecFn f4 = data_ov042_02152390;
        BOOL e4 = mUnk_49c == f4;
        if (e4 == 0) {
            return;
        }
        func_ov042_0214e150(data_ov042_021523f0, 0);
    } else {
        b->func_v25(this, 0, 0x4000, 0);
    }
}

s32 UnkStruct_0214bcec::func_v0() {
    if (func_v13(0x80, data_0208b720) == 0) {
        return 0;
    }
    mUnk_ec.x = 0x1000;
    mUnk_ec.y = 0x1000;
    mUnk_ec.z = 0x1000;
    mUnk_4b8 = 0;
    mUnk_4ac = 0;
    mUnk_2bc = 1;
    mUnk_3c0 = 1;
    mUnk_4b2 = 0xf0;
    mUnk_dc.x = 0;
    mUnk_dc.y = -0x4000;
    mUnk_dc.z = 0;
    mUnk_2c6 = 1;
    mUnk_36c.mUnk_04 = 16;
    mUnk_36c.mUnk_08 = 16;
    mUnk_384.mUnk_04 = 0;
    mUnk_384.mUnk_08 = 8;
    mUnk_378.mUnk_04 = 16;
    mUnk_378.mUnk_08 = 16;
    mUnk_8c.x = 0;
    mUnk_8c.y = 0x8000;
    mUnk_8c.z = 0;
    ((UnkStruct_020a6c28 *) &mUnk_1d0)->func_ov000_020ab010((s32) this, &data_ov042_021519f8, &data_ov042_021519ec, &data_ov042_02151a04, 0);
    mUnk_1d0.mUnk_64.mUnk_04 = mUnk_5c.x;
    mUnk_4ba = 0;
    u32 t = mUnk_08;
    if ((t & 0x80000000) != 0) {
        mUnk_4b9 = 1;
        func_ov042_0214e150(data_ov042_02152380, 0);
    } else if ((t & 0x40000000) != 0) {
        func_ov042_0214e150(data_ov042_021523d8, 0);
    } else if ((t & 0x20000000) != 0) {
        mUnk_4b9 = 1;
        mUnk_4ba = 5;
        mUnk_120.func_ov000_020a47a0((Unk020ca8b8 *) this, &data_ov042_02151a30, 0);
        mUnk_120.func_ov000_020a46bc();
        func_ov042_0214e150(data_ov042_02152368, 0);
    } else {
        mUnk_2bd = func_ov000_0209acd4(this, &mUnk_5c);
        mUnk_9c.mUnk_06 = data_ov000_020c4ec8[mUnk_2bd];
        mUnk_120.func_ov000_020a47a0((Unk020ca8b8 *) this, &data_ov042_02151a30, 0);
        mUnk_120.func_ov000_020a46bc();
        func_ov042_0214e150(data_ov042_02152370, 0);
    }
    return 1;
}

void UnkStruct_0214bcec::func_v62(s32 a, s32 b, s32 c, u8 d) {
    mUnk_120.func_ov000_020a4658();
    UnkStruct_020986e0::func_v62(a, b, c, d);
}

BOOL UnkStruct_0214bcec::func_ov042_0214d1e0() {
    s8 s = mUnk_4b6;
    if (s == 0) {
        u8 r4 = mUnk_08 & 3;
        mUnk_3f4.func_02019440(1, 0, 0x800, 0);
        mUnk_120.func_ov000_020a47a0((Unk020ca8b8 *) this, &data_ov042_02151a30, 0);
        mUnk_120.func_ov000_020a46bc();
        if ((r4 & 2) != 0) {
            mUnk_2bd = (r4 & 1) ^ 1;
        } else {
            mUnk_2bd = func_ov000_0209acd4(this, &mUnk_5c);
        }
        mUnk_9c.mUnk_06 = data_ov000_020c4ec8[mUnk_2bd];
        mUnk_cc.x = data_ov042_02151a10[r4];
        mUnk_cc.y = data_ov042_02151a20[r4];
        mUnk_cc.z = 0;
        mUnk_2cc = 0x20;
        mUnk_120.mUnk_14.mUnk_12 = mUnk_120.mUnk_14.mUnk_12 & ~0x10;
        mUnk_4b6 = mUnk_4b6 + 1;
    } else if (s == -1) {
        mUnk_120.mUnk_14.mUnk_12 = mUnk_120.mUnk_14.mUnk_12 | 0x10;
        mUnk_5c.z = 0x80000;
    } else {
        if (mUnk_2cc == 0) {
            func_ov042_0214e150(data_ov042_021523e8, 0);
            return 1;
        }
        func_ov000_020a0a70();
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return 1;
}

BOOL UnkStruct_0214bcec::func_ov042_0214d344() {
    s8 s = mUnk_4b6;
    if (s == 0) {
        mUnk_3f4.func_02019440(2, 0, 0x800, 0);
        mUnk_4b6 = mUnk_4b6 + 1;
    } else if (s == -1) {
        mUnk_120.func_ov000_020a47a0((Unk020ca8b8 *) this, &data_ov042_02151a30, 0);
        mUnk_120.func_ov000_020a46bc();
        mUnk_9c.mUnk_06 = data_ov000_020c4ec8[mUnk_2bd];
    } else {
        if (mUnk_4b7 == 0) {
            mUnk_4b4 = 0;
            func_ov042_0214e150(data_ov042_02152400, 0);
            return 1;
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return 1;
}

// non-matching: regs: same size; the halfword from +0x4b0 is in r4 (not r6), the table base in r3 (not r2), the first sum of 8 in r2 (not r4) and the two u16 sums in r8/r7 (not r7/r8)
BOOL UnkStruct_0214bcec::func_ov042_0214d420() {
    s8 s = mUnk_4b6;
    if (s == 0) {
        func_02022b64(19, &mUnk_5c);
        func_02022b64(20, &mUnk_5c);
        func_02022b64(21, &mUnk_5c);
        func_02022b64(22, &mUnk_5c);
        func_02022b64(23, &mUnk_5c);
        func_02022b64(24, &mUnk_5c);
        func_02022b64(25, &mUnk_5c);
        func_02012398(0x69, (Unk02012038 *) &mUnk_5c);
        if (mUnk_4b9 != 0) {
            func_ov010_020f982c(4, mUnk_2be);
        }
        mUnk_4b0 = 0;
        mUnk_4b5 = 1;
        mUnk_120.mUnk_14.mUnk_12 = 0;
        mUnk_120.mUnk_14.mUnk_18 = 0;
        mUnk_9c.mUnk_06 = data_ov000_020c4ec8[mUnk_2bd];
        mUnk_5c.y = mUnk_5c.y + 0x8000;
        mUnk_4b6 = mUnk_4b6 + 1;
    } else if (s != -1) {
        if (mUnk_4b5 != 0) {
            mUnk_4b5 = mUnk_4b5 - 1;
            if (mUnk_4b5 != 0) {
                return 1;
            }
            mUnk_120.mUnk_14.mUnk_11 = 10;
            mUnk_120.mUnk_14.mUnk_12 = mUnk_120.mUnk_14.mUnk_12 | 0x1b3;
            *(u16 *) ((u8 *) this + 0x148) = 0;
            mUnk_120.mUnk_14.mUnk_00 = 0;
            mUnk_120.mUnk_14.mUnk_04 = 0;
            mUnk_120.mUnk_14.mUnk_08 = 0x12000;
            mUnk_120.mUnk_14.mUnk_0c = 0x12000;
            mUnk_120.mUnk_14.mUnk_18 = (Unk020a4820Fn) func_ov042_0214c3c8;
        }
        u16 r6 = mUnk_4b0;
        if (r6 < 9) {
            s32 i = 0;
            u16 r5 = (0xfff0 & (mUnk_5c.x >> 12)) + 8;
            u16 r4 = (0xfff0 & (-mUnk_5c.y >> 12)) + 8;
            u16 r8 = data_ov042_02151a4c[r6] + r5;
            u16 r7 = data_ov042_02151a4c[r6 + 9] + r4;
            s32 v1 = -r7 << 12;
            s32 l8 = i;
            s32 v2 = i;
            s32 l14 = i;
            s32 l10 = 22;
            for (; i < 2; i++) {
                s32 v3 = func_ov000_020af8f0(*(s32 *) 0x020cad40, r8, r7, data_02085a7c);
                if ((v3 & 0x1c0000) != 0) {
                    func_ov000_020af30c(*(s32 *) 0x020cad40, r8, r7, l8, l8);
                    UnkStruct_02039208 o(r8 << 12, v1, 0x200000);
                    u32 q;
                    if ((v3 & 0x40000) != 0) {
                        q = 3;
                    } else if ((v3 & 0x100000) != 0) {
                        q = v2;
                    } else {
                        q = data_ov042_021519dc[0x80003 - v3];
                    }
                    func_ov010_020e653c(l10, &o, l14, l14, 3, (q << 8) | 2);
                    func_02012398(0x177, (Unk02012038 *) &o);
                }
                r8 = r8 + 16;
            }
        }
        mUnk_4b0 = mUnk_4b0 + 1;
        if (mUnk_4b0 < 16) {
            return 1;
        }
        func_ov000_02099884(1);
    }
    return 1;
}

BOOL UnkStruct_0214bcec::func_ov042_0214d744() {
    s8 s = mUnk_4b6;
    if (s == 0) {
        func_02012398(0x70, (Unk02012038 *) &mUnk_5c);
        mUnk_3dd = 0;
        mUnk_120.mUnk_14.mUnk_18 = (Unk020a4820Fn) func_ov042_0214c118;
        mUnk_bc = -0x300;
        mUnk_4b6 = mUnk_4b6 + 1;
    } else if (s == -1) {
        mUnk_3dd = 0;
        mUnk_120.mUnk_14.mUnk_12 = mUnk_120.mUnk_14.mUnk_12 & ~0x140;
        mUnk_120.mUnk_14.mUnk_18 = (Unk020a4820Fn) func_ov000_02098c78;
    } else {
        func_ov000_020a08a4();
        func_ov000_0209c85c();
        s32 r5 = func_ov000_020990d4();
        func_ov000_020998e4(0x300, 0x800, 0x800);
        mUnk_1d0.func_ov000_020aa990(r5);
        func_ov000_02099040();
        u8 b = mUnk_2bd;
        if ((mUnk_1d0.mUnk_7c & (0x15 << b)) != 0) {
            mUnk_2bd = b ^ 1;
            mUnk_9c.mUnk_06 = data_ov000_020c4ec8[mUnk_2bd];
            mUnk_cc.x = -mUnk_cc.x;
        }
        if (mUnk_cc.x == 0) {
            func_ov042_0214e150(data_ov042_02152408, 0);
            return 1;
        }
        if (func_ov042_0214ded8() != 0) {
            func_ov042_0214e150(data_ov042_02152418, 0);
            return 1;
        }
    }
    return 1;
}

void UnkStruct_0214bcec::func_ov042_0214d8c8() {
    mUnk_9c.mUnk_06 = data_ov000_020c4ec8[mUnk_2bd];
    mUnk_cc.x = data_ov042_021519e4[mUnk_2bd];
    mUnk_cc.y = 0x2000;
    mUnk_cc.z = 0;
}

BOOL UnkStruct_0214bcec::func_v28() {
    if (func_ov042_0214ded8() != 0) {
        mUnk_4b4 = mUnk_11e;
        func_v33();
        mUnk_340 = 0;
        func_ov042_0214e150(data_ov042_021523e0, 0);
        return 1;
    }
    return UnkStruct_020986e0::func_v28();
}

BOOL UnkStruct_0214bcec::func_v26() {
    if (func_ov042_0214ded8() != 0) {
        mUnk_2bd = ((UnkStruct_020986e0 *) func_02020608(mUnk_11e))->mUnk_2bd;
        if (func_ov000_0209ff98() != 0) {
            mUnk_120.func_ov000_020a4658();
            func_02012398(0x70, (Unk02012038 *) &mUnk_5c);
            func_ov000_0209ab90(1, 0, 0x18000, mUnk_11e);
            func_v62(0, 0x3000, -0x300, 0);
            return 1;
        }
        mUnk_4b4 = mUnk_11e;
        func_v36();
        mUnk_340 = 0;
        func_ov042_0214e150(data_ov042_02152430, 0);
        return 1;
    }
    return UnkStruct_020986e0::func_v26();
}

void UnkStruct_0214bcec::func_v33() {
    UnkStruct_020986e0::func_v33();
    mUnk_4b4 = mUnk_11e;
}

void UnkStruct_0214bcec::func_v32() {
    UnkStruct_020986e0::func_v32();
    mUnk_120.mUnk_14.mUnk_11 = 0;
    mUnk_120.mUnk_14.mUnk_18 = (Unk020a4820Fn) func_ov042_0214c118;
}

void UnkStruct_0214bcec::func_v36() {
    UnkStruct_020986e0::func_v36();
    mUnk_9c.mUnk_06 = data_ov000_020c4ec8[mUnk_2bd];
    mUnk_3f4.func_02019440(2, 0, 0x800, 0);
}

void UnkStruct_0214bcec::func_v35() {
    mUnk_3f4.func_02019440(0, 0, 0x800, 0);
    mUnk_120.mUnk_14.mUnk_12 = mUnk_120.mUnk_14.mUnk_12 | 0x100;
    mUnk_120.mUnk_14.mUnk_11 = 10;
    mUnk_120.mUnk_14.mUnk_18 = (Unk020a4820Fn) func_ov000_0209997c;
}
