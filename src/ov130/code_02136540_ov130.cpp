#include "ov130/code_02136540_ov130.h"
#include "ov130/code_021379dc_ov130.h"
#include "ov130/code_021226e0_ov130.h"
#include "ov130/code_021251b0_ov130.h"
#include "ov000/code_020b16a0.h"
#include "main/code_02023f80.h"
#include "main/code_02023f04.h"
#include "main/code_02012638.h"
#include "main/code_02003bf8.h"
#include "main/code_020017bc.h"
#include "main/code_020018ec.h"
#include "main/code_020132a0.h"
#include "main/code_0200da60.h"
#include "main/code_02007f70.h"
#include "main/code_0200a234.h"
#include "main/code_02013c00.h"
#include "main/unk_types.h"
#include "code_02044cc8.h"
#include "code_01ffc9dc.h"
#include "code_01ffc918.h"
#include "code_0206cf30.h"

inline UnkStruct_020391e8::UnkStruct_020391e8() {}

inline UnkStruct_020391e8::~UnkStruct_020391e8() {}

inline UnkStruct_02039208::UnkStruct_02039208() {}

UnkStruct_021364f8::UnkStruct_021364f8() {}

void UnkStruct_021366b0::func_ov130_02136560(s32 a) {
    if (a & 1) {
        mUnk_04 = 336;
    } else {
        mUnk_04 = -80;
    }
    s32 v1 = mUnk_06 << 12;
    UnkStruct_020391e8 v2(0x80000, v1);
    {
        UnkStruct_020391e8 v3(0x80000, v1);
        func_ov130_021244e8(&v3, 0x20000);
    }
}

BOOL UnkStruct_021366b0::func_ov130_021365c8(s32 a) {
    BOOL v1 = func_ov130_021245d0(a);
    if (v1 != 0) {
        func_ov130_021247b8();
        func_ov130_021232bc(30);
    }
    return v1;
}

void UnkStruct_021366b0::func_v3() {
    func_ov130_02126290(((void **) &data_02042590)[mUnk_40 + mUnk_10], mUnk_04, mUnk_06);
}

void UnkStruct_021366b0::func_ov130_02136630(s32 a, s32 b, s32 c, s32 d) {
    if (d == data_020887f0) {
        mUnk_40 = data_ov130_02139538[b];
    } else {
        mUnk_40 = data_ov130_02139530[b];
    }
    mUnk_44 = c;
    func_ov130_0212469c(1, 384, (s16) (48 * (a + 1)), 72, 16);
}

UnkStruct_021366b0::~UnkStruct_021366b0() {}

UnkStruct_021366b0::UnkStruct_021366b0() {}

void UnkStruct_021371a0::func_v8(s32 a) {}

void UnkStruct_021371a0::func_v7() {}

void UnkStruct_021371a0::func_v6() {}

void UnkStruct_021371a0::func_v5(s32 a) {}

void UnkStruct_021371a0::func_v4(s32 a) {}

void UnkStruct_021371a0::func_ov130_0213672c(s32 a) {
    s32 i;
    s32 j;
    s32 k;
    switch (a) {
        case 1:
            for (i = 0; i < 3; i++) {
                mUnk_008[i].mUnk_10 = 0;
                mUnk_008[i].func_ov130_02136560(i);
                mUnk_1f8[i] = &mUnk_008[i];
            }
            mUnk_20d = 3;
            return;
        case 2:
            mUnk_0e0[3].mUnk_10 = 0;
            func_ov130_02137508();
            for (j = 0; j < 4; j++) {
                mUnk_1f8[j] = &mUnk_0e0[j];
            }
            mUnk_20d = 4;
            func_v4(154);
            return;
        case 3:
            func_v5(156);
            goto L1;
        case 5:
            mUnk_170[0].func_ov130_02136234();
            mUnk_20d = 1;
            func_v5(157);
            return;
        case 7:
            func_v5(158);
            goto L1;
        case 8:
            func_v5(161);
        case 9:
        L1:
            for (k = 0; k < 2; k++) {
                mUnk_170[k].mUnk_10 = 0;
                mUnk_170[k].func_ov130_0213626c(k);
                mUnk_1f8[k] = &mUnk_170[k];
            }
            mUnk_20d = 2;
            return;
    }
}

void UnkStruct_021371a0::func_ov130_021368a4(s32 a) {
    switch (a) {
        case 0:
            func_ov130_02136a20();
            break;
        case 6:
            PM_ForceToPowerOff();
            break;
        case 10: {
            u8 v1 = mUnk_20a;
            if (v1 == 7) {
                func_v5(159);
                if (func_020128fc() == 0) {
                    func_02023f80(167, 0, 1);
                }
                func_ov130_021226e0();
                func_ov130_02136a00(0, 60);
                data_02085974 &= ~16;
                data_0203ab6c = 0;
            } else if (v1 == 8) {
                func_v5(157);
                func_ov130_02136a00(6, 120);
                func_ov130_02123688(30);
            }
            mUnk_20a = 10;
            return;
        }
        case 4:
            if (func_ov130_02122958() != 0) {
                break;
            }
            a = 5;
        default:
            func_v6();
            func_v7();
            func_ov130_0213672c(a);
            break;
    }
    mUnk_20c = 0;
    mUnk_20a = a;
}

void UnkStruct_021371a0::func_ov130_02136a00(s32 a, s32 b) {
    mUnk_20b = a;
    mUnk_20c = 1;
    mUnk_208 = b;
}

s32 UnkStruct_021371a0::func_v3(s32 a) {
    return 1;
}

void UnkStruct_021371a0::func_ov130_02136a20() {
    if (mUnk_20a != 0) {
        if (func_v3(mUnk_20a) != 0) {
            mUnk_20d = 0;
            mUnk_20c = 0;
            mUnk_20a = 0;
        }
    }
}

void UnkStruct_021371a0::func_v2() {}

void UnkStruct_021371a0::func_ov130_02136a5c(s32 a) {
    func_v2();
    func_ov130_021368a4(a);
    if (a == 1) {
        func_ov130_021232bc(24);
    } else if (a == 8) {
        func_ov130_021232bc(30);
    }
}

u8 UnkStruct_021371a0::func_ov130_02136ab8() {
    s32 i;
    for (i = 0; i < mUnk_20d; i++) {
        mUnk_1f8[i]->func_v3();
    }
    if (mUnk_20a == 2) {
        func_ov130_02126290(data_02042590.mUnk_0f4, 128, 28);
        func_ov130_02126290(data_02042590.mUnk_0f8, 40, 56);
    }
    return mUnk_20a;
}

void UnkStruct_021371a0::func_ov130_02136b3c() {
    s32 i;
    for (i = 0; i < mUnk_20d; i++) {
        if (mUnk_170[i].func_ov130_021362d4(mUnk_20e) != 0) {
            mUnk_004 = i;
            func_v8(i);
            func_ov130_02136a00(0, 20);
            return;
        }
    }
}

void UnkStruct_021371a0::func_ov130_02136bb0() {
    if (mUnk_170[0].func_ov130_021362d4(-1) != 0) {
        func_ov130_02136a00(10, 20);
        func_ov130_021232bc(31);
    } else if (mUnk_170[1].func_ov130_021362d4(-1) != 0) {
        func_ov130_02136a00(0, 20);
        func_ov130_021232bc(30);
    }
}

void UnkStruct_021371a0::func_ov130_02136c18() {
    if (mUnk_170[0].func_ov130_021362d4(-1) != 0) {
        func_v5(160);
        func_ov130_02136a00(10, 120);
        func_ov130_021232bc(31);
        data_02085974 |= 16;
        data_0203ab6c = 1;
    } else if (mUnk_170[1].func_ov130_021362d4(-1) != 0) {
        func_ov130_02136a00(1, 20);
        func_ov130_021232bc(30);
    }
}

void UnkStruct_021371a0::func_ov130_02136cb8() {
    if (mUnk_170[0].func_ov130_021362d4(-1) != 0) {
        func_ov130_02136a00(6, 120);
        func_ov130_021232bc(31);
        func_ov130_02123688(30);
    }
}

void UnkStruct_021371a0::func_ov130_02136cf8() {
    if (mUnk_170[0].func_ov130_021362d4(mUnk_20e) != 0) {
        func_ov130_02136a00(4, 20);
        func_ov130_021232bc(31);
        func_ov130_02123688(16);
    } else if (mUnk_170[1].func_ov130_021362d4(mUnk_20e) != 0) {
        func_ov130_02136a00(1, 20);
        func_ov130_021232bc(30);
    }
}

void UnkStruct_021371a0::func_ov130_02136d68() {
    if (mUnk_0e0[0].mUnk_0c != 0) {
        return;
    }
    if (mUnk_0e0[1].mUnk_0c != 0) {
        return;
    }
    if (mUnk_0e0[2].mUnk_0c != 0) {
        return;
    }
    u8 v1 = data_02088bdc.mUnk_344;
    if (mUnk_0e0[0].func_ov130_02136424() != 0 || mUnk_0e0[2].func_ov130_02136424() != 0) {
        if (v1 == 2) {
            v1 = 0;
        } else {
            v1 = v1 + 1;
        }
    } else if (mUnk_0e0[1].func_ov130_02136424() != 0) {
        if (v1 == 0) {
            v1 = 2;
        } else {
            v1 = v1 - 1;
        }
    }
    if (v1 == data_02088bdc.mUnk_344) {
        return;
    }
    func_02023f04(v1);
    mUnk_0e0[0].func_ov130_0213640c(v1);
    func_ov130_021232bc(32);
}

void UnkStruct_021371a0::func_ov130_02136e40() {
    s32 i;
    UnkStruct_021366b0 *p = &mUnk_008[0];
    for (i = 0; i < 3; i++, p++) {
        if (p->func_ov130_021365c8(mUnk_20e) != 0) {
            break;
        }
    }
    if (i < 3) {
        func_ov130_02136a00(mUnk_008[i].mUnk_44, 20);
    } else if (func_ov130_02122758(mUnk_20e) != 0) {
        func_ov130_02136a00(0, 20);
        func_ov130_021232bc(24);
    }
}

u8 UnkStruct_021371a0::func_ov130_02136ec4() {
    s32 i;
    for (i = 0; i < mUnk_20d; i++) {
        mUnk_1f8[i]->func_v2();
    }

    if (mUnk_20a != 0) {
        if (mUnk_20c == 0) {
            switch (mUnk_20a) {
                case 1:
                    func_ov130_02136e40();
                    break;

                case 2:
                    func_ov130_02136d68();
                    if (mUnk_0e0[3].func_ov130_02136424() != 0) {
                        if (func_02046c88() == 0 && func_0201301c(&data_02088f18) == 0) {
                            func_02023f80(164, 4, 1);
                        }
                        func_ov130_02136a00(0, 20);
                        func_ov130_021232bc(33);
                    }
                    break;

                case 3:
                    func_ov130_02136cf8();
                    break;

                case 5:
                    func_ov130_02136cb8();
                    break;

                case 7:
                    func_ov130_02136c18();
                    break;

                case 8:
                    func_ov130_02136bb0();
                    break;

                case 9:
                    func_ov130_02136b3c();
                    break;
            }

        } else if (mUnk_20c == 1) {
            if (func_02043398(&mUnk_208) == 0) {
                u8 v1 = data_020887fc;
                BOOL v3 = 0;
                BOOL v2 = 0;
                if (v1 != 0) {
                    if (v1 != 9) {
                        v2 = 1;
                    } else {
                        v2 = 0;
                    }
                }
                if (v2 != 0) {
                    if (v1 != 8) {
                        v3 = 1;
                    }
                }
                if (v3 != 0) {
                    func_0200e7c4(0);
                    mUnk_20c = 2;
                    if (mUnk_20a == 2) {
                        func_v4(155);
                    }
                } else {
                    func_ov130_021368a4(mUnk_20b);
                }
            }
        } else {
            if (func_0200e7ac(0) != 0) {
                func_0200e7b8(0);
                func_ov130_021368a4(mUnk_20b);
            }
        }
    }
    return mUnk_20a;
}

void UnkStruct_021371a0::func_ov130_021370c4(s32 a) {
    mUnk_20e = a;
    if (func_ov130_02137508() == 2) {
        mUnk_008[0].func_ov130_02136630(0, 0, 0, a);
        mUnk_008[1].func_ov130_02136630(1, 1, 3, a);
        mUnk_008[2].func_ov130_02136630(2, 2, 2, a);
    } else {
        mUnk_008[0].func_ov130_02136630(0, 0, 0, a);
        mUnk_008[1].func_ov130_02136630(1, 2, 2, a);
        mUnk_008[2].func_ov130_02136630(2, 3, 7, a);
    }
    mUnk_170[0].func_ov130_02136334(0, a);
    mUnk_170[1].func_ov130_02136334(1, a);
}

UnkStruct_021371a0::~UnkStruct_021371a0() {}

UnkStruct_021371a0::UnkStruct_021371a0() {
    mUnk_20a = 0;
    mUnk_20c = 0;
    mUnk_20e = data_020887f0;
    mUnk_20d = 0;
    for (s32 i = 0; i < 4; i++) {
        mUnk_1f8[i] = 0;
    }
    mUnk_0e0[0].func_ov130_021364a0(data_02088bdc.mUnk_344 & 0xff, data_ov130_02139520[0], data_ov130_0213952c[0]);
    mUnk_0e0[1].func_ov130_021364a0(3, data_ov130_02139520[1], data_ov130_0213952c[1]);
    mUnk_0e0[2].func_ov130_021364a0(4, data_ov130_02139520[2], data_ov130_0213952c[2]);
    mUnk_0e0[3].func_ov130_021364a0(5, data_ov130_02139520[3], data_ov130_0213952c[3]);
}

s32 func_ov130_02137420(void) {
    return data_ov130_0213b348;
}

void func_ov130_02137430(s32 a) {
    data_ov130_0213b348 = a;
}

s32 func_ov130_02137440(void) {
    return data_ov130_0213b334;
}

void func_ov130_02137450(s32 a) {
    data_ov130_0213b334 = a;
}

s32 func_ov130_02137460(void) {
    return data_ov130_021395cc;
}

void func_ov130_02137470(s32 a) {
    data_ov130_021395cc = a;
}

s32 func_ov130_02137480(void) {
    return data_ov130_0213b338;
}

void func_ov130_02137490(s32 a) {
    data_ov130_0213b338 = a;
}

u8 func_ov130_021374a0(void) {
    return data_ov130_0213b33c == data_020887f0;
}

s32 func_ov130_021374c8(void) {
    return data_ov130_0213b33c;
}

void func_ov130_021374d8(u8 a) {
    data_ov130_0213b33c = a;
}

s32 func_ov130_021374e8(void) {
    return data_ov130_0213b340;
}

void func_ov130_021374f8(s32 a) {
    data_ov130_0213b340 = a;
}

s32 func_ov130_02137508(void) {
    return data_ov130_0213b344;
}

void func_ov130_02137518(u32 a) {
    data_ov130_0213b344 = a;
}

void func_ov130_02137528(Unk021395d0 *a, UnkStruct_02039208 *b, UnkStruct_02039208 *c) {
    UnkStruct_02039208 v1;
    v1.mUnk_04 = c->mUnk_04;
    v1.mUnk_08 = c->mUnk_08;
    v1.mUnk_0c = c->mUnk_0c;
    UnkStruct_02039208 v2;
    v2.mUnk_04 = b->mUnk_04;
    v2.mUnk_08 = b->mUnk_08;
    v2.mUnk_0c = b->mUnk_0c;
    if (func_020458b0((Unk02039208 *) &v1) != 0 && func_020458b0((Unk02039208 *) &v2) != 0) {
        s32 s = FX_Sqrt((VEC_DotProduct(&((Unk02039208 *) &v2)->mUnk_04, (Vec3 *) &v1.mUnk_04) + 0x1000) << 1);
        UnkStruct_02039208 v3(v1.mUnk_04, v1.mUnk_08, v1.mUnk_0c);
        Unk02039208 t;
        func_02045958(&t, (Unk02039208 *) &v1, (Vec3 *) &v2.mUnk_04, (Vec3 *) &v3.mUnk_04);
        v1.mUnk_04 = t.mUnk_04.x;
        v1.mUnk_08 = t.mUnk_04.y;
        v1.mUnk_0c = t.mUnk_04.z;
        ((UnkStruct_02039208 *) &t)->UnkStruct_02039208::~UnkStruct_02039208();
        s32 v4 = s < 0 ? -s : s;
        if (v4 > 4) {
            s32 v5 = func_01ffc9c0(0x1000, s);
            a->mUnk_00 = MUL_FIXED12_ROUNDED(v1.mUnk_04, v5);
            a->mUnk_04 = MUL_FIXED12_ROUNDED(v1.mUnk_08, v5);
            a->mUnk_08 = MUL_FIXED12_ROUNDED(v1.mUnk_0c, v5);
            a->mUnk_0c = s >> 1;
        } else {
            *a = data_ov130_02137d2c;
        }
    } else {
        *a = data_ov130_02137d2c;
    }
}

void func_ov130_021376f8(Unk021395d0 *a, Unk021395d0 *b, s32 c, Unk021395d0 *d) {
    d->mUnk_00 = MUL_FIXED12_ROUNDED(a->mUnk_00, 0x1000 - c) + MUL_FIXED12_ROUNDED(b->mUnk_00, c);
    d->mUnk_04 = MUL_FIXED12_ROUNDED(a->mUnk_04, 0x1000 - c) + MUL_FIXED12_ROUNDED(b->mUnk_04, c);
    d->mUnk_08 = MUL_FIXED12_ROUNDED(a->mUnk_08, 0x1000 - c) + MUL_FIXED12_ROUNDED(b->mUnk_08, c);
    d->mUnk_0c = MUL_FIXED12_ROUNDED(a->mUnk_0c, 0x1000 - c) + MUL_FIXED12_ROUNDED(b->mUnk_0c, c);
}

// non-matching: a1 in r3 and b2 in ip, not ip and r3; b0 in r4 and b3 in r6, not r6 and r4 (smull at +0x14, +0x2c);
// the smull and spill stores from +0x10c are in a different order; 52 words differ (first +0x8)
void func_ov130_021377e8(Unk021395d0 *a, Unk021395d0 *b, Unk021395d0 *c) {
    s32 a0 = a->mUnk_00;
    s32 a1 = a->mUnk_04;
    s32 a2 = a->mUnk_08;
    s32 a3 = a->mUnk_0c;
    s32 b0 = b->mUnk_00;
    s32 b1 = b->mUnk_04;
    s32 b2 = b->mUnk_08;
    s32 b3 = b->mUnk_0c;
    c->mUnk_00 = MUL_FIXED12_ROUNDED(a1, b2) + (MUL_FIXED12_ROUNDED(a3, b0) + MUL_FIXED12_ROUNDED(a0, b3)) -
                 MUL_FIXED12_ROUNDED(a2, b1);
    c->mUnk_04 = MUL_FIXED12_ROUNDED(a2, b0) + (MUL_FIXED12_ROUNDED(a3, b1) + MUL_FIXED12_ROUNDED(a1, b3)) -
                 MUL_FIXED12_ROUNDED(a0, b2);
    c->mUnk_08 = MUL_FIXED12_ROUNDED(a0, b1) + (MUL_FIXED12_ROUNDED(a3, b2) + MUL_FIXED12_ROUNDED(a2, b3)) -
                 MUL_FIXED12_ROUNDED(a1, b0);
    c->mUnk_0c = MUL_FIXED12_ROUNDED(a3, b3) - MUL_FIXED12_ROUNDED(a0, b0) - MUL_FIXED12_ROUNDED(a1, b1) -
                 MUL_FIXED12_ROUNDED(a2, b2);
}

void func_ov130_021379bc(Unk021395d0 *a, MtxFx43 *b) {
    func_ov130_021379dc(a, b);
    b->mRows[3].x = 0;
    b->mRows[3].y = 0;
    b->mRows[3].z = 0;
}
