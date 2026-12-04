#include "ov010/code_020d0288.h"
#include "main/code_020119e8.h"
#include "ov010/code_02108bec.h"
#include "ov010/code_020ced44.h"
#include "ov000/code_020986e0.h"
#include "ov010/code_020d3e00.h"
#include "ov010/code_020d2898.h"
#include "ov010/code_020d1fd8.h"
#include "ov010/code_020d141c.h"
#include "ov010/code_020d1378_ov010.h"
#include "ov010/code_020d0da4.h"
#include "autoload_3/data_02088b4c.h"
#include "autoload_3/data_0208b6e8.h"
#include "autoload_3/data_02085a04.h"
#include "main/code_02025a44.h"

static inline BOOL func_ov010_020d475c_inline1(UnkStruct_021284e8 *v1, BOOL (UnkStruct_021284e8::*a)(s32)) {
    return *(BOOL(UnkStruct_021284e8::**)(s32))((u8 *) v1 + 0x980) == a;
}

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

u16 data_ov010_02129368;
Unk02124350 data_ov010_02124350 = {func_ov010_020d50cc, 0x2c001f, func_ov010_020d4fd8};
Unk0212435c data_ov010_0212435c = {func_ov010_020d506c, 0x2d0020, func_ov010_020d4fd8};

UnkStruct_020d0be4 *func_ov010_020d50cc(void) {
    return new UnkStruct_020d0be4();
}

UnkStruct_020d5120 *func_ov010_020d506c(void) {
    return new UnkStruct_020d5120();
}

BOOL func_ov010_020d4fd8(void) {
    Unk02022cb4 *v1 = func_02009c64(0xc50b0528, 0);
    if (v1 != 0) {
        NNSG3dResMdlSet *v2 = NNS_G3dGetMdlSet((NNSG3dResFileHeader *) v1);
        NNSG3dResMdl *v3 = OFFSET_PTR(NNSG3dResMdl, v2, *(u32 *) ((u8 *) v2 + v2->mDict.mOfsEntry + 12));
        Unk020207f4A *v4 = OFFSET_PTR(Unk020207f4A, v3, v3->mOfsMat);
        Unk020207f4B *v5 = OFFSET_PTR(Unk020207f4B, v4, *(u32 *) ((u8 *) v4 + v4->mUnk_04.mOfsEntry + 8));
        data_ov010_02129368 = v5->mUnk_1c;
    }
    func_02009c64(0xc50b0528, 0);
    func_02009c64(0xc52f05a2, 0);
    func_02009c64(0xc52e05a1, 0);
    return 1;
}

void UnkStruct_020a4820::func_ov010_020d4f50(UnkStruct_020a4820 *b) {
    s8 v3 = -1;
    UnkStruct_020986e0 *v4 = 0;
    UnkStruct_020d0be4 *v2 = (UnkStruct_020d0be4 *) mUnk_04;
    UnkStruct_020986e0 *v1 = (UnkStruct_020986e0 *) b->mUnk_04;
    if (v1->mUnk_11c == 2) {
        if (v1->mUnk_0c != 0xf0) {
            return;
        }
        v2->mUnk_5bf = 1;
        s32 v5 = *((s32 *) ((u8 *) v2 + 0x194));
        s32 v6 = *((s32 *) ((u8 *) v2 + 0x16c));
        if (v5 >= 0) {
            return;
        }
        v2->mUnk_5c.x += v6 << 1;
        v2->mUnk_cc.x = -v2->mUnk_cc.x;
        return;
    }
    if (v1->mUnk_11c == 1) {
        v3 = v1->mUnk_11e;
        v4 = v1;
    }
    v2->mUnk_5cc = v3;
    if (v3 == -1) {
        v2->mUnk_544 = 0;
    } else {
        v2->mUnk_544 = (UnkStruct_021284e8 *) v4;
    }
}

BOOL UnkStruct_020d0be4::func_ov010_020d4eb8(Unk020d0be4Fn a) {
    if (mUnk_53c != a) {
        mUnk_53c = a;
        mUnk_5cd = 0;
        (this->*mUnk_53c)();
    }
    return 1;
}

void UnkStruct_020d0be4::func_ov010_020d4e64() {
    if (mUnk_53c == 0) {
        func_ov010_020d4eb8((Unk020d0be4Fn) &UnkStruct_020d0be4::func_ov010_020d3cbc);
    }
    (this->*mUnk_53c)();
}

s32 UnkStruct_020d0be4::func_v41() {
    if (mUnk_5ac != 0) {
        return;
    }
    mUnk_cc.y = 0x2800;
    u16 v1 = mUnk_5a0;
    if (v1 == 0 || v1 == 6 || v1 == 13) {
        mUnk_cc.x = data_ov010_021214dc[mUnk_3e2];
        mUnk_2bd = mUnk_3e2;
    } else if (v1 == 2) {
        mUnk_cc.x = data_ov010_021214c4[mUnk_3e2];
        mUnk_2bd = mUnk_3e2;
    }
}

void UnkStruct_020d0be4::func_ov010_020d4db4() {
    if (func_020202a0() != 2) {
        return;
    }
    mUnk_5b2 = 600;
    mUnk_5b4 = 4;
    mUnk_5b6 = 0;
}

void UnkStruct_020d0be4::func_ov010_020d4d1c() {
    if (func_020202a0() == 1) {
        return;
    }
    if (mUnk_5b2 == 0) {
        return;
    }
    if (mUnk_5b2 != 0) {
        mUnk_5b2--;
    }
    if (mUnk_5b2 >= 0x78) {
        return;
    }
    if (mUnk_5b2 == 0) {
        this->func_0204d08c();
        return;
    }
    if (mUnk_5b4 != 0) {
        mUnk_5b4--;
        return;
    }
    mUnk_5b4 = 4;
    mUnk_5b6 ^= 1;
    if (mUnk_5b6 == 0) {
        mUnk_11d = 1;
    } else {
        mUnk_11d = 0;
    }
}

void UnkStruct_020d0be4::func_ov010_020d4cf4() {
    if ((mUnk_1d0.mUnk_7c & 0x1f40) == 0) {
        return;
    }
    if ((s32) data_02088b94[2] > 0) {
        mUnk_cc.y = 0x2000;
    }
}

void UnkStruct_020d0be4::func_ov010_020d4b3c() {
    if (mUnk_5a0 != 1) {
        return;
    }
    if (mUnk_598 != 0) {
        mUnk_598--;
    }
    if (mUnk_59a == 0) {
        if (mUnk_598 == 0) {
            mUnk_59a++;
        }
        return;
    }
    if (mUnk_59a == 1 || mUnk_59a == 5) {
        mUnk_ec.x -= 164;
        mUnk_ec.y += 164;
        if (mUnk_ec.y >= 0x1333) {
            mUnk_ec.x = 0xccc;
            mUnk_ec.y = 0x1333;
            mUnk_59a++;
        }
    } else if (mUnk_59a == 2 || mUnk_59a == 6) {
        mUnk_ec.x += 164;
        mUnk_ec.y -= 164;
        if (mUnk_ec.x >= 0x1000) {
            mUnk_ec.x = 0x1000;
            mUnk_ec.y = 0x1000;
            mUnk_59a++;
        }
    } else if (mUnk_59a == 3 || mUnk_59a == 7) {
        mUnk_ec.x += 164;
        mUnk_ec.y -= 164;
        if (mUnk_ec.x >= 0x1333) {
            mUnk_ec.x = 0x1333;
            mUnk_ec.y = 0xccc;
            mUnk_59a++;
        }
    } else if (mUnk_59a == 4 || mUnk_59a == 8) {
        mUnk_ec.x -= 164;
        mUnk_ec.y += 164;
        if (mUnk_ec.y >= 0x1000) {
            mUnk_ec.x = 0x1000;
            mUnk_ec.y = 0x1000;
            if (mUnk_59a == 8) {
                mUnk_59a = 0;
                mUnk_598 = 100;
            } else {
                mUnk_59a++;
            }
        }
    }
}

void UnkStruct_020d0be4::func_ov010_020d4a70(s32 a, u8 b, u32 c) {
    BOOL v1 = 0;
    if (c == 0) {
        v1 = 1;
    } else if (c == 3) {
        if ((u8) (b + 252) <= 1) {
            v1 = 1;
        }
    } else if (c == 4) {
        if (b == 3 || b == 5) {
            v1 = 1;
        }
    } else if (c == 2) {
        if ((u8) (b + 253) <= 2) {
            v1 = 1;
        }
    } else if (c == 1) {
        if (b != 1) {
            v1 = 1;
        }
    }
    if (v1) {
        func_ov000_020bffdc(a, b);
        return;
    }
    if (a == data_02085a7c) {
        func_02012398(0x17d, 0);
    }
    func_ov000_0209ab04(4, a);
}

BOOL UnkStruct_020d0be4::func_ov010_020d475c() {
    UnkStruct_021284e8 *v1 = mUnk_544;
    if (v1 != 0) {
        s8 v2 = mUnk_5cc;
        if (v2 != -1) {
            s32 v7 = 0;
            s8 v3 = v1->mUnk_7ac;
            s32 v5 = 0;
            if (func_ov010_020d475c_inline1(v1, &UnkStruct_021284e8::func_ov010_0210d3bc)) {
                v5 = 1;
            }
            if (*((u8 *) v1 + 0x7c2) != 0) {
                v5 = 1;
            }
            if (v3 != v1->mUnk_7ab) {
                v5 = 1;
            }
            if (v5 != 0) {
                mUnk_544 = 0;
                mUnk_5cc = -1;
                return 0;
            }
            v7 = 0;
            u32 v6 = func_02020240(v2);
            if (mUnk_574 == 1) {
                v1->func_ov011_0212b878(600);
                func_02012398(0x163, &mUnk_5c);
                v7 = 1;
            } else if (mUnk_574 == 7) {
                v1->func_v70();
                v7 = 2;
            } else if (mUnk_574 == 5) {
                if (v3 == 3) {
                    func_ov010_020d4a70(v2, 5, v6);
                    v7 = 3;
                } else if (v1->func_ov011_0212b9f8(3) != 0) {
                    v7 = 3;
                }
            } else if (mUnk_574 == 11) {
                if (v3 == 3 || v3 == 5) {
                    func_ov010_020d4a70(v2, 3, v6);
                    v7 = 3;
                } else if (v1->func_ov011_0212b9f8(5) != 0) {
                    v7 = 1;
                }
            } else if (mUnk_5a0 == 1) {
                if (v3 == 3 || v3 == 5 || v3 == 2) {
                    func_ov010_020d4a70(v2, 2, v6);
                    v7 = 3;
                } else if (v1->func_ov011_0212b9f8(2) != 0) {
                    v7 = 1;
                }
            } else if (mUnk_5a0 == 0) {
                if (v3 == 3 || v3 == 2 || v3 == 1 || v3 == 5) {
                    func_ov010_020d4a70(v2, 1, v6);
                    v7 = 3;
                } else if (v1->func_ov011_0212b9f8(1) != 0) {
                    v7 = 1;
                }
            } else if (mUnk_574 == 25) {
                if ((u8) (s8) (v3 - 3) <= 1) {
                    func_ov010_020d4a70(v2, 4, v6);
                    v7 = 3;
                } else if (v1->func_ov011_0212b9f8(4) != 0) {
                    v1->func_ov011_0212bac8();
                    v7 = 1;
                }
            }
            if (v7 != 0) {
                if (v7 != 3) {
                    if (v7 == 1) {
                        func_ov000_0209ab04(4, v2);
                    } else {
                        func_ov000_0209ab04(8, v2);
                    }
                }
                this->func_0204d08c();
                return 1;
            }
        }
    }
    return 0;
}

void UnkStruct_020d0be4::func_ov010_020d4664() {
    UnkStruct_02039208 v1 = func_02045bdc(&mUnk_5c, &mUnk_8c);
    if (func_ov000_020a75cc(v1.x, v1.y) != 0) {
        UnkStruct_02039208 v2;
        v2.x = mUnk_5c.x;
        v2.y = mUnk_5c.y;
        v2.z = mUnk_5c.z;
        UnkStruct_02039208 &v3 = mUnk_8c;
        mUnk_120.func_ov000_020a4658();
        mUnk_3e4 = 1;
        s32 v4 = 0;
        while (v4 < func_020202a0()) {
            UnkStruct_021284e8 *v5 = func_02020608(v4);
            if (v5 != 0 && v5->mUnk_688 == (UnkStruct_020986e0 *) this) {
                func_ov011_0212bde0(v5, (UnkStruct_020986e0 *) this);
            }
            v4++;
        }
        VEC_Add((Vec3 *) ((u8 *) &v2 + 4), (Vec3 *) &v3.x, (Vec3 *) ((u8 *) &v2 + 4));
        func_02022220(v2);
        func_02012398(0x7c, &mUnk_5c);
        ((UnkStruct_020986e0 *) this)->func_ov000_02099884(1);
    }
}

void UnkStruct_020d0be4::func_ov010_020d462c() {
    if (mUnk_5ac == 0) {
        return;
    }
    if (mUnk_5aa != 0) {
        mUnk_5aa--;
    }
    if (mUnk_5aa == 0) {
        mUnk_5ac = 0;
    }
}

void UnkStruct_020d0be4::func_ov010_020d4544() {
    if (mUnk_5a0 != 8) {
        return;
    }
    if (mUnk_584 == 0) {
        return;
    }
    if (mUnk_5b0 != 0) {
        mUnk_5b0--;
    }
    if (mUnk_5b0 != 0) {
        return;
    }
    mUnk_5b0 = 4;
    UnkStruct_02039208 a;
    u32 v1 = ((func_0200e6f4() & 0x7fff) * 14) >> 15;
    a.x = mUnk_5c.x;
    a.y = mUnk_5c.y;
    a.z = mUnk_5c.z;
    a.x += data_ov010_021215b0[v1];
    a.y += data_ov010_021215ec[v1] + 0x8000;
    func_ov010_020e657c(19, &a, -1);
}

u16 func_ov010_020d4530(s32 a) {
    return data_ov000_020cad24[a];
}

u8 UnkStruct_020d0be4::func_ov010_020d4504() {
    if (func_ov010_020d4530(0) == 5) {
        return 0;
    }
    return this->func_ov000_02098798(0);
}

void UnkStruct_020d0be4::func_ov010_020d43f4() {
    mUnk_dc.x = 0x1000;
    mUnk_dc.y = -0x8000;
    mUnk_dc.z = 0;
    mUnk_bc = -0x300;
    mUnk_cc.y = 0;
    mUnk_5c0 = 0;
    mUnk_5c9 = func_ov010_020d4504();
    func_ov010_020d4db4();
    u16 v1 = mUnk_5a0;
    if (v1 == 0 || v1 == 6 || v1 == 13) {
        func_ov010_020d4eb8((Unk020d0be4Fn) &UnkStruct_020d0be4::func_ov010_020d3a30);
    } else if (v1 == 2) {
        func_ov010_020d4eb8((Unk020d0be4Fn) &UnkStruct_020d0be4::func_ov010_020d38c0);
    } else if (v1 == 4) {
        func_ov010_020d4eb8((Unk020d0be4Fn) &UnkStruct_020d0be4::func_ov010_020d361c);
        mUnk_59e = 2;
        mUnk_3f8.func_02019440(1, 0, 0x1000, 0);
    } else {
        func_ov010_020d4eb8((Unk020d0be4Fn) &UnkStruct_020d0be4::func_ov010_020d3cbc);
    }
}

BOOL UnkStruct_020d0be4::func_ov010_020d438c() {
    s32 a;
    this->func_ov000_020a0a70();
    a = mUnk_568 - 0x8000;
    a = (u32) a;
    if (mUnk_5c.y >= a) {
        if (mUnk_57c != 3) {
            ((UnkStruct_020a4820 *) (&mUnk_120))->func_ov000_020a46bc();
        }
        func_ov010_020d475c();
    }
    if (mUnk_5c.y >= mUnk_568) {
        mUnk_5c.y = mUnk_568;
        func_ov010_020d43f4();
    }
    func_ov010_020d4b3c();
    return 1;
}

BOOL UnkStruct_020d0be4::func_ov010_020d4340() {
    this->func_ov000_020a0a70();
    if (mUnk_5c.y <= mUnk_568) {
        mUnk_5c.y = mUnk_568;
        func_ov010_020d43f4();
        if (mUnk_57c != 3) {
            mUnk_120.func_ov000_020a46bc();
        }
    }
    func_ov010_020d4b3c();
    return 1;
}

void UnkStruct_020d0be4::func_ov010_020d410c() {
    if (mUnk_5c1 == 0) {
        if (mUnk_5c.y - 0x10000 <= -data_ov000_020cad94[mUnk_578]) {
            mUnk_5c1 = 1;
        }
        return;
    }
    if (mUnk_5c1 == 1) {
        u32 v1 = mUnk_1d0.func_ov000_020a917c();
        if (this->func_ov000_0209c6d4(&mUnk_5c, -0x280) == 0) {
            mUnk_dc.y = -0x8000;
        }
        BOOL v2;
        if (v1 & 0x400) {
            v2 = 0;
        } else {
            if (v1 != 0) {
                v2 = 0;
            } else {
                v2 = 1;
            }
        }
        if (v2) {
            mUnk_5c1 = 3;
            mUnk_530.mUnk_00 = 0;
        } else {
            mUnk_5c1 = 2;
        }
        return;
    }
    if (mUnk_5c1 == 2) {
        u32 v1 = mUnk_1d0.func_ov000_020a917c();
        if (this->func_ov000_0209c6d4(&mUnk_5c, -0x280) == 0) {
            mUnk_dc.y = -0x8000;
        }
        BOOL v2 = 0;
        if (v1 & 0x400) {
            v2 = 1;
        }
        if (v1 == 0) {
            v2 = 1;
        }
        if (v2) {
            mUnk_5c1 = 3;
            mUnk_530.mUnk_00 = 0;
        }
        return;
    }
    if (mUnk_1d0.func_ov000_020a917c() != 0) {
        mUnk_cc.y = 0;
        mUnk_bc = -0x300;
        func_ov010_020d4db4();
        u16 v3 = mUnk_5a0;
        if (v3 == 0 || v3 == 6 || v3 == 13) {
            func_ov010_020d4eb8((Unk020d0be4Fn) &UnkStruct_020d0be4::func_ov010_020d3a30);
        } else if (v3 == 2) {
            func_ov010_020d4eb8((Unk020d0be4Fn) &UnkStruct_020d0be4::func_ov010_020d38c0);
        } else if (v3 == 4) {
            func_ov010_020d4eb8((Unk020d0be4Fn) &UnkStruct_020d0be4::func_ov010_020d361c);
            mUnk_59e = 2;
            mUnk_3f8.func_02019440(1, 0, 0x1000, 0);
            mUnk_120.func_ov000_020a46bc();
        } else {
            func_ov010_020d4eb8((Unk020d0be4Fn) &UnkStruct_020d0be4::func_ov010_020d3cbc);
        }
    }
    if (this->func_ov000_0209c6d4(&mUnk_5c, -0x280) == 0) {
        mUnk_dc.y = -0x8000;
    }
}

BOOL UnkStruct_020d0be4::func_ov010_020d3e88() {
    if (mUnk_5cd == 0) {
        mUnk_5cd++;
        mUnk_dc.x = 0;
        mUnk_dc.y = -0x8000;
        mUnk_dc.z = 0;
        mUnk_bc = -0x280;
        mUnk_cc.x = 0;
        {
            UnkStruct_02039208 z(0, 0, 0);
            mUnk_cc.y = z.y;
        }
        mUnk_59e = 0;
        mUnk_5a6 = 0x40;
        mUnk_5a8 = 0;
        mUnk_5c1 = 1;
        mUnk_530.mUnk_00 = 0xc0000400;
        mUnk_530.mUnk_04 = 0;
        mUnk_530.mUnk_08 = 0;
        mUnk_1d0.func_ov000_020ab010(this, &mUnk_530, &data_ov010_02121508, &data_ov010_0212152c, 0);
        mUnk_1d0.mUnk_64.mUnk_04 = mUnk_5c.x;
    } else {
        if (mUnk_59e == 0) {
            if (mUnk_58c == 0) {
                mUnk_5c.x = func_02020608(mUnk_578)->mUnk_5c.x;
                mUnk_5c.y = -0x20000 - data_ov000_020cad94[mUnk_578];
            } else {
                mUnk_5c.x = mUnk_570 + data_ov000_020cae1c[mUnk_578];
            }
            if (mUnk_5a8 == 0) {
                if (mUnk_5a0 == 4) {
                    mUnk_ec.x += 0x80;
                    if (mUnk_ec.x >= 0xa00) {
                        mUnk_ec.x = 0xa00;
                        mUnk_5a8 = 1;
                    }
                } else {
                    mUnk_ec.x += 0x100;
                    if (mUnk_ec.x >= 0x1800) {
                        mUnk_ec.x = 0x1800;
                        mUnk_5a8 = 1;
                    }
                }
            } else {
                if (mUnk_5a0 == 4) {
                    mUnk_ec.x -= 0x80;
                    if (mUnk_ec.x <= 0x700) {
                        mUnk_ec.x = 0x700;
                        mUnk_5a8 = 0;
                    }
                } else {
                    mUnk_ec.x -= 0x100;
                    if (mUnk_ec.x <= 0x1000) {
                        mUnk_ec.x = 0x1000;
                        mUnk_5a8 = 0;
                    }
                }
            }
            mUnk_ec.y = mUnk_ec.x;
            if (mUnk_5a6 != 0) {
                mUnk_5a6--;
            } else {
                if (mUnk_5a0 == 4) {
                    mUnk_ec.x = 0x700;
                    mUnk_ec.y = 0x700;
                } else {
                    mUnk_ec.x = 0x1000;
                    mUnk_ec.y = 0x1000;
                }
                mUnk_59e = 1;
                mUnk_120.func_ov000_020a46bc();
            }
        } else {
            func_ov010_020d475c();
            this->func_ov000_020a08a4();
            this->func_ov000_0209c85c();
            func_ov010_020d410c();
            func_ov010_020d4b3c();
        }
        if (mUnk_5a0 == 4) {
            mUnk_3f8.mUnk_90.func_0201feb8();
        }
    }
    return 1;
}

void UnkStruct_020d0be4::func_ov010_020d3e00() {
    UnkStruct_02039208 a;
    a.x = mUnk_5c.x;
    a.y = mUnk_5c.y;
    a.z = mUnk_5c.z;
    a.y += 0x8000;
    a.z = 0x200000;
    func_02022b64(0x76, &a);
    func_02022b64(0x77, &a);
    func_02022b64(0x78, &a);
    func_02012398(0x7c, &mUnk_5c);
    ((UnkStruct_0201325c *) this)->func_0204d08c();
}

BOOL UnkStruct_020d0be4::func_ov010_020d3cbc() {
    if (mUnk_5cd == 0) {
        mUnk_5cd++;
    } else {
        this->func_ov000_020a08a4();
        this->func_ov000_0209c85c();
        func_ov010_020d462c();
        if (mUnk_5ac == 0) {
            u32 v1 = this->func_ov000_020991f8();
            if (v1 & 1) {
                mUnk_cc.y = 0;
                mUnk_cc.x = 0;
            }
            if (v1 & 2) {
                mUnk_cc.y = -0x1000;
            }
            ((UnkStruct_020986e0 *) this)->func_ov000_0209c820(-0x300);
            if (((UnkStruct_020986e0 *) this)->func_ov000_02098fbc() != 0) {
                func_ov010_020d3e00();
                return 1;
            }
        }
        mUnk_5c9 = func_ov010_020d4504();
        if (mUnk_57c == 3) {
            if (mUnk_584 == 0) {
                if (mUnk_cc.y <= 0) {
                    mUnk_120.func_ov000_020a46bc();
                    mUnk_57c = 1;
                }
            } else {
                if (mUnk_5a2 != 0) {
                    mUnk_5a2--;
                }
                if (mUnk_5a2 == 1) {
                    mUnk_120.func_ov000_020a46bc();
                    mUnk_57c = 1;
                }
            }
        }
        func_ov010_020d4b3c();
        func_ov010_020d4cf4();
        if (func_ov010_020d475c() == 0) {
            func_ov010_020d4664();
        }
    }
    return 1;
}

BOOL UnkStruct_020d0be4::func_ov010_020d3a30() {
    if (mUnk_5cd == 0) {
        mUnk_5cd++;
        if (mUnk_5c2 == 0) {
            mUnk_cc.x = data_ov010_021214dc[mUnk_2bd];
        } else {
            mUnk_cc.x = 0;
        }
    } else {
        this->func_ov000_020a08a4();
        this->func_ov000_0209c85c();
        func_ov010_020d462c();
        if (mUnk_5ac == 0) {
            u32 v1 = this->func_ov000_020991f8();
            if (v1 & 1) {
                if (mUnk_57c == 4 || mUnk_594 == 1) {
                    mUnk_cc.x = data_ov010_021214c4[mUnk_2bd];
                }
                if (mUnk_5c2 == 1) {
                    mUnk_cc.x = data_ov010_021214dc[mUnk_2bd];
                    mUnk_5c2 = 2;
                }
            }
            if (v1 & 4) {
                mUnk_2bd ^= 1;
                mUnk_cc.x = -mUnk_cc.x;
            }
            if (v1 & 2) {
                mUnk_cc.y = -0x1000;
            }
            ((UnkStruct_020986e0 *) this)->func_ov000_0209c820(-0x300);
            if (((UnkStruct_020986e0 *) this)->func_ov000_02098fbc() != 0) {
                func_ov010_020d3e00();
                return 1;
            }
        }
        mUnk_5c9 = func_ov010_020d4504();
        if (mUnk_57c == 3 && mUnk_cc.y <= 0) {
            mUnk_120.func_ov000_020a46bc();
            mUnk_57c = 1;
        }
        if (func_ov010_020d475c() == 0) {
            func_ov010_020d4664();
        }
        func_ov010_020d4cf4();
        if (mUnk_5a0 == 0 || mUnk_5a0 == 6 || mUnk_5a0 == 13) {
            switch (mUnk_5c3) {
                case 0:
                    mUnk_ec.y += 0x80;
                    if (mUnk_ec.y >= 0x1400) {
                        mUnk_ec.y = 0x1400;
                        mUnk_5c3++;
                    }
                    break;
                case 1:
                    mUnk_ec.y -= 0x80;
                    if (mUnk_ec.y <= 0x1000) {
                        mUnk_ec.y = 0x1000;
                        mUnk_5c3++;
                    }
                    break;
                case 2:
                    mUnk_ec.x += 0xc0;
                    if (mUnk_ec.x >= 0x1300) {
                        mUnk_ec.x = 0x1300;
                        mUnk_5c3++;
                    }
                    break;
                default:
                    mUnk_ec.x -= 0xc0;
                    if (mUnk_ec.x <= 0x1000) {
                        mUnk_ec.x = 0x1000;
                        mUnk_5c3++;
                    }
                    break;
            }
            mUnk_5c3 &= 3;
        }
    }
    return 1;
}

BOOL UnkStruct_020d0be4::func_ov010_020d38c0() {
    if (mUnk_5cd == 0) {
        if (mUnk_5c2 != 0) {
            mUnk_cc.x = 0;
            mUnk_cc.y = 0;
        } else {
            mUnk_cc.x = data_ov010_021214c4[mUnk_2bd];
            mUnk_cc.y = 0x4000;
        }
        this->func_ov000_0209c820(-0x300);
        mUnk_5cd++;
    } else {
        this->func_ov000_020a08a4();
        this->func_ov000_0209c85c();
        u32 v1 = this->func_ov000_020991f8();
        if (v1 & 1) {
            if (mUnk_3ea == 0) {
                mUnk_cc.y = 0x4000;
            }
            if (mUnk_5c2 == 1) {
                mUnk_cc.x = data_ov010_021214c4[mUnk_2bd];
                mUnk_5c2 = 2;
            }
        }
        if (v1 & 2) {
            mUnk_cc.y = -0x2000;
        }
        if (v1 & 4) {
            mUnk_2bd ^= 1;
            mUnk_cc.x = -mUnk_cc.x;
        }
        this->func_ov000_0209c820(-0x300);
        if (this->func_ov000_02098fbc() != 0) {
            func_ov010_020d3e00();
            return 1;
        }
        mUnk_5c9 = func_ov010_020d4504();
        if (func_ov010_020d475c() == 0) {
            func_ov010_020d4664();
        }
        if (mUnk_5c5 == 0) {
            mUnk_5c4 = (mUnk_5c4 + 1) & 1;
            mUnk_5c5 = 8;
        }
    }
    return 1;
}

BOOL UnkStruct_020d0be4::func_ov010_020d361c() {
    if (mUnk_5cd == 0) {
        mUnk_1d0.func_ov000_020ab010(this, &data_ov010_021214fc, &data_ov010_02121520, &data_ov010_0212153c, 0);
        mUnk_1d0.mUnk_64.mUnk_04 = mUnk_5c.x;
        if (mUnk_5c2 != 0) {
            mUnk_cc.x = 0;
            mUnk_cc.y = 0;
        } else {
            mUnk_cc.x = data_ov010_021214c4[mUnk_2bd];
            mUnk_cc.y = 0x2000;
        }
        this->func_ov000_0209c820(-0x300);
        mUnk_59e = 0;
        mUnk_5cd++;
        mUnk_3f8.func_02019440(0, 0x40000000, 0x1000, 0);
    } else {
        if (mUnk_59e == 0) {
            if (((mUnk_3f8.mUnk_90.mUnk_04 + 0x1000) & -0x1000) == 0x46000) {
                mUnk_120.func_ov000_020a46bc();
            }
            if (mUnk_3f8.mUnk_90.func_0201fe34() != 0) {
                mUnk_5c.z = 0xc0000;
                mUnk_5c8 = 0;
                mUnk_59e = 1;
                mUnk_5c7 = 20;
                mUnk_3f8.func_02019440(1, 0, 0x1000, 0);
                mUnk_120.func_ov000_020a46bc();
            }
        } else if (mUnk_59e == 1) {
            if (mUnk_5c7 == 0) {
                mUnk_59e = 2;
            }
        } else {
            this->func_ov000_020a08a4();
            this->func_ov000_0209c85c();
            if (mUnk_57c == 3 && mUnk_cc.y <= 0) {
                mUnk_120.func_ov000_020a46bc();
                mUnk_57c = 1;
            }
            u32 v1 = this->func_ov000_020991f8();
            if (this->func_ov000_02098fbc() != 0) {
                func_ov010_020d3e00();
                return 1;
            }
            if (v1 & 1) {
                if (mUnk_3ea == 0) {
                    mUnk_cc.y = 0x2000;
                    mUnk_2bd = func_ov000_0209acd4(this, &mUnk_5c) ^ 1;
                    mUnk_cc.x = data_ov010_021214c4[mUnk_2bd];
                }
                if (mUnk_5c2 == 1) {
                    mUnk_cc.x = data_ov010_021214c4[mUnk_2bd];
                    mUnk_5c2 = 2;
                }
            }
            if (v1 & 2) {
                mUnk_cc.y = -0x1000;
            }
            if (v1 & 4) {
                mUnk_2bd ^= 1;
                mUnk_cc.x = -mUnk_cc.x;
            }
            this->func_ov000_0209c820(-0x300);
            if (func_ov010_020d475c() == 0) {
                func_ov010_020d4664();
            }
        }
        mUnk_3f8.mUnk_90.func_0201feb8();
    }
    return 1;
}

BOOL UnkStruct_020d0be4::func_ov010_020d3574() {
    if (mUnk_5cd == 0) {
        mUnk_5cd++;
        mUnk_5ae = 8;
    } else {
        ((UnkStruct_020986e0 *) this)->func_ov000_020a08a4();
        ((UnkStruct_020986e0 *) this)->func_ov000_0209c85c();
        ((UnkStruct_020986e0 *) this)->func_ov000_0209c820(-0x300);
        func_ov010_020d4b3c();
        if (mUnk_5ae != 0) {
            mUnk_5ae--;
        }
        if (mUnk_5ae == 0) {
            func_ov010_020d43f4();
            mUnk_120.func_ov000_020a46bc();
        }
        if (mUnk_5a0 == 4) {
            mUnk_3f8.mUnk_90.func_0201feb8();
        }
    }
    return 1;
}

BOOL UnkStruct_020d0be4::func_ov010_020d34cc() {
    if (mUnk_5cd == 0) {
        mUnk_5cd++;
        mUnk_5ae = 8;
    } else {
        ((UnkStruct_020986e0 *) this)->func_ov000_020a08a4();
        ((UnkStruct_020986e0 *) this)->func_ov000_0209c85c();
        ((UnkStruct_020986e0 *) this)->func_ov000_0209c820(-0x300);
        func_ov010_020d4b3c();
        if (mUnk_5ae != 0) {
            mUnk_5ae--;
        }
        if (mUnk_5ae == 0) {
            func_ov010_020d43f4();
            mUnk_120.func_ov000_020a46bc();
        }
        if (mUnk_5a0 == 4) {
            mUnk_3f8.mUnk_90.func_0201feb8();
        }
    }
    return 1;
}

BOOL UnkStruct_020d0be4::func_ov010_020d33c8() {
    if (mUnk_5cd == 0) {
        mUnk_5cd++;
        mUnk_dc.x = 0;
        mUnk_dc.y = -0x8000;
        mUnk_dc.z = 0;
        mUnk_bc = -0x300;
        mUnk_59e = 0;
        mUnk_5ae = 0;
        mUnk_5c1 = 1;
        mUnk_530.mUnk_00 = 0xc0000400;
        mUnk_530.mUnk_04 = 0;
        mUnk_530.mUnk_08 = 0;
        mUnk_1d0.func_ov000_020ab010(this, &mUnk_530, &data_ov010_02121508, &data_ov010_0212152c, 0);
        mUnk_1d0.mUnk_64.mUnk_04 = mUnk_5c.x;
    } else {
        if (mUnk_5ae == 0) {
            func_ov010_020d475c();
        }
        this->func_ov000_020a08a4();
        this->func_ov000_0209c85c();
        if (mUnk_cc.y <= 0) {
            if (mUnk_5ae == 0) {
                mUnk_120.func_ov000_020a46bc();
                mUnk_5ae = 1;
            }
            func_ov010_020d410c();
        }
    }
    return 1;
}

BOOL UnkStruct_020d0be4::func_ov010_020d31ac() {
    if (mUnk_5cd == 0) {
        mUnk_5cd++;
        if (mUnk_580 == 3) {
            mUnk_cc.y = 0;
            mUnk_5c.y -= 0x20000;
            mUnk_36c.mUnk_04 = 0x10;
            mUnk_36c.mUnk_08 = 0x10;
            mUnk_384.mUnk_04 = 0;
            mUnk_384.mUnk_08 = 0x10;
            mUnk_378.mUnk_04 = 0;
            mUnk_378.mUnk_08 = 0x20;
        } else {
            mUnk_cc.y = 0x3000;
            mUnk_5a2 = 28;
            mUnk_bc = -0x300;
            mUnk_dc.x = 0x1000;
            mUnk_dc.y = -0x8000;
            mUnk_dc.z = 0;
        }
        this->func_ov000_0209c820(-0x300);
        mUnk_5c9 = func_ov010_020d4504();
        mUnk_3be = 0;
        if (mUnk_580 == 3) {
            mUnk_bc = -0x100;
            mUnk_dc.x = 0x1000;
            mUnk_dc.y = -0x2000;
            mUnk_dc.z = 0;
            mUnk_5a2 = 28;
        }
    } else {
        this->func_ov000_020a08a4();
        this->func_ov000_0209c85c();
        if (mUnk_5c7 == 0) {
            mUnk_5c6 = (mUnk_5c6 + 1) & 3;
            mUnk_5c7 = 3;
        }
        BOOL v1 = 0;
        if (mUnk_580 == 3) {
            if (mUnk_5a2 != 0) {
                mUnk_5a2--;
            } else {
                mUnk_5c.y += 0xc000;
                v1 = 1;
            }
        } else {
            if (mUnk_5a2 != 0) {
                mUnk_5a2--;
            } else {
                v1 = 1;
            }
        }
        if (v1 != 0) {
            func_02020354((s8) mUnk_578);
            if (func_020202a0() == 1) {
                this->func_ov000_0209ab90(0, 0, 0, mUnk_578);
            } else {
                s32 v2 = func_0202040c((s8) mUnk_578) - 1;
                if (v2 < 0) {
                    v2 = 7;
                }
                func_ov010_020e653c(0x18, &mUnk_5c, 0, 0, mUnk_578, v2);
            }
            this->func_0204d08c();
        }
    }
    return 1;
}

void UnkStruct_020d0be4::func_ov010_020d3144(s32 a) {
    UnkStruct_02039208 b(mUnk_5c);
    b.y += data_ov010_021214e4[a];
    func_02022b64(0x79, &b);
    func_02022b64(0x7a, &b);
}

BOOL UnkStruct_020d0be4::func_ov010_020d2e00() {
    if (mUnk_5cd == 0) {
        mUnk_5cd++;
        mUnk_dc.x = 0;
        mUnk_dc.y = 0x8000;
        mUnk_dc.z = 0;
        mUnk_bc = -0x300;
        if (mUnk_580 == 3) {
            mUnk_cc.y = -0x1000;
            mUnk_568 = mUnk_5c.y - 0x10000;
        } else {
            mUnk_cc.y = 0x1000;
            mUnk_568 = mUnk_5c.y + 0x10000;
        }
        func_02012398(0x131, &mUnk_5c);
    } else if (mUnk_5cd == 2) {
        mUnk_568 = mUnk_5c.y;
    } else if (mUnk_5cd == 3) {
        if (mUnk_5c7 == 0) {
            mUnk_5c6 = (mUnk_5c6 + 1) & 3;
            mUnk_5c7 = 6;
        }
    } else {
        this->func_ov000_020a0a70();
        if (mUnk_5c7 == 0) {
            mUnk_5c6 = (mUnk_5c6 + 1) & 3;
            mUnk_5c7 = 6;
        }
        s32 v1 = mUnk_5c.y + data_ov010_021214e4[mUnk_580];
        s32 v2 = data_ov000_020cad40->func_ov000_020af8f0((u16) (mUnk_5c.x >> 12), (u16) (-v1 >> 12), data_02085a7c);
        if (mUnk_580 == 3) {
            if (mUnk_5c.y <= (s32) 0xff000000 || v2 == 0x23) {
                ((UnkStruct_0201325c *) this)->func_0204d08c();
                func_ov010_020d3144(1);
                return 1;
            }
            if (mUnk_568 >= mUnk_5c.y) {
                s32 v3 = mUnk_5c.y & 0xffff0000;
                u16 v4 = (v3 >> 16) & 1;
                data_ov000_020cad40->func_ov000_020af30c((u16) (mUnk_5c.x >> 12), (u16) (-((v3 + 0x10000) >> 12)),
                                                         data_ov010_021214b0[v4], 0);
                mUnk_568 = v3 - 0x10000;
                mUnk_5c8 = 0;
                mUnk_5c9 = 0x10;
                if (mUnk_1d0.func_ov000_020a917c() != 0) {
                    func_ov010_020d3144(1);
                    this->func_0204d08c();
                }
            }
        } else {
            if (mUnk_5b8 != 0) {
                if (mUnk_5c.y >= mUnk_558.mUnk_08) {
                    mUnk_5c.y = mUnk_558.mUnk_08;
                    mUnk_5cd = 3;
                    return 1;
                }
            } else {
                if (mUnk_5c.y >= 0 || v2 == 0x23) {
                    func_ov010_020d3144(0);
                    this->func_0204d08c();
                    return 1;
                }
            }
            if (mUnk_568 <= mUnk_5c.y) {
                s32 v3 = mUnk_5c.y & 0xffff0000;
                u16 v4 = (v3 >> 16) & 1;
                data_ov000_020cad40->func_ov000_020af30c((u16) (mUnk_5c.x >> 12), (u16) (-((v3 + 0x10000) >> 12)),
                                                         data_ov010_021214b0[v4], 0);
                mUnk_568 = v3 + 0x10000;
                mUnk_5c8 = 0;
                mUnk_5c9 = 0x10;
            }
            if (mUnk_1d0.func_ov000_020aa990(0) != 0) {
                func_ov010_020d3144(0);
                this->func_0204d08c();
            }
        }
    }
    return 1;
}

BOOL UnkStruct_020d0be4::func_ov010_020d2dc0() {
    if (mUnk_5cd == 0) {
        mUnk_5cd++;
    } else if (mUnk_5ca != 0) {
        func_ov010_020d43f4();
        mUnk_120.func_ov000_020a46bc();
    }
    return 1;
}

void UnkStruct_020d0be4::func_ov010_020d2d54() {
    UnkStruct_02039208 a(mUnk_5c);
    a.y -= 0x10000;
    func_ov000_020a0b64(0x20, (mUnk_574 | 0x10) | (mUnk_5bd << 8), &a, 0, 0, 0);
}

void UnkStruct_020d0be4::func_ov010_020d2cf8() {
    UnkStruct_02039208 a(mUnk_5c);
    func_ov000_020a0b64(0x20, mUnk_2bd, &a, 0, 0, 0);
}

void UnkStruct_020d0be4::func_ov010_020d2bd4() {
    UnkStruct_02039208 a(mUnk_5c);
    a.y += 0x8000;
    func_02022b64(0x76, &a);
    func_02022b64(0x77, &a);
    func_02022b64(0x78, &a);
    mUnk_1d0.func_ov000_020ab010(this, &data_ov010_021214fc, &data_ov010_02121514, &data_ov010_0212152c, 0);
    mUnk_1d0.mUnk_64.mUnk_04 = mUnk_5c.x;
    mUnk_5a0 = 6;
    mUnk_574 = 7;
    mUnk_ec.x = 0x1000;
    mUnk_ec.y = 0x1000;
    mUnk_57c = 4;
    mUnk_5c3 = 0;
    func_ov010_020d43f4();
    mUnk_120.func_ov000_020a46bc();
    mUnk_cc.y = 0x3a00;
    u8 v1 = ((func_0200e6f4() & 0x7fff) * 3) >> 15;
    mUnk_cc.x = data_ov010_0212154c[mUnk_2bd + v1 * 2];
}

BOOL UnkStruct_020d0be4::func_ov010_020d2aec() {
    if (mUnk_5cd == 0) {
        mUnk_5cd++;
        mUnk_dc.y = 0x400;
        mUnk_bc = -0x100;
        mUnk_cc.y = 0x2000;
        mUnk_5be = 0;
    } else if (mUnk_5be == 0) {
        Unk020d0be4A *v1 = (Unk020d0be4A *) func_0204d66c(0x86, 0);
        if (v1 != 0) {
            mUnk_3f4 = v1;
            mUnk_5be = 1;
            if (mUnk_5a0 != 16) {
                mUnk_5bb = mUnk_3f4->mUnk_519;
            } else {
                mUnk_3f4->mUnk_519 = 1;
            }
        }
    } else {
        this->func_ov000_020a08a4();
        this->func_ov000_0209c85c();
        if (mUnk_5c.y >= mUnk_568) {
            mUnk_5c.y = mUnk_568;
            func_ov010_020d4eb8((Unk020d0be4Fn) &UnkStruct_020d0be4::func_ov010_020d2898);
            mUnk_3f4->mUnk_514 |= 1 << mUnk_5bd;
        }
    }
    return 1;
}

BOOL UnkStruct_020d0be4::func_ov010_020d2898() {
    if (mUnk_5cd == 0) {
        mUnk_5cd++;
        if (mUnk_5a0 == 16) {
            mUnk_2cc = 0x50;
        } else {
            mUnk_2cc = 0x10;
        }
        mUnk_5be = 0;
    } else if (mUnk_5be == 0) {
        if (mUnk_5a0 == 16) {
            if (mUnk_3f4->mUnk_515 != 0) {
                this->func_0204d08c();
            }
        } else if (mUnk_5a0 == 17) {
            if (mUnk_2cc == 0) {
                mUnk_5be = 1;
                mUnk_5a2 = 0x78;
                mUnk_5b9 = 0;
                func_02012398(0x18e, &mUnk_5c);
            }
        } else {
            if (mUnk_5bb == 0 && mUnk_3f4->mUnk_519 != 0) {
                mUnk_5bb = 1;
                mUnk_3f4->mUnk_514 &= (u8) ((1 << mUnk_5bd) ^ 0xff);
                func_ov010_020d2d54();
            }
            if (mUnk_3f4->mUnk_515 != 0) {
                if (mUnk_5a0 == 14) {
                    mUnk_2bd = ((func_0200e6f4() & 0x7fff) << 1) >> 15;
                    func_ov010_020d2bd4();
                }
                if (mUnk_5a0 == 15) {
                    mUnk_5ba = 0;
                    mUnk_2bd = (((func_0200e6f4() & 0x7fff) << 1) >> 15) << 4;
                    func_ov010_020d2cf8();
                    func_ov010_020d4eb8((Unk020d0be4Fn) &UnkStruct_020d0be4::func_ov010_020d280c);
                }
            }
        }
    } else if (mUnk_5be == 1) {
        if (mUnk_5a2 >= 60) {
            if (mUnk_5b9 == 0) {
                mUnk_ec.x += 0x200;
                if (mUnk_ec.x >= 0x1400) {
                    mUnk_ec.x = 0x1400;
                    mUnk_5b9 = 1;
                }
            } else {
                mUnk_ec.x -= 0x100;
                if (mUnk_ec.x <= 0x1000) {
                    mUnk_ec.x = 0x1000;
                    mUnk_5b9 = 0;
                }
            }
        } else {
            mUnk_ec.x = 0x1000;
        }
        if (mUnk_5a2 != 0) {
            mUnk_5a2--;
        }
        if (mUnk_5a2 == 0) {
            mUnk_3f4->mUnk_515 = 1;
            this->func_0204d08c();
        }
        mUnk_ec.y = mUnk_ec.x;
    }
    return 1;
}

BOOL UnkStruct_020d0be4::func_ov010_020d280c() {
    if (mUnk_5cd == 0) {
        mUnk_5cd++;
        mUnk_2cc = 8;
    } else if (mUnk_2cc == 0) {
        mUnk_2cc = 8;
        mUnk_5ba++;
        mUnk_2bd ^= 0x10;
        if (mUnk_5ba >= 2) {
            mUnk_2bd = (mUnk_2bd >> 4) & 1;
            func_ov010_020d2bd4();
            mUnk_cc.y = 0x3000;
        } else {
            func_ov010_020d2cf8();
        }
    }
    return 1;
}

BOOL UnkStruct_020d0be4::func_ov010_020d25b8() {
    if (mUnk_5cd == 0) {
        mUnk_5cd++;
        mUnk_5be = 0;
        mUnk_5c9 = 0;
    } else if (mUnk_5be == 0) {
        Unk020d0be4A *v1 = (Unk020d0be4A *) func_0204d66c(0x86, 0);
        if (v1 != 0) {
            mUnk_3f4 = v1;
            mUnk_5be = 1;
            mUnk_564 = mUnk_3f4->mUnk_4d0[mUnk_5bd];
            mUnk_568 = mUnk_3f4->mUnk_4e8[mUnk_5bd] + 0x20000;
        }
    } else if (mUnk_5be == 1) {
        UnkStruct_02039208 a;
        a.x = mUnk_564 - mUnk_5c.x;
        a.y = mUnk_568 - mUnk_5c.y;
        a.z = 0;
        a = this->func_ov000_02098814(a);
        a.func_02045abc(0x4000);
        s32 b = a.y;
        mUnk_cc.x = a.x;
        mUnk_cc.y = b;
        mUnk_cc.z = 0;
        this->func_ov000_0209c85c();
        s32 v2 = mUnk_564 - mUnk_5c.x;
        if (v2 < 0) {
            v2 = -v2;
        }
        if (v2 <= 0x4000) {
            s32 v3 = mUnk_568 - mUnk_5c.y;
            if (v3 < 0) {
                v3 = -v3;
            }
            if (v3 <= 0x4000) {
                mUnk_5c.x = mUnk_564;
                mUnk_5c.y = mUnk_568;
                mUnk_5be = 2;
            }
        }
    } else if (mUnk_5be == 2) {
        if (mUnk_5bd == (u8) (mUnk_3f4->mUnk_51d - 1)) {
            mUnk_5be = 3;
            mUnk_568 = mUnk_3f4->mUnk_4e8[mUnk_5bd];
            mUnk_cc.x = 0;
            mUnk_cc.y = -0x3000;
            mUnk_5c9 = 0x20;
        }
    } else if (mUnk_5be == 3) {
        mUnk_ec.x -= 0x200;
        if (mUnk_ec.x <= 0x400) {
            mUnk_ec.x = 0x400;
        }
        mUnk_ec.y = mUnk_ec.x;
        this->func_ov000_0209c85c();
        if (mUnk_568 >= mUnk_5c.y) {
            mUnk_3f4->mUnk_51e |= 1 << mUnk_5bd;
            func_02012398(0x18b, &mUnk_5c);
            this->func_0204d08c();
        }
    }
    return 1;
}

BOOL UnkStruct_020d0be4::func_ov010_020d2314() {
    if (mUnk_5cd == 0) {
        mUnk_5cd++;
        mUnk_cc.y = 0x5000;
        mUnk_5be = 0;
    } else if (mUnk_5be == 0) {
        Unk020d0be4A *v1 = (Unk020d0be4A *) func_0204d66c(0x86, 0);
        if (v1 != 0) {
            mUnk_3f4 = v1;
            mUnk_5be = 1;
        }
    } else if (mUnk_5be == 1) {
        this->func_ov000_0209c85c();
        if (mUnk_5c.y >= mUnk_568 - 0x10000) {
            mUnk_ec.x += 0x600;
            if (mUnk_ec.x >= 0x1000) {
                mUnk_ec.x = 0x1000;
            }
            mUnk_ec.y = mUnk_ec.x;
        }
        if (mUnk_5c.y >= mUnk_568) {
            mUnk_5c.y = mUnk_568;
        }
        if (mUnk_5c.y == mUnk_568 && mUnk_ec.x == 0x1000) {
            mUnk_5be = 2;
            mUnk_5a2 = 0x78;
            mUnk_ec.x = 0x1000;
            mUnk_ec.y = 0x1000;
            mUnk_cc.x = 0;
            mUnk_cc.y = 0;
            mUnk_5bc = 0;
            mUnk_5c9 = 0;
        }
    } else if (mUnk_5be == 2) {
        if (mUnk_5a2 != 0) {
            mUnk_5a2--;
        }
        if (mUnk_5a2 == 0) {
            mUnk_5be = 3;
            mUnk_bc = -0xa00;
            mUnk_dc.y = -0xa000;
            mUnk_cc.y = 0x7000;
            mUnk_cc.x = 0x1a00;
            mUnk_56c = 0;
            mUnk_36c.mUnk_04 = 0x1a0;
            mUnk_36c.mUnk_08 = 0x10;
            mUnk_384.mUnk_04 = 0;
            mUnk_384.mUnk_08 = 0x10;
            mUnk_378.mUnk_04 = 0x20;
            mUnk_378.mUnk_08 = 0x40;
        }
    } else if (mUnk_5be == 3) {
        this->func_ov000_020a08a4();
        this->func_ov000_0209c85c();
        mUnk_59c += 0x1000;
        Unk0200ace4 v2;
        v2.mUnk_00 = 0;
        v2.mUnk_04 = 0;
        v2.mUnk_08 = 0x14000;
        v2.mUnk_0c = 0x14000;
        if (func_0200ae9c((Unk0200ace4 *) &mUnk_5c, &v2, (s8) data_02085a7c)) {
            mUnk_3f4->mUnk_500 |= 1;
            s32 v3 = data_02085a7c;
            func_02020608(v3);
            if (mUnk_5ce == 4) {
                if (func_02020240(v3) == 5) {
                    func_ov000_0209ab04(4, v3);
                    func_02012398(0x17d, 0);
                } else {
                    func_ov000_020bffdc(v3, 5);
                }
            } else {
                func_ov010_020d4a70(v3, data_ov010_021214b4[mUnk_5ce], func_02020240(v3));
            }
            this->func_0204d08c();
        }
    }
    return 1;
}

s32 UnkStruct_020d0be4::func_v15() {
    if (mUnk_574 == 10) {
        if (!mUnk_4a0.func_02019948((NNSG3dResFileHeader *) func_02009cb4(0xc50b0528), 0, 0)) {
            return 0;
        }
    } else {
        void *v1 = func_02009cb4(0xc52f05a2);
        void *v2 = func_02009cb4(0xc52e05a1);
        if (!mUnk_3f8.func_02019530((NNSG3dResFileHeader *) v1, v2, 0, 0, 0)) {
            return 0;
        }
        if (!mUnk_4a0.func_02019948((NNSG3dResFileHeader *) func_02009cb4(0xc50b0528), 0, 0)) {
            return 0;
        }
    }
    return 1;
}

void UnkStruct_020d0be4::func_ov010_020d2090() {
    u32 v1 = mUnk_08;
    mUnk_574 = v1 & 0xf;
    if (mUnk_574 == 0) {
        mUnk_5a0 = 6;
    } else if (mUnk_574 == 1) {
        mUnk_5a0 = 14;
    } else if (mUnk_574 == 2) {
        mUnk_5a0 = 15;
    } else if (mUnk_574 == 3) {
        mUnk_5a0 = 16;
    } else {
        mUnk_5a0 = 17;
    }
    if (mUnk_574 != 0) {
        mUnk_5bd = (v1 >> 8) & 0xf;
        if (((v1 >> 4) & 0xf) == 2) {
            func_ov010_020d4eb8((Unk020d0be4Fn) &UnkStruct_020d0be4::func_ov010_020d25b8);
            return;
        }
        mUnk_5c.y += 0x10000;
        mUnk_5bb = v1 & 0x10;
        if (mUnk_5bb != 0) {
            mUnk_568 = mUnk_5c.y + 0x20000;
        } else {
            mUnk_568 = mUnk_5c.y + 0x10000;
        }
        func_ov010_020d4eb8((Unk020d0be4Fn) &UnkStruct_020d0be4::func_ov010_020d2aec);
        return;
    }
    mUnk_5c3 = 0;
    mUnk_574 = 7;
    mUnk_1d0.func_ov000_020ab010(this, &data_ov010_021214fc, &data_ov010_02121514, &data_ov010_0212152c, 0);
    mUnk_1d0.mUnk_64.mUnk_04 = mUnk_5c.x;
    func_ov010_020d43f4();
    mUnk_120.func_ov000_020a46bc();
    mUnk_57c = 4;
    mUnk_2bd = (v1 >> 4) & 1;
    mUnk_cc.y = 0x3a00;
    u8 v2 = ((func_0200e6f4() & 0x7fff) * 3) >> 15;
    mUnk_cc.x = data_ov010_0212154c[mUnk_2bd + v2 * 2];
}

BOOL UnkStruct_020d0be4::func_ov010_020d1fd8() {
    mUnk_574 = mUnk_08 & 0xf;
    if (mUnk_574 == 5) {
        mUnk_5a0 = 18;
    } else if (mUnk_574 == 6) {
        mUnk_5a0 = 19;
    } else if (mUnk_574 == 7) {
        mUnk_5a0 = 20;
    } else if (mUnk_574 == 8) {
        mUnk_5a0 = 21;
    } else {
        mUnk_5a0 = 22;
    }
    mUnk_ec.x = 0x800;
    mUnk_ec.y = 0x800;
    mUnk_5ce = mUnk_574 - 5;
    mUnk_5c.y += 0x10000;
    mUnk_568 = mUnk_5c.y + 0x30000;
    mUnk_5bc = 2;
    return func_ov010_020d4eb8((Unk020d0be4Fn) &UnkStruct_020d0be4::func_ov010_020d2314);
}

BOOL UnkStruct_020d0be4::func_v0() {
    mUnk_120.func_ov000_020a47a0(this, &data_ov010_02121564, 0xff);
    mUnk_5c7 = 0;
    mUnk_5c6 = 0;
    mUnk_5c5 = 0;
    mUnk_5c4 = 0;
    mUnk_5c2 = 0;
    mUnk_5c9 = 0x20;
    mUnk_5c8 = 0;
    mUnk_5aa = 0;
    mUnk_5ac = 0;
    mUnk_5bc = 0;
    mUnk_59c = 0;
    mUnk_5b2 = 0;
    mUnk_8c.x = 0;
    mUnk_8c.y = 0x8000;
    mUnk_8c.z = 0;
    mUnk_ec.x = 0x1000;
    mUnk_ec.y = 0x1000;
    mUnk_ec.z = 0x1000;
    mUnk_548.x = 0x1000;
    mUnk_548.y = 0x1000;
    mUnk_548.z = 0x1000;
    mUnk_36c.mUnk_04 = 0x1a0;
    mUnk_36c.mUnk_08 = 0x10;
    mUnk_384.mUnk_04 = 0;
    mUnk_384.mUnk_08 = 0x10;
    mUnk_378.mUnk_04 = 0x20;
    mUnk_378.mUnk_08 = 0x20;
    u32 v7;
    u32 v6;
    u32 v1;
    v1 = mUnk_08;
    if (mUnk_0c == 0x20) {
        if (((v1 >> 4) & 0xf) >= 3) {
            func_ov010_020d1fd8();
        } else {
            func_ov010_020d2090();
        }
        return 1;
    }
    v7 = (v1 >> 5) & 3;
    mUnk_574 = v1 & 0x1f;
    mUnk_2bd = mUnk_08 >> 31;
    mUnk_584 = v1 & 0x200;
    mUnk_588 = v1 & 0x400;
    mUnk_58c = v1 & 0x800;
    mUnk_57c = (v1 >> 28) & 7;
    mUnk_594 = (v1 >> 24) & 0xf;
    mUnk_578 = (v1 >> 16) & 3;
    mUnk_5a4 = v7;
    mUnk_580 = (v1 >> 18) & 3;
    mUnk_590 = (v1 >> 12) & 1;
    if (mUnk_590 != 0) {
        mUnk_5c9 = 0x10;
    }
    mUnk_5a0 = 0;
    mUnk_544 = 0;
    mUnk_5cc = -1;
    mUnk_5bf = 0;
    mUnk_5b0 = 0;
    mUnk_2c6 = 4;
    mUnk_59a = 0;
    mUnk_598 = 100;
    mUnk_5b8 = 0;
    mUnk_5c0 = 1;
    mUnk_5ca = 0;
    mUnk_3b4 &= ~6;
    v6 = v1 & 0x80;
    if (mUnk_574 == 10 || mUnk_574 == 18) {
        mUnk_1d0.func_ov000_020ab010(this, &data_ov010_021214fc, &data_ov010_02121508, &data_ov010_0212152c, 0);
    } else {
        mUnk_1d0.func_ov000_020ab010(this, &data_ov010_021214fc, &data_ov010_02121514, &data_ov010_0212152c, 0);
    }
    mUnk_1d0.mUnk_64.mUnk_04 = mUnk_5c.x;
    if (mUnk_574 == 0) {
        s8 v2 = func_02020608(mUnk_578)->mUnk_7ac;
        if (v2 == 1 || v2 == 5 || v2 == 2) {
            mUnk_5a0 = 1;
        }
    } else if (mUnk_574 == 1) {
        mUnk_5a0 = 2;
    } else if (mUnk_574 == 5) {
        mUnk_5a0 = 4;
    } else if (mUnk_574 == 11) {
        mUnk_5a0 = 8;
    } else if (mUnk_574 == 7) {
        mUnk_5a0 = 6;
    } else if (mUnk_574 == 10 || mUnk_574 == 18) {
        mUnk_5a0 = 7;
    } else if (mUnk_574 == 9) {
        mUnk_5a0 = 1;
    } else if (mUnk_574 == 25) {
        mUnk_5a0 = 13;
        mUnk_8c.x = 0x1000;
        mUnk_8c.y = 0x5000;
        mUnk_8c.z = 0;
        mUnk_120.mUnk_14.mUnk_00 = 0x1000;
        mUnk_120.mUnk_14.mUnk_04 = 0x5000;
        mUnk_120.mUnk_14.mUnk_08 = 0x6000;
        mUnk_120.mUnk_14.mUnk_0c = 0x5000;
    } else if (mUnk_574 == 2 || mUnk_574 == 4 || (u32) (mUnk_574 - 19) <= 1) {
        mUnk_5a0 = 3;
        mUnk_5c.y += 0x10000;
        mUnk_568 = mUnk_5c.y + 0x10000;
        func_ov010_020d4eb8((Unk020d0be4Fn) &UnkStruct_020d0be4::func_ov010_020d31ac);
        return 1;
    }
    if (mUnk_5a0 == 0 || mUnk_5a0 == 6 || mUnk_5a0 == 13) {
        mUnk_5c3 = 0;
    }
    mUnk_5cb = func_ov000_020baa2c(mUnk_2be);
    if (mUnk_574 == 18) {
        mUnk_ec.x = 0x1000;
        mUnk_ec.y = 0x1000;
        mUnk_ec.z = 0x1000;
        mUnk_558.mUnk_04 = mUnk_5c.x;
        mUnk_558.mUnk_08 = mUnk_5c.y + 0x80000;
        mUnk_5b8 = 1;
        mUnk_580 = 2;
        func_ov010_020d4eb8((Unk020d0be4Fn) &UnkStruct_020d0be4::func_ov010_020d2e00);
        mUnk_5c9 = 0x20;
        mUnk_5cf = 0;
        mUnk_11f &= ~4;
        return 1;
    }
    if (mUnk_574 == 10) {
        if (func_v13(0x40, data_0208b720) == 0) {
            return 0;
        }
        func_0205a2d8(mUnk_4a0.mUnk_58, 1, 0x80);
        func_0205a2d8(mUnk_4a0.mUnk_58, 1, 0x400);
        mUnk_ec.x = 0x1000;
        mUnk_ec.y = 0x1000;
        mUnk_ec.z = 0x1000;
        mUnk_558.mUnk_04 = mUnk_5c.x;
        mUnk_558.mUnk_08 = mUnk_5c.y + 0x8000;
        mUnk_5c8 = 1;
        func_ov010_020d4eb8((Unk020d0be4Fn) &UnkStruct_020d0be4::func_ov010_020d2e00);
        mUnk_5c9 = 0x20;
        if (v6 != 0) {
            mUnk_5cd = 2;
            if (func_020202a0() == 1) {
                mUnk_5cf = 0;
            } else {
                mUnk_5cf = (v1 & 0x100) >> 8;
            }
        }
        return 1;
    }
    if (mUnk_574 == 5) {
        if (func_v13(0x80, data_0208b720) == 0) {
            return 0;
        }
        func_0205a2d8(mUnk_4a0.mUnk_58, 1, 0x80);
        func_0205a2d8(mUnk_4a0.mUnk_58, 1, 0x400);
        data_02085a08 = 1;
        mUnk_8c.x = 0;
        mUnk_8c.y = 0xc000;
        mUnk_8c.z = 0;
        mUnk_5c8 = 1;
        mUnk_558.mUnk_04 = mUnk_5c.x;
        mUnk_558.mUnk_08 = mUnk_5c.y + 0x8000;
        mUnk_5c.y += 0x10000;
        mUnk_5c.z = 0xc0000;
        mUnk_ec.x = 0x700;
        mUnk_ec.y = 0x700;
        mUnk_ec.z = 0x700;
        mUnk_120.mUnk_14.mUnk_00 = 0;
        mUnk_120.mUnk_14.mUnk_04 = 0x10000;
        mUnk_120.mUnk_14.mUnk_08 = 0xe000;
        mUnk_120.mUnk_14.mUnk_0c = 0x10000;
        mUnk_36c.mUnk_04 = 0x1a0;
        mUnk_36c.mUnk_08 = 0x10;
        mUnk_384.mUnk_04 = 0;
        mUnk_384.mUnk_08 = 0x20;
        mUnk_378.mUnk_04 = 0x40;
        mUnk_378.mUnk_08 = 0x40;
        mUnk_1d0.func_ov000_020ab010(this, &data_ov010_021214fc, &data_ov010_02121520, &data_ov010_0212153c, 0);
        mUnk_1d0.mUnk_64.mUnk_04 = mUnk_5c.x;
        if (v7 == 3) {
            mUnk_5c2 = 1;
        }
        if (v6 != 0) {
            mUnk_3f8.func_02019440(1, 0, 0x1000, 0);
            mUnk_5c.y = -0x20000 - data_ov000_020cad94[mUnk_578];
            func_ov010_020d4eb8((Unk020d0be4Fn) &UnkStruct_020d0be4::func_ov010_020d3e88);
            mUnk_5c8 = 0;
        } else if (mUnk_594 == 1) {
            mUnk_57c = 3;
            func_ov010_020d43f4();
            mUnk_5c8 = 0;
            mUnk_cc.y = 0x4000;
            mUnk_cc.x = 0;
            return 1;
        } else if (mUnk_57c == 3) {
            func_ov010_020d43f4();
            mUnk_5c8 = 0;
            mUnk_cc.y = 0x4000;
            mUnk_cc.x = data_ov010_021214c4[mUnk_2bd];
            return 1;
        } else if (mUnk_57c == 5) {
            func_ov010_020d4eb8((Unk020d0be4Fn) &UnkStruct_020d0be4::func_ov010_020d3574);
            mUnk_5c8 = 0;
            mUnk_cc.y = 0x4000;
            mUnk_cc.x = data_ov010_021214c4[mUnk_2bd];
        } else if (mUnk_57c == 6) {
            func_ov010_020d4eb8((Unk020d0be4Fn) &UnkStruct_020d0be4::func_ov010_020d34cc);
            mUnk_5c8 = 0;
            mUnk_cc.y = -0x4000;
            mUnk_cc.x = data_ov010_021214c4[mUnk_2bd];
        } else {
            if (mUnk_590 != 0) {
                mUnk_5c.z = 0x40000;
                mUnk_5c8 = 0;
            }
            func_ov010_020d4eb8((Unk020d0be4Fn) &UnkStruct_020d0be4::func_ov010_020d361c);
        }
        return 1;
    }
    if (mUnk_58c != 0) {
        mUnk_570 = mUnk_5c.x - data_ov000_020cae1c[mUnk_578];
        func_ov010_020d4eb8((Unk020d0be4Fn) &UnkStruct_020d0be4::func_ov010_020d3e88);
        mUnk_5c9 = 0;
        return 1;
    }
    if (mUnk_588 != 0) {
        func_ov010_020d4eb8((Unk020d0be4Fn) &UnkStruct_020d0be4::func_ov010_020d33c8);
        mUnk_5c9 = 0;
        mUnk_3b4 = 1;
        mUnk_3e6 = 1;
        return 1;
    }
    if (v6 != 0) {
        mUnk_5c.y = -0x20000 - data_ov000_020cad94[mUnk_578];
        func_ov010_020d4eb8((Unk020d0be4Fn) &UnkStruct_020d0be4::func_ov010_020d3e88);
        mUnk_5c9 = 0;
        return 1;
    }
    if (mUnk_594 == 1) {
        mUnk_57c = 3;
        func_ov010_020d43f4();
        if (mUnk_584 == 0) {
            mUnk_cc.y = 0x4000;
            mUnk_cc.x = 0;
        } else {
            mUnk_cc.y = 0;
            mUnk_cc.x = 0;
            mUnk_5a2 = 9;
        }
        return 1;
    }
    if (mUnk_57c == 1) {
        func_ov010_020d43f4();
        mUnk_120.func_ov000_020a46bc();
        mUnk_cc.y = 0x3000;
        mUnk_cc.x = data_ov010_021214c4[mUnk_2bd];
        return 1;
    }
    if (mUnk_57c == 2) {
        mUnk_5c9 = 0x20;
        if (mUnk_5a0 == 13) {
            mUnk_5c.y += 0x4000;
        }
        if (v7 == 3) {
            mUnk_5c2 = 1;
        }
        func_ov010_020d4eb8((Unk020d0be4Fn) &UnkStruct_020d0be4::func_ov010_020d2dc0);
        return 1;
    }
    if (mUnk_57c == 3) {
        func_ov010_020d43f4();
        if (mUnk_584 != 0) {
            mUnk_cc.y = 0;
            mUnk_cc.x = 0;
            mUnk_5a2 = 9;
        } else {
            mUnk_cc.y = 0x4000;
            mUnk_cc.x = data_ov010_021214c4[mUnk_2bd];
        }
        return 1;
    }
    if (mUnk_57c == 4) {
        func_ov010_020d43f4();
        mUnk_120.func_ov000_020a46bc();
        mUnk_cc.y = 0x3a00;
        mUnk_cc.x = data_ov010_021214cc[mUnk_2bd];
        mUnk_5aa = 6;
        mUnk_5ac = 1;
        return 1;
    }
    if (mUnk_57c == 5) {
        func_ov010_020d4eb8((Unk020d0be4Fn) &UnkStruct_020d0be4::func_ov010_020d3574);
        mUnk_cc.y = 0x4000;
        mUnk_cc.x = data_ov010_021214c4[mUnk_2bd];
        return 1;
    }
    if (mUnk_57c == 6) {
        func_ov010_020d4eb8((Unk020d0be4Fn) &UnkStruct_020d0be4::func_ov010_020d34cc);
        mUnk_cc.y = -0x4000;
        mUnk_cc.x = data_ov010_021214c4[mUnk_2bd];
        return 1;
    }
    if (data_ov010_02124020[mUnk_574] != 0) {
        if (mUnk_580 == 3) {
            v7 = 3;
        }
    }
    if (v7 == 3) {
        mUnk_568 = mUnk_5c.y - 0x10000;
        mUnk_cc.y = -0x500;
        mUnk_5c2 = 1;
        if (mUnk_5a0 == 13) {
            mUnk_568 = mUnk_5c.y - 0xc000;
        }
        func_ov010_020d4eb8((Unk020d0be4Fn) &UnkStruct_020d0be4::func_ov010_020d4340);
        return 1;
    }
    mUnk_568 = mUnk_5c.y + 0x10000;
    mUnk_cc.y = 0x500;
    if (mUnk_5a0 == 13) {
        mUnk_5c.y += 0x4000;
    }
    func_ov010_020d4eb8((Unk020d0be4Fn) &UnkStruct_020d0be4::func_ov010_020d438c);
    return 1;
}

s32 UnkStruct_020d0be4::func_v6() {
    if (mUnk_5c5 != 0) {
        mUnk_5c5--;
    }
    if (mUnk_5c7 != 0) {
        mUnk_5c7--;
    }
    func_ov010_020d4e64();
    func_ov010_020d4544();
    func_ov010_020d4d1c();
    if (mUnk_574 != 10 && mUnk_574 != 18) {
        u16 v1 = mUnk_5a0;
        if (v1 != 18 && v1 != 19 && v1 != 20 && v1 != 21 && v1 != 22) {
            this->func_ov000_0209adb0(0);
        }
    }
    mUnk_5bf = 0;
    mUnk_544 = 0;
    return 1;
}

s32 UnkStruct_020d0be4::func_v9() {
    UnkStruct_02039208 v1;
    UnkStruct_020391f8 v2;
    if (mUnk_5c8 != 0) {
        mUnk_4a0.func_0201980c(0)->mTexPlttBase = data_ov010_021214f4[mUnk_5cb] - -(data_ov010_02129368);
        v2.mUnk_04 = mUnk_9c.mUnk_04;
        v2.mUnk_06 = mUnk_9c.mUnk_06;
        v2.mUnk_08 = *&mUnk_9c.mUnk_08;
        v1.x = mUnk_558.mUnk_04;
        v1.y = mUnk_558.mUnk_08;
        v1.z = 0xe0000;
        func_ov000_020a04c0(&v1, &v2, 1);
        func_02044814(&data_0208b6e8, v1.x, v1.y, v1.z);
        func_02044888(&data_0208b6e8, v2.mUnk_06);
        func_020448b4(&data_0208b6e8, v2.mUnk_04);
        func_0204485c(&data_0208b6e8, v2.mUnk_08);
        mUnk_4a0.mUnk_60 = data_0208b6e8;
        mUnk_4a0.func_v3(&mUnk_548);
    }
    if (mUnk_5a0 == 4) {
        v1.x = mUnk_5c.x;
        v1.y = mUnk_5c.y;
        v1.z = mUnk_5c.z;
        v2.mUnk_04 = mUnk_9c.mUnk_04;
        v2.mUnk_06 = mUnk_9c.mUnk_06;
        v2.mUnk_08 = *&mUnk_9c.mUnk_08;
        func_ov000_020a04c0(&v1, &v2, 1);
        func_02044814(&data_0208b6e8, v1.x, v1.y, v1.z);
        func_02044888(&data_0208b6e8, v2.mUnk_06);
        func_020448b4(&data_0208b6e8, v2.mUnk_04);
        func_0204485c(&data_0208b6e8, v2.mUnk_08);
        mUnk_3f8.mUnk_60 = data_0208b6e8;
        mUnk_3f8.func_v3(&mUnk_ec);
        return 1;
    }
    u8 d = mUnk_5c9;
    UnkStruct_020391e8 v3;
    u8 c = 0;
    v3.mUnk_04 = mUnk_ec.x;
    s32 b = 0;
    v3.mUnk_08 = mUnk_ec.y;
    u16 e = mUnk_5a0;
    s32 a;
    if (e == 3) {
        a = data_ov010_021214d4[mUnk_5c6];
    } else if (e == 7) {
        a = data_ov010_021214bc[mUnk_5c6];
        if (mUnk_580 == 3) {
            b = 2;
        }
    } else {
        a = data_ov010_02121580[e];
    }
    if (mUnk_3ea != 0) {
        d = 0x20;
    }
    if (e == 2) {
        c = data_ov010_021214ac[mUnk_5c4];
    }
    v1.x = mUnk_5c.x;
    v1.y = mUnk_5c.y;
    v1.z = mUnk_5c.z;
    func_ov000_020a04c0(&v1, &v2, 1);
    if ((u16) (mUnk_5a0 + 0xfff2) <= 3) {
        func_0200d578(data_ov054_0216fa68[a], v1.x,
                      v1.y + (s32) (((s64) v3.mUnk_08 * 0x8000 + 0x800) >> 12), (u8) (d | b), c, 3, (s32 *) &v3,
                      0, 0, 0);
        return 1;
    }
    if ((u16) (mUnk_5a0 + 0xffee) <= 4) {
        func_0200d578(data_ov054_0216fee4[a], v1.x, v1.y, d, 0, mUnk_5bc, (s32 *) &v3, mUnk_59c, 0, 0);
        return 1;
    }
    if (mUnk_5a0 == 3) {
        func_0200d578(((Unk0200bed4A **) &data_ov011_0212f180)[a], v1.x, v1.y + 0x8000, (u8) (d | b), c, 3,
                      0, 0, 0, 0);
        return 1;
    }
    s32 f;
    if (mUnk_5a0 == 0 || mUnk_5a0 == 6 || mUnk_5a0 == 4 || mUnk_5a0 == 1 || mUnk_5a0 == 13) {
        if (mUnk_5a0 == 13) {
            v1.y -= 0x4000;
        }
        f = (s32) (((s64) v3.mUnk_08 * 0x8000 + 0x800) >> 12);
    } else {
        f = 0x8000;
    }
    func_0200d578(data_ov011_0212f0d8[a], v1.x, v1.y + f, d | b, c, 3, (s32 *) &v3, 0, 0, 0);
    if (data_02085a98 == 1) {
        s32 g = 0;
        if (v1.x < 0x8000) {
            v1.x += 0x100000;
            g = 1;
        } else if (v1.x > 0xf8000) {
            v1.x -= 0x100000;
            g = 1;
        }
        if (g != 0) {
            func_0200d578(data_ov011_0212f0d8[a], v1.x, v1.y + f, d | b, c, 3, (s32 *) &v3, 0, 0, 2);
        }
    }
    return 1;
}

void UnkStruct_020d0be4::func_v12() {}

s32 UnkStruct_020d0be4::func_v3() {
    if (mUnk_574 == 5) {
        data_02085a08 = 0;
    }
    return 1;
}

void UnkStruct_02039208::func_ov010_020d0d18(UnkStruct_02039208 *b) {
    UnkStruct_020d0be4 *v1 = (UnkStruct_020d0be4 *) func_ov000_020a0b64(0x1f, 0x1487, this, 0, 0, 0);
    if (v1 == 0) {
        return;
    }
    v1->mUnk_cc.x = b->x;
    v1->mUnk_cc.y = b->y;
    if (b->x < 0) {
        v1->mUnk_2bd = 1;
    } else {
        v1->mUnk_2bd = 0;
    }
}

UnkStruct_0201325c *func_ov010_020d0cec(UnkStruct_02039208 *a) {
    return func_ov000_020a0b64(0x1f, 0x12, a, 0, 0, 0);
}
