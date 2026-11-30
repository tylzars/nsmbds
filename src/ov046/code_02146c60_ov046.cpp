#include "ov046/code_02146c60_ov046.h"
#include "ov000/code_02099b6c.h"
#include "ov000/code_020a0500.h"
#include "main/code_02013c00.h"
#include "main/code_02005230.h"
#include "main/code_02009560.h"
#include "main/code_02012638.h"
#include "main/code_0200aed8.h"
#include "code_01ffef50.h"
#include "code_02043380.h"
#include "code_020459ac.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

static inline BOOL func_ov046_02147278_inline(s32 a) {
    return a != 0;
}

UnkStruct_ov046_02146c60::~UnkStruct_ov046_02146c60() {}

BOOL UnkStruct_ov046_02146c60::func_v21() {
    mUnk_5b8 = 0;
    Unk0200ace4 a;
    a.mUnk_00 = mUnk_384.mUnk_04 << 12;
    a.mUnk_04 = mUnk_384.mUnk_08 << 12;
    a.mUnk_08 = mUnk_36c.mUnk_04 << 11;
    a.mUnk_0c = mUnk_36c.mUnk_08 << 11;
    if (func_0200ae9c((Unk0200ace4 *) &mUnk_5c, &a, (s8) data_02085a7c)) {
        mUnk_5b8 = 1;
    }
    return 0;
}

BOOL UnkStruct_ov046_02146c60::func_v3() {
    func_ov000_020a4658((u8 *) &mUnk_4bc);
    return 1;
}

void UnkStruct_ov046_02146c60::func_ov046_02146dd0() {
    UnkStruct_02039208 a;
    mUnk_3f4.func_020196dc(0, (Unk020196dc *) &mUnk_58c);
}

void UnkStruct_ov046_02146c60::func_ov046_02146e10() {
    if (mUnk_5b8 & 1) {
        mUnk_3f4.mUnk_04.mFlag |= 4;
    } else {
        mUnk_3f4.mUnk_04.mFlag &= ~4;
    }
}

BOOL UnkStruct_ov046_02146c60::func_v20() {
    if (mUnk_5d4 != 0) {
        mUnk_5d4--;
    }
    func_ov046_02148268();
    func_ov046_02148024();
    func_ov046_02147f58();
    func_ov000_0209adb0(0);
    func_ov046_02147f14();
    func_ov000_020a4714((u8 *) &mUnk_4bc);
    return 1;
}

BOOL UnkStruct_ov046_02146c60::func_ov046_02146e94() {
    if (func_ov000_020a0bf8((s32) this, 0x70) >= 2) {
        return 0;
    }
    if (func_v13(0x80, data_0208b720) == 0) {
        return 0;
    }
    mUnk_f0 = 0x1400;
    mUnk_f4 = 0x1400;
    mUnk_f8 = 0x1400;
    mUnk_5da = 0;
    mUnk_5d4 = 0;
    mUnk_56c = 0;
    mUnk_570 = 0;
    mUnk_574 = 0x10000;
    mUnk_578 = 0x10000;
    ((UnkStruct_020a4820 *) &mUnk_120)->func_ov000_020a47a0((Unk020ca8b8 *) this, &data_ov046_02148438, 0);
    mUnk_134 = mUnk_56c;
    mUnk_138 = mUnk_570;
    mUnk_13c = mUnk_574;
    mUnk_140 = mUnk_578;
    mUnk_1ca = 1;
    ((UnkStruct_020a4820 *) &mUnk_120)->func_ov000_020a46bc();
    ((UnkStruct_020a4820 *) &mUnk_4bc)->func_ov000_020a47a0((Unk020ca8b8 *) this, &data_ov046_0214841c, 0);
    ((UnkStruct_020a4820 *) &mUnk_4bc)->func_ov000_020a46bc();
    mUnk_2bd = func_ov000_0209acd4(this, &mUnk_5c);
    mUnk_4a0.mUnk_04 = 0;
    mUnk_4a0.mUnk_08 = 0;
    mUnk_4ac.mUnk_04 = 0;
    mUnk_4ac.mUnk_08 = 0;
    mUnk_4b9 = 0xff;
    mUnk_4b8 = 0;
    mUnk_49c = -1;
    mUnk_5d6[0] = -1;
    mUnk_5d6[1] = -1;
    mUnk_5ca[0] = 0;
    mUnk_5ca[1] = 0;
    mUnk_5d2 = 0;
    mUnk_2cc = 0;
    mUnk_d0 = data_ov046_0214840c[mUnk_2bd];
    mUnk_d4 = 0;
    mUnk_d8 = 0;
    mUnk_9c.mUnk_06 = data_ov046_021483f8[mUnk_2bd];
    mUnk_8c.mUnk_04.x = 0;
    mUnk_8c.mUnk_04.y = 0x6000;
    mUnk_8c.mUnk_04.z = 0;
    mUnk_36c.mUnk_04 = 0x100;
    mUnk_36c.mUnk_08 = 0x80;
    mUnk_384.mUnk_04 = 0;
    mUnk_384.mUnk_08 = 0;
    mUnk_378.mUnk_04 = 0;
    mUnk_378.mUnk_08 = 0;
    mUnk_5c0 = mUnk_5c.mUnk_04;
    mUnk_5df = mUnk_2bd;
    func_ov046_021482b0(&data_ov046_02148690);
    return 1;
}

BOOL UnkStruct_ov046_02146c60::func_v15() {
    void *a = func_02009cb4(0x4ae);
    void *b = func_02009cb4(0x4ad);
    if (mUnk_3f4.func_02019530((NNSG3dResFileHeader *) a, b, 0, 0, 0)) {
        return 1;
    }
    return 0;
}

BOOL UnkStruct_ov046_02146c60::func_ov046_021470c8() {
    s32 v1 = mUnk_5e1;
    if (v1 == 0) {
        mUnk_5e1 = v1 + 1;
        mUnk_5ce = 0x40;
        func_02012398(0x99, (Unk02012038 *) &mUnk_5c);
    } else if (v1 != -1) {
        s32 v2 = (mUnk_3f4.mUnk_90.mUnk_04 + 0x1000) & -0x1000;
        if (v2 == 0x2a000 && mUnk_5bc != v2) {
            func_02012398(0x94, (Unk02012038 *) &mUnk_5c);
        }
        mUnk_5bc = v2;
        mUnk_5c4 -= 0x200;
        if (mUnk_5c4 <= 0x800) {
            mUnk_5c4 = 0x800;
        }
        func_ov046_02147884(mUnk_5c4);
        func_ov046_02147d3c();
        if (mUnk_5ce != 0) {
            mUnk_5ce--;
        } else {
            Unk02020608 *p = func_02020608(mUnk_5dd);
            p->func_ov010_02104a74((s32) this, 0, 0, 6);
            func_ov046_021482b0(&data_ov046_02148690);
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return 1;
}

BOOL UnkStruct_ov046_02146c60::func_ov046_021471dc() {
    s32 v1 = mUnk_5e1;
    if (v1 == 0) {
        mUnk_5e1 = v1 + 1;
        mUnk_2cc = 0x5a;
        mUnk_3f4.func_02019440(0, 0, 0x800, 0);
    } else if (v1 != -1) {
        func_ov046_0214779c(mUnk_5c4);
        func_ov046_02147d3c();
        if (mUnk_2cc == 0) {
            func_ov046_021482b0(&data_ov046_02148688);
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return 1;
}

BOOL UnkStruct_ov046_02146c60::func_ov046_02147278() {
    s32 v2;
    Unk02020608 *v1;
    s32 v3 = mUnk_5e1;
    if (v3 == 0) {
        mUnk_5e1 = v3 + 1;
        s32 v4 = 0;
        mUnk_3f4.func_02019440(1, 0x40000000, 0x800, v4);
        mUnk_5c.mUnk_0c = 0x100000;
        mUnk_5c4 = 0xc00;
        mUnk_5db = v4;
        mUnk_5d2 = v4;
        mUnk_5d4 = v4;
        mUnk_5d8 = v4;
    } else if (v3 == -1) {
        mUnk_5c.mUnk_0c = 0x80000;
    } else {
        v2 = (mUnk_3f4.mUnk_90.mUnk_04 + 0x1000) & -0x1000;
        if (v2 == 0x10000 && mUnk_5bc != v2) {
            func_02012398(0x93, (Unk02012038 *) &mUnk_5c);
        }
        if (v2 == 0x2a000 && mUnk_5bc != v2) {
            func_02012398(0x94, (Unk02012038 *) &mUnk_5c);
        }
        mUnk_5bc = v2;
        if (v2 == 0x21000 && mUnk_5d8 == 0) {
            mUnk_5d4 = 16;
            mUnk_5d8 = 1;
        }
        if (v2 >= 0x21000 && v2 <= 0x25000) {
            mUnk_5c4 += 0x800;
            if (mUnk_5c4 >= 0x2000) {
                mUnk_5c4 = 0x2000;
            }
        } else {
            mUnk_5c4 -= 0x1000;
            if (mUnk_5c4 <= 0x800) {
                mUnk_5c4 = 0x800;
            }
        }
        if (v2 < 0x14000) {
            func_ov046_02147884(mUnk_5c4);
        } else {
            func_ov046_0214779c(mUnk_5c4);
        }
        func_ov046_02147d3c();
        if (v2 >= 0x12000 && v2 <= 0x2c000) {
            mUnk_5da = 1;
            if (func_ov046_02148004()) {
                mUnk_5dd = mUnk_4bc.mUnk_a7;
                mUnk_5db = 1;
            }
        } else {
            mUnk_5db = 0;
            mUnk_5da = 0;
        }
        if (mUnk_5db != 0) {
            if ((u16) (mUnk_1c0 & 1) != 0 && mUnk_5d9 == 0) {
                v1 = func_02020608(mUnk_5dd);
                if (!func_ov046_02147278_inline(data_0208b350[v1->mUnk_11e]) &&
                    ((UnkStruct_0209a0f4 *) v1)->func_v45(1)) {
                    mUnk_5d9 = 1;
                }
            }
            if (v2 >= 0x2a000 && v2 <= 0x2c000) {
                mUnk_5c.mUnk_0c = 0x80000;
                Unk02020608 *p = func_02020608(mUnk_5dd);
                if (mUnk_5d9 != 0) {
                    p->mUnk_77c |= 8;
                    func_ov046_021482b0(&data_ov046_02148680);
                }
            } else {
                if (mUnk_5d2 == 0 && mUnk_5d9 != 0) {
                    v1 = func_02020608(mUnk_5dd);
                    UnkStruct_02039208 *w = &v1->mUnk_5c;
                    UnkStruct_02039208 a;
                    a.mUnk_04 = w->mUnk_04;
                    a.mUnk_08 = w->mUnk_08;
                    a.mUnk_0c = w->mUnk_0c;
                    UnkStruct_02039208 b = ((UnkStruct_02039208(*)(UnkStruct_02039208 *, Vec3 *)) func_02045b90)(
                        &mUnk_58c, (Vec3 *) &a.mUnk_04);
                    s32 v5 = b.mUnk_04;
                    b.mUnk_0c = 0;
                    if (v5 < 0) {
                        v5 = -v5;
                    }
                    if (v5 <= 0xc000) {
                        s32 v6 = b.mUnk_08;
                        if (v6 < 0) {
                            v6 = -v6;
                        }
                        if (v6 <= 0xc000) {
                            v1->mUnk_77c |= 8;
                            mUnk_5d2 = 1;
                        }
                    }
                    b = func_ov000_02098814(b);
                    func_02045abc((Unk02039208 *) &b, 0x2000);
                    s32 v7 = a.mUnk_04 + b.mUnk_04;
                    s32 v8 = a.mUnk_08 + b.mUnk_08;
                    s32 v9 = a.mUnk_0c;
                    a.mUnk_04 = v7;
                    a.mUnk_08 = v8;
                    v1->mUnk_5c.mUnk_04 = v7;
                    v1->mUnk_5c.mUnk_08 = v8;
                    v1->mUnk_5c.mUnk_0c = v9;
                }
                v1->mUnk_b4 = 0;
                v1->mUnk_cc.mUnk_04 = 0;
                v1->mUnk_cc.mUnk_08 = 0;
                v1->mUnk_d8 = 0;
            }
        }
        if (v2 >= 0x40000) {
            if (mUnk_5d9 == 0) {
                func_ov046_021482b0(&data_ov046_021486a0);
            } else {
                func_ov046_021482b0(&data_ov046_02148680);
            }
        }
        if (mUnk_5d4 == 0) {
            mUnk_3f4.mUnk_90.func_0201feb8();
        }
    }
    return 1;
}

BOOL UnkStruct_ov046_02146c60::func_ov046_021476a8() {
    s32 v1 = mUnk_5e1;
    if (v1 == 0) {
        mUnk_5e1 = v1 + 1;
        mUnk_3f4.func_02019440(0, 0, 0x800, 0);
    } else if (v1 != -1) {
        func_ov046_02147884(0x1400);
        func_ov046_02147d3c();
        if (mUnk_5de == 0) {
            s32 v2 = mUnk_57c.mUnk_04;
            s32 v3 = mUnk_57c.mUnk_08;
            if (v2 < 0) {
                v2 = -v2;
            }
            if (v3 < 0) {
                v3 = -v3;
            }
            if (MUL_FIXED12_ROUNDED(v2, v2) + MUL_FIXED12_ROUNDED(v3, v3) <= 0x1900000) {
                func_ov000_020a069c(0, 0);
                func_ov046_021482b0(&data_ov046_02148698);
            }
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return 1;
}

void UnkStruct_ov046_02146c60::func_ov046_0214779c(s32 a) {
    UnkStruct_02039208 b;
    b.mUnk_04 = mUnk_57c.mUnk_04;
    b.mUnk_08 = mUnk_57c.mUnk_08;
    b.mUnk_0c = mUnk_57c.mUnk_0c;
    b.mUnk_0c = 0;
    s16 v1;
    if (mUnk_2bd != 0) {
        v1 = func_02043b6c(b.mUnk_04, -b.mUnk_08) + 0x4000;
    } else {
        v1 = func_02043b6c(b.mUnk_04, b.mUnk_08) - 0x4000;
    }
    func_020433f8(&mUnk_9c.mUnk_04, v1, 0x200);
    b = func_ov000_02098814(b);
    func_02045abc((Unk02039208 *) &b, a);
    s32 v2 = b.mUnk_08;
    mUnk_d0 = b.mUnk_04;
    mUnk_d4 = v2;
    mUnk_d8 = 0;
    func_ov000_020a0a70();
}

void UnkStruct_ov046_02146c60::func_ov046_02147884(s32 a) {
    Unk02020608 *p = func_ov000_020a069c(0, 0);
    UnkStruct_02039208 *w = &p->mUnk_5c;
    UnkStruct_02039208 b;
    b.mUnk_04 = w->mUnk_04;
    b.mUnk_08 = w->mUnk_08;
    b.mUnk_0c = w->mUnk_0c;
    UnkStruct_02039208 *u = (UnkStruct_02039208 *) &mUnk_8c;
    UnkStruct_02039208 c;
    c.mUnk_04 = u->mUnk_04;
    c.mUnk_08 = u->mUnk_08;
    c.mUnk_0c = u->mUnk_0c;
    UnkStruct_02039208 e = ((UnkStruct_02039208(*)(UnkStruct_02039208 *, Vec3 *)) func_02045bdc)(
        &(UnkStruct_02039208 &) ((UnkStruct_02039208(*)(UnkStruct_02039208 *, Vec3 *)) func_02045b90)(
            &b, (Vec3 *) &mUnk_5c.mUnk_04),
        (Vec3 *) &c.mUnk_04);
    mUnk_57c.mUnk_04 = e.mUnk_04;
    mUnk_57c.mUnk_08 = e.mUnk_08;
    mUnk_57c.mUnk_0c = e.mUnk_0c;
    e.mUnk_0c = 0;
    u8 v1 = func_ov000_0209acd4(this, &mUnk_5c);
    if (mUnk_2bd == v1) {
        s16 v2;
        if (mUnk_2bd != 0) {
            v2 = func_02043b6c(e.mUnk_04, -e.mUnk_08) + 0x4000;
        } else {
            v2 = func_02043b6c(e.mUnk_04, e.mUnk_08) - 0x4000;
        }
        func_020433f8(&mUnk_9c.mUnk_04, v2, 0x200);
    } else {
        mUnk_2bd = v1;
        mUnk_5de = 1;
    }
    e = func_ov000_02098814(e);
    func_02045abc((Unk02039208 *) &e, a);
    s32 v3 = e.mUnk_08;
    mUnk_d0 = e.mUnk_04;
    mUnk_d4 = v3;
    mUnk_d8 = 0;
    func_ov000_020a0a70();
}

// non-matching: regs: d.mUnk_04 from ldr [sp, #40] is in r3, not r1, for the cmp, rsblt and movge; smull r2, r1, r3, r0
// and smull r2, r1, ip, r0, not smull r2, r1, r0, r1 and smull r2, r1, r0, ip; 8 words differ (first +0x118)
BOOL UnkStruct_ov046_02146c60::func_ov046_02147a18() {
    s32 v1 = mUnk_5e1;
    if (v1 == 0) {
        mUnk_5e1 = v1 + 1;
        mUnk_d0 = data_ov046_0214840c[mUnk_2bd];
        mUnk_d4 = 0;
        mUnk_d8 = 0;
        mUnk_d0 = 0;
        mUnk_d4 = 0;
        mUnk_3f4.func_02019440(0, 0, 0x800, 0);
        mUnk_c4 = 16;
        mUnk_5dc = 0;
    } else if (v1 != -1) {
        func_ov046_02147c14();
        if (func_ov046_02147d3c()) {
            mUnk_3f4.mUnk_90.mUnk_08 = 0x800;
        }
        if (mUnk_5de == 0) {
            Unk02020608 *p = func_ov000_020a069c(0, 0);
            UnkStruct_02039208 *w = &p->mUnk_5c;
            UnkStruct_02039208 a;
            a.mUnk_04 = w->mUnk_04;
            a.mUnk_08 = w->mUnk_08;
            a.mUnk_0c = w->mUnk_0c;
            UnkStruct_02039208 *u = (UnkStruct_02039208 *) &mUnk_8c;
            UnkStruct_02039208 b;
            b.mUnk_04 = u->mUnk_04;
            b.mUnk_08 = u->mUnk_08;
            b.mUnk_0c = u->mUnk_0c;
            UnkStruct_02039208 d = ((UnkStruct_02039208(*)(UnkStruct_02039208 *, Vec3 *)) func_02045bdc)(
                &(UnkStruct_02039208 &) ((UnkStruct_02039208(*)(UnkStruct_02039208 *, Vec3 *)) func_02045b90)(
                    &a, (Vec3 *) &mUnk_5c.mUnk_04),
                (Vec3 *) &b.mUnk_04);
            s32 v4 =
                MUL_FIXED12_ROUNDED(d.mUnk_04 < 0 ? -d.mUnk_04 : d.mUnk_04, d.mUnk_04 < 0 ? -d.mUnk_04 : d.mUnk_04);
            s32 v5 =
                MUL_FIXED12_ROUNDED(d.mUnk_08 < 0 ? -d.mUnk_08 : d.mUnk_08, d.mUnk_08 < 0 ? -d.mUnk_08 : d.mUnk_08);
            BOOL v6 = 0;
            if (v4 + v5 <= 0x3840000) {
                if (data_0208b350[p->mUnk_11e] != 0) {
                    v6 = 1;
                }
                if (!v6) {
                    func_ov046_021482b0(&data_ov046_02148688);
                }
            }
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return 1;
}

void UnkStruct_ov046_02146c60::func_ov046_02147c14() {
    if ((data_02088bd8 & 7) == 0) {
        u8 v1 = (mUnk_5e0 & 1) & 0xff;
        mUnk_d4 += data_ov046_021483fc[v1];
        if (mUnk_d4 == data_ov046_02148404[v1]) {
            mUnk_5e0++;
        }
    }
    UnkStruct_02039208 a;
    a.mUnk_04 = mUnk_d0;
    a.mUnk_08 = mUnk_d4;
    a.mUnk_0c = mUnk_d8;
    a.mUnk_0c = 0;
    a = func_ov000_02098814(a);
    s16 v2;
    if (mUnk_2bd != 0) {
        v2 = func_02043b6c(a.mUnk_04, -a.mUnk_08) + 0x4000;
    } else {
        v2 = func_02043b6c(a.mUnk_04, a.mUnk_08) - 0x4000;
    }
    func_020433f8(&mUnk_9c.mUnk_04, v2, 0x40);
    func_ov046_02147d88();
    func_ov000_020a08c4();
    func_ov000_020a0a70();
}

BOOL UnkStruct_ov046_02146c60::func_ov046_02147d3c() {
    if (mUnk_5de != 0) {
        if (func_ov000_020993ec(data_ov046_021483f8, data_ov046_021483f4)) {
            mUnk_5de = 0;
        }
        if (mUnk_5de == 0) {
            return 1;
        }
    }
    return 0;
}

BOOL UnkStruct_ov046_02146c60::func_ov046_02147d88() {
    s32 v1;
    if (mUnk_5df != 0) {
        v1 = (mUnk_5c0 - 0x60000 < mUnk_5c.mUnk_04) ? 1 : 2;
    } else {
        v1 = (mUnk_5c0 + 0x60000 > mUnk_5c.mUnk_04) ? 1 : 2;
    }
    if (v1 == 1) {
        mUnk_5dc = 0;
        mUnk_c4 = 0x80;
        mUnk_e0 = data_ov046_02148414[mUnk_5df];
    } else if (v1 == 2) {
        if (mUnk_5dc == 0 && mUnk_5de == 0) {
            mUnk_2bd ^= 1;
            mUnk_5de = 1;
            mUnk_5dc = 1;
            mUnk_3f4.mUnk_90.mUnk_08 = 0x1800;
        }
        mUnk_c4 = 0x40;
        mUnk_e0 = 0;
        if (mUnk_d0 == 0) {
            mUnk_5df ^= 1;
            return 1;
        }
    }
    return 0;
}

void UnkStruct_ov046_02146c60::func_ov000_0209c9d0(s32 a, s32 b, s32 c, u8 d) {
    s32 v1;
    for (v1 = 0; v1 < func_020202a0(); v1++) {
        Unk02020608 *p = func_02020608(v1);
        if (p != 0 && p->mUnk_688 == this) {
            func_ov011_0212bde0(p, this);
        }
    }
    if (mUnk_3f0 != 0) {
        mUnk_5c.mUnk_0c = -0x180000;
    } else {
        mUnk_5c.mUnk_0c = 0x180000;
    }
    mUnk_3e3 = d;
    mUnk_3e4 = 1;
    mUnk_bc = c;
    mUnk_d0 = a;
    mUnk_d4 = b;
    mUnk_d8 = 0;
    mUnk_24c = 0;
    mUnk_340 = 2;
}

void UnkStruct_ov046_02146c60::func_ov046_02147f14() {
    mUnk_56c = mUnk_58c.mUnk_04 - mUnk_5c.mUnk_04;
    mUnk_570 = mUnk_58c.mUnk_08 - mUnk_5c.mUnk_08;
    mUnk_134 = mUnk_56c;
    mUnk_138 = mUnk_570;
    mUnk_13c = mUnk_574;
    mUnk_140 = mUnk_578;
}

void UnkStruct_ov046_02146c60::func_ov046_02147f58() {
    s32 v1 = (u16) mUnk_9c.mUnk_04 >> 4;
    s32 v2 = (u16) mUnk_9c.mUnk_06 >> 4;
    s32 v3 = MUL_FIXED12_ROUNDED(data_02080304[v1 * 2 + 1], 0x10000);
    mUnk_4bc.mUnk_14 = MUL_FIXED12_ROUNDED(v3, data_02080304[v2 * 2]);
    s32 v4 = MUL_FIXED12_ROUNDED(data_02080304[v1 * 2], 0x10000);
    mUnk_4bc.mUnk_18 = -v4;
}

BOOL UnkStruct_ov046_02146c60::func_ov046_02148004() {
    return (u16) (mUnk_4bc.mUnk_a0 & 1) != 0;
}

void UnkStruct_ov046_02146c60::func_ov046_02148024() {
    if (mUnk_5d6[0] >= 0) {
        func_ov046_02148064(0);
    }
    if (mUnk_5d6[1] >= 0) {
        func_ov046_02148064(1);
    }
}

void UnkStruct_ov046_02146c60::func_ov046_02148064(s32 a) {
    if (mUnk_5ca[a] != 0) {
        mUnk_5ca[a]--;
    }
    if (mUnk_5ca[a] != 0) {
        Unk02020608 *p = func_02020608(mUnk_5d6[a]);
        p->mUnk_b4 = mUnk_59c[a].mUnk_04;
        p->mUnk_cc.mUnk_08 = p->mUnk_cc.mUnk_08 + mUnk_59c[a].mUnk_08;
        return;
    }
    mUnk_5d6[a] = -1;
    mUnk_5ca[a] = 0;
}

void UnkStruct_ov046_02146c60::func_ov000_0209d84c() {
    if (mUnk_5d2 != 0) {
        return;
    }
    mUnk_3f4.func_02019440(0, 0, 0x800, 0);
    func_ov000_020a4658((u8 *) &mUnk_4bc);
    UnkStruct_020986e0::func_ov000_0209d84c();
    mUnk_3bc = 0x18;
    mUnk_3a8 = 0x1000;
}

void UnkStruct_ov046_02146c60::func_ov000_0209d988() {}

void UnkStruct_ov046_02146c60::func_ov000_0209cfc0() {}
