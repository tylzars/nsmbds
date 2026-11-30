#include "ov086/code_0217db60_ov086.h"
#include "ov010/code_020d9fe4.h"
#include "main/code_02006b64.h"
#include "main/code_02009560.h"
#include "code_01ff9010.h"
#include "code_0204430c.h"
#include "code_02061d7c.h"

inline UnkStruct_020391e8::UnkStruct_020391e8() {}

inline UnkStruct_020391e8::~UnkStruct_020391e8() {}

inline UnkStruct_02039208::UnkStruct_02039208() {}

inline UnkStruct_02003080::UnkStruct_02003080() {
    mUnk_04 = 0x1000;
    mUnk_08 = 0x1000;
    mUnk_0c = 0x1000;
}

inline UnkStruct_02003080::~UnkStruct_02003080() {}

inline UnkStruct_020986e0::~UnkStruct_020986e0() {}

inline UnkStruct_021256bc::~UnkStruct_021256bc() {}

UnkStruct_0217eb74::~UnkStruct_0217eb74() {}

BOOL UnkStruct_0217eb74::func_v3() {
    func_ov086_0217e1e0();
    return TRUE;
}

BOOL UnkStruct_0217eb74::func_v9() {
    func_01ff9010();
    func_ov086_0217e0dc();
    {
        UnkStruct_02003080 v1 = *(UnkStruct_02003080 *) &mUnk_5c;
        v1.mUnk_0c = v1.mUnk_0c - 0x800;
        func_02044814(&data_0208b6e8, v1.mUnk_04, v1.mUnk_08, v1.mUnk_0c);
    }
    func_0204485c(&data_0208b6e8, (s16) (mUnk_61c - 0x4000));
    mUnk_3f4.mUnk_60 = data_0208b6e8;
    static UnkStruct_02003080 v2;
    mUnk_3f4.func_v3((Vec3 *) &v2.mUnk_04);
    return TRUE;
}

BOOL UnkStruct_0217eb74::func_v20() {
    if (func_ov000_0209adb0(0) != 0) {
        return TRUE;
    }
    mUnk_61c = mUnk_61c + mUnk_61e;
    func_ov086_0217df4c();
    func_ov086_0217e054();
    func_ov086_0217e1a4();
    return TRUE;
}

BOOL UnkStruct_0217eb74::func_ov086_0217de50() {
    u32 v2;
    u32 v1 = mUnk_08;
    v2 = v1 & 1;
    mUnk_621 = (s32) v2 & 1;
    if (func_v13(0x40, data_0208b720) == 0) {
        return FALSE;
    }
    if (UnkStruct_021256bc::func_ov010_020dae94() == 0) {
        return FALSE;
    }
    ((UnkStruct_020daf10 *) &mUnk_484)->func_ov010_020db118(0);
    mUnk_618 = data_ov086_0217eb38[v2 & 1];
    mUnk_608.mUnk_04 = data_ov086_0217eb30[v2 & 1];
    mUnk_608.mUnk_08 = 0x8000;
    mUnk_608.mUnk_0c = 0;
    mUnk_61e = data_ov086_0217eb18[(v1 & 0x1000000) >> 24][(v1 & 0x10000) >> 16];
    mUnk_620 = data_ov086_0217eb14[v2 & 1];
    mUnk_61c = 0;
    func_ov086_0217e214(v2 & 1);
    func_ov086_0217e054();
    func_ov086_0217e020();
    return TRUE;
}

void UnkStruct_0217eb74::func_ov086_0217df4c() {
    s32 v1 = data_ov000_020cae0c[data_02085a7c];
    UnkStruct_020030e8 *v2 = mUnk_4b8;
    UnkStruct_020030e8 *v6 = v2 + 3;
    do {
        Unk0201b0e8B *v3 = v2->mUnk_10;
        while (v3 != 0) {
            UnkStruct_0209a0f4 *v4 = (UnkStruct_0209a0f4 *) v3->mUnk_04;
            if (v4->mUnk_11c == 1) {
                s32 v5 = 0x1c000;
                if (((Unk02020608 *) v4)->mUnk_7ac == 3) {
                    v5 = v5 + 0x40000;
                }
                if (v2->mUnk_58.mUnk_08 + mUnk_5c.mUnk_08 < v1 - v5) {
                    v4->func_v20(0x1000, 0, 0, 1, 0);
                }
            }
            v3 = v3->mUnk_0c;
        }
        v2++;
    } while (v2 < v6);
}

void UnkStruct_0217eb74::func_ov086_0217e020() {
    UnkStruct_020030e8 *v1 = mUnk_4b8;
    UnkStruct_020030e8 *v2 = v1 + 3;
    do {
        v1->func_0201c080();
        v1++;
    } while (v1 < v2);
}

// non-matching: size: no sub sp, sp, #16 after the push and no add sp, sp, #16 before the pop vs sub sp, sp, #16 and
// add sp, sp, #16; size 0x80 vs 0x88
void UnkStruct_0217eb74::func_ov086_0217e054() {
    s16 v1 = mUnk_61c;
    u8 v2 = mUnk_620;
    UnkStruct_020030e8 *v3 = mUnk_4b8;
    UnkStruct_020030e8 *v7 = v3 + 3;
    do {
        s32 v4 = ((u16) v1 >> 4) * 2;
        s16 v5 = data_02080304[v4 + 1];
        s16 v6 = data_02080304[v4];
        v3->mUnk_58.mUnk_04 = v5 * v2;
        v3->mUnk_58.mUnk_08 = v6 * v2;
        v3++;
        v1 = v1 + 0x5555;
    } while (v3 < v7);
}

void UnkStruct_0217eb74::func_ov086_0217e0dc() {
    UnkStruct_020030e8 *v1 = mUnk_4b8;
    UnkStruct_020030e8 *v3 = v1 + 3;
    do {
        UnkStruct_02039208 v2 = mUnk_5c;
        v2.mUnk_04 = v2.mUnk_04 + v1->mUnk_58.mUnk_04;
        v2.mUnk_08 = v2.mUnk_08 + v1->mUnk_58.mUnk_08;
        v2.mUnk_04 = v2.mUnk_04 & -0x1000;
        v2.mUnk_08 = v2.mUnk_08 & -0x1000;
        G3_LoadMtx43(&data_02085b20);
        ((UnkStruct_020daf10 *) &mUnk_484)->func_ov010_020daf10(&v2, &mUnk_608, mUnk_618, 0);
        v1++;
    } while (v1 < v3);
}

void UnkStruct_0217eb74::func_ov086_0217e1a4() {
    UnkStruct_020030e8 *v1 = mUnk_4b8;
    UnkStruct_020030e8 *v2 = v1 + 3;
    do {
        v1->func_v2();
        v1++;
    } while (v1 < v2);
}

void UnkStruct_0217eb74::func_ov086_0217e1e0() {
    UnkStruct_020030e8 *v1 = mUnk_4b8;
    UnkStruct_020030e8 *v2 = v1 + 3;
    do {
        v1->func_0201c01c();
        v1++;
    } while (v1 < v2);
}

void UnkStruct_0217eb74::func_ov086_0217e214(s32 a) {
    s32 v1 = data_ov086_0217eb28[a];
    UnkStruct_020030e8 *v2 = mUnk_4b8;
    UnkStruct_020030e8 *v3 = v2 + 3;
    do {
        v2->func_0201bd60((Unk0201a834A *) this, 0, 0, 0x8000, v1, -v1, 0, 0, 0);
        v2++;
    } while (v2 < v3);
}

BOOL UnkStruct_0217eb74::func_v15() {
    void *v1 = func_02009cb4(data_ov086_0217eb20[mUnk_621 & 1]);
    if (mUnk_3f4.func_02019948((NNSG3dResFileHeader *) v1, 0, 0) == 0) {
        return FALSE;
    }
    return ((UnkStruct_020daf10 *) &mUnk_484)->func_ov010_020db1b4(0x588);
}

BOOL func_ov086_0217e2e4(void) {
    func_02009c64(0x586, 0);
    func_02009c64(0x585, 0);
    func_ov010_020db1e0(0x588);
    return func_ov010_020daecc();
}

UnkStruct_0217eb74 *func_ov086_0217e324(void) {
    return new UnkStruct_0217eb74;
}
