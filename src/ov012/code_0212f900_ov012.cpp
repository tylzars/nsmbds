#include "ov012/code_0212f900.h"
#include "ov010/code_02108bec.h"
#include "autoload_3/data_0208b6e8.h"
#include "main/code_02025a44.h"
#include "autoload_2/code_0204c568.h"
#include "main/code_02005eb0.h"
#include "main/code_02009560.h"
#include "main/code_0200ce10.h"
#include "main/code_020119e8.h"
#include "main/code_020204d0.h"
#include "ov000/code_020b2408.h"
#include "ov012/code_02130e10.h"
#include "code_0205a340.h"
#include "code_02044cc8.h"

static inline BOOL func_ov012_0212fcac_inline(s32 a, s32 b) {
    return a == b;
}

inline UnkStruct_02039208::UnkStruct_02039208() {}

inline UnkStruct_020030e8::~UnkStruct_020030e8() {}

UnkStruct_0201325c *func_ov012_021308cc(void) {
    return new UnkStruct_021320d0();
}

BOOL func_ov012_02130864(void) {
    func_02009c64(0x5a8, 0);
    func_02009c64(0x4aa, 0);
    func_02009c64(0x5a9, 0);
    func_02009c64(0x4ab, 0);
    func_02009c64(0x5a7, 0);
    LoadSFlagFiles();
    return 1;
}

void func_ov012_02130860(void) {}

void func_ov012_0213085c(void) {}

void UnkStruct_020a4820::func_ov012_0213082c(UnkStruct_020a4820 *a, UnkStruct_020a4820 *b) {
    UnkStruct_021284e8 *p = (UnkStruct_021284e8 *) b->mUnk_04;
    UnkStruct_021320d0 *q = (UnkStruct_021320d0 *) a->mUnk_04;
    if (!func_ov012_0212fcac_inline(p->mPower, 3)) {
        q->mUnk_750 = 1;
    }
}

void UnkStruct_020a4820::func_ov012_021307c0(UnkStruct_020a4820 *a, UnkStruct_020a4820 *b) {
    UnkStruct_021284e8 *p = (UnkStruct_021284e8 *) b->mUnk_04;
    if (func_ov012_0212fcac_inline(p->mPower, 3)) {
        return;
    }
    if (p->mUnk_11c != 1) {
        return;
    }
    UnkStruct_02039208 *w = &p->mUnk_5c;
    s32 y = w->y;
    s32 z = w->z;
    p->mUnk_5c = UnkStruct_02039208(data_ov000_020ca2b4, y, z);
    p->mUnk_b4 = 0;
}

BOOL UnkStruct_021320d0::SetCurrentFunc(Unk021320d0Fn *a) {
    if (mCurrentFuncEntry != a) {
        if (mCurrentFuncEntry != 0) {
            mCurrentFuncStep = -1;
            (this->*(*mCurrentFuncEntry))();
        }
        mCurrentFuncEntry = a;
        mCurrentFuncStep = 0;
        (this->*(*mCurrentFuncEntry))();
    }
    return 1;
}

void UnkStruct_021320d0::AdvanceCurrentFuncOrDefault() {
    if (mCurrentFuncEntry == 0) {
        SetCurrentFunc(&data_ov012_02132508);
    }
    (this->*(*mCurrentFuncEntry))();
}

BOOL UnkStruct_021320d0::func_ov012_0213042c() {
    if ((u16) (mUnk_120.mUnk_a0 & 1) != 0 && ((data_ov000_020ca8b4 + 0xfff) >> 12) != 0) {
        mUnk_756 = mUnk_120.mUnk_a7;
        UnkStruct_021284e8 *p = GetObjectBySlot(mUnk_756);
        if (p->mUnk_7b0 == 0) {
            BOOL f = 0;
            if (func_ov012_0212fcac_inline(p->mPower, 3)) {
                f = 1;
                mUnk_120.func_ov000_020a4658();
            }
            mUnk_75a = f;
            s32 h = mUnk_550.y;
            s32 g = mUnk_740 + 0x10000;
            UnkStruct_02039208 v;
            v.x = g;
            v.y = h;
            v.z = 0;
            p->SetTargetPosAndFlag(&v);
            if (f != 0) {
                func_020200d4((s8) mUnk_756, 200);
                mScale.x = 0x1000;
                mScale.y = 0x1000;
                mScale.z = 0x1000;
                mUnk_754 = 8;
                func_02020300(mUnk_756, 8000);
                StartSoundId(0x178, &mUnk_550);
                SetCurrentFunc(&data_ov012_02132510);
                mUnk_570.func_ov000_020ab350();
                mUnk_5dc.func_ov000_020a4658();
            } else {
                SetCurrentFunc(&data_ov012_02132500);
            }
            data_ov000_020ca8c0 |= 1 << mUnk_756;
            if (GetSlotCount() == 2) {
                GetObjectBySlot(mUnk_756 ^ 1)->TryEnterInertAction(1);
            }
            data_ov000_020ca298 = mUnk_756;
            mUnk_3e6 = 1;
            p->mUnk_7b7 = 0;
            if (f == 0) {
                u16 t = (mUnk_744 - p->mUnk_5c.y) >> 12;
                u16 n = 0;
                if ((s16) t < 0) {
                    t = 0;
                }
                for (; t - 18 >= 0; n++) {
                    t -= 18;
                }
                if (n >= 7) {
                    n = 7;
                }
                mUnk_754 = data_ov012_02131ea8[n];
                if (n == 0 && mUnk_752 != 0) {
                    mUnk_754 = 9;
                }
                if (mUnk_754 == 9) {
                    StartSoundId(0x17b, &mUnk_550);
                    func_02020544(mUnk_756);
                } else {
                    func_02020300(mUnk_756, data_ov012_02131f0c[n]);
                }
            }
            func_020068f0(mUnk_08);
            return 1;
        }
    }
    return 0;
}

void UnkStruct_021320d0::func_ov012_021302e4() {
    u16 a = 0xfff0 & (mUnk_740 >> 12);
    u16 b = -(mUnk_744 >> 12) & 0xfff0;
    s32 c = a + 16;
    s32 i;
    for (i = 0; i < 9; i++) {
        data_ov000_020cad40->WriteTileValueFromTable(a, b, 0, 0);
        data_ov000_020cad40->WriteTileValueFromTable(c, b, 0, 0);
        b += 16;
    }
    data_ov000_020cad40->WriteTileValueFromTable(a, b, 0x86, 0);
    data_ov000_020cad40->WriteTileValueFromTable(c, b, 0x87, 0);
    s32 e = 0x8000 - (b << 12);
    s32 d = c << 12;
    func_ov000_0209ee64(d, e, 2, 1, 0, -1, 2);
    func_ov000_0209ee64(d, e, 0, 1, 0, -1, 2);
}

BOOL UnkStruct_021320d0::func_ov012_0213029c() {
    s32 s = mCurrentFuncStep;
    if (s == 0) {
        mCurrentFuncStep = s + 1;
    } else if (s != -1) {
        func_ov012_0213042c();
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return 1;
}

BOOL UnkStruct_021320d0::func_ov012_021301e0() {
    s32 s = mCurrentFuncStep;
    if (s == 0) {
        mCurrentFuncStep = s + 1;
        func_ov012_021302e4();
        mUnk_2bd = func_ov000_0209acd4(this, &mUnk_5c);
        mUnk_5c.y += 0x48000;
        mUnk_cc.x = data_ov012_02131ea0[mUnk_2bd];
        mUnk_cc.y = -0x2000;
        mUnk_3e9 = 1;
        mUnk_3e4 = 1;
        data_ov000_020ca8bc = mUnk_5c.x + 0x48000;
    } else if (s != -1) {
        this->AdvancePositionByAngle();
        if (mUnk_2bd != 0) {
            mUnk_9c.mUnk_08 = (s16) mUnk_9c.mUnk_08 - 0x800;
        } else {
            mUnk_9c.mUnk_08 = (s16) mUnk_9c.mUnk_08 + 0x800;
        }
    }
    return 1;
}

BOOL UnkStruct_021320d0::func_ov012_02130104() {
    s32 s = mCurrentFuncStep;
    if (s == 0) {
        mUnk_cc.x = 0;
        mUnk_cc.y = 0;
        mUnk_cc.z = 0;
        mCurrentFuncStep = mCurrentFuncStep + 1;
        mUnk_3e9 = 1;
    } else if (s != -1) {
        UnkStruct_021284e8 *p = GetObjectBySlot(mUnk_756);
        if ((p->mUnk_778 & 0x4000) != 0) {
            mUnk_550.y -= 0x1800;
            mUnk_73c += 0x1800;
            StartSoundIdUnlessRunning(0x13f, &mUnk_550);
            if (mUnk_550.y <= mUnk_748) {
                mUnk_550.y = mUnk_748;
                SetCurrentFunc(&data_ov012_02132518);
                p->mUnk_778 |= 0x8000;
            }
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return 1;
}

BOOL UnkStruct_021320d0::func_ov012_021300bc() {
    s32 s = mCurrentFuncStep;
    if (s == 0) {
        mCurrentFuncStep = s + 1;
    } else if (s != -1) {
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return 1;
}

s32 UnkStruct_021320d0::TryCreateModelsOrLocateTex() {
    if (mUnk_74c == 0) {
        NNSG3dResFileHeader *a = FindSlotFileData(0x5a8);
        void *b = FindSlotFileData(0x5a7);
        if (mUnk_3f4.TryInitModelAndAnm(a, b, 0, 0, 0) == 0) {
            return 0;
        }
        if (mUnk_4c0.InitModelRenderObject(FindSlotFileData(0x4aa), 0, 0) == 0) {
            return 0;
        }
    } else {
        NNSG3dResFileHeader *a = FindSlotFileData(0x5a9);
        void *b = FindSlotFileData(0x5a7);
        if (mUnk_3f4.TryInitModelAndAnm(a, b, 0, 0, 0) == 0) {
            return 0;
        }
        if (mUnk_4c0.InitModelRenderObject(FindSlotFileData(0x4ab), 0, 0) == 0) {
            return 0;
        }
    }
    return 1;
}

s32 UnkStruct_021320d0::TryInitOnCreate() {
    mUnk_74c = (mUnk_08 >> 28) & 0xf;
    if (func_ov000_020a10a0() == 0) {
        return 0;
    }
    if (func_v13(0x80, data_0208b720) == 0) {
        return 0;
    }
    mUnk_550.x = mUnk_5c.x - 0x2000;
    mUnk_550.y = mUnk_5c.y + 0x6a000;
    mUnk_550.z = 0;
    mUnk_740 = mUnk_5c.x - 0x10000;
    mUnk_744 = mUnk_5c.y + 0x80000;
    mUnk_748 = mUnk_5c.y;
    mUnk_73c = mUnk_5c.y;
    mUnk_5c.y = mUnk_5c.y - 0x10000;
    mUnk_754 = 0;
    mUnk_75a = 0;
    mUnk_752 = 0;
    mUnk_750 = 0;
    mUnk_120.func_ov000_020a47a0(this, &data_ov012_02131eb8, 0);
    mUnk_120.func_ov000_020a46bc();
    mUnk_68c.func_ov000_020a47a0(this, &data_ov012_02131ed4, 0);
    mUnk_68c.func_ov000_020a46bc();
    mUnk_5dc.func_ov000_020a47a0(this, &data_ov012_02131ef0, 0);
    mUnk_5dc.func_ov000_020a46bc();
    mUnk_560.x = 0x1000;
    mUnk_560.y = 0x1000;
    mUnk_560.z = 0x1000;
    mUnk_570.func_ov000_020ab7b8(this, &data_ov012_021320ac, 0, 0, &mUnk_560);
    mUnk_570.func_ov000_020ab3b4();
    mScale.x = 0xb30;
    mScale.y = 0xb30;
    mScale.z = 0xb30;

    mUnk_9c.mUnk_06 = -0x4000;
    data_ov000_020ca2b4 = mUnk_5c.x + 0x2000;
    SetCurrentFunc(&data_ov012_02132508);
    mUnk_3f4.func_02019440(0, 0, 0x800, 0);
    mUnk_3b4 = 0;
    return 1;
}

s32 UnkStruct_021320d0::AdvanceOnExecute() {
    UnkStruct_021284e8 *p = GetObjectBySlot(gCurrentSlot);
    mUnk_570.func_ov000_020ab350();
    mUnk_5dc.func_ov000_020a4658();
    mUnk_68c.func_ov000_020a4658();
    if (!func_ov012_0212fcac_inline(p->mPower, 3)) {
        mUnk_570.func_ov000_020ab3b4();
        mUnk_5dc.func_ov000_020a46bc();
        mUnk_68c.func_ov000_020a46bc();
    } else if (!func_ov012_0212fcac_inline((s32) mCurrentFuncEntry, (s32) &data_ov012_02132510)) {
        UnkStruct_02039208 *w = &p->mUnk_5c;
        s32 y = w->y;
        s32 z = w->z;
        if (w->x >= mUnk_5c.x + 0x18000) {
            UnkStruct_02039208 zero(0, 0, 0);
            p->mUnk_b4 = zero.x;
            p->mUnk_5c.x = mUnk_5c.x + 0x18000;
            p->mUnk_5c.y = y;
            p->mUnk_5c.z = z;
        }
    }
    AdvanceCurrentFuncOrDefault();
    RequestEndIfOutOfBounds(0);
    mUnk_752 = mUnk_750;
    mUnk_750 = 0;
    return 1;
}

s32 UnkStruct_021320d0::DrawObject() {
    UnkStruct_02039208 a(mUnk_5c);
    UnkStruct_020391f8 b(mUnk_9c);
    if (mUnk_75a != 0) {
        b.mUnk_06 = 0;
        func_ov000_02099440();
        func_ov000_020a04c0(&a, &b, 1);
        func_02044814(&data_0208b6e8, a.x, a.y, a.z);
        func_020448b4(&data_0208b6e8, b.mUnk_04);
        func_02044888(&data_0208b6e8, b.mUnk_06);
        func_0204485c(&data_0208b6e8, b.mUnk_08);
        mUnk_4c0.mUnk_60 = data_0208b6e8;
        mUnk_4c0.DrawWithScale(&mUnk_35c);
        UnkStruct_02039208 c;
        c.x = mUnk_740 + 0xc000;
        c.y = mUnk_73c;
        AddMainOamEntriesScrolled(data_ov054_0216fd50[mUnk_754 - 1], c.x, c.y, 12, 0, 1, 0, 0, 0, 0);
    } else {
        a.x = mUnk_550.x;
        a.y = mUnk_550.y;
        a.z = mUnk_550.z;
        func_ov000_02099440();
        func_ov000_020a04c0(&a, &b, 1);
        func_02044814(&data_0208b6e8, a.x, a.y, a.z);
        func_020448b4(&data_0208b6e8, b.mUnk_04);
        func_02044888(&data_0208b6e8, b.mUnk_06);
        func_0204485c(&data_0208b6e8, b.mUnk_08);
        mUnk_3f4.mUnk_60 = data_0208b6e8;
        mUnk_3f4.DrawWithScale(&mUnk_35c);
        if (mUnk_754 != 0) {
            UnkStruct_02039208 d(mUnk_5c);
            d.x = d.x - 0x10000;
            d.y = mUnk_73c;
            AddMainOamEntriesScrolled(data_ov054_0216fd50[mUnk_754 - 1], d.x, d.y, 12, 0, 1, 0, 0, 0, 0);
        }
    }
    return 1;
}

void UnkStruct_021320d0::NotifyEndRequested() {}

s32 UnkStruct_021320d0::Release() {
    mUnk_570.func_ov000_020ab350();
    mUnk_5dc.func_ov000_020a4658();
    mUnk_68c.func_ov000_020a4658();
    return 1;
}

Unk021320d0Fn data_ov012_02132510;
Unk021320d0Fn data_ov012_02132500;
const u16 data_ov012_02131ea8[8] = {8, 7, 6, 5, 4, 3, 2, 1};
const Unk020a47a0 data_ov012_02131eb8 = {0, 0x48000, 0x3000, 0x48000, 4, 0, 3, 0, 0, 0};
const s32 data_ov012_02131f0c[8] = {0x1f40, 0xfa0, 0x7d0, 0x3e8, 0x320, 0x190, 0xc8, 0x64};
const Unk020a47a0 data_ov012_02131ed4 = {0, 0x93000, 0x3000, 0x3000, 4,
                                         0, 3,       0,      0,      UnkStruct_020a4820::func_ov012_0213082c};
Unk021320d0Fn data_ov012_02132518;
const s32 data_ov012_02131ea0[2] = {-0x4000, 0x4000};
Unk021320d0Fn data_ov012_02132508;

static inline Unk021320d0Fn func_ov012_021301e0_inline() {
    return (Unk021320d0Fn) &UnkStruct_021320d0::func_ov012_021301e0;
}

static inline Unk021320d0Fn func_ov012_02130104_inline() {
    return (Unk021320d0Fn) &UnkStruct_021320d0::func_ov012_02130104;
}

static inline Unk021320d0Fn func_ov012_021300bc_inline() {
    return (Unk021320d0Fn) &UnkStruct_021320d0::func_ov012_021300bc;
}

static inline Unk021320d0Fn func_ov012_0213029c_inline() {
    return (Unk021320d0Fn) &UnkStruct_021320d0::func_ov012_0213029c;
}

struct Init {
    Init() {
        data_ov012_02132508 = func_ov012_0213029c_inline();
        data_ov012_02132510 = func_ov012_021301e0_inline();
        data_ov012_02132500 = func_ov012_02130104_inline();
        data_ov012_02132518 = func_ov012_021300bc_inline();
    }
};
static Init sInit;
const Unk020a47a0 data_ov012_02131ef0 = {0x8000, 0x210000, 0x6000, 0x180000, 4,
                                         0,      3,        0,      0,        UnkStruct_020a4820::func_ov012_021307c0};
Unk020ab18cA data_ov012_021320ac = {
    -0x10000, 0, 0x10000, -0x10000, (void *) func_ov012_02130860, 0, (Unk020abcfcFn) func_ov012_0213085c};
Unk0204c9a4W data_ov012_021320a0 = {{func_ov012_021308cc, 0x24, 0x31}, func_ov012_02130864};
