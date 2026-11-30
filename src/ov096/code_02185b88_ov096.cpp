#include "ov096/code_02185b88_ov096.h"
#include "ov000/code_0209c590.h"
#include "main/code_0201a834.h"
#include "main/code_02003bf8.h"
#include "main/code_02005230.h"
#include "main/code_02006b64.h"
#include "code_01ff9010.h"
#include "code_02061d7c.h"
#include "code_0204430c.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

inline UnkStruct_020986e0::~UnkStruct_020986e0() {}

inline UnkStruct_020030e8::~UnkStruct_020030e8() {}

inline UnkStruct_021256bcD::~UnkStruct_021256bcD() {}

UnkStruct_02188054::~UnkStruct_02188054() {}

BOOL UnkStruct_02188054::func_v3() {
    func_ov096_02186a7c();
    return TRUE;
}

BOOL UnkStruct_02188054::func_v9() {
    (this->*mUnk_6e8)();
    return TRUE;
}

BOOL UnkStruct_02188054::func_v20() {
    if (func_ov000_0209adb0(0) != 0) {
        return TRUE;
    }
    func_ov096_02186404(0);
    func_ov096_02186a38();
    return TRUE;
}

BOOL UnkStruct_02188054::func_ov010_020dae94() {
    if (func_v13(0x40, data_0208b720) == 0) {
        return FALSE;
    }
    if (UnkStruct_021256bcD::func_ov010_020dae94() == 0) {
        return FALSE;
    }
    mUnk_484.func_ov010_020db118(0);
    mUnk_76c.mUnk_04 = mUnk_5c.mUnk_04;
    mUnk_76c.mUnk_08 = mUnk_5c.mUnk_08;
    mUnk_76c.mUnk_0c = mUnk_5c.mUnk_0c;
    mUnk_780 = -0x1000;
    mUnk_782 = 0;
    func_ov096_02186ab8();
    func_ov096_02186888();
    func_ov096_02186850();
    u32 v1 = mUnk_08;
    mUnk_785 = (v1 & 0x100000) >> 20;
    mUnk_6f0 = *(Unk02188054FnA *) &data_020848dc;
    u32 v2 = v1 & 0x10000000;
    mUnk_77c = v2;
    if (v2 != 0) {
        func_ov096_02186438(data_ov096_02188010, 0);
    } else {
        func_ov096_02186438(data_ov096_02188038, 0);
    }
    return TRUE;
}

// non-matching: order: ldr r0, [pc, #200] at +0x1c8 vs ldr r0, [pc, #180]; size 0x29c vs 0x298
BOOL UnkStruct_02188054::func_ov096_02185f3c(s32 a) {
    s8 v1 = mUnk_784;
    if (v1 == 0) {
        mUnk_784 = v1 + 1;
        mUnk_5c.mUnk_04 = mUnk_76c.mUnk_04;
        mUnk_5c.mUnk_08 = mUnk_76c.mUnk_08;
        mUnk_5c.mUnk_0c = mUnk_76c.mUnk_0c;
        mUnk_780 = -0x1000;
        mUnk_782 = 0;
        if (mUnk_785 != 0) {
            {
                UnkStruct_020391e8 v2(mUnk_5c.mUnk_04, mUnk_5c.mUnk_08);
                mUnk_6f8.func_ov010_020ea18c((UnkStruct_020030d8 *) &v2, 0, 1);
            }
            mUnk_6f8.func_ov010_020ea010();
        }
        func_ov096_02186618();
        mUnk_6e8 = data_ov096_02188028;
    } else if (v1 != -1) {
        if (mUnk_77c != 0 && (data_0208af3c & mUnk_334) == 0) {
            func_ov096_02186438(data_ov096_02188020, 0);
        } else {
            UnkStruct_02039208 v3 = mUnk_5c;
            s16 v4 = mUnk_780;
            u8 v5 = mUnk_785;
            func_ov096_0218626c();
            if (mUnk_782 < -0x100) {
                mUnk_782 = -0x100;
            } else if (mUnk_782 > 0x100) {
                mUnk_782 = 0x100;
            }
            mUnk_780 = mUnk_780 + mUnk_782;
            s32 v6 = -mUnk_782 << 3;
            if (v5 == 0) {
                mUnk_5c.mUnk_04 = mUnk_5c.mUnk_04 + v6;
            } else {
                mUnk_6f8.func_ov010_020ea0f4(v6);
                mUnk_6f8.func_ov010_020ea140();
                UnkStruct_020030d8 v7 = mUnk_6f8.func_ov010_020ea120();
                mUnk_5c.mUnk_04 = v7.mUnk_04;
                mUnk_5c.mUnk_08 = v7.mUnk_08;
            }
            func_ov096_02186888();
            if (func_ov096_02186734() != 0) {
                mUnk_780 = v4;
                mUnk_782 = 0;
                mUnk_5c.mUnk_04 = v3.mUnk_04;
                mUnk_5c.mUnk_08 = v3.mUnk_08;
                mUnk_5c.mUnk_0c = v3.mUnk_0c;
                func_ov096_02186888();
                if (v5 != 0) {
                    UnkStruct_020391e8 v8(v3.mUnk_04, v3.mUnk_08);
                    mUnk_6f8.func_ov010_020ea10c((UnkStruct_020030d8 *) &v8);
                }
            }
            func_ov096_02186690();
            func_ov096_02186850();
        }
    }
    return TRUE;
}

BOOL UnkStruct_02188054::func_ov096_021861d4(s32 a) {
    s8 v1 = mUnk_784;
    if (v1 == 0) {
        mUnk_784 = v1 + 1;
        mUnk_6e8 = data_ov096_02188018;
        func_ov096_02186654();
    } else if (v1 != -1) {
        if ((data_0208af3c & mUnk_334) != 0) {
            func_ov096_02186438(data_ov096_02188030, 0);
        }
    }
    return TRUE;
}

// non-matching: size: no ldrsh r0, [sp] before add r0, r0, #72 and before sub r0, r0, #72; mov r1, #72 and mvn r1, #71
// after the strh r0, [sp] and ldrsh r0, [sp] vs before the add and the sub; rsbgt r0, r0, #72 vs subgt r0, r1, r0; size
// 0x15c vs 0x164
void UnkStruct_02188054::func_ov096_0218626c() {
    s16 v1;
    if (func_ov096_021867f0(&v1) != 0) {
        v1 = v1 + 0x4000;
        if (v1 < -0x200 && v1 > -0x7e00) {
            mUnk_782 = mUnk_782 + 12;
            func_ov096_021863d0();
            return;
        }
        if (v1 > 0x200 && v1 < 0x7e00) {
            mUnk_782 = mUnk_782 - 12;
            func_ov096_021863d0();
            return;
        }
        if ((u16) (s16) (v1 - 0x7e00) <= 0x400) {
            func_ov096_021863d0();
            return;
        }
        if ((u16) (s16) (mUnk_782 + 0x48) > 0x90) {
            return;
        }
        s16 v2;
        if (v1 < 0) {
            v2 = 0x48;
            v1 = v1 + 0x48;
            if (v1 > 0) {
                v2 = v2 - v1;
            }
        } else {
            v2 = -0x48;
            v1 = v1 - 0x48;
            if (v1 < 0) {
                v2 = v2 - v1;
            }
        }
        mUnk_782 = v2;
    } else {
        func_ov096_021863d0();
    }
}

void UnkStruct_02188054::func_ov096_021863d0() {
    s32 v1 = mUnk_782;
    if (v1 < 0) {
        v1 = v1 + 4;
        if (v1 > 0) {
            v1 = 0;
        }
    } else {
        v1 = v1 - 4;
        if (v1 < 0) {
            v1 = 0;
        }
    }
    mUnk_782 = v1;
}

void UnkStruct_02188054::func_ov096_02186404(s32 a) {
    (this->*mUnk_6f0)(a);
}

BOOL UnkStruct_02188054::func_ov096_02186438(Unk02188054FnA a, s32 b) {
    if (mUnk_6f0 != a) {
        if (mUnk_6f0 != 0) {
            mUnk_784 = -1;
            (this->*mUnk_6f0)(b);
        }
        mUnk_6f0 = a;
        mUnk_784 = 0;
        (this->*mUnk_6f0)(b);
    }
    return TRUE;
}

// non-matching: order: the pool word at +0xfc is _ZN18UnkStruct_02039208D1Ev vs _ZN18UnkStruct_02003080D1Ev; 1 word
// differs
void UnkStruct_02188054::func_ov096_0218650c() {
    func_01ff9010();
    func_ov096_02186930();
    {
        UnkStruct_02039208 v1 = mUnk_5c;
        v1.mUnk_0c = v1.mUnk_0c - 0x400;
        func_02044814(&data_0208b6e8, v1.mUnk_04, v1.mUnk_08, v1.mUnk_0c);
    }
    func_0204485c(&data_0208b6e8, mUnk_780);
    mUnk_3f4.mUnk_60 = data_0208b6e8;
    static UnkStruct_02039208 v2(0x1000, 0x1000, 0x1000);
    mUnk_3f4.func_v3((Vec3 *) &v2.mUnk_04);
}

void UnkStruct_02188054::func_ov096_02186614() {}

void UnkStruct_02188054::func_ov096_02186618() {
    UnkStruct_02185d68 *v1 = mUnk_4b8;
    UnkStruct_02185d68 *v2 = (UnkStruct_02185d68 *) &mUnk_6e8;
    do {
        v1->mUnk_00.func_0201c080();
        v1++;
    } while (v1 < v2);
}

void UnkStruct_02188054::func_ov096_02186654() {
    UnkStruct_02185d68 *v1 = mUnk_4b8;
    UnkStruct_02185d68 *v2 = (UnkStruct_02185d68 *) &mUnk_6e8;
    do {
        v1->mUnk_00.func_0201c01c();
        v1++;
    } while (v1 < v2);
}

void UnkStruct_02188054::func_ov096_02186690() {
    UnkStruct_02185d68 *v1 = mUnk_4b8;
    UnkStruct_02185d68 *v2 = (UnkStruct_02185d68 *) &mUnk_6e8;
    do {
        s32 v5 = mUnk_5c.mUnk_0c;
        UnkStruct_02039208 v3(v1->mUnk_70.mUnk_04, v1->mUnk_70.mUnk_08 - 0x8000, v5);
        UnkStruct_02039208 v4(v1->mUnk_7c.mUnk_04, v1->mUnk_7c.mUnk_08 - 0x8000, v5);
        func_ov000_0209c590(&v3, &v4, 1, 1);
        v1++;
    } while (v1 < v2);
}

BOOL UnkStruct_02188054::func_ov096_02186734() {
    UnkStruct_02185d68 *v1 = mUnk_4b8;
    UnkStruct_02185d68 *v2 = (UnkStruct_02185d68 *) &mUnk_6e8;
    do {
        UnkStruct_020391e8 v3(0);
        v3.mUnk_04 = v1->mUnk_70.mUnk_04;
        v3.mUnk_08 = v1->mUnk_70.mUnk_08;
        v3.mUnk_04 = v3.mUnk_04 - 0x10000;
        if (func_ov096_02186b50(&v3) != 0) {
            return TRUE;
        }
        v3.mUnk_04 = v3.mUnk_04 + 0x20000;
        if (func_ov096_02186b50(&v3) != 0) {
            return TRUE;
        }
        v1++;
    } while (v1 < v2);
    return FALSE;
}

BOOL UnkStruct_02188054::func_ov096_021867f0(s16 *a) {
    UnkStruct_02185d68 *v1 = mUnk_4b8;
    UnkStruct_02185d68 *v2 = (UnkStruct_02185d68 *) &mUnk_6e8;
    do {
        Unk0201b0e8B *v3 = v1->mUnk_00.mUnk_10;
        while (v3 != 0) {
            if (v3->mUnk_04->mUnk_11c == 1) {
                *a = v1->mUnk_88;
                return TRUE;
            }
            v3 = v3->mUnk_0c;
        }
        v1++;
    } while (v1 < v2);
    return FALSE;
}

void UnkStruct_02188054::func_ov096_02186850() {
    UnkStruct_02185d68 *v1 = mUnk_4b8;
    UnkStruct_02185d68 *v2 = (UnkStruct_02185d68 *) &mUnk_6e8;
    do {
        v1->mUnk_7c.mUnk_04 = v1->mUnk_70.mUnk_04;
        v1->mUnk_7c.mUnk_08 = v1->mUnk_70.mUnk_08;
        v1++;
    } while (v1 < v2);
}

void UnkStruct_02188054::func_ov096_02186888() {
    s32 v1 = (u16) mUnk_780;
    UnkStruct_02185d68 *v2 = mUnk_4b8;
    UnkStruct_02185d68 *v3 = (UnkStruct_02185d68 *) &mUnk_6e8;
    do {
        s32 v4 = (u16) v1;
        s32 v5 = v4 >> 4;
        v2->mUnk_70.mUnk_04 = data_02080304[v5 * 2 + 1] << 5;
        v2->mUnk_70.mUnk_08 = data_02080304[v5 * 2] << 5;
        v1 += 0x4000;
        v2->mUnk_00.mUnk_58.mUnk_04 = v2->mUnk_70.mUnk_04;
        v2->mUnk_00.mUnk_58.mUnk_08 = v2->mUnk_70.mUnk_08;
        v2->mUnk_70.mUnk_04 = v2->mUnk_70.mUnk_04 + mUnk_5c.mUnk_04;
        v2->mUnk_70.mUnk_08 = v2->mUnk_70.mUnk_08 + mUnk_5c.mUnk_08;
        v2->mUnk_88 = v4;
        v2++;
    } while (v2 < v3);
}

// non-matching: order: the pool word at +0xfc is _ZN18UnkStruct_02039208D1Ev vs _ZN18UnkStruct_02003080D1Ev; 1 word
// differs
void UnkStruct_02188054::func_ov096_02186930() {
    UnkStruct_02185d68 *v1 = mUnk_4b8;
    UnkStruct_02185d68 *v4 = (UnkStruct_02185d68 *) &mUnk_6e8;
    do {
        UnkStruct_02039208 v2;
        v2.mUnk_04 = v1->mUnk_70.mUnk_04;
        v2.mUnk_08 = v1->mUnk_70.mUnk_08;
        v2.mUnk_0c = mUnk_5c.mUnk_0c;
        v2.mUnk_04 = v2.mUnk_04 & -0x1000;
        v2.mUnk_08 = v2.mUnk_08 & -0x1000;
        G3_LoadMtx43(&data_02085b20);
        static UnkStruct_02039208 v3(-0x10000, 0x8000, 0);
        mUnk_484.func_ov010_020daf10(&v2, &v3, 0x20000, 0);
        v1++;
    } while (v1 < v4);
}

void UnkStruct_02188054::func_ov096_02186a38() {
    UnkStruct_02185d68 *v1 = mUnk_4b8;
    UnkStruct_02185d68 *v2 = (UnkStruct_02185d68 *) &mUnk_6e8;
    do {
        v1->mUnk_00.func_v2();
        v1++;
    } while (v1 < v2);
}

void UnkStruct_02188054::func_ov096_02186a7c() {
    UnkStruct_02185d68 *v1 = mUnk_4b8;
    UnkStruct_02185d68 *v2 = (UnkStruct_02185d68 *) &mUnk_6e8;
    do {
        v1->mUnk_00.func_0201c01c();
        v1++;
    } while (v1 < v2);
}

void UnkStruct_02188054::func_ov096_02186ab8() {
    UnkStruct_02185d68 *v1 = mUnk_4b8;
    UnkStruct_02185d68 *v2 = (UnkStruct_02185d68 *) &mUnk_6e8;
    do {
        v1->mUnk_00.func_0201bd60((Unk0201a834A *) this, 0, 0, 0x8000, 0x14000, -0x14000, 0, 0, 0);
        s32 v3 = mUnk_5c.mUnk_08;
        s32 v4 = mUnk_5c.mUnk_04;
        v1->mUnk_70.mUnk_04 = v4;
        v1->mUnk_70.mUnk_08 = v3;
        v1->mUnk_7c.mUnk_04 = v1->mUnk_70.mUnk_04;
        v1->mUnk_7c.mUnk_08 = v1->mUnk_70.mUnk_08;
        v1->mUnk_88 = 0;
        v1++;
    } while (v1 < v2);
}

BOOL UnkStruct_02188054::func_ov096_02186b50(UnkStruct_020391e8 *a) {
    return (func_ov000_020a6d18(a->mUnk_04, a->mUnk_08) & 0x10000) != 0;
}
