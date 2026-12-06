#include "ov010/code_020d0288.h"
#include "main/code_020119e8.h"
#include "ov010/code_02108bec.h"
#include "ov010/code_020ced44.h"
#include "ov000/code_020986e0.h"
#include "main/code_02025a44.h"
#include "autoload_2/code_0204c568.h"
#include "main/code_0200ce10.h"
#include "main/code_0201e64c.h"
#include "main/code_020204d0.h"
#include "main/code_02022a50.h"
#include "ov000/code_020ac7bc.h"
#include "ov000/code_020b2408.h"

static inline BOOL func_ov010_020cf040_inline() {
    return data_02085a84 != 0;
}

static inline BOOL func_ov010_020cf0f0_inline(UnkStruct_020986e0 *a) {
    return a->mUnk_11c == 1;
}

static inline BOOL func_ov010_020cf290_inline(UnkStruct_020986e0 *a) {
    return a->mUnk_11c == 2;
}

inline UnkStruct_02039208::UnkStruct_02039208() {}

extern "C" const s32 data_ov010_02121418[2] = {0x10000, -0x10000};
extern "C" const s32 data_ov010_02121420[2] = {0, -0xc000};
extern "C" const s32 data_ov010_02121428[2] = {0x6000, -0x6000};
extern "C" const s32 data_ov010_02121408[2] = {0x18000, -0xc000};
Unk0204c9a4W data_ov010_02124014 = {{(UnkStruct_0201325c * (*) (void) ) func_ov010_020d0aac, 0xf0, 0x2b}, 0};
extern "C" const s32 data_ov010_02121410[2] = {0x18000, -0x8000};
extern "C" const Unk0216c014 data_ov010_02121440 = {0x80000000, 0, 0};
extern "C" const Unk0216c014 data_ov010_0212144c = {0x90080000, 0, 0x10000};
extern "C" const s32 data_ov010_02121438[2] = {0x20000, -0x20000};
extern "C" const s32 data_ov010_02121430[2] = {0x1a000, -0xa000};
extern "C" const u16 data_ov010_02121458[10] = {1, 2, 0, 0, 1, 1, 3, 5, 0x11, 0};
u8 data_ov010_02124020[32] = {1, 1, 1, 0, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 0, 1,
                              0, 0, 0, 0, 0, 1, 0, 0, 1, 1, 0, 1, 1, 0, 1, 0};
extern "C" const Unk020a47a0 data_ov010_0212146c = {0, 0x8000, 0x9000, 0x9000, 4, 0, 0x2d0, 0, 0, func_ov010_020d0984};
Unk020cf544Fn data_ov010_02129350 = &UnkStruct_020cf544::func_ov010_020cff44;
Unk020cf544Fn data_ov010_02129348 = &UnkStruct_020cf544::func_ov010_020cfe0c;
Unk020cf544Fn data_ov010_02129358 = &UnkStruct_020cf544::func_ov010_020cfdf0;
Unk020cf544Fn data_ov010_02129360 = &UnkStruct_020cf544::func_ov010_020cfb84;
extern "C" const s32 data_ov010_02121488[9] = {0, 5, 0, 0, 0, 0, 0, 0, 4};

UnkStruct_020cf544 *func_ov010_020d0aac(void) {
    return new UnkStruct_020cf544();
}

void func_ov010_020d0984(UnkStruct_020a4820 *a, UnkStruct_020a4820 *b) {
    UnkStruct_020986e0 *v1 = (UnkStruct_020986e0 *) b->mUnk_04;
    UnkStruct_020986e0 *v2 = (UnkStruct_020986e0 *) a->mUnk_04;
    if (v1->mUnk_11c != 2) {
        return;
    }
    if (v1->mUnk_340 == 5) {
        return;
    }
    if (v1->mUnk_0c == 0xf0) {
        return;
    }
    s32 v3 = v1->mUnk_120.mUnk_64[4];
    s32 v4 = v1->mUnk_120.mUnk_3c[4];
    if (v3 < 0) {
        return;
    }
    s32 v5 = v4 << 1;
    if (v5 < 0) {
        v5 = -v5;
    }
    if (v5 < 0x4000) {
        return;
    }
    if (v1->mUnk_3d4 != 0) {
        return;
    }
    u16 v7 = v1->mUnk_2c6;
    if (v7 & 1) {
        v1->mUnk_2c6 = v7 & ~1;
        u8 v6 = v2->mUnk_3dd;
        if (v1->mUnk_3de != 2) {
            if (v1->mUnk_3de == 0) {
                v2->func_ov000_0209ab90(v6, 0, 0x18000, 0);
            } else {
                v2->func_ov000_0209aa04(v6, 0, 0x18000, 0);
            }
        }
        if (v6 < 8) {
            v6++;
        }
        v2->mUnk_3dd = v6;
    }
    v1->mUnk_3d4 = 8;
    v1->func_ov000_020a0b5c(v2->mUnk_11e);
    v1->mUnk_3b4 |= 0x80;
    v1->mUnk_3e2 = v2->func_ov000_020a0444(v1);
}

BOOL UnkStruct_020cf544::SetCurrentFunc(Unk020cf544Fn *a) {
    if (mCurrentFuncEntry != a) {
        if (mCurrentFuncEntry != 0) {
            mCurrentFuncStep = -1;
            (this->**mCurrentFuncEntry)();
        }
        mCurrentFuncEntry = a;
        mCurrentFuncStep = 0;
        (this->**mCurrentFuncEntry)();
    }
    return 1;
}

void UnkStruct_020cf544::AdvanceCurrentFuncOrDefault() {
    if (mCurrentFuncEntry == 0) {
        SetCurrentFunc(&data_ov010_02129350);
    }
    (this->**mCurrentFuncEntry)();
}

BOOL UnkStruct_020cf544::func_ov010_020d07e8() {
    if (mUnk_413 == 1 && mUnk_2cc == 0 && mUnk_4ec == 4 && mUnk_4fe == 0) {
        s32 v1 = 0;
        s8 v2 = mUnk_407[0];
        if (v2 != -1) {
            v1 = v2;
        }
        v2 = mUnk_407[1];
        if (v2 != -1) {
            v1 = v2;
        }
        if (!func_ov010_020d060c(v1)) {
            func_02012398(0x16c, &mUnk_5c);
            mUnk_2cc = 8;
            if (mUnk_cc.y < 0) {
                mUnk_cc.y = -mUnk_cc.y;
            }
        }
    }
    if (mUnk_3d3 == 2) {
        func_ov010_020ceec8();
    } else {
        func_ov010_020cefd0();
    }
    return 0;
}

BOOL UnkStruct_020cf544::func_ov010_020d06a8() {
    u32 v1 = mUnk_08 & 0xf0ffff7f;
    UnkStruct_02039208 a(mUnk_5c);
    if (func_020202a0() == 2 && mUnk_404 != 0) {
        u32 v2 = v1 & 0x1f;
        if (v2 == 9 || v2 == 0xb || v2 == 0) {
            if (v2 == 0) {
                s8 v3 = func_02020608((v1 >> 16) & 3)->mUnk_7ac;
                if (v3 == 1 || v3 == 5 || v3 == 2) {
                    return 0;
                }
            } else {
                return 0;
            }
        }
    }
    if (mUnk_508 != 0) {
        func_ov000_020a0b64(0x1f, (v1 & 0x8003001f) | 0x30001000, &a, 0, 0, 0);
    } else {
        func_ov000_020a0b64(0x1f, v1, &a, 0, 0, 0);
    }
    return 1;
}

BOOL UnkStruct_020cf544::func_ov010_020d060c(u16 b) {
    u32 v2 = func_ov000_0209ece4(mUnk_4c4.x, mUnk_4c4.y);
    if (v2 != 0) {
        s32 v4 = v2 & 0xff;
        if (v4 >= 10) {
            mUnk_4fe = 1;
            return 1;
        }
    }
    u32 v3 = mUnk_08 & ~0x30000;
    UnkStruct_02039208 v1(mUnk_5c);
    func_ov000_020a0b64(0x1f, v3 | (b << 16), &v1, 0, 0, 0);
    return 0;
}

void UnkStruct_020cf544::func_ov010_020d0530() {
    UnkStruct_02039208 a(mUnk_5c);
    UnkStruct_02039208 b(mUnk_5c);
    u8 v1 = mUnk_50f - 2;
    if ((s8) v1 < 0) {
        mUnk_50f = 1;
    }
    b.y += data_ov010_02121410[v1];
    func_02022b64(0x76, &b);
    func_02022b64(0x77, &b);
    func_02022b64(0x78, &b);
    a.y += data_ov010_02121418[v1];
    func_ov000_0209c178(0x21, 0, &a);
}

void UnkStruct_020cf544::func_ov010_020d052c() {}

void UnkStruct_020cf544::func_ov010_020d0490() {
    if (mUnk_4f8 == 0) {
        return;
    }
    UnkStruct_02039208 a(mUnk_4c4);
    UnkStruct_0201325c *v1 = func_ov000_020a0b64(0x42, ((mUnk_4f8 - 1) << 4) | 7, &a, 0, 0, 0);
    if (v1 != 0) {
        v1->func_ov010_020d823c((void *) mUnk_04);
    }
    mUnk_4f8--;
}

void UnkStruct_020cf544::func_ov010_020d03a4() {
    UnkStruct_02039208 a(mUnk_5c);
    UnkStruct_02039208 b(mUnk_5c);
    u8 v1 = mUnk_50f - 2;
    if ((s8) v1 < 0) {
        mUnk_50f = 1;
    }
    b.y += data_ov010_02121430[v1];
    func_02022b64(0x76, &b);
    func_02022b64(0x77, &b);
    func_02022b64(0x78, &b);
    a.y += data_ov010_02121408[v1];
    func_ov000_0209c178(0x26, 0, &a);
    func_02012290(0xa2, &mUnk_5c);
}

void UnkStruct_020cf544::func_ov010_020d030c() {
    u32 v1 = mUnk_08 & 0x80ffff7f;
    UnkStruct_02039208 a(mUnk_5c);
    a.x += data_ov010_02121428[mUnk_2bd];
    a.y += 0xc000;
    func_ov000_020a0b64(0x1f, v1 | 0x40000000, &a, 0, 0, 0);
    func_02012290(0xa2, &mUnk_5c);
}

void UnkStruct_020cf544::func_ov010_020d0288() {
    UnkStruct_02039208 a;
    s32 v1 = mUnk_5c.x;
    a.x = v1;
    a.y = mUnk_5c.y;
    a.z = mUnk_5c.z;
    a.x = v1 + data_ov010_02121420[mUnk_2bd];
    a.y += 0x1c000;
    func_ov000_020a0b64(0x42, mUnk_2bd << 28 | 10, &a, 0, 0, 0);
}

void UnkStruct_020cf544::func_ov010_020d0058() {
    s32 v1 = mUnk_4f0;
    if (v1 == 1) {
        s32 v2 = mUnk_4ec;
        if (v2 == 15) {
            if (mUnk_50c != data_ov000_020cac8c) {
                v1 = 7;
            }
        }
        if (v2 == 4) {
            if (mUnk_4fe != 0) {
                u32 v3 = mUnk_08 & 0xf0ffff60;
                UnkStruct_02039208 a(mUnk_5c);
                func_ov000_020a0b64(0x1f, v3 | 8, &a, 0, 0, 0);
            }
            mUnk_4ec = 15;
            v1 = 6;
        } else if (v2 == 2) {
            mUnk_4ec = 15;
            v1 = 0;
        } else if (v2 != 15) {
            v1 = 0;
        }
        if (mUnk_4e8 != 0) {
            v1 = 0;
        }
    }
    if (mUnk_4f0 == 8) {
        v1 = 0;
    }
    data_ov000_020cad40->func_ov000_020af30c((mUnk_5c.x - 0x8000) >> 12, -((mUnk_5c.y + 0x10000) >> 12),
                                             data_ov010_02121458[v1], mUnk_41a);
    s32 v4 = mUnk_4ec;
    if (v4 == 15) {
        return;
    }
    if (v4 == 3) {
        this->func_ov000_0209e264(0, 0x20000, 4);
        return;
    }
    if (v4 == 16) {
        func_0201e808(1);
        return;
    }
    if (v4 == 13) {
        func_ov010_020d0530();
        func_02012398(0x174, &mUnk_5c);
        return;
    }
    if (v4 == 30) {
        func_ov010_020d03a4();
        return;
    }
    if (v4 == 2) {
        return;
    }
    if (!func_ov010_020d06a8()) {
        return;
    }
    if (mUnk_4ec == 10) {
        return;
    }
    if (mUnk_4ec == 5) {
        func_02012398(0x175, &mUnk_5c);
        return;
    }
    func_02012398(0x174, &mUnk_5c);
}

BOOL UnkStruct_020cf544::func_ov010_020cff44() {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mUnk_cc.y = 0x2000;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (v1 != -1) {
        mUnk_cc.y = mUnk_cc.y - 0x480;
        if (mUnk_cc.y <= -0x2000) {
            mUnk_cc.y = -0x2000;
        }
        if (mUnk_cc.y > 0) {
            mUnk_3f4.mUnk_04 = mUnk_3f4.mUnk_04 + 0xe0;
            if (mUnk_3f4.mUnk_04 >= 0x1480) {
                mUnk_3f4.mUnk_04 = 0x1480;
            }
        } else {
            mUnk_412 = 0;
            mUnk_3f4.mUnk_04 = mUnk_3f4.mUnk_04 - 0xe0;
            if (mUnk_3f4.mUnk_04 <= 0x1000) {
                mUnk_3f4.mUnk_04 = 0x1000;
            }
        }
        mUnk_3f4.mUnk_08 = mUnk_3f4.mUnk_04;
        this->func_ov000_020a0a70();
        func_ov010_020d07e8();
        mUnk_1d0.func_ov000_020aa990(0);
        mUnk_5c.x = mUnk_4c4.x + 0x8000;
        if (mUnk_400 >= mUnk_5c.y) {
            mUnk_5c.y = mUnk_400;
            mUnk_3f4.mUnk_04 = 0x1000;
            mUnk_3f4.mUnk_08 = 0x1000;
            func_ov010_020d0058();
            this->func_0204d08c();
        }
    }
    return 1;
}

BOOL UnkStruct_020cf544::func_ov010_020cfe0c() {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mUnk_cc.y = -0x2000;
        mCurrentFuncStep = mCurrentFuncStep + 1;
        mUnk_508 = 0;
    } else if (v1 != -1) {
        mUnk_cc.y = mUnk_cc.y + 0x480;
        if (mUnk_cc.y >= 0x2000) {
            mUnk_cc.y = 0x2000;
        }
        if (mUnk_cc.y < 0) {
            mUnk_3f4.mUnk_04 = mUnk_3f4.mUnk_04 + 0xe0;
            if (mUnk_3f4.mUnk_04 >= 0x1480) {
                mUnk_3f4.mUnk_04 = 0x1480;
            }
        } else {
            mUnk_412 = 0;
            mUnk_3f4.mUnk_04 = mUnk_3f4.mUnk_04 - 0xe0;
            if (mUnk_3f4.mUnk_04 <= 0x1000) {
                mUnk_3f4.mUnk_04 = 0x1000;
            }
        }
        mUnk_3f4.mUnk_08 = mUnk_3f4.mUnk_04;
        this->func_ov000_020a0a70();
        func_ov010_020d07e8();
        mUnk_5c.x = mUnk_4c4.x + 0x8000;
        u8 v2 = 0;
        if (mUnk_400 <= mUnk_5c.y) {
            mUnk_5c.y = mUnk_400;
            mUnk_3f4.mUnk_04 = 0x1000;
            mUnk_3f4.mUnk_08 = 0x1000;
            func_ov010_020d0058();
            this->func_0204d08c();
            v2 = 1;
        }
        if (v2 == 0) {
            if (mUnk_1d0.func_01fff93c(0) != 0) {
                mUnk_508 = 1;
            }
        }
    }
    return 1;
}

BOOL UnkStruct_020cf544::func_ov010_020cfdf0() {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
    }
    return 1;
}

void UnkStruct_020cf544::func_ov010_020cfd10() {
    if (mUnk_2bd != 0) {
        mUnk_504 = mUnk_506;
        mUnk_502 = -mUnk_506;
    } else {
        mUnk_504 = -0x8000 - mUnk_506;
        mUnk_502 = mUnk_506;
    }
    s32 v1 = mUnk_504 >> 4;
    mUnk_5c.x = mUnk_4d4.mUnk_04 + MUL_FIXED12_ROUNDED(data_02080304[v1 * 2 + 1], 0x20000);
    mUnk_5c.y = mUnk_4d4.mUnk_08 + MUL_FIXED12_ROUNDED(data_02080304[v1 * 2], 0x20000);
}

BOOL UnkStruct_020cf544::func_ov010_020cfb84() {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
        mUnk_4d4.mUnk_04 = mUnk_5c.x + data_ov010_02121438[mUnk_2bd];
        mUnk_4d4.mUnk_08 = mUnk_5c.y;
        mUnk_504 = 0;
        mUnk_506 = 0;
        mUnk_50a = 0;
        func_ov010_020cfd10();
        mUnk_412 = 0;
        mUnk_500 = 0;
    } else if (v1 != -1) {
        func_ov010_020d07e8();
        if (mUnk_50a == 0) {
            mUnk_506 = mUnk_506 + 0x300;
            if (mUnk_506 >= 0x1000 && mUnk_500 == 0) {
                mUnk_500 = 1;
                if (mUnk_4ec == 0) {
                    func_ov010_020d030c();
                } else {
                    func_ov010_020d0288();
                }
            }
            if (mUnk_506 >= 0x1800) {
                mUnk_506 = 0x1800;
                mUnk_50a = mUnk_50a + 1;
            }
        } else {
            mUnk_506 = mUnk_506 - 0x300;
            if (mUnk_506 < 0) {
                mUnk_506 = 0;
                data_ov000_020cad40->func_ov000_020af30c((mUnk_5c.x - 0x8000) >> 12, -((mUnk_400 + 0x10000) >> 12), 1,
                                                         mUnk_41a);
                ((UnkStruct_0201325c *) this)->func_0204d08c();
            }
        }
        func_ov010_020cfd10();
    }
    return 1;
}

s32 UnkStruct_020cf544::func_v0() {
    u32 v1 = mUnk_08;
    mUnk_4c4.x = mUnk_5c.x;
    mUnk_4c4.y = mUnk_5c.y;
    mUnk_4c4.z = mUnk_5c.z;
    mUnk_41a = 0;
    mUnk_4ec = v1 & 0x1f;
    mUnk_4f0 = (v1 >> 5) & 7;
    mUnk_4f4 = (v1 >> 8) & 3;
    mUnk_2bd = mUnk_08 >> 31;
    mUnk_4e8 = v1 & 0x8000;
    mUnk_50f = (v1 >> 18) & 3;
    mUnk_36c.mUnk_04 = 16;
    mUnk_36c.mUnk_08 = 16;
    mUnk_384.mUnk_04 = 0;
    mUnk_384.mUnk_08 = 8;
    mUnk_378.mUnk_04 = 16;
    mUnk_378.mUnk_08 = 16;
    mUnk_3d3 = (v1 >> 24) & 3;
    mUnk_3dd = 1;
    mUnk_50c = data_ov000_020cac8c;
    mUnk_50e = (v1 >> 16) & 3;
    mUnk_11e = mUnk_50e;
    if (v1 & 0x800000) {
        mUnk_4f0 = 8;
    }
    UnkStruct_021284e8 *p = func_02020608(mUnk_50e);
    s32 v3 = p->mUnk_5c.x - mUnk_5c.x;
    mUnk_509 = 1;
    if (v3 >= 0x8000) {
        mUnk_509 = 0;
    }
    mUnk_1d0.func_ov000_020ab010(this, 0, &data_ov010_0212144c, 0, 0);
    mUnk_1d0.mUnk_8e = mUnk_50e;
    mUnk_5c.x = mUnk_5c.x + 0x8000;
    mUnk_5c.y = mUnk_5c.y - 0x10000;
    mUnk_400 = mUnk_5c.y;
    mUnk_50b = 2;
    mUnk_502 = 0;
    mUnk_4f8 = 0;
    mUnk_4fe = 0;
    mUnk_508 = 0;
    func_ov010_020cee6c();
    mUnk_412 = 1;
    if (mUnk_4ec == 2 || mUnk_4ec == 4) {
        func_02012398(0x16c, &mUnk_5c);
        func_ov010_020d06a8();
        if (mUnk_4ec != 2) {
            mUnk_2cc = 8;
        }
    } else if (mUnk_4ec == 17) {
        func_ov010_020d052c();
        mUnk_4ec = 15;
    } else if (mUnk_4ec == 26) {
        mUnk_4f8 = 5;
        mUnk_4ec = 15;
    }
    u8 v2 = 0;
    if (data_ov010_02124020[mUnk_4ec] != 0) {
        if (mUnk_50f == 3) {
            v2++;
        }
    }
    if (v2 != 0) {
        mUnk_1d0.func_ov000_020ab010(this, &data_ov010_02121440, 0, 0, 0);
        SetCurrentFunc(&data_ov010_02129348);
    } else if (mUnk_4f4 == 1) {
        SetCurrentFunc(&data_ov010_02129360);
    } else {
        SetCurrentFunc(&data_ov010_02129350);
    }
    mScale.x = 0x1000;
    mScale.y = 0x1000;
    mScale.z = 0x1000;
    if (mUnk_50f == 3) {
        mUnk_418 = 1;
    }
    mUnk_4b4.x = mScale.x;
    mUnk_4b4.y = mScale.y;
    mUnk_4b4.z = mScale.z;
    mUnk_488.mUnk_10 = func_ov010_020cf290;
    mUnk_488.mUnk_14 = (Unk020abcfcFn) func_ov010_020cf194;
    mUnk_488.mUnk_18 = 0;
    mUnk_488.mUnk_00 = -0x8000;
    mUnk_488.mUnk_04 = 0x10000;
    mUnk_488.mUnk_08 = 0x8000;
    mUnk_488.mUnk_0c = 0;
    mUnk_41c.func_ov000_020ab7b8(this, &mUnk_488, 0, 0, &mUnk_4b4);
    mUnk_41c.mUnk_69 = 0xff;
    mUnk_41c.mUnk_60 = 0x5002f;
    mUnk_41c.func_ov000_020ab3b4();
    mUnk_120.func_ov000_020a47a0(this, &data_ov010_0212146c, 0);
    mUnk_120.func_ov000_020a46bc();
    UnkStruct_020cf544::func_v9();
    return 1;
}

s32 UnkStruct_020cf544::func_v6() {
    if (mUnk_41c.mUnk_64 & 0x20000000) {
        this->func_0204d08c();
        return 1;
    }
    AdvanceCurrentFuncOrDefault();
    mUnk_41c.func_ov000_020ab2cc();
    mUnk_413 = 0;
    mUnk_405[0] = -1;
    mUnk_405[1] = -1;
    mUnk_407[0] = -1;
    mUnk_407[1] = -1;
    func_ov010_020d0490();
    mUnk_3c6[2] = 0;
    return 1;
}

s32 UnkStruct_020cf544::func_v9() {
    UnkStruct_02039208 a(mUnk_5c);
    UnkStruct_020391f8 b(mUnk_9c);
    func_ov000_020a04c0(&a, &b, 1);
    s32 v2;
    s32 v1 = data_ov010_02121488[mUnk_4f0];
    if (v1 == 0) {
        v1 = gQuarterFrameIndex;
    }
    v2 = mUnk_3f4.mUnk_08 << 3;
    u8 v3 = 16;
    if (mUnk_4f4 == 1) {
        v2 = 0x8000;
        v3 = 0;
    }
    func_0200d578(data_ov011_0212f180[v1], a.x, a.y + v2, v3, 0, 0, &mUnk_3f4, mUnk_502, 0, 0);
    return 1;
}

void UnkStruct_020cf544::func_v12() {}

s32 UnkStruct_020cf544::func_v3() {
    mUnk_41c.func_ov000_020ab350();
    return 1;
}

void func_ov010_020cf384(UnkStruct_020cee6c *a, UnkStruct_020986e0 *b) {
    if (func_ov010_020cf0f0_inline(b)) {
        s8 v1 = ((UnkStruct_021284e8 *) b)->mUnk_7ac;
        s8 v2 = b->mUnk_11e;
        if (v1 == 3) {
            if ((u8) (data_ov000_020ca850 & 0x24)) {
                a->mUnk_411 = 0;
            } else {
                a->mUnk_40d[v2] = v2;
                a->mUnk_40f[v2] = 3;
                a->mUnk_411 = 1;
            }
        }
        a->mUnk_405[v2] = v2;
        a->mUnk_416[v2] = 1;
        if (((UnkStruct_021284e8 *) b)->mUnk_778 & 0x800000) {
            a->mUnk_413 = 2;
        }
    }
    if (!func_ov010_020cf290_inline(b)) {
        return;
    }
    if (b->mUnk_340 == 5) {
        return;
    }
    if (a->mUnk_418 != 0) {
        return;
    }
    if (a->mUnk_412 == 0) {
        return;
    }
    if (b->mUnk_2c6 & 1) {
        b->mUnk_2c6 = b->mUnk_2c6 & ~1;
        u8 v3 = b->mUnk_3de;
        u8 v4 = a->mUnk_3dd;
        if (v3 != 2) {
            if (v3 == 0) {
                ((UnkStruct_020986e0 *) a)->func_ov000_0209ab90(v4, 0, 0x18000, 0);
            } else {
                ((UnkStruct_020986e0 *) a)->func_ov000_0209aa04(v4, 0, 0x18000, 0);
            }
        }
        if (v4 < 8) {
            v4 = v4 + 1;
        }
        a->mUnk_3dd = v4;
    }
    b->func_ov000_020a0b5c(a->mUnk_11e);
    b->mUnk_3b4 = b->mUnk_3b4 | 0x80;
    b->mUnk_3e2 = ((UnkStruct_020986e0 *) a)->func_ov000_020a0444(b);
    if (b->mUnk_0c != 0x1f) {
        return;
    }
    u16 v5 = *(u16 *) ((u8 *) b + 0x5a0);
    if (v5 == 8 || v5 == 1) {
        a->mUnk_404 = 1;
    }
}

void func_ov010_020cf290(UnkStruct_020cee6c *a, UnkStruct_020986e0 *b) {
    if (func_ov010_020cf0f0_inline(b)) {
        s8 v1 = ((UnkStruct_021284e8 *) b)->mUnk_7ac;
        s8 v2 = b->mUnk_11e;
        if (v1 == 3) {
            if ((u8) (data_ov000_020ca850 & 0x24)) {
                a->mUnk_411 = 0;
            } else {
                a->mUnk_40d[v2] = v2;
                a->mUnk_40f[v2] = 3;
                a->mUnk_411 = 1;
            }
        }
        a->mUnk_405[v2] = v2;
        a->mUnk_416[v2] = 1;
        if (((UnkStruct_021284e8 *) b)->mUnk_778 & 0x800000) {
            a->mUnk_413 = 2;
        }
    }
    if (!func_ov010_020cf290_inline(b)) {
        return;
    }
    if (b->mUnk_340 == 5) {
        return;
    }
    if (a->mUnk_418 != 0) {
        return;
    }
    if (a->mUnk_412 == 0) {
        return;
    }
    if (b->mUnk_0c != 0x1f) {
        return;
    }
    u16 v3 = *(u16 *) ((u8 *) b + 0x5a0);
    if (v3 == 8 || v3 == 1) {
        a->mUnk_404 = 1;
    }
}

void func_ov010_020cf210(UnkStruct_020cee6c *a, UnkStruct_020986e0 *b) {
    if (!func_ov010_020cf0f0_inline(b)) {
        return;
    }
    s8 v1 = ((UnkStruct_021284e8 *) b)->mUnk_7ac;
    s8 v2 = b->mUnk_11e;
    if (v1 == 3) {
        if ((u8) (data_ov000_020ca850 & 0x24)) {
            a->mUnk_411 = 0;
        } else {
            a->mUnk_40d[v2] = v2;
            a->mUnk_40f[v2] = 2;
            a->mUnk_411 = 1;
        }
    }
    a->mUnk_407[v2] = v2;
    a->mUnk_412 = 1;
    a->mUnk_413 = 1;
}

void func_ov010_020cf194(UnkStruct_020cee6c *a, UnkStruct_020986e0 *b) {
    if (!func_ov010_020cf0f0_inline(b)) {
        return;
    }
    s8 v1 = ((UnkStruct_021284e8 *) b)->mUnk_7ac;
    s8 v2 = b->mUnk_11e;
    if (v1 == 3) {
        if ((u8) (data_ov000_020ca850 & 0x24)) {
            a->mUnk_411 = 0;
        } else {
            a->mUnk_40d[v2] = v2;
            a->mUnk_40f[v2] = 2;
            a->mUnk_411 = 1;
        }
    }
    a->mUnk_407[v2] = v2;
    a->mUnk_413 = 1;
}

void func_ov010_020cf0f0(UnkStruct_020cee6c *a, UnkStruct_020986e0 *b) {
    if (!func_ov010_020cf0f0_inline(b)) {
        return;
    }
    s32 v1 = b->mUnk_5c.x - a->mUnk_5c.x;
    s8 v2 = b->mUnk_11e;
    u32 v3 = (v1 & 0x80000000) >> 31;
    a->mUnk_414[v2] = v3 + 1;
    a->mUnk_409[v2] = v2;
    if (((UnkStruct_021284e8 *) b)->mUnk_7ac == 3) {
        if (!(u8) (data_ov000_020ca850 & 0x24)) {
            a->mUnk_40d[v2] = v2;
            a->mUnk_40f[v2] = v3 ^ 1;
            a->mUnk_411 = 1;
        } else {
            a->mUnk_411 = 0;
            return;
        }
    }
}

void UnkStruct_020cee6c::func_ov010_020cf040(u32 a) {
    if (!func_ov010_020cf040_inline()) {
        return;
    }
    UnkStruct_021284e8 *p = func_02020608(a);
    u8 r = (((u32) (p->mUnk_5c.x - mUnk_5c.x)) & 0x80000000) >> 31;
    UnkStruct_020391e8 v;
    v.mUnk_04 = data_ov000_020c4ec4[r] * 0xc00;
    v.mUnk_08 = 0x3000;
    p->func_v29(&v, 0);
    mUnk_40b[a] = 1;
}

void UnkStruct_020cee6c::func_ov010_020cefd0() {
    if (mUnk_cc.y <= 0) {
        return;
    }
    if (mUnk_418 != 0) {
        return;
    }
    if (mUnk_40b[0] == 0 && mUnk_405[0] != -1) {
        func_ov010_020cf040(mUnk_405[0]);
    }
    if (mUnk_40b[1] != 0) {
        return;
    }
    if (mUnk_405[1] == -1) {
        return;
    }
    func_ov010_020cf040(mUnk_405[1]);
}

void UnkStruct_020cee6c::func_ov010_020cef38(u32 a) {
    UnkStruct_021284e8 *p = func_02020608(a);
    s32 v = p->mUnk_6bc->mUnk_20 + 0x480;
    if (func_ov011_0212bb90(p)) {
        v = MUL_FIXED12_ROUNDED(v, 0xd80);
    }
    p->func_v20(v, 0, 1, 1, 0);
    mUnk_40b[a] = 1;
}

void UnkStruct_020cee6c::func_ov010_020ceec8() {
    if (mUnk_cc.y <= 0) {
        return;
    }
    if (mUnk_418 != 0) {
        return;
    }
    if (mUnk_40b[0] == 0 && mUnk_405[0] != -1) {
        func_ov010_020cef38(mUnk_405[0]);
    }
    if (mUnk_40b[1] != 0) {
        return;
    }
    if (mUnk_405[1] == -1) {
        return;
    }
    func_ov010_020cef38(mUnk_405[1]);
}

void UnkStruct_020cee6c::func_ov010_020cee6c() {
    mUnk_3f4.mUnk_04 = 0x1000;
    mUnk_3f4.mUnk_08 = 0x1000;
    mUnk_40b[0] = 0;
    mUnk_40b[1] = 0;
    mUnk_405[0] = -1;
    mUnk_405[1] = -1;
    mUnk_407[0] = -1;
    mUnk_407[1] = -1;
    mUnk_409[0] = -1;
    mUnk_409[1] = -1;
    mUnk_40d[0] = -1;
    mUnk_40d[1] = -1;
    mUnk_40f[0] = 0;
    mUnk_40f[1] = 0;
    mUnk_412 = 0;
    mUnk_404 = 0;
    mUnk_411 = 0;
    mUnk_413 = 0;
    mUnk_418 = 0;
}
