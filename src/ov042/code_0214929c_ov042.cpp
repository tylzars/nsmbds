#include "ov042/code_02148c00.h"
#include "main/code_020119e8.h"
#include "ov000/code_020986e0.h"
#include "ov042/code_02149f0c.h"
#include "ov010/code_02108bec.h"
#include "autoload_3/data_0208b6e8.h"
#include "autoload_2/code_02045760.h"
#include "autoload_2/code_0204c568.h"
#include "main/code_02009560.h"
#include "main/code_020204d0.h"
#include "main/code_02021d78.h"
#include "main/code_02022a50.h"
#include "ov042/code_02148544.h"
#include "code_02044cc8.h"

Unk0214929cFn data_ov042_02152828 = &UnkStruct_0214929c::func_ov042_02149af0;

const u16 data_ov042_02151878[2] = {0x100, 0x200};
const s16 data_ov042_02151874[2] = {0x4000, -0x4000};
const u16 data_ov042_0215187c[2] = {0x1400, 0x1400};
const s32 data_ov042_02151890[2] = {-0x8000, 0x8000};
const s32 data_ov042_02151898[2] = {-0x21000, 0x21000};
const s32 data_ov042_02151888[2] = {0x1000, -0x1000};
const s32 data_ov042_02151880[2] = {0x1000, -0x1000};
const u8 data_ov042_021518a0[12] = {0, 0, 1, 1, 1, 0, 0, 0, 0, 0, 1, 1};
const s16 data_ov042_021518ac[10] = {1, 0, -0x8000, 0, 0x4000, -0x4000, 0x2000, 0x6000, -0x6000, -0x2000};
const Unk020a47a0 data_ov042_021518dc = {0, 0, 0x8000, 0x7000, 8, 0, 0x93, 0xfffc, 0, func_ov000_02098c78};
const Unk020a47a0 data_ov042_021518c0 = {0, 0, 0x15000, 0x1c000, 8, 0, 0x93, 0xfffc, 0, func_ov000_02098c78};
const s32 data_ov042_021518f8[8] = {0, 0, -0x1000, 0x1000, -0xaaa, -0xaaa, 0xaaa, 0xaaa};
const s32 data_ov042_02151918[8] = {0x20000, 0xc000, 0xc000, 0x1c000, -0xc000, 0x1c000, -0x20000, 0xc000};
const s32 data_ov042_02151938[8] = {0x1000, -0x1000, 0, 0, -0xaaa, 0xaaa, 0xaaa, -0xaaa};

Unk0204c9a4W data_ov042_02151fb0 = {{func_ov042_0214a95c, 0x1b, 0x26}, func_ov042_0214a8d4};
Unk0204c9a4W data_ov042_02151fbc = {{func_ov042_0214a8f8, 0xee, 0x27}, func_ov042_0214a8b0};

inline UnkStruct_02039208::UnkStruct_02039208() {}
inline UnkStruct_020030a4::~UnkStruct_020030a4() {}

UnkStruct_0201325c *func_ov042_0214a95c() {
    return new UnkStruct_0214929c();
}

UnkStruct_0201325c *func_ov042_0214a8f8() {
    return new UnkStruct_0214a9b4();
}

BOOL func_ov042_0214a8d4() {
    func_02009c64(0xc70a056f, 0);
    return 1;
}

BOOL func_ov042_0214a8b0(void) {
    func_02009c64(0x58b, 0);
    return 1;
}

BOOL UnkStruct_0214929c::SetCurrentFunc(Unk0214929cFn *newFuncEntry) {
    if (mCurrentFuncEntry != newFuncEntry) {
        if (mCurrentFuncEntry != 0) {
            mCurrentFuncStep = -1;
            (this->*(*mCurrentFuncEntry))();
        }
        mCurrentFuncEntry = newFuncEntry;
        mCurrentFuncStep = 0;
        (this->*(*mCurrentFuncEntry))();
    }
    return TRUE;
}

void UnkStruct_0214929c::AdvanceCurrentFuncOrDefault() {
    if (mCurrentFuncEntry == 0) {
        SetCurrentFunc(&data_ov042_02152828);
    }
    (this->*(*mCurrentFuncEntry))();
}

void UnkStruct_0214929c::func_v66(UnkStruct_021284e8 *a, s32 b) {
    s32 x = b + a->mUnk_6bc->mUnk_20;
    if (a->mUnk_7ac == 4) {
        x = (s32) (((s64) x * 0xd00 + 0x800) >> 12);
    } else if (func_ov011_0212bb90(a)) {
        x = (s32) (((s64) x * 0xd80 + 0x800) >> 12);
    }
    if (a->mUnk_778 & 0x80000000) {
        UnkStruct_02039208 v(a->mUnk_5c.x, a->mUnk_5c.y, 0x200000);
        func_02022b64(0xf5, &v);
        func_02022b64(0xf6, &v);
        func_02022b64(0xf7, &v);
    }
    if (mUnk_5d0 != 0) {
        a->func_ov011_0212be70(x, 0, 0, 1, a->mUnk_7b8);
    } else {
        a->func_v20(x, 0, 0, 1, a->mUnk_7b8);
    }
    data_ov000_020ca290 = 4;
}

void UnkStruct_0214929c::func_v54(UnkStruct_020986e0 *a) {
    UnkStruct_02039208 v;
    v.x = mUnk_5c.x;
    v.y = mUnk_5c.y;
    UnkStruct_02039208 &e = mUnk_8c;
    v.z = mUnk_5c.z;
    UnkStruct_021284e8 *p = (UnkStruct_021284e8 *) a;
    if ((mUnk_2c6 & 0x10) == 0) {
        if (p->mUnk_7b7 < 10) {
            p->mUnk_7b7 = p->mUnk_7b7 + 1;
        }
        p->mUnk_7b8 = p->mUnk_7b8 + 1;
        p->mUnk_7b8 = p->mUnk_7b8 % 4;
        if (p->mUnk_7b7 > 8) {
            p->mUnk_7b7 = 8;
        }
        func_ov000_0209a938(p->mUnk_7b7, 0, 0x18000, p->mUnk_11e);
        v.func_ov000_020a0aac_inline(e);
        v.y = v.y + 0x4000;
        if (mUnk_5c8 != 0) {
            func_02022220(v);
        } else {
            func_02022244(v);
        }
        func_02012398(0x70, &v);
        func_ov000_02099884(1);
    }
}

void UnkStruct_0214929c::func_v61(UnkStruct_020a4820 *a, UnkStruct_020986e0 *b) {
    BOOL v1 = mCurrentFuncEntry == &data_ov042_02152828;
    if (v1 == 0) {
        return;
    }
    BOOL c = 0;
    if (a == &mUnk_120) {
        s32 r = func_ov000_0209a80c(a, 0x480, 1, 0);
        if (r != 0) {
            if (r != 2) {
                func_ov000_0209cfc4(b);
            }
        } else {
            c = 1;
        }
    } else {
        c = 1;
    }
    if (c == 0) {
        return;
    }
    if (func_ov011_0212bba4(b) == 1) {
        return;
    }
    if (b->func_v25(this, 0, 0x4000, 0) == 0) {
        return;
    }
    if (mUnk_5c8 != 0) {
        return;
    }
    mUnk_5dc = 0x18;
    mUnk_484.func_0201c01c();
}

void UnkStruct_0214929c::func_v49() {
    mUnk_dc.y = -0x4000;
    func_v62(0, 0, -0x300, 0);
    mUnk_120.func_ov000_020a4658();
    if (mUnk_5de != 0) {
        mUnk_484.func_0201c01c();
        mUnk_4f4.func_ov000_020a4658();
    }
    if (mUnk_5c8 != 0) {
        mScale.x = 0x1000;
        mScale.y = 0x1000;
        mScale.z = 0x1000;
    }
}

void UnkStruct_0214929c::func_v46() {
    UnkStruct_020986e0::func_v46();
    if (mUnk_5de != 0) {
        mUnk_484.func_0201c01c();
        mUnk_4f4.func_ov000_020a4658();
    }
    if (mUnk_5c8 != 0) {
        mScale.x = 0x1000;
        mScale.y = 0x1000;
        mScale.z = 0x1000;
    }
}

void UnkStruct_0214929c::func_v42() {
    UnkStruct_0214929c::func_v49();
}

void UnkStruct_0214929c::func_v50() {
    u32 a;
    if (mUnk_5c8 != 0) {
        UnkStruct_020986e0::func_v50();
        return;
    }
    UnkStruct_021284e8 *r4 = func_02020608(mUnk_11e);
    UnkStruct_02039208 v1 = func_02045bdc(&mUnk_5c, &mUnk_8c);
    mUnk_3e4 = 1;
    mUnk_120.func_ov000_020a4658();
    mUnk_484.func_0201c01c();
    mUnk_4f4.func_ov000_020a4658();
    s32 i;
    for (i = 0; i < func_020202a0(); i++) {
        UnkStruct_021284e8 *q = func_02020608(i);
        if (q != 0 && q->mUnk_688 == this) {
            func_ov011_0212bde0(q, this);
        }
    }

    if (r4->mUnk_7b7 < 10) {
        r4->mUnk_7b7 = r4->mUnk_7b7 + 1;
    }
    r4->mUnk_7b8 = r4->mUnk_7b8 + 1;
    r4->mUnk_7b8 = r4->mUnk_7b8 % 4;
    if (r4->mUnk_7b7 > 8) {
        r4->mUnk_7b7 = 8;
    }
    if (mUnk_3de == 0) {
        func_ov000_0209ab90(r4->mUnk_7b7, 0, 0x18000, mUnk_11e);
    } else if (mUnk_3de == 1) {
        func_ov000_0209aa04(r4->mUnk_7b7, 0, 0x18000, mUnk_11e);
    }
    UnkStruct_02039208 v2;
    a = mUnk_5c.y;
    v2.x = mUnk_5c.x;
    v2.y = a;
    v2.z = 0x200000;
    func_02022b64(0x76, &v2);
    func_02022b64(0x77, &v2);
    func_02022b64(0x78, &v2);
    func_02012398(0x70, &v1);
    func_ov000_02099884(1);
}

BOOL UnkStruct_0214929c::func_ov042_02149f0c() {
    UnkStruct_021284e8 *with1;
    UnkStruct_021284e8 *with2;
    s32 seen = 0;
    Unk02149f0cA *n = (Unk02149f0cA *) mUnk_484.mUnk_10;
    while (n != 0) {
        UnkStruct_021284e8 *o = n->mUnk_04;
        u8 t = o->mUnk_11c;
        if (t == 1) {
            seen = 1;
            with1 = o;
        } else if (t == 2) {
            seen = 2;
            with2 = o;
        } else if (t == 0) {
            seen = 3;
        }
        n = n->mUnk_0c;
    }
    if ((u32) (seen - 1) <= 1) {
        if (seen == 1) {
            if (with1->mUnk_778 & 0x800000) {
                if (with1->mUnk_7ac == 4) {
                    func_ov000_0209a5bc(with1, 0x480, 0);
                    UnkStruct_0214929c::func_v49();
                } else {
                    mUnk_11e = with1->mUnk_11e;
                    UnkStruct_0214929c::func_v50();
                }
                return 1;
            }
            if (with1->mUnk_7ac == 4) {
                s32 x = with1->mUnk_6bc->mUnk_20 + 0x480;
                if (with1->mUnk_7ac == 4) {
                    x = (s32) (((s64) x * 0xd00 + 0x800) >> 12);
                } else if (func_ov011_0212bb90(with1)) {
                    x = (s32) (((s64) x * 0xd80 + 0x800) >> 12);
                }
                if (with1->mUnk_778 & 0x80000000) {
                    UnkStruct_02039208 v(with1->mUnk_5c.x, with1->mUnk_5c.y, 0x200000);
                    func_02022b64(0xf5, &v);
                    func_02022b64(0xf6, &v);
                    func_02022b64(0xf7, &v);
                }
                with1->func_v20(x, 0, 0, 1, with1->mUnk_7b8);
                func_02012398(mUnk_34c, &mUnk_5c);
                data_ov000_020ca290 = 4;
                return 1;
            }
            func_ov000_0209a5bc(with1, 0x480, 0);
        }
        if (with2->mUnk_0c == 0x1f) {
            return 0;
        }
        UnkStruct_0214929c::func_v49();
        return 1;
    }
    if (seen == 3) {
        mUnk_3bc = 0x18;
        mUnk_3a8 = 0x1000;
    }
    return 0;
}

void UnkStruct_0214929c::func_ov042_02149e8c() {
    u32 i = mUnk_2bd * 4;
    mUnk_484.func_0201b918(this, data_ov042_02151918[i], data_ov042_02151918[i + 1], data_ov042_02151918[i + 2],
                           data_ov042_02151918[i + 3]);
    mUnk_484.mUnk_4e = 0x200;
    mUnk_484.func_0201c080();
    mUnk_5de = 1;
}

void UnkStruct_0214929c::func_ov042_02149e6c() {
    mScale.z = mScale.z + 32;
    s32 t = mScale.y;
    if (mScale.z >= t) {
        mScale.z = t;
    }
}

void UnkStruct_0214929c::func_ov042_02149d68() {
    if (mUnk_5c8 == 0) {
        return;
    }
    u8 i = data_ov042_021518a0[mUnk_5e2];
    if (mUnk_5d8 == 0) {
        mUnk_9c.mUnk_08 = mUnk_9c.mUnk_08 + (s16) data_ov042_02151878[i];
        s16 t = (s16) data_ov042_0215187c[i];
        if (mUnk_9c.mUnk_08 < t) {
            return;
        }
        mUnk_9c.mUnk_08 = t;
        mUnk_5d8 = 1;
        mUnk_5c.z = 0xc0000;
        mUnk_5e2 = (mUnk_5e2 + 1) & 15;
    } else {
        mUnk_9c.mUnk_08 = mUnk_9c.mUnk_08 - (s16) data_ov042_02151878[i];
        s16 t = -data_ov042_0215187c[i];
        if (mUnk_9c.mUnk_08 > t) {
            return;
        }
        mUnk_9c.mUnk_08 = t;
        mUnk_5d8 = 0;
        mUnk_5c.z = 0xc0000;
        mUnk_5e2 = (mUnk_5e2 + 1) & 15;
    }
}

BOOL UnkStruct_0214929c::func_ov042_02149af0() {
    s8 v = mCurrentFuncStep;
    if (v == 0) {
        mCurrentFuncStep = v + 1;
        mUnk_5e0 = 0;
        mUnk_5e2 = 0;
    } else if (v != -1) {
        func_ov000_020a0a70();
        if (mUnk_5d0 != 0) {
            mUnk_5c.x = mUnk_5c.x + data_ov000_020caed8[0].x;
        }
        if (mUnk_5d4 != 0) {
            mUnk_5d4 = mUnk_5d4 - 1;
        }
        if (mUnk_5da != 0) {
            mUnk_5da = mUnk_5da - 1;
        }
        if (mUnk_5c8 == 0) {
            if (mUnk_5da < 40) {
                func_ov042_02149e6c();
            }
            if (mUnk_5da == 0) {
                mUnk_5c.z = 0xc0000;
            }
            if (mUnk_2bd != 0) {
                mUnk_9c.mUnk_08 = mUnk_9c.mUnk_08 - 0x200;
            } else {
                mUnk_9c.mUnk_08 = mUnk_9c.mUnk_08 + 0x200;
            }
        } else {
            if (mUnk_5da == 0) {
                func_ov042_02149d68();
            }
        }
        if (mUnk_5d4 == 0) {
            if (mUnk_5d6 != 0) {
                mUnk_5d6 = mUnk_5d6 - 1;
            }
            UnkStruct_02039208 v1(mUnk_5c);
            if (mUnk_5d6 != 0) {
                v1.z = 0x40000;
            } else {
                v1.z = 0x80000;
            }
            if (mUnk_5c8 == 0) {
                v1.x = v1.x + data_ov042_02151898[mUnk_2bd];
                mUnk_5cc = func_02022890(mUnk_5cc, 0xdd, v1, 0, 0, 0, 0);
            } else {
                v1.x = v1.x + data_ov042_02151890[mUnk_2bd];
                mUnk_5cc = func_02022364(v1.x, v1.y, v1.z);
                u8 c = data_ov000_020ca280;
                if (func_020202a0() != 2) {
                    if (c < 8) {
                        func_02022008(mUnk_5cc, 0x13b);
                        func_02021ff0(mUnk_5cc, 0x16);
                    } else {
                        func_02022008(mUnk_5cc, 0xee);
                        func_02021ff0(mUnk_5cc, 0x11);
                    }
                } else {
                    func_02022008(mUnk_5cc, 0xee);
                    func_02021ff0(mUnk_5cc, 0x11);
                }
            }
        }
        if (mUnk_5c8 == 0) {
            func_ov042_02149f0c();
        }
    }
    return 1;
}

s32 UnkStruct_0214929c::func_v15() {
    if (mUnk_5c8 != 0) {
        if (!mUnk_3f4.func_02019948(func_02009cb4(0xc70a056f), 0, 0)) {
            return 0;
        }
    } else {
        if (!mUnk_3f4.func_02019948(func_02009cb4(0x58b), 0, 0)) {
            return 0;
        }
    }
    return 1;
}

s32 UnkStruct_0214929c::func_v0() {
    u32 r5;
    u32 r4;
    if (mUnk_0c == 27) {
        mUnk_5c8 = 1;
        data_ov000_020ca280++;
    } else {
        mUnk_5c8 = 0;
    }
    if (func_v13(0x40, data_0208b720) == 0) {
        return 0;
    }
    u32 r2 = mUnk_08;
    mUnk_5d0 = r2 >> 28 & 15;
    mUnk_5d8 = 0;
    mUnk_5de = 0;
    mUnk_5cc = 0;
    mUnk_5dc = 0;
    mUnk_3b4 = mUnk_3b4 & ~6;
    r5 = r2 & 15;
    r4 = r2 >> 4 & 15;
    if (mUnk_5c8 == 0) {
        mScale.x = 0x5000;
        mScale.y = 0x5000;
        mScale.z = 0x5000;
        mUnk_120.func_ov000_020a47a0(this, &data_ov042_021518c0, 0);
        mUnk_8c.x = 0;
        mUnk_8c.y = 0;
        mUnk_8c.z = 0;
        mUnk_36c.mUnk_04 = 0x40;
        mUnk_36c.mUnk_08 = 0x30;
        mUnk_378.mUnk_04 = 0x40;
        mUnk_378.mUnk_08 = 0x30;
    } else {
        mScale.x = 0x1000;
        mScale.y = 0x1000;
        mScale.z = 0x1000;
        mUnk_120.func_ov000_020a47a0(this, &data_ov042_021518dc, 0);
        mUnk_8c.x = 0;
        mUnk_8c.y = 0;
        mUnk_8c.z = 0;
        mUnk_36c.mUnk_04 = 0x20;
        mUnk_36c.mUnk_08 = 0x10;
        mUnk_378.mUnk_04 = 0x20;
        mUnk_378.mUnk_08 = 0x10;
    }
    mUnk_120.func_ov000_020a46bc();
    if (r5 <= 1) {
        if (r5 == 1) {
            mUnk_2bd = r4;
        } else {
            mUnk_2bd = func_ov000_0209acd4(this, &mUnk_5c);
        }
        mUnk_cc.x = data_ov042_02151888[mUnk_2bd];
        mUnk_cc.y = 0;
        mUnk_cc.z = 0;
        mUnk_dc.x = data_ov042_02151880[mUnk_2bd];
        mUnk_dc.y = -0x8000;
        mUnk_dc.z = 0;
        mUnk_9c.mUnk_06 = data_ov042_02151874[mUnk_2bd];
        if (mUnk_5c8 == 0) {
            mUnk_5da = 0x40;
            mUnk_5d4 = 0x40;
            mUnk_5d6 = 0x40;
        } else {
            mUnk_5da = 8;
            mUnk_5d4 = 8;
            mUnk_5d6 = 16;
        }
        SetCurrentFunc(&data_ov042_02152828);
    } else if (r5 < 10) {
        if (r5 - 2 <= 1) {
            mUnk_2bd = r5 - 2;
        }
        mUnk_cc.x = (data_ov042_02151938 - 2)[r5];
        mUnk_cc.y = (data_ov042_021518f8 - 2)[r5];
        mUnk_cc.z = 0;
        mUnk_dc.x = (data_ov042_02151938 - 2)[r5];
        mUnk_dc.y = (data_ov042_021518f8 - 2)[r5];
        mUnk_dc.z = 0;
        mUnk_9c.mUnk_06 = -0x4000;
        mUnk_9c.mUnk_04 = data_ov042_021518ac[r5];
        mUnk_5da = 0;
        mScale.z = mScale.y;
        SetCurrentFunc(&data_ov042_02152828);
    }
    if (mUnk_5c8 == 0) {
        func_ov042_02149e8c();
        mUnk_4f4.func_ov000_020a47a0(this, &data_ov042_021518c0, 0);
        mUnk_4f4.mUnk_aa = 2;
        mUnk_5a8 = 0;
        mUnk_5ac = 0x15000;
        mUnk_5b0 = 0x1c000;
        mUnk_5de = 1;
        s32 t5;
        s32 t4;
        s32 t2;
        s32 t3;
        s32 v = 0xa000;
        s32 w = 0x18000;
        if (mUnk_2bd != 0) {
            mUnk_5a4 = v;
            mUnk_4f4.mUnk_14.mUnk_00 = -0x16000;
            mUnk_4f4.mUnk_14.mUnk_04 = 0;
            mUnk_4f4.mUnk_14.mUnk_08 = 0xb000;
            mUnk_4f4.mUnk_14.mUnk_0c = 0;
            t4 = -v;
            t3 = -w;
            t5 = 0x3000;
            t2 = 0x14000;
        } else {
            mUnk_5a4 = -v;
            mUnk_4f4.mUnk_14.mUnk_00 = 0x16000;
            mUnk_4f4.mUnk_14.mUnk_04 = 0;
            mUnk_4f4.mUnk_14.mUnk_08 = 0xb000;
            mUnk_4f4.mUnk_14.mUnk_0c = 0;
            t4 = -w;
            t5 = 0x14000;
            t2 = 0x3000;
            t3 = -v;
        }
        mUnk_120.mUnk_14.mUnk_00 = mUnk_5a4;
        mUnk_120.mUnk_14.mUnk_04 = mUnk_5a8;
        mUnk_120.mUnk_14.mUnk_08 = mUnk_5ac;
        mUnk_120.mUnk_14.mUnk_0c = mUnk_5b0;
        mUnk_4f4.mUnk_8c = t5;
        mUnk_4f4.mUnk_90 = t4;
        mUnk_4f4.mUnk_94 = t2;
        mUnk_4f4.mUnk_98 = t3;
        mUnk_4f4.func_ov000_020a46bc();
    } else {
        if (mUnk_2bd != 0) {
            mUnk_120.mUnk_14.mUnk_00 = -0x2000;
        } else {
            mUnk_120.mUnk_14.mUnk_00 = 0x2000;
        }
        mUnk_120.mUnk_14.mUnk_08 = 0xc000;
    }
    return 1;
}

BOOL UnkStruct_0214929c::func_v20() {
    if (mUnk_5c8 == 0) {
        if (mUnk_5dc != 0) {
            mUnk_5dc = mUnk_5dc - 1;
        }
        if (mUnk_5dc == 1) {
            mUnk_484.func_0201c080();
        }
    }
    AdvanceCurrentFuncOrDefault();
    if (mUnk_5de != 0) {
        UnkStruct_0201c0f4 *p = &mUnk_484;
        p->func_v2();
        mUnk_4f4.func_ov000_020a4714();
    }
    func_ov000_0209adb0(0);
    return 1;
}

s32 UnkStruct_0214929c::func_v9() {
    UnkStruct_02039208 v1(mUnk_5c);
    UnkStruct_020391f8 v2 = mUnk_9c;
    func_ov000_02099440();
    func_ov000_020a04c0(&v1, &v2, 1);
    func_02044814(&data_0208b6e8, v1.x, v1.y, v1.z);
    func_020448e0(&data_0208b6e8, v2.mUnk_04, v2.mUnk_06, v2.mUnk_08);
    mUnk_3f4.mUnk_60 = data_0208b6e8;
    UnkStruct_02019948 *p = &mUnk_3f4;
    p->func_v3(&mUnk_35c);
    return 1;
}

void UnkStruct_0214929c::func_v12() {}

s32 UnkStruct_0214929c::func_v3() {
    if (mUnk_5c8 != 0) {
        data_ov000_020ca280 = data_ov000_020ca280 - 1;
    }
    if (mUnk_5de != 0) {
        mUnk_484.func_0201c01c();
        mUnk_4f4.func_ov000_020a4658();
    }
    return 1;
}

UnkStruct_0201325c *func_ov042_02149424(UnkStruct_02039208 *a, u32 b, u32 c) {
    if (c != 0 && data_ov000_020ca280 >= c) {
        return 0;
    }
    if (b & 0xf0000000) {
        if (b & 0x20000000) {
            func_02012398(0x68, a);
        }
    } else {
        func_02012398(0x68, a);
    }
    return func_ov000_020a0b64(0x1b, b, a, 0, 0, 0);
}

UnkStruct_0201325c *func_ov042_021493e4(UnkStruct_02039208 *a, u32 b) {
    func_02012398(0x68, a);
    return func_ov000_020a0b64(0xee, b, a, 0, 0, 0);
}
