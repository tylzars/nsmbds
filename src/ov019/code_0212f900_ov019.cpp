#include "ov019/code_0212f900_ov019.h"
#include "autoload_2/code_0204c568.h"
#include "main/code_020119e8.h"
#include "ov000/code_020986e0.h"
#include "ov011/code_0212b160.h"
#include "ov010/code_02108bec.h"
#include "code_02059220.h"
#include "itcm/code_01fff93c.h"
#include "main/code_02003bf8.h"
#include "main/code_02005230.h"
#include "main/code_02009560.h"
#include "ov000/code_020a0500.h"
#include "ov000/code_020a25ac.h"
#include "ov000/code_020a3e04.h"
#include "ov000/code_020ac7bc.h"
#include "autoload_3/data_0208af3c.h"
#include "autoload_3/data_0208b6e8.h"
#include "autoload_2/code_02045760.h"
#include "main/code_0200da60.h"
#include "main/code_020204d0.h"
#include "main/code_02021d78.h"
#include "main/code_02022a50.h"
#include "ov000/code_020bd6b4.h"
#include "ov010/code_0210407c.h"
#include "ov010/code_0211ebe4.h"
#include "ov019/unk_types.h"
#include "ov042/code_02148c00.h"
#include "ov042/code_0214b39c.h"
#include "registers.h"
#include "code_01ffb79c.h"
#include "code_01ffbcac.h"
#include "code_020625d8.h"
#include "code_02044cc8.h"

static inline Unk0213746cFn func_ov019_021363dc_inline();
static inline Unk0213746cFn func_ov019_02132660_inline();
static inline Unk0213746cFn func_ov019_021363dc_inline2();
static inline Unk0213746cFn func_ov019_021327a4_inline();
static inline Unk0213746cFn func_ov019_02135bf4_inline2();
static inline Unk0213746cFn func_ov019_02132c34_inline();
static inline Unk0213746cFnB func_ov019_02134320_inline();
static inline Unk0213746cFnB func_ov019_02133ccc_inline();
static inline Unk0213746cFnB func_ov019_02133924_inline();
static inline Unk0213746cFnB func_ov019_0213386c_inline();
static inline Unk0213746cFn func_ov019_021320c8_inline();
static inline Unk0213746cFn func_ov019_02135920_inline();
static inline Unk0213746cFn func_ov019_02133008_inline2();
static inline Unk0213746cFn func_ov019_02132da0_inline();
static inline Unk0213746cFn func_ov019_021320c8_inline2();
static inline Unk0213746cFn func_ov019_02135bf4_inline3();
static inline Unk0213746cFnB func_ov019_02133510_inline();
static inline Unk0213746cFn func_ov019_02135aa0_inline();
static inline Unk0213746cFn func_ov019_021353fc_inline();
static inline Unk0213746cFn func_ov019_021351f0_inline();
static inline Unk0213746cFn func_ov019_02131fc8_inline();
static inline Unk0213746cFn func_ov019_02133008_inline3();
static inline Unk0213746cFn func_ov019_02131d94_inline();
static inline Unk0213746cFn func_ov019_021363dc_inline3();
static inline Unk0213746cFn func_ov019_021357b4_inline();
static inline Unk0213746cFn func_ov019_02135ff4_inline2();
static inline Unk0213746cFnB func_ov019_021332ec_inline();
static inline Unk0213746cFnB func_ov019_02134480_inline();
static inline Unk0213746cFn func_ov019_02132530_inline();
static inline Unk0213746cFn func_ov019_02132a74_inline();
static inline Unk0213746cFn func_ov019_02132a74_inline2();
static inline Unk0213746cFn func_ov019_02135920_inline2();
static inline Unk0213746cFn func_ov019_02135aa0_inline2();
static inline Unk0213746cFn func_ov019_021321d8_inline();
static inline Unk0213746cFn func_ov019_02132660_inline2();
static inline Unk0213746cFnB func_ov019_0213454c_inline2();
static inline Unk0213746cFn func_ov019_02132438_inline();
static inline Unk0213746cFn func_ov019_02132660_inline3();
static inline Unk0213746cFn func_ov019_02133008_inline4();
static inline Unk0213746cFn func_ov019_02135920_inline3();
static inline Unk0213746cFn func_ov019_02132eec_inline();
static inline Unk0213746cFn func_ov019_02135ff4_inline3();
static inline Unk0213746cFn func_ov019_021351f0_inline2();
static inline Unk0213746cFn func_ov019_021322c0_inline();

const s32 data_ov019_021370d8[3] = {0x3200, 0x4600, 0x5600};
const s32 data_ov019_021370e4[3] = {0x2000, 0xc00, -0x1800};

const s32 data_ov019_021370f0[3] = {0x4000, 0x8000, 0x5000};

const s16 data_ov019_02137044[2] = {0x4000, -0x4000};
const s16 data_ov019_02137048[2] = {0x200, -0x200};
const u8 data_ov019_0213703c[4] = {0x1, 0x3, 0x7, 0x0};
const s16 data_ov019_02137040[2] = {0x800, -0x800};
const s32 data_ov019_0213704c[2] = {0x2000, -0x2000};
const s32 data_ov019_0213706c[2] = {0x1800, -0x1800};
const s32 data_ov019_02137054[2] = {0x3000, -0x3000};
const s32 data_ov019_02137064[2] = {-0x60000, -0xa0000};
const s32 data_ov019_0213705c[2] = {0x0, 0x400};
const u16 data_ov019_02137074[4] = {0xb0, 0xd0, 0xf0, 0x110};
const s32 data_ov019_0213707c[2] = {0xe00, -0xe00};
const s32 data_ov019_021370fc[3] = {0x1400, 0x2000, 0x2800};
const s32 data_ov019_02137108[3] = {0x5000, 0x5000, 0x5000};
const s32 data_ov019_02137114[3] = {0x1c0, -0x180, 0x200};
const s32 data_ov019_02137120[3] = {0x380, -0x300, -0x400};
const s32 data_ov019_0213712c[3] = {0x18000, 0x14000, 0x12000};
const s32 data_ov019_02137138[3] = {0xd000, 0x25000, 0x3d000};
const Vec3 data_ov019_02137144 = {0, 0, -0x3000};
const s32 data_ov019_021370a8[3] = {0x5, 0x6, 0x7};
const s32 data_ov019_02137084[3] = {0x2, 0x3, 0x4};
const s32 data_ov019_02137090[3] = {0x2, 0x0, 0x1};
const s32 data_ov019_0213709c[3] = {0x28, 0x22, 0x1f};
Unk0213746cFnC data_ov019_02137440[3] = {func_ov019_02130328, func_ov019_02130150, func_ov019_0212ff78};
Unk0213746cFnC data_ov019_0213744c[3] = {func_ov019_0212fd4c, func_ov019_0212fb74, func_ov019_0212f99c};
Unk0204c9a4W data_ov019_02137458 = {{func_ov019_02137010, 0x2b, 0x39}, func_ov019_02135160};
const s32 data_ov019_021370b4[3] = {0xe800, 0x26000, 0x3d800};
const s16 data_ov019_021370c0[3][2] = {{-0x6, 0x6}, {-0x5, 0x5}, {-0x4, 0x4}};
const s16 data_ov019_021370cc[3][2] = {{0x280, -0x280}, {0x200, -0x200}, {0x180, -0x180}};
const s32 data_ov019_02137150[4] = {0x10000, 0xd800, 0xc000, 0xd800};
const s32 data_ov019_02137160[4] = {0xc000, 0xa000, 0xb000, 0xa000};
const Unk0216c014 data_ov019_02137170 = {1, -0x18000, 0x17000, {0}};
const s32 data_ov019_02137180[4] = {0x4, 0x5, 0x6, 0x6};
const s16 data_ov019_02137190[5][2] = {
    {0x380, -0x380}, {0x300, -0x300}, {0x280, -0x280}, {0x200, -0x200}, {0x180, -0x180}};
const Unk020a47a0 data_ov019_021371a4 = {0, 0x9000, 0x8000, 0x8000, 4, 0, 0x93, 0xffde, 0, func_ov000_02098c78};
const Unk0213746cC data_ov019_021371c0[3] = {{0, -0x9000, 0xe000}, {0, -0x9000, 0}, {0, -0x9000, -0xe000}};

static inline BOOL func_ov019_0212f99c_inline(s32 a, s32 b) {
    if (a == b) {
        return TRUE;
    }
    return FALSE;
}

inline UnkStruct_02039208::UnkStruct_02039208() {}

static inline BOOL func_ov019_02131c54_inline(Unk0213746cFn *a, Unk0213746cFn *b) {
    return *a == *b;
}

static inline BOOL func_ov019_02133008_inline(Unk0213746cFn *a, Unk0213746cFn *b) {
    return *a == *b;
}

static inline BOOL func_ov019_0213454c_inline(Unk0213746cFn *a, Unk0213746cFn *b) {
    return *a == *b;
}

static inline BOOL func_ov019_02135ff4_inline(s32 a, s32 b) {
    if (a == b) {
        return TRUE;
    }
    return FALSE;
}

static inline s32 func_ov019_02135bf4_inline(s32 a) {
    if (a < 0) {
        a = -a;
    }
    return a;
}

UnkStruct_0201325c *func_ov019_02137010() {
    return new UnkStruct_0213746c();
}

Unk02136f18::Unk02136f18() {}

void Unk02136f18::func_ov019_02136f58(UnkStruct_020986e0 *a, s32 b, s32 c, s32 d, s32 e, s8 f) {
    if (a == 0) {
        return;
    }
    mUnk_00 = a;
    mUnk_1c = f;
    mUnk_04 = data_ov000_020cae1c[f];
    mUnk_08 = b + a->mUnk_5c.x;
    mUnk_0c = b;
    mUnk_10 = c;
    mUnk_14 = d;
    mUnk_18 = e;
    mUnk_1d = 0;
    data_ov000_020cad40->func_ov000_020acf50((s16) (mUnk_04 >> 12), 1);
    data_ov000_020cad40->func_ov000_020acf50((s16) ((mUnk_04 + data_ov000_020cada4[f]) >> 12), 0);
}

void Unk02136f18::func_ov019_02136f38(s32 a) {
    mUnk_0c = a;
    mUnk_08 = a + mUnk_00->mUnk_5c.x;
    mUnk_1d = 0;
}

void Unk02136f18::func_ov019_02136f2c(s32 a, s32 b) {
    mUnk_14 = a;
    mUnk_18 = b;
}

void Unk02136f18::func_ov019_02136f18() {
    mUnk_1e = 1;
    mUnk_10 = 0;
}

void Unk02136f18::func_ov019_02136f0c() {
    mUnk_1e = 0;
}

void Unk02136f18::func_ov019_02136e78() {
    if (mUnk_08 > mUnk_04) {
        if (mUnk_14 < 0) {
            mUnk_14 = -mUnk_14;
        }
    } else if (mUnk_08 < mUnk_04) {
        if (mUnk_14 > 0) {
            mUnk_14 = -mUnk_14;
        }
    }
    if (mUnk_10 < mUnk_14) {
        mUnk_10 += mUnk_18;
        if (mUnk_10 > mUnk_14) {
            mUnk_10 = mUnk_14;
        }
    } else if (mUnk_10 > mUnk_14) {
        mUnk_10 -= mUnk_18;
        if (mUnk_10 < mUnk_14) {
            mUnk_10 = mUnk_14;
        }
    }
}

BOOL Unk02136f18::func_ov019_02136d7c() {
    if (mUnk_00 == 0) {
        return FALSE;
    }
    if (mUnk_1e != 0) {
        return mUnk_1d;
    }
    mUnk_08 = mUnk_0c + mUnk_00->mUnk_5c.x;
    if (mUnk_1d == 0) {
        s32 e = mUnk_10;
        s32 v = mUnk_08;
        s32 a = mUnk_04;
        s32 d = v - a;
        if (d < 0) {
            d = -d;
        }
        if (e < 0) {
            e = -e;
        }
        if (d < e) {
            mUnk_04 = v;
            mUnk_10 = 0;
            mUnk_1d = 1;
        } else {
            func_ov019_02136e78();
        }
    }
    mUnk_04 += mUnk_10 + mUnk_00->mUnk_cc.x;
    data_ov000_020cad40->func_ov000_020acf50((s16) (mUnk_04 >> 12), 1);
    data_ov000_020cad40->func_ov000_020acf50((s16) ((mUnk_04 + data_ov000_020cada4[mUnk_1c]) >> 12), 0);
    return mUnk_1d;
}

UnkStruct_0213746c::UnkStruct_0213746c() {}

UnkStruct_0213746c::~UnkStruct_0213746c() {}

void UnkStruct_0213746c::SetCurrentFunc(Unk0213746cFn newFunc) {
    if (mCurrentFunc == newFunc) {
        return;
    }
    if (mCurrentFunc != 0) {
        mCurrentFuncStep = -1;
        (this->*mCurrentFunc)();
    }
    mPrevFunc = mCurrentFunc;
    mCurrentFunc = newFunc;
    mCurrentFuncStep = 0;
    (this->*mCurrentFunc)();
}

void UnkStruct_0213746c::func_ov019_02136608(s32 a, s32 b) {
    if (b == mUnk_93d[a]) {
        return;
    }
    mUnk_940[a] = -1;
    (this->*data_ov019_02137580[mUnk_93d[a]])(a);
    mUnk_93d[a] = b;
    mUnk_940[a] = 0;
    (this->*data_ov019_02137580[mUnk_93d[a]])(a);
}

void UnkStruct_0213746c::func_ov019_0213651c(Unk0213746cFn a) {
    if (mUnk_74c == a) {
        return;
    }
    if (mUnk_74c != 0) {
        mUnk_8b1 = -1;
        (this->*mUnk_74c)();
    }
    mUnk_754 = mUnk_74c;
    mUnk_74c = a;
    mUnk_8b1 = 0;
    (this->*mUnk_74c)();
}

void UnkStruct_0213746c::AdvanceCurrentFunc() {
    (this->*mCurrentFunc)();
}

void UnkStruct_0213746c::func_ov019_021363dc() {
    if (mCurrentFuncStep == 0) {
        mUnk_cc.x = 0;
        mUnk_cc.y = 0;
        mUnk_cc.z = 0;
        if (func_020129b0() != 0) {
            mUnk_8ae = 0x1c;
        } else {
            mUnk_8ae = 0;
        }
        mCurrentFuncStep++;
        mUnk_11d = 0;
    } else if (mCurrentFuncStep == -1) {
        mUnk_11d = 1;
    } else {
        if ((gFlags & ((u64) 1 << (mUnk_33c - 1))) == 0) {
            return;
        }
        if (mUnk_8ae != 0) {
            if (mUnk_8ae == 0x1c && func_020129b0() != 0) {
                StartSeqRememberingId(7);
            }
            mUnk_8ae--;
        } else {
            SetCurrentFunc(func_ov019_02135ff4_inline2());
        }
    }
}

void UnkStruct_0213746c::func_ov019_02135ff4() {
    UnkStruct_021284e8 *p = GetObjectBySlot(0);
    if (mCurrentFuncStep == 0) {
        mUnk_c4 = 0x10;
        mUnk_cc.x = 0x2000;
        mUnk_dc.x = 0x2000;
        s32 v;
        if (func_ov019_02135ff4_inline(p->mPower, 0)) {
            v = -0x34000;
        } else if (func_ov019_02135ff4_inline(p->mPower, 4)) {
            v = -0x36000;
        } else if (func_ov019_02135ff4_inline(p->mPower, 3)) {
            v = -0x24000;
        } else {
            v = -0x34000;
        }
        mUnk_3f4.func_ov019_02136f58(this, v, -0x2000, 0x2000, 0x10, 0);
        mUnk_9c.mUnk_04 = 0;
        mUnk_8ac = 0x70;
        data_ov000_020ca86c = 1;
        mUnk_d74[0].mAngleX = 0;
        mUnk_8ad = 0;
        StartSoundId(0x1be, &mUnk_5c);
        mCurrentFuncStep++;
    } else if (mCurrentFuncStep == -1) {
        mUnk_c4 = 0;
    } else {
        func_ov000_020a08c4();
        func_ov000_020a08a4();
        AdvancePositionByAngle();
        mUnk_764.func_ov000_020ab2cc();
        for (s32 i = 0; i <= mUnk_8b2; i++) {
            mUnk_99c[i].func_ov000_020ab2cc();
            mUnk_ae0[i].func_ov000_020ab2cc();
        }
        mUnk_1d0.func_01fff93c(0);
        func_ov000_020998e4(0x300, 0x1000, 0x800);
        if (mUnk_3f4.mUnk_1d != 0) {
            if (mUnk_8ad != 0) {
                SetCurrentFunc(func_ov019_02135bf4_inline2());
            } else {
                UnkStruct_02039208 e;
                UnkStruct_020391e8 w;
                func_ov010_0211f2ec(p);
                data_ov000_020ca880 &= ~1;
                data_ov000_020ca898 &= ~0x10;
                mUnk_3f4.func_ov019_02136f58(this, data_ov019_02137064[0], 0, 0x400, 0x10, 0);
                w.mUnk_04 = 0x4800;
                w.mUnk_08 = 0;
                func_ov010_021045ec(p, (s32) (&w));
                mUnk_cc.x = 0;
                mUnk_dc.x = 0x400;
                mUnk_cc.y = 0x3800;
                StartSoundId(0x151, &mUnk_5c);
                e.x = mUnk_5c.x + mUnk_d14[0].x + mUnk_978[0].mUnk_04;
                e.y = mUnk_5c.y + mUnk_d14[0].y;
                e.z = 0x200000;
                CreateSecondEmitterAt(0x13, e);
                CreateSecondEmitterAt(0x14, e);
                CreateSecondEmitterAt(0x15, e);
                if (func_ov019_02135ff4_inline(p->mPower, 3)) {
                    StartShakeOnMatchingSlots(9, mUnk_2be);
                } else {
                    StartShakeOnMatchingSlots(2, mUnk_2be);
                }
                mUnk_8ad++;
            }
        }
        if (mUnk_8ad != 0) {
            func_020433f8(&mUnk_9c.mUnk_04, 0, 0xc0);
            mUnk_d74[0].mAngleX = mUnk_9c.mUnk_04;
        } else {
            s32 d = p->mUnk_5c.x - mUnk_5c.x;
            s32 t = func_ov019_02135ff4_inline(p->mPower, 3) ? 0x58000 : 0x48000;
            if ((d < 0 ? -d : d) >= t) {
                return;
            }
            func_020433f8(&mUnk_9c.mUnk_04, 0x1000, 0x100);
            mUnk_d74[0].mAngleX = mUnk_9c.mUnk_04;
        }
    }
}

void UnkStruct_0213746c::func_ov019_02135bf4() {
    if (mCurrentFuncStep == 0) {
        mUnk_8b7 = 0;
        mUnk_dc.x = 0x400;
        mUnk_c4 = 0x20;
        mUnk_3f4.func_ov019_02136f2c(0x400, 0x10);
        mCurrentFuncStep++;
    } else if (mCurrentFuncStep == -1) {
        mUnk_c4 = 0;
    } else {
        if (mUnk_2cc == 0 && mUnk_2cd == 0) {
            mUnk_2cc = 0x60;
            mUnk_3f4.func_ov019_02136f38(data_ov019_02137064[func_ov000_0209acd4(this, &mUnk_5c)]);
        }
        if (mUnk_8b4 != 0) {
            if (mUnk_8b6 < 0x5a) {
                mUnk_8b6++;
            } else {
                mUnk_8b7 = 1;
            }
        } else {
            mUnk_8b6 = 0;
        }
        func_ov000_020a08c4();
        func_ov000_020a08a4();
        AdvancePositionByAngle();
        mUnk_764.func_ov000_020ab2cc();
        for (s32 i = 0; i <= mUnk_8b2; i++) {
            mUnk_99c[i].func_ov000_020ab2cc();
            mUnk_ae0[i].func_ov000_020ab2cc();
        }
        mUnk_1d0.func_01fff93c(0);
        func_ov000_020998e4(0x300, 0x1000, 0x800);
        func_ov019_02133288();
        if (mUnk_8b2 != 0) {
            if (mUnk_8ba == data_ov019_0213703c[mUnk_8b2]) {
                func_ov000_020a069c(&mUnk_874, 0);
                if (mUnk_2cd != 0 || func_ov019_02135bf4_inline(mUnk_874) < 0x48) {
                    mUnk_8a9 = 0;
                } else {
                    mUnk_8a9 = 1;
                }
                mUnk_8a8++;
                if (mUnk_8a8 > 0x40) {
                    mUnk_8a8 = 0;
                    if (mUnk_8a9 != 0 && mUnk_8aa != 0) {
                        mUnk_8aa = 0;
                        for (s32 i = 0; i <= mUnk_8b2; i++) {
                            mUnk_94d[i] = (AdvanceRandomAndSetCaller() & 0x7fff) * 5 >> 15 << 5;
                            func_ov019_02136608(i, 3);
                        }
                    } else {
                        mUnk_8aa = 1;
                        for (s32 i = 0; i <= mUnk_8b2; i++) {
                            if ((i == 1 && mUnk_2cd == 0) || ((AdvanceRandomAndSetCaller() & 0x7fff) * 2 >> 15) != 0) {
                                func_ov019_02136608(i, 2);
                            }
                        }
                    }
                }
            }
        } else {
            if (mUnk_950[0] == (u8) (((u32) mUnk_874 & 0x80000000) >> 31)) {
                mUnk_8a8 = 0x60;
            } else if (mUnk_8a8 != 0) {
                mUnk_8a8--;
            }
            if (mUnk_8ba == data_ov019_0213703c[mUnk_8b2]) {
                func_ov000_020a069c(&mUnk_874, 0);
                if (mUnk_2cd != 0 || func_ov019_02135bf4_inline(mUnk_874) < 0x48) {
                    mUnk_8a9 = 0;
                } else {
                    mUnk_8a9 = 1;
                }
                if (mUnk_8a8 != 0) {
                    if (mUnk_8a9 != 0) {
                        mUnk_94d[0] = 0x80;
                        func_ov019_02136608(0, 3);
                    }
                } else {
                    func_ov019_02136608(0, 2);
                }
            }
        }
        if (func_ov019_02135bf4_inline(mUnk_874) > 0x30) {
            mUnk_2cd = 0;
        }
        if (mUnk_8b5 != 0 || mUnk_8b7 != 0) {
            SetCurrentFunc(func_ov019_02135aa0_inline2());
        }
    }
}

void UnkStruct_0213746c::func_ov019_02135aa0() {
    if (mCurrentFuncStep == 0) {
        mUnk_3f4.func_ov019_02136f18();
        mUnk_dc.x = 0;
        mUnk_8b8 = 0x40;
        mUnk_c4 = 0x20;
        mCurrentFuncStep++;
    } else if (mCurrentFuncStep == -1) {
        mUnk_c4 = 0;
    } else {
        func_ov000_020a08c4();
        func_ov000_020a08a4();
        AdvancePositionByAngle();
        mUnk_764.func_ov000_020ab2cc();
        for (s32 i = 0; i <= mUnk_8b2; i++) {
            mUnk_99c[i].func_ov000_020ab2cc();
            mUnk_ae0[i].func_ov000_020ab2cc();
        }
        mUnk_1d0.func_01fff93c(0);
        func_ov000_020998e4(0x300, 0x1000, 0x800);
        func_ov019_02133288();
        if (mUnk_8ba != data_ov019_0213703c[mUnk_8b2]) {
            return;
        }
        if (mUnk_8b8 != 0) {
            mUnk_8b8--;
            return;
        }
        SetCurrentFunc(func_ov019_02135920_inline());
    }
}

void UnkStruct_0213746c::func_ov019_02135920() {
    if (mCurrentFuncStep == 0) {
        mUnk_8a2 = 0xf0;
        mUnk_cc.x = data_ov019_0213706c[func_ov000_0209acd4(this, &mUnk_5c)];
        mCurrentFuncStep++;
    } else if (mCurrentFuncStep != -1) {
        func_ov000_020a08a4();
        AdvancePositionByAngle();
        mUnk_764.func_ov000_020ab2cc();
        for (s32 i = 0; i <= mUnk_8b2; i++) {
            mUnk_99c[i].func_ov000_020ab2cc();
            mUnk_ae0[i].func_ov000_020ab2cc();
        }
        mUnk_1d0.func_01fff93c(0);
        func_ov000_020998e4(0x300, 0x1000, 0x800);
        func_ov019_02133288();
        s32 v = mUnk_5c.x - func_0200acc4(0);
        if (mUnk_8a2 != 0) {
            mUnk_8a2--;
        } else {
            s32 w = v < 0 ? -v : v;
            if (w < 0x20000) {
                SetCurrentFunc(func_ov019_021357b4_inline());
                return;
            }
        }
        if (v >= 0x30000) {
            mUnk_cc.x = data_ov019_0213706c[1];
            return;
        }
        if (v <= -0x30000) {
            mUnk_cc.x = data_ov019_0213706c[0];
        }
    }
}

void UnkStruct_0213746c::func_ov019_021357b4() {
    if (mCurrentFuncStep == 0) {
        mUnk_dc.x = 0;
        mUnk_c4 = 0x80;
        mCurrentFuncStep++;
    } else if (mCurrentFuncStep == -1) {
        mUnk_c4 = 0;
        mUnk_3f4.func_ov019_02136f0c();
    } else {
        func_ov000_020a08c4();
        func_ov000_020a08a4();
        AdvancePositionByAngle();
        mUnk_764.func_ov000_020ab2cc();
        for (s32 i = 0; i <= mUnk_8b2; i++) {
            mUnk_99c[i].func_ov000_020ab2cc();
            mUnk_ae0[i].func_ov000_020ab2cc();
        }
        mUnk_1d0.func_01fff93c(0);
        func_ov000_020998e4(0x300, 0x1000, 0x800);
        func_ov019_02133288();
        if (mUnk_cc.x != 0) {
            return;
        }
        if (mUnk_8ba != data_ov019_0213703c[mUnk_8b2]) {
            return;
        }
        if (mUnk_8b5 != 0) {
            SetCurrentFunc(func_ov019_02135aa0_inline());
        } else {
            SetCurrentFunc(func_ov019_02135bf4_inline3());
        }
    }
}

void UnkStruct_0213746c::func_ov019_021353fc() {
    if (mCurrentFuncStep == 0) {
        mUnk_8be = 1;
        mUnk_8bf = 1;
        mUnk_8c2 = 0x50;
        mUnk_cc.x = 0;
        mUnk_8c4 = 0x60;
        StopSoundId(0x1ba);
        StopSoundId(0x1be);
        mCurrentFuncStep++;
    } else if (mCurrentFuncStep == -1) {
        mUnk_8bf = 0;
        mUnk_3f4.func_ov019_02136f18();
        func_02021f30();
        mFogState = 0;
    } else {
        mUnk_764.func_ov000_020ab2cc();
        for (s32 i = 0; i <= mUnk_8b2; i++) {
            mUnk_99c[i].func_ov000_020ab2cc();
            mUnk_ae0[i].func_ov000_020ab2cc();
        }
        if (mUnk_8bd != 0) {
            return;
        }
        if (mFogState == 0) {
            ResetFogTable();
        }
        if (mUnk_8c4 != 0) {
            mUnk_8c4--;
            if (mUnk_8c4 == 0) {
                mUnk_8c6 = 1;
                mFogPulseTimer = 6;
                func_02021f58(0x8000);
                StartSoundId(0x1b3, &mUnk_5c);
            }
        } else if (mFogState == 1) {
            mFogTableByte += 12;
            mFogPulseTimer--;
            if (mFogPulseTimer == 0) {
                mFogPulseTimer = 4;
                mFogState = 2;
            }
            u32 a = mFogTableByte;
            u32 b = a << 24 | a << 16 | a << 8 | a;
            for (s32 i = 0; i < 8; i++) {
                mFogTable[i] = b;
            }
            G3X_SetFogTable(&mFogTable);
        } else if (mFogState == 2) {
            mFogTableByte -= 12;
            mFogPulseTimer--;
            if (mFogPulseTimer == 0) {
                mFogPulseTimer = 6;
                mFogState = 1;
                mFogPulseCount++;
                if (mFogPulseCount == 2) {
                    mFogState = 3;
                }
            }
            u32 a = mFogTableByte;
            u32 b = a << 24 | a << 16 | a << 8 | a;
            for (s32 i = 0; i < 8; i++) {
                mFogTable[i] = b;
            }
            G3X_SetFogTable(&mFogTable);
        } else if (mFogState == 3) {
            if (mFogTableByte < 0xff) {
                if (mFogTableByte >= 0xf8) {
                    mFogTableByte = 0xff;
                    mFogState = 4;
                } else {
                    mFogTableByte += 8;
                }
                u32 a = mFogTableByte;
                u32 b = a << 24 | a << 16 | a << 8 | a;
                for (s32 i = 0; i < 8; i++) {
                    mFogTable[i] = b;
                }
                G3X_SetFogTable(&mFogTable);
            }
        } else {
            if (mUnk_8c2 != 0) {
                mUnk_8c2--;
            } else {
                SetCurrentFunc(func_ov019_021351f0_inline2());
            }
        }
        if (mUnk_8c6 != 0) {
            UnkStruct_02039208 e(mUnk_5c);
            e.y += data_ov019_02137138[mUnk_8b2];
            mUnk_898 = KeepOrCreateSecondEmitterEntry(mUnk_898, 6, e, 0, 0, 0, GetEmitterKeeper());
            mUnk_89c = KeepOrCreateSecondEmitterEntry(mUnk_89c, 7, e, 0, 0, 0, GetEmitterKeeper());
        }
    }
}

void UnkStruct_0213746c::func_ov019_021351f0() {
    if (mCurrentFuncStep == 0) {
        UnkStruct_021284e8 *p = GetObjectBySlot(0);
        UnkStruct_02039208 e(mUnk_5c);
        e.y += data_ov019_02137138[mUnk_8b2];
        func_ov000_020a0b64(0x5d, 1, &e, 0, 0, 0);
        p->mUnk_7b7 = 0;
        data_ov000_020ca298 = 0;
        data_ov000_020ca8c0 |= 1;
        StopSeqAndClearRequest(0x3c);
        mUnk_3e6 = 1;
        CreateSecondEmitterAt(0, e);
        CreateSecondEmitterAt(1, e);
        CreateSecondEmitterAt(2, e);
        CreateSecondEmitterAt(3, e);
        CreateSecondEmitterAt(4, e);
        CreateSecondEmitterAt(5, e);
        CreateSecondEmitterAt(0x10, e);
        CreateSecondEmitterAt(0x11, e);
        CreateSecondEmitterAt(0x12, e);
        for (s32 i = 0; i < 3; i++) {
            func_ov019_02136608(i, 7);
        }
        mUnk_764.func_ov000_020ab350();
        mUnk_7fc.x = mUnk_5c.x;
        mUnk_7fc.y = mUnk_5c.y;
        mUnk_7fc.z = mUnk_5c.z;
        mUnk_858.x = -0x800;
        mUnk_858.y = 0x1800;
        mUnk_858.z = 0;
        StartShakeOnMatchingSlots(9, mUnk_2be);
        StartSoundId(0x1b8, &e);
        func_020200d4(p->mUnk_11e, 10);
        mCurrentFuncStep++;
    } else if (mCurrentFuncStep != -1) {
        func_ov019_02133288();
        if (mUnk_3e4 == 0x1f) {
            RequestEndAndAdjustEntry(1);
        }
    }
}

BOOL func_ov019_02135160(void) {
    func_02009c64(0x5e6, 0);
    func_02009c64(0x4cb, 0);
    func_02009c64(0x4cc, 0);
    func_02009c64(0x4cd, 0);
    func_02009c64(0x4e8, 0);
    func_02009c64(0x4e7, 0);
    func_02009c64(0x4e6, 0);
    LoadKoopaKeyNsbmd();
    LoadKillerNsbmd();
    LoadBombheiFiles();
    return TRUE;
}

s32 UnkStruct_0213746c::TryCreateModelsOrLocateTex() {
    if (mUnk_414.InitModelRenderObject(FindSlotFileData(0x5e6), 0, 0) == 0) {
        return FALSE;
    }
    if (mUnk_4a4[0].TryInitModelAndAnm(FindSlotFileData(0x4cb), FindSlotFileData(0x4e8), 0, 0, 0) == 0) {
        return FALSE;
    }
    if (mUnk_4a4[1].TryInitModelAndAnm(FindSlotFileData(0x4cc), FindSlotFileData(0x4e8), 0, 0, 0) == 0) {
        return FALSE;
    }
    if (mUnk_4a4[2].TryInitModelAndAnm(FindSlotFileData(0x4cd), FindSlotFileData(0x4e8), 0, 0, 0) == 0) {
        return FALSE;
    }
    return mUnk_69c.TryInitModelAndAnm(FindSlotFileData(0x4e7), FindSlotFileData(0x4e6), 0, 0, 0) != 0;
}

s32 UnkStruct_0213746c::TryInitOnCreate() {
    if (func_v13(0xe0, data_0208b720) == 0) {
        return 0;
    }
    mUnk_8ac = 0;
    mUnk_870 = 0;
    mScale.x = 0x1000;
    mScale.y = 0x1000;
    mScale.z = 0x1000;
    mUnk_2bd = 0;
    mUnk_3e9 = 1;
    mUnk_7ec = 0;
    mUnk_bc = -0x500;
    mUnk_9c.mUnk_06 = data_ov019_02137044[mUnk_2bd];
    mUnk_8b2 = 0;
    mUnk_86c = mUnk_5c.y;
    mUnk_8a0 = 0;
    mUnk_8ab = 0;
    mUnk_ccc[0] = data_ov019_021371c0[0];
    mUnk_ccc[1] = data_ov019_021371c0[1];
    mUnk_ccc[2] = data_ov019_021371c0[2];
    mUnk_414.SetRenderObjectCallback(func_ov019_021310f0, 0, 6, 2);
    mUnk_414.mUnk_04.mPtrUser = this;
    mUnk_950[0] = 0;
    mUnk_d74[0].mAngleX = 0;
    mUnk_d74[0].mAngleY = data_ov019_02137044[0];
    mUnk_d74[0].mAngleZ = 0;
    mUnk_93d[0] = 0;
    mUnk_940[0] = 0;
    (this->*data_ov019_02137580[mUnk_93d[0]])(0);
    mUnk_93d[1] = 1;
    mUnk_940[1] = 0;
    (this->*data_ov019_02137580[mUnk_93d[1]])(1);
    mUnk_93d[2] = 1;
    mUnk_940[2] = 0;
    (this->*data_ov019_02137580[mUnk_93d[2]])(2);
    mUnk_80c.x = mUnk_5c.x;
    mUnk_80c.y = mUnk_5c.y;
    mUnk_80c.z = mUnk_5c.z;
    mUnk_8bb = 0;
    mUnk_868 = -0x300;
    mUnk_82c.y = -0x4000;
    mUnk_3ec = 2;
    mUnk_84c.mUnk_04 = 0;
    mUnk_84c.mUnk_06 = data_ov019_02137040[0];
    mUnk_84c.mUnk_08 = 0;
    mUnk_74c = 0;
    func_ov019_0213651c(func_ov019_02133008_inline2());
    mUnk_1d0.func_ov000_020ab010(this, &data_ov019_02137170, 0, 0, 0);
    mUnk_7f0.mUnk_04 = 0x12000;
    mUnk_7f0.mUnk_08 = 0x6000;
    mUnk_7d0.mUnk_00 = mUnk_7fc.x - mUnk_7f0.mUnk_04;
    mUnk_7d0.mUnk_04 = mUnk_7fc.y + mUnk_7f0.mUnk_08;
    mUnk_7d0.mUnk_08 = mUnk_7fc.x + mUnk_7f0.mUnk_04;
    mUnk_7d0.mUnk_0c = mUnk_7fc.y - mUnk_7f0.mUnk_08;
    mUnk_7d0.mUnk_10 = 0;
    mUnk_7d0.mUnk_14 = 0;
    mUnk_7d0.mUnk_18 = (Unk020abcfcFn) func_ov019_02130500;
    mUnk_764.func_ov000_020ab7b8(this, &mUnk_7d0, 0, 0, &mScale);
    mUnk_764.func_ov000_020ab3b4();
    mUnk_954[0].mUnk_04 = 0x12000;
    mUnk_954[0].mUnk_08 = 0x10000;
    mUnk_c24[0].mUnk_00 = mUnk_d44[0].x - mUnk_954[0].mUnk_04;
    mUnk_c24[0].mUnk_04 = mUnk_d44[0].y + mUnk_954[0].mUnk_08;
    mUnk_c24[0].mUnk_08 = mUnk_d44[0].x + mUnk_954[0].mUnk_04;
    mUnk_c24[0].mUnk_0c = mUnk_d44[0].y - mUnk_954[0].mUnk_08;
    mUnk_c24[0].mUnk_10 = (void *) func_ov019_021306fc;
    mUnk_c24[0].mUnk_14 = (Unk020abcfcFn) func_ov019_02130674;
    mUnk_c24[0].mUnk_18 = (Unk020abcfcFn) func_ov019_02130328;
    mUnk_99c[0].func_ov000_020ab7b8(this, &mUnk_c24[0], 0, 0, &mScale);
    mUnk_99c[0].func_ov000_020ab3b4();
    mUnk_978[0].mUnk_04 = 0x10000;
    mUnk_978[0].mUnk_08 = 0x10000;
    mUnk_c78[0].mUnk_00 = mUnk_d14[0].x - mUnk_978[0].mUnk_04;
    mUnk_c78[0].mUnk_04 = mUnk_d14[0].y + mUnk_978[0].mUnk_08;
    mUnk_c78[0].mUnk_08 = mUnk_d14[0].x + mUnk_978[0].mUnk_04;
    mUnk_c78[0].mUnk_0c = mUnk_d14[0].y - mUnk_978[0].mUnk_08;
    mUnk_c78[0].mUnk_10 = (void *) func_ov019_021306fc;
    mUnk_c78[0].mUnk_14 = (Unk020abcfcFn) func_ov019_02130674;
    mUnk_c78[0].mUnk_18 = (Unk020abcfcFn) func_ov019_0212fd4c;
    mUnk_ae0[0].func_ov000_020ab7b8(this, &mUnk_c78[0], 0, 0, &mScale);
    mUnk_ae0[0].func_ov000_020ab3b4();
    mUnk_878[0] = 0;
    mUnk_878[1] = 0;
    mUnk_878[2] = 0;
    mUnk_878[3] = 0;
    mUnk_888[0] = 0;
    mUnk_888[1] = 0;
    mUnk_888[2] = 0;
    mUnk_888[3] = 0;
    for (s32 i = 0; i < 3; i++) {
        mUnk_8ec[i] = 0;
        mUnk_8f8[i] = 0;
        mUnk_904[i] = 0;
        mUnk_910[i] = 0;
        mUnk_91c[i] = 0;
        mUnk_928[i] = 0;
    }
    mUnk_8b6 = 0;
    mUnk_8c1 = 0;
    mFogState = 0;
    mUnk_3de = 2;
    SetCurrentFunc(func_ov019_021363dc_inline());
    mUnk_3b4 = 1;
    return 1;
}

void UnkStruct_0213746c::func_ov019_021346ac() {
    if (mUnk_8be != 0) {
        if ((mUnk_3e4 & 0x10) != 0) {
            return;
        }
        if (mUnk_8bf != 0) {
            return;
        }
        mUnk_858.y -= 0x300;
        mUnk_7fc.func_ov000_020a0aac_inline(mUnk_858);
        mUnk_9c.mUnk_04 -= 0x200;
        mUnk_9c.mUnk_08 += 0x400;
        s32 v = -0x40000 - (data_ov000_020cad94[0] + data_ov000_020cad8c[0]);
        if (mUnk_7fc.y < v) {
            mUnk_7fc.y = v;
            mUnk_3e4 |= 0x10;
        }
        return;
    }
    if (mUnk_cc.x == 0) {
        if (mUnk_8ab != 0) {
            mUnk_8ab = 0;
            StopSoundId(0x1ba);
            StopSoundId(0x1be);
        }
        return;
    }
    mUnk_ccc[0].mUnk_04 += MUL_FIXED12_ROUNDED(data_02080304[(mUnk_8a0 >> 4) * 2], 0x800);
    mUnk_ccc[1].mUnk_04 += MUL_FIXED12_ROUNDED(data_02080304[((u16) (mUnk_8a0 + 0x2000) >> 4) * 2], 0x800);
    mUnk_ccc[2].mUnk_04 += MUL_FIXED12_ROUNDED(data_02080304[((u16) (mUnk_8a0 + 0x4000) >> 4) * 2], 0x800);
    mUnk_8a0 -= 0x2000;
    mUnk_cf0[0].mAngleX += mUnk_cc.x >> 1;
    mUnk_cf0[1].mAngleX += mUnk_cc.x >> 1;
    mUnk_cf0[2].mAngleX += mUnk_cc.x >> 1;
    if (mUnk_8ab == 0) {
        mUnk_8ab = 1;
        Unk0213746cFn t = func_ov019_02135920_inline3();
        if (func_ov019_0213454c_inline(&mCurrentFunc, &t)) {
            StartSoundId(0x1ba, &mUnk_5c);
        }
        StartSoundId(0x1be, &mUnk_5c);
    }
    if ((mUnk_1d0.mUnk_7c & 0x1f40) == 0) {
        return;
    }
    if (mUnk_cc.x > 0) {
        mUnk_878[0] = KeepOrCreateSecondEmitterEntry(mUnk_878[0], 0xc, mUnk_5c, 0, 0, 0, 0);
        mUnk_878[1] = KeepOrCreateSecondEmitterEntry(mUnk_878[1], 0xd, mUnk_5c, 0, 0, 0, 0);
        mUnk_878[2] = KeepOrCreateSecondEmitterEntry(mUnk_878[2], 0xe, mUnk_5c, 0, 0, 0, 0);
        mUnk_878[3] = KeepOrCreateSecondEmitterEntry(mUnk_878[3], 0xf, mUnk_5c, 0, &mUnk_86c, 0, 0);
    } else {
        mUnk_888[0] = KeepOrCreateSecondEmitterEntry(mUnk_888[0], 8, mUnk_5c, 0, 0, 0, 0);
        mUnk_888[1] = KeepOrCreateSecondEmitterEntry(mUnk_888[1], 9, mUnk_5c, 0, 0, 0, 0);
        mUnk_888[2] = KeepOrCreateSecondEmitterEntry(mUnk_888[2], 10, mUnk_5c, 0, 0, 0, 0);
        mUnk_888[3] = KeepOrCreateSecondEmitterEntry(mUnk_888[3], 11, mUnk_5c, 0, &mUnk_86c, 0, 0);
    }
}

void UnkStruct_0213746c::func_ov019_0213454c(s32 a) {
    if (mUnk_940[a] == 0) {
        mUnk_4a4[a].func_02019440(data_ov019_02137084[a], 0x40000000, 0x800, 0);
        mUnk_4a4[a].mUnk_90.mUnk_04 = 0;
        mUnk_8ba |= (u8) (1 << a);
        mUnk_940[a]++;
    } else if (mUnk_940[a] == -1) {
        mUnk_8ba &= (u8) ~(1 << a);
    } else if (mUnk_8b5 != 0 || mUnk_8b7 != 0) {
        Unk0213746cFn t = func_ov019_02135920_inline2();
        if (func_ov019_0213454c_inline(&mCurrentFunc, &t)) {
            func_ov019_02136608(a, 4);
        }
    }
}

void UnkStruct_0213746c::func_ov019_02134480(s32 a) {
    if (mUnk_940[a] == 0) {
        mUnk_4a4[a].func_02019440(data_ov019_02137090[a], 0x40000000, 0x800, 0);
        mUnk_4a4[a].mUnk_90.mUnk_04 = 0;
        mUnk_940[a]++;
    } else if (mUnk_940[a] != -1) {
        if (mUnk_8b3 != 0) {
            mUnk_8b3 = 0;
            mUnk_8b2++;
            if (a == mUnk_8b2) {
                func_ov019_02136608(a, 6);
            }
        }
    }
}

void UnkStruct_0213746c::func_ov019_02134320(s32 a) {
    if (mUnk_940[a] == 0) {
        mUnk_4a4[a].func_02019440(data_ov019_02137084[a], 0x40000000, 0x800, 0);
        mUnk_4a4[a].mUnk_90.mUnk_04 = 0;
        mUnk_950[a] ^= 1;
        StartSoundId(0x1bb, &mUnk_5c);
        mUnk_940[a]++;
    } else if (mUnk_940[a] != -1) {
        mUnk_d74[a].mAngleY += data_ov019_02137190[mUnk_8b2 + a][mUnk_950[a]];
        u8 c = mUnk_950[a];
        if ((c != 0 && mUnk_d74[a].mAngleY < data_ov019_02137044[c]) ||
            (c == 0 && mUnk_d74[a].mAngleY > data_ov019_02137044[c])) {
            mUnk_d74[a].mAngleY = data_ov019_02137044[c];
            func_ov019_02136608(a, 0);
        }
    }
}

void UnkStruct_0213746c::func_ov019_02134240(s32 a) {
    UnkStruct_02039208 e;
    {
        UnkStruct_02039208 v = ComputeVectorSum(&mUnk_5c, &mUnk_d44[a]);
        e = v;
    }
    e.z += 0x5000;
    if ((mUnk_d74[a].mAngleY & 0x8000) != 0) {
        e.x -= data_ov019_0213709c[a] << 12;
        CreateSecondEmitterAt(0x16, e);
        CreateSecondEmitterAt(0x19, e);
    } else {
        e.x += data_ov019_0213709c[a] << 12;
        CreateSecondEmitterAt(0x1b, e);
        CreateSecondEmitterAt(0x1e, e);
    }
}

void UnkStruct_0213746c::func_ov019_021340c4(s32 a) {
    UnkStruct_02039208 e;
    if (mUnk_934[a] != 0) {
        mUnk_934[a]--;
        {
            UnkStruct_02039208 v = ComputeVectorSum(&mUnk_5c, &mUnk_d44[a]);
            e = v;
        }
        e.z += 0x5000;
        if ((mUnk_d74[a].mAngleY & 0x8000) != 0) {
            e.x -= data_ov019_0213709c[a] << 12;
            mUnk_910[a] = KeepOrCreateSecondEmitterEntry(mUnk_910[a], 0x17, e, 0, 0, 0, 0);
            mUnk_91c[a] = KeepOrCreateSecondEmitterEntry(mUnk_91c[a], 0x18, e, 0, 0, 0, 0);
        } else {
            e.x += data_ov019_0213709c[a] << 12;
            mUnk_8ec[a] = KeepOrCreateSecondEmitterEntry(mUnk_8ec[a], 0x1c, e, 0, 0, 0, 0);
            mUnk_8f8[a] = KeepOrCreateSecondEmitterEntry(mUnk_8f8[a], 0x1d, e, 0, 0, 0, 0);
        }
    }
}

void UnkStruct_0213746c::func_ov019_02133f98(s32 a) {
    UnkStruct_02039208 e;
    if (mUnk_937[a] != 0) {
        mUnk_937[a]--;
        {
            UnkStruct_02039208 v = ComputeVectorSum(&mUnk_5c, &mUnk_d44[a]);
            e = v;
        }
        e.z += 0x5000;
        if ((mUnk_d74[a].mAngleY & 0x8000) != 0) {
            e.x -= data_ov019_0213709c[a] << 12;
            mUnk_928[a] = KeepOrCreateSecondEmitterEntry(mUnk_928[a], 0x1a, e, 0, 0, 0, 0);
        } else {
            e.x += data_ov019_0213709c[a] << 12;
            mUnk_904[a] = KeepOrCreateSecondEmitterEntry(mUnk_904[a], 0x1f, e, 0, 0, 0, 0);
        }
    }
}

void UnkStruct_0213746c::func_ov019_02133ccc(s32 a) {
    UnkStruct_02039208 e;
    if (mUnk_940[a] == 0) {
        mUnk_4a4[a].func_02019440(data_ov019_021370a8[a], 0x40000000, 0x800, 0);
        mUnk_4a4[a].mUnk_90.mUnk_04 = 0;
        mUnk_934[a] = 0;
        mUnk_937[a] = 0;
        mUnk_940[a]++;
    } else if (mUnk_940[a] != -1) {
        u8 *q = &mUnk_94d[a];
        if (*q != 0) {
            (*q)--;
            if (mUnk_8b5 != 0 || mUnk_8b7 != 0) {
                func_ov019_02136608(a, 0);
            }
            return;
        } else {
            mUnk_4a4[a].mUnk_90.func_0201feb8();
            if (data_ov019_021370a8[a] == mUnk_4a4[a].mUnk_a4) {
                if (mUnk_4a4[a].mUnk_90.func_0201fe34() != 0) {
                    mUnk_4a4[a].func_02019440(data_ov019_02137084[a], 0x40000000, 0x800, 0);
                    mUnk_4a4[a].mUnk_90.mUnk_04 = 0;
                    e.x = mUnk_5c.x + mUnk_d14[a].x + data_ov000_020c4ec4[mUnk_950[a]] * 0xd000;
                    e.y = mUnk_5c.y + mUnk_d14[a].y;
                    e.z = 0;
                    StartSoundId(0x1b9, &e);
                }
            } else {
                if (mUnk_4a4[a].mUnk_90.func_0201fe34() != 0) {
                    func_ov019_02136608(a, 0);
                } else {
                    if (mUnk_4a4[a].mUnk_90.mUnk_04 == 0x7000) {
                        e.x = mUnk_5c.x + mUnk_d14[a].x + data_ov000_020c4ec4[(s64) mUnk_950[a]] * 0xd000;
                        e.y = mUnk_5c.y + mUnk_d14[a].y;
                        e.z = 0;
                        UnkStruct_020a0edc *o =
                            (UnkStruct_020a0edc *) TryCreateSmallShotBelowCount(&e, mUnk_950[a] << 4 | 0x10000001, 0);
                        o->mUnk_cc.x = data_ov019_0213707c[mUnk_950[a]];
                        StartShakeOnMatchingSlots(4, mUnk_2be);
                        func_ov019_02134240(a);
                        mUnk_934[a] = 6;
                        mUnk_937[a] = 0x41;
                        StartShakeOnMatchingSlots(4, mUnk_2be);
                    }
                    func_ov019_021340c4(a);
                }
            }
        }
    }
}

void UnkStruct_0213746c::func_ov019_02133924(s32 a) {
    UnkStruct_02039208 e;
    if (mUnk_940[a] == 0) {
        mUnk_4a4[a].func_02019440(data_ov019_02137084[a], 0x40000000, 0x800, 0);
        mUnk_4a4[a].mUnk_90.mUnk_04 = 0;
        mUnk_934[a] = 0;
        mUnk_944[a] = data_ov019_021370cc[a][mUnk_950[a]];
        mUnk_99c[a].mUnk_6b = 4;
        mUnk_93a[a] = 0;
        mUnk_8c0 = 0;
        mUnk_940[a]++;
    } else if (mUnk_940[a] == -1) {
        mUnk_99c[a].mUnk_6b = 0;
    } else {
        mUnk_d74[a].mAngleY += mUnk_944[a];
        if (mUnk_8a2 != 0) {
            if (mUnk_8c0 != 0) {
                mUnk_8c0--;
            } else if (mUnk_93a[a] != 0) {
                mUnk_93a[a]--;
            } else {
                s16 v = mUnk_d74[a].mAngleY;
                if (data_ov019_02137044[1] - 0x280 < v && v < data_ov019_02137044[1] + 0x280) {
                    e.x = mUnk_5c.x + mUnk_d14[a].x - 0xd000;
                    e.z = 0;
                    e.y = mUnk_5c.y + mUnk_d14[a].y;
                    UnkStruct_020a0edc *o = (UnkStruct_020a0edc *) TryCreateSmallShotBelowCount(&e, 0x20000011, 0);
                    o->mUnk_cc.x = -0x2800;
                    mUnk_93a[a] = 6;
                    func_ov019_02134240(a);
                    mUnk_934[a] = 6;
                    StartShakeOnMatchingSlots(4, mUnk_2be);
                    mUnk_8c0 = 0x10;
                } else if (data_ov019_02137044[0] - 0x280 < v && v < data_ov019_02137044[0] + 0x280) {
                    e.x = mUnk_5c.x + mUnk_d14[a].x + 0xd000;
                    e.z = 0;
                    e.y = mUnk_5c.y + mUnk_d14[a].y;
                    UnkStruct_020a0edc *o = (UnkStruct_020a0edc *) TryCreateSmallShotBelowCount(&e, 0x20000001, 0);
                    o->mUnk_cc.x = 0x2000;
                    mUnk_93a[a] = 6;
                    func_ov019_02134240(a);
                    mUnk_934[a] = 6;
                    StartShakeOnMatchingSlots(4, mUnk_2be);
                    mUnk_8c0 = 0x10;
                }
            }
            func_ov019_021340c4(a);
        } else {
            u8 c = (mUnk_944[a] & 0x8000) >> 15;
            mUnk_944[a] += data_ov019_021370c0[a][c];
            s16 w = mUnk_944[a];
            if ((w > 0 && w < data_ov019_02137048[c]) || (w < 0 && w > data_ov019_02137048[c])) {
                mUnk_944[a] = data_ov019_02137048[c];
            }
            s32 d = mUnk_d74[a].mAngleY - data_ov019_02137044[mUnk_950[a]];
            if (d < 0) {
                d = -d;
            }
            if (d <= 0x280) {
                mUnk_d74[a].mAngleY = data_ov019_02137044[mUnk_950[a]];
                if (mUnk_8b7 != 0) {
                    mUnk_8b9 = 0;
                    func_ov019_02136608(a, 0);
                } else {
                    func_ov019_02136608(a, 5);
                }
            }
        }
    }
}

void UnkStruct_0213746c::func_ov019_0213386c(s32 a) {
    s8 *p = &mUnk_940[a];
    if (*p == 0) {
        mUnk_4a4[a].func_02019440(data_ov019_02137084[a], 0x40000000, 0x800, 0);
        mUnk_4a4[a].mUnk_90.mUnk_04 = 0;
        if (mUnk_8b2 < 2) {
            mUnk_8b3 = 1;
        }
        (*p)++;
    } else if (*p != -1) {
        if (mUnk_8b9 == 0) {
            func_ov019_02136608(a, 0);
        }
    }
}

void UnkStruct_0213746c::func_ov019_02133510(s32 a) {
    s8 *p = &mUnk_940[a];
    s16 b;
    if (*p == 0) {
        mUnk_4a4[a].func_02019440(data_ov019_02137090[a], 0x40000000, 0x800, 0);
        mUnk_4a4[a].mUnk_90.mUnk_04 = 0;
        mUnk_950[a] = mUnk_950[a - 1] ^ 1;
        b = data_ov019_02137044[mUnk_950[a]];
        mUnk_d74[a].mAngleX = 0;
        mUnk_d74[a].mAngleY = b;
        mUnk_d74[a].mAngleZ = 0;
        mUnk_8b9 = 1;
        mUnk_954[a].mUnk_04 = data_ov019_02137150[(a - 1) * 2];
        mUnk_954[a].mUnk_08 = data_ov019_02137150[(a - 1) * 2 + 1];
        mUnk_c24[a].mUnk_00 = mUnk_d44[a].x - mUnk_954[a].mUnk_04;
        mUnk_c24[a].mUnk_04 = mUnk_d44[a].y + mUnk_954[a].mUnk_08;
        mUnk_c24[a].mUnk_08 = mUnk_d44[a].x + mUnk_954[a].mUnk_04;
        mUnk_c24[a].mUnk_0c = mUnk_d44[a].y - mUnk_954[a].mUnk_08;
        mUnk_c24[a].mUnk_10 = (void *) func_ov019_021306fc;
        mUnk_c24[a].mUnk_14 = (Unk020abcfcFn) func_ov019_02130674;
        mUnk_c24[a].mUnk_18 = (Unk020abcfcFn) data_ov019_02137440[a];
        mUnk_99c[a].func_ov000_020ab7b8(this, &mUnk_c24[a], 0, 0, &mScale);
        mUnk_99c[a].func_ov000_020ab3b4();
        mUnk_978[a].mUnk_04 = data_ov019_02137160[(a - 1) * 2];
        mUnk_978[a].mUnk_08 = data_ov019_02137160[(a - 1) * 2 + 1];
        mUnk_c78[a].mUnk_00 = mUnk_d14[a].x - mUnk_978[a].mUnk_04;
        mUnk_c78[a].mUnk_04 = mUnk_d14[a].y + mUnk_978[a].mUnk_08;
        mUnk_c78[a].mUnk_08 = mUnk_d14[a].x + mUnk_978[a].mUnk_04;
        mUnk_c78[a].mUnk_0c = mUnk_d14[a].y - mUnk_978[a].mUnk_08;
        mUnk_c78[a].mUnk_10 = (void *) func_ov019_021306fc;
        mUnk_c78[a].mUnk_14 = (Unk020abcfcFn) func_ov019_02130674;
        mUnk_c78[a].mUnk_18 = (Unk020abcfcFn) data_ov019_0213744c[a];
        mUnk_ae0[a].func_ov000_020ab7b8(this, &mUnk_c78[a], 0, 0, &mScale);
        mUnk_ae0[a].func_ov000_020ab3b4();
        (*p)++;
    } else if (*p == -1) {
        mUnk_8b9 = 0;
        mUnk_8b5--;
    } else {
        UnkStruct_0201fe74 *q = &mUnk_4a4[a].mUnk_90;
        q->func_0201feb8();
        if (mUnk_4a4[a].mUnk_90.func_0201fe34() != 0) {
            func_ov019_02136608(a, 0);
            return;
        }
        if (mUnk_4a4[a].mUnk_90.mUnk_04 == 0x5000) {
            StartShakeOnMatchingSlots(2, mUnk_2be);
            StartSoundId(0x1bc, &mUnk_5c);
        }
    }
}

void UnkStruct_0213746c::func_ov019_021332ec(s32 a) {
    if (mUnk_940[a] == 0) {
        if (mUnk_8c1 != 0) {
            mUnk_d98[a].x = data_ov000_020c4ec4[mUnk_3ee] * data_ov019_021370fc[a];
            mUnk_d98[a].y = data_ov019_02137108[a];
        } else {
            mUnk_d98[a].x = data_ov019_021370e4[a];
            mUnk_d98[a].y = data_ov019_021370f0[a];
        }
        mUnk_d98[a].z = 0;
        mUnk_99c[a].func_ov000_020ab350();
        mUnk_ae0[a].func_ov000_020ab350();
        mUnk_d44[a].x = mUnk_5c.x;
        mUnk_d44[a].y = mUnk_5c.y;
        mUnk_d44[a].z = mUnk_5c.z;
        mUnk_d44[a].y += data_ov019_02137138[a];
        mUnk_940[a]++;
    } else if (mUnk_940[a] != -1) {
        if ((mUnk_3e4 & (1 << a)) == 0) {
            mUnk_d98[a].y -= 0x300;
            mUnk_d44[a].func_ov000_020a0aac_inline(mUnk_d98[a]);
            mUnk_d74[a].mAngleX += data_ov019_02137114[a];
            mUnk_d74[a].mAngleZ += data_ov019_02137120[a];
            s32 v = -0x40000 - (data_ov000_020cad94[0] + data_ov000_020cad8c[0]);
            if (mUnk_d44[a].y < v) {
                mUnk_d44[a].y = v;
                mUnk_3e4 |= 1 << a;
            }
        }
    }
}

void UnkStruct_0213746c::func_ov019_02133288() {
    for (s32 i = 0; i < 3; i++) {
        (this->*data_ov019_02137580[mUnk_93d[i]])(i);
        func_ov019_02133f98(i);
    }
}

void UnkStruct_0213746c::func_ov019_02133268() {
    s32 v = mUnk_81c.y + mUnk_868;
    if (v < mUnk_82c.y) {
        v = mUnk_82c.y;
    }
    mUnk_81c.y = v;
}

void UnkStruct_0213746c::func_ov019_02133008() {
    if (mUnk_8b1 == 0) {
        mUnk_69c.func_02019440(5, 0x40000000, 0x800, 0);
        mUnk_69c.mUnk_90.mUnk_04 = 0;
        if (mUnk_7ec != 0) {
            Bombhei *p = (Bombhei *) func_0204d6a8(mUnk_7ec);
            if (p != 0) {
                p->mIsCarried = 0;
                p->ResetStateValueAndStartExplode();
                mUnk_7ec = 0;
            }
        }
        mUnk_8b1++;
    } else if (mUnk_8b1 != -1) {
        mUnk_8bb = func_ov000_0209acd4(this, &mUnk_5c);
        mUnk_80c.x = mUnk_5c.x;
        mUnk_80c.y = mUnk_5c.y;
        mUnk_80c.z = mUnk_5c.z;
        mUnk_80c.x += mUnk_d44[0].x;
        mUnk_80c.y += mUnk_d44[0].y - 0xa000;
        mUnk_80c.z += mUnk_d44[0].z;
        func_020433f8(&mUnk_84c.mUnk_06, data_ov019_02137040[mUnk_8bb], 0x100);
        mUnk_69c.mUnk_90.func_0201feb8();
        if (mUnk_69c.mUnk_90.func_0201fe34() != 0) {
            Unk0213746cFn a = func_ov019_021363dc_inline3();
            if (!func_ov019_02133008_inline(&mCurrentFunc, &a)) {
                Unk0213746cFn b = func_ov019_02135ff4_inline3();
                if (!func_ov019_02133008_inline(&mCurrentFunc, &b) && mUnk_2cd == 0 && mUnk_8b5 == 0 && mUnk_8b7 == 0) {
                    func_ov019_0213651c(func_ov019_02132eec_inline());
                    return;
                }
            }
            mUnk_69c.mUnk_90.mUnk_04 = 0;
        }
    }
}

void UnkStruct_0213746c::func_ov019_02132eec() {
    if (mUnk_8b1 == 0) {
        mUnk_69c.func_02019440(0, 0x40000000, 0x800, 0);
        mUnk_69c.mUnk_90.mUnk_04 = 0;
        mUnk_8b1++;
    } else if (mUnk_8b1 != -1) {
        func_020433f8(&mUnk_84c.mUnk_06, data_ov000_020c4ec8[mUnk_8bb], 0x100);
        mUnk_80c.x = mUnk_5c.x;
        mUnk_80c.y = mUnk_5c.y;
        mUnk_80c.z = mUnk_5c.z;
        mUnk_80c.x += mUnk_d44[0].x;
        mUnk_80c.y += mUnk_d44[0].y - 0xa000;
        mUnk_80c.z += mUnk_d44[0].z;
        mUnk_69c.mUnk_90.func_0201feb8();
        if (mUnk_69c.mUnk_90.mUnk_04 > 0xa000) {
            func_ov019_0213651c(func_ov019_02132da0_inline());
        }
    }
}

void UnkStruct_0213746c::func_ov019_02132da0() {
    if (mUnk_8b1 == 0) {
        mUnk_120.func_ov000_020a47a0(this, &data_ov019_021371a4, 0);
        mUnk_120.func_ov000_020a46bc();
        mUnk_81c.y = data_ov019_021370d8[mUnk_8b2];
        mUnk_8b1++;
    } else if (mUnk_8b1 != -1) {
        func_020433f8(&mUnk_84c.mUnk_06, data_ov000_020c4ec8[mUnk_8bb], 0x100);
        mUnk_80c.x = mUnk_5c.x + mUnk_d44[0].x;
        mUnk_80c.z = mUnk_5c.z + mUnk_d44[0].z;
        func_ov019_02133268();
        mUnk_80c.y = mUnk_80c.y + mUnk_81c.y;
        if (mUnk_81c.y < 0) {
            s32 v = mUnk_5c.y + mUnk_d44[0].y + data_ov019_021370b4[mUnk_8b2];
            if (mUnk_80c.y <= v) {
                mUnk_80c.y = v;
                mUnk_81c.y = 0;
                if (mUnk_69c.mUnk_90.func_0201fe34() != 0) {
                    func_ov019_0213651c(func_ov019_02132c34_inline());
                }
            }
        }
        mUnk_69c.mUnk_90.func_0201feb8();
    }
}

void UnkStruct_0213746c::func_ov019_02132c34() {
    if (mUnk_8b1 == 0) {
        mUnk_69c.func_02019440(1, 0x40000000, 0x800, 0);
        mUnk_69c.mUnk_90.mUnk_04 = 0;
        mUnk_8b1++;
    } else if (mUnk_8b1 != -1) {
        func_020433f8(&mUnk_84c.mUnk_06, data_ov000_020c4ec8[mUnk_8bb], 0x100);
        mUnk_80c.x = mUnk_5c.x;
        mUnk_80c.y = mUnk_5c.y;
        mUnk_80c.z = mUnk_5c.z;
        mUnk_80c.x += mUnk_d44[0].x;
        mUnk_80c.y += mUnk_d44[0].y + data_ov019_021370b4[mUnk_8b2];
        mUnk_80c.z += mUnk_d44[0].z;
        mUnk_69c.mUnk_90.func_0201feb8();
        if (mUnk_69c.mUnk_90.func_0201fe34() != 0) {
            if (mUnk_2cd != 0) {
                func_ov019_0213651c(func_ov019_02132660_inline2());
            } else {
                mUnk_8a6 = 0;
                func_ov019_0213651c(func_ov019_02132a74_inline());
            }
        }
    }
}

void UnkStruct_0213746c::func_ov019_02132a74() {
    if (mUnk_8b1 == 0) {
        mUnk_69c.func_02019440(4, 0, 0x800, 0);
        mUnk_8bc = 0;
        mUnk_8b1++;
    } else if (mUnk_8b1 != -1) {
        if (mUnk_8bc != 0) {
            mUnk_8bc--;
        } else {
            u8 v = func_ov000_0209acd4(this, &mUnk_5c);
            if (func_020433f8(&mUnk_84c.mUnk_06, data_ov000_020c4ec8[v], 0x800) != 0) {
                mUnk_8bb = v;
                mUnk_8bc = 0x60;
            }
        }
        mUnk_80c.x = mUnk_5c.x;
        mUnk_80c.y = mUnk_5c.y;
        mUnk_80c.z = mUnk_5c.z;
        mUnk_80c.x += mUnk_d44[0].x;
        mUnk_80c.y += mUnk_d44[0].y + data_ov019_021370b4[mUnk_8b2];
        mUnk_80c.z += mUnk_d44[0].z;
        if (mUnk_2cd != 0) {
            func_ov019_0213651c(func_ov019_02132660_inline());
            return;
        }
        if (mUnk_8a6 != 0) {
            mUnk_8a6--;
        } else if (mUnk_84c.mUnk_06 == data_ov000_020c4ec8[mUnk_8bb] && func_ov000_020a0bf8(this, 0x23) < 4) {
            func_ov019_0213651c(func_ov019_021327a4_inline());
            return;
        }
        mUnk_69c.mUnk_90.func_0201feb8();
    }
}

void UnkStruct_0213746c::func_ov019_021329c0(Bombhei *a) {
    GetObjectBySlot(0);
    UnkStruct_020391e8 e;
    u32 v = ((AdvanceRandomAndSetCaller() & 0x7fff) * 5 >> 15) + 5;
    s32 c = v * data_ov000_020c4ec4[mUnk_8bb];
    e.mUnk_04 = c * 0x500 + data_ov019_0213705c[mUnk_8bb];
    e.mUnk_08 = 0x3800;
    a->mUnk_2bd = mUnk_8bb;
    a->mUnk_9c.mUnk_06 = mUnk_84c.mUnk_06;
    s32 d = e.mUnk_08;
    s32 f = e.mUnk_04;
    a->mUnk_cc.x = f;
    a->mUnk_cc.y = d;
    a->mUnk_cc.z = 0;
}

void UnkStruct_0213746c::func_ov019_021327a4() {
    if (mUnk_8b1 == 0) {
        mUnk_69c.func_02019440(6, 0x40000000, 0x800, 0);
        mUnk_69c.mUnk_90.mUnk_04 = 0;
        if (mUnk_7ec == 0) {
            Bombhei *p = (Bombhei *) CreateBombheiByKind(&mUnk_5c, 0);
            if (p != 0) {
                p->mCarrierObjectId = mUnk_04;
                p->mIsCarried = 1;
                p->mUnk_2bd = mUnk_8bb;
                p->mUnk_9c.mUnk_06 = mUnk_84c.mUnk_06;
                p->mFuseTimer = data_ov019_02137074[((AdvanceRandomAndSetCaller() & 0x7fff) << 2) >> 15];
                mUnk_7ec = p->mUnk_04;
            }
        }
        mUnk_8b1++;
    } else if (mUnk_8b1 != -1) {
        mUnk_80c.x = mUnk_5c.x;
        mUnk_80c.y = mUnk_5c.y;
        mUnk_80c.z = mUnk_5c.z;
        mUnk_80c.x += mUnk_d44[0].x;
        mUnk_80c.y += mUnk_d44[0].y + data_ov019_021370b4[mUnk_8b2];
        mUnk_80c.z += mUnk_d44[0].z;
        mUnk_69c.mUnk_90.func_0201feb8();
        if (mUnk_69c.mUnk_90.func_0201fe34() != 0) {
            if (mUnk_2cd != 0) {
                func_ov019_0213651c(func_ov019_02132660_inline3());
            } else {
                mUnk_8a6 = 0x1a0;
                func_ov019_0213651c(func_ov019_02132a74_inline2());
            }
        } else if (mUnk_69c.mUnk_90.mUnk_04 == 0x18000 && mUnk_7ec != 0) {
            Bombhei *p = (Bombhei *) func_0204d6a8(mUnk_7ec);
            if (p != 0) {
                p->mIsCarried = 0;
                func_ov019_021329c0(p);
                StartSoundId(0x1b7, &mUnk_80c);
            }
            mUnk_7ec = 0;
        }
    }
}

void UnkStruct_0213746c::func_ov019_02132660() {
    if (mUnk_8b1 == 0) {
        mUnk_69c.func_02019440(2, 0x40000000, 0x800, 0);
        mUnk_69c.mUnk_90.mUnk_04 = 0;
        mUnk_81c.y = 0;
        mUnk_8b1++;
    } else if (mUnk_8b1 != -1) {
        func_020433f8(&mUnk_84c.mUnk_06, data_ov019_02137040[mUnk_8bb], 0x100);
        mUnk_80c.x = mUnk_5c.x + mUnk_d44[0].x;
        mUnk_80c.z = mUnk_5c.z + mUnk_d44[0].z;
        func_ov019_02133268();
        mUnk_80c.y = mUnk_80c.y + mUnk_81c.y;
        s32 v = mUnk_5c.y + mUnk_d44[0].y - 0xa000;
        if (mUnk_80c.y <= v) {
            mUnk_80c.y = v;
            mUnk_81c.y = 0;
            if (mUnk_69c.mUnk_90.func_0201fe34() != 0) {
                func_ov019_0213651c(func_ov019_02132530_inline());
                return;
            }
        }
        mUnk_69c.mUnk_90.func_0201feb8();
    }
}

void UnkStruct_0213746c::func_ov019_02132530() {
    if (mUnk_8b1 == 0) {
        mUnk_69c.func_02019440(3, 0x40000000, 0x800, 0);
        mUnk_69c.mUnk_90.mUnk_04 = 0;
        mUnk_120.func_ov000_020a4658();
        mUnk_8b1++;
    } else if (mUnk_8b1 != -1) {
        func_020433f8(&mUnk_84c.mUnk_06, data_ov019_02137040[mUnk_8bb], 0x100);
        mUnk_80c.x = mUnk_5c.x;
        mUnk_80c.y = mUnk_5c.y;
        mUnk_80c.z = mUnk_5c.z;
        mUnk_80c.x += mUnk_d44[0].x;
        mUnk_80c.y += mUnk_d44[0].y - 0xa000;
        mUnk_80c.z += mUnk_d44[0].z;
        mUnk_69c.mUnk_90.func_0201feb8();
        if (mUnk_69c.mUnk_90.func_0201fe34() != 0) {
            func_ov019_0213651c(func_ov019_02133008_inline4());
        }
    }
}

void UnkStruct_0213746c::func_ov019_02132438() {
    if (mUnk_8b1 == 0) {
        mUnk_69c.func_02019440(7, 0x40000000, 0x800, 0);
        mUnk_69c.mUnk_90.mUnk_04 = 0;
        mUnk_8bd = 0x28;
        mUnk_8b5 = (mUnk_870 >> 12) - mUnk_8b2;
        mUnk_120.func_ov000_020a4658();
        mUnk_8b1++;
    } else if (mUnk_8b1 != -1) {
        mUnk_80c.x = mUnk_5c.x + mUnk_d44[0].x;
        mUnk_80c.z = mUnk_5c.z + mUnk_d44[0].z;
        mUnk_69c.mUnk_90.func_0201feb8();
        if (mUnk_69c.mUnk_90.func_0201fe34() != 0) {
            func_ov019_0213651c(func_ov019_021320c8_inline());
        }
    }
}

void UnkStruct_0213746c::func_ov019_021322c0() {
    if (mUnk_8b1 == 0) {
        mUnk_69c.func_02019440(7, 0x40000000, 0x800, 0);
        mUnk_69c.mUnk_90.mUnk_04 = 0;
        mUnk_8bd = 0x28;
        mUnk_120.mUnk_14.mUnk_14 = 0;
        mUnk_81c.y = 0x2000;
        mUnk_8b1++;
    } else if (mUnk_8b1 == -1) {
        mUnk_120.mUnk_14.mUnk_14 = 0xffde;
    } else {
        mUnk_80c.x = mUnk_5c.x + mUnk_d44[0].x;
        mUnk_80c.z = mUnk_5c.z + mUnk_d44[0].z;
        func_ov019_02133268();
        mUnk_80c.y = mUnk_80c.y + mUnk_81c.y;
        mUnk_69c.mUnk_90.func_0201feb8();
        s32 v = mUnk_5c.y + mUnk_d44[0].y + data_ov019_021370b4[mUnk_8b2];
        if (mUnk_80c.y <= v) {
            mUnk_80c.y = v;
            mUnk_81c.y = 0;
            if (mUnk_69c.mUnk_90.func_0201fe34() != 0) {
                if (mUnk_2cd != 0) {
                    func_ov019_0213651c(func_ov019_021320c8_inline2());
                } else {
                    func_ov019_0213651c(mUnk_754);
                }
            }
        }
    }
}

void UnkStruct_0213746c::func_ov019_021321d8() {
    if (mUnk_8b1 == 0) {
        mUnk_81c.x = data_ov019_02137054[mUnk_3ee];
        mUnk_81c.y = 0x5000;
        mUnk_81c.z = 0;
        mUnk_120.func_ov000_020a4658();
        mUnk_8b1++;
    } else if (mUnk_8b1 != -1 && (mUnk_3e4 & 8) == 0) {
        func_ov019_02133268();
        mUnk_80c.func_ov000_020a0aac_inline(mUnk_81c);
        s32 v = -0x40000 - (data_ov000_020cad94[0] + data_ov000_020cad8c[0]);
        if (mUnk_80c.y < v) {
            mUnk_80c.y = v;
            mUnk_81c.y = 0;
            mUnk_3e4 |= 8;
        }
    }
}

void UnkStruct_0213746c::func_ov019_021320c8() {
    if (mUnk_8b1 == 0) {
        mUnk_69c.func_02019440(2, 0x40000000, 0x800, 0);
        mUnk_69c.mUnk_90.mUnk_04 = 0;
        mUnk_81c.y = 0;
        mUnk_8b1++;
    } else if (mUnk_8b1 != -1) {
        mUnk_80c.x = mUnk_5c.x + mUnk_d44[0].x;
        mUnk_80c.z = mUnk_5c.z + mUnk_d44[0].z;
        func_ov019_02133268();
        mUnk_80c.y = mUnk_80c.y + mUnk_81c.y;
        s32 v = mUnk_5c.y + mUnk_d44[0].y - 0xa000;
        if (mUnk_80c.y <= v) {
            mUnk_80c.y = v;
            mUnk_81c.y = 0;
            if (mUnk_69c.mUnk_90.func_0201fe34() != 0) {
                func_ov019_0213651c(func_ov019_02131fc8_inline());
            }
        }
        mUnk_69c.mUnk_90.func_0201feb8();
    }
}

void UnkStruct_0213746c::func_ov019_02131fc8() {
    if (mUnk_8b1 == 0) {
        mUnk_69c.func_02019440(3, 0x40000000, 0x800, 0);
        mUnk_69c.mUnk_90.mUnk_04 = 0;
        mUnk_8b1++;
    } else if (mUnk_8b1 != -1) {
        mUnk_80c.x = mUnk_5c.x;
        mUnk_80c.y = mUnk_5c.y;
        mUnk_80c.z = mUnk_5c.z;
        mUnk_80c.x += mUnk_d44[0].x;
        mUnk_80c.y += mUnk_d44[0].y - 0xa000;
        mUnk_80c.z += mUnk_d44[0].z;
        mUnk_69c.mUnk_90.func_0201feb8();
        if (mUnk_69c.mUnk_90.func_0201fe34() != 0) {
            func_ov019_0213651c(func_ov019_02133008_inline3());
        }
    }
}

void UnkStruct_0213746c::func_ov019_02131d94() {
    if (mUnk_8b1 == 0) {
        mUnk_69c.func_02019440(7, 0x40000000, 0x400, 0);
        mUnk_69c.mUnk_90.mUnk_04 = 0;
        mUnk_120.func_ov000_020a4658();
        mUnk_81c.x = 0;
        mUnk_81c.y = 0x3000;
        mUnk_81c.z = 0;
        mUnk_868 = -0x200;
        mUnk_8a4 = 0;
        mUnk_8bd = 0x28;
        mUnk_8b1++;
    } else if (mUnk_8b1 != -1) {
        if (mUnk_69c.mUnk_a4 == 7) {
            mUnk_69c.mUnk_90.func_0201feb8();
            func_020433f8(&mUnk_84c.mUnk_06, 0, 0x100);
            if (mUnk_69c.mUnk_90.func_0201fe34() != 0) {
                mUnk_69c.func_02019440(8, 0x40000000, 0x800, 0);
                mUnk_69c.mUnk_90.mUnk_04 = 0;
                mUnk_84c.mUnk_06 = 0;
                mUnk_2cc = 0x18;
            }
        } else if (mUnk_8bf == 0 && (mUnk_3e4 & 8) == 0) {
            func_ov019_02133268();
            if (mUnk_81c.y < 0) {
                mUnk_80c.z = 0x1c0000;
            }
            mUnk_80c.func_ov000_020a0aac_inline(mUnk_81c);
            s32 v = -0x40000 - (data_ov000_020cad94[0] + data_ov000_020cad8c[0]);
            if (mUnk_80c.y < v) {
                mUnk_80c.y = v;
                mUnk_81c.y = 0;
                mUnk_3e4 |= 8;
            }
            mUnk_69c.mUnk_90.func_0201feb8();
            if (mUnk_69c.mUnk_90.func_0201fe34() != 0) {
                mUnk_8a4 += 0x60;
                if (mUnk_8a4 > 0x800) {
                    mUnk_8a4 = 0x800;
                }
                mUnk_84c.mUnk_06 += mUnk_8a4;
            }
        }
    }
}

void UnkStruct_0213746c::func_ov019_02131c54() {
    UnkStruct_02039208 a;
    if (mUnk_8bd != 0) {
        mUnk_8bd--;
    }
    (this->*mUnk_74c)();
    Unk0213746cFn t = func_ov019_021363dc_inline2();
    if (!func_ov019_02131c54_inline(&mCurrentFunc, &t)) {
        a.x = mUnk_80c.x;
        a.y = mUnk_80c.y;
        a.z = mUnk_80c.z;
        a.y += 0x6000;
        {
            UnkStruct_02039208 b(a);
            func_0202004c(&b);
        }
        func_0202002c(1);
    }
    s32 c = mUnk_80c.x - mUnk_5c.x;
    a.x = c;
    s32 d = mUnk_80c.y - mUnk_5c.y;
    a.y = d;
    mUnk_120.mUnk_14.mUnk_00 = c;
    mUnk_120.mUnk_14.mUnk_04 = d;
}

BOOL UnkStruct_0213746c::AdvanceNormalState() {
    mUnk_3f4.func_ov019_02136d7c();
    if (mUnk_8ac != 0) {
        UnkStruct_021284e8 *p = GetObjectBySlot(0);
        p->mUnk_77c |= 0x80;
        mUnk_8ac--;
        if (mUnk_8ac == 0) {
            data_ov000_020ca86c = 0;
        }
    }
    func_ov019_021346ac();
    AdvanceCurrentFunc();
    func_ov019_02131c54();
    mUnk_8b4 = 0;
    return TRUE;
}

void UnkStruct_0213746c::RefreshNodeOffset(s32 a) {
    MtxFx43 m;
    mUnk_4a4[a].TryGetNodeMatrix(0, &m);
    Vec3 v;
    v.x = data_ov019_0213712c[a];
    v.y = 0;
    v.z = 0;
    MTX_MultVec43(&v, &m, &mUnk_d14[a]);
    mUnk_d14[a].func_ov128_020c0abc_inline(mUnk_5c);
}

void UnkStruct_0213746c::RefreshNodeOffsetPosition() {
    MtxFx43 a;
    mUnk_69c.TryGetNodeMatrix(5, &a);
    Vec3 b = data_ov019_02137144;
    MTX_MultVec43(&b, &a, &mUnk_83c);
}

s32 UnkStruct_0213746c::DrawObject() {
    UnkStruct_02039208 a;
    UnkStruct_020391f8 b;
    s32 i;
    if (mUnk_8be != 0 && mUnk_8bf == 0) {
        a.x = mUnk_7fc.x;
        a.y = mUnk_7fc.y;
        a.z = mUnk_7fc.z;
        a.z = 0x180000;
        b.mUnk_04 = mUnk_9c.mUnk_04;
        b.mUnk_06 = mUnk_9c.mUnk_06;
        b.mUnk_08 = mUnk_9c.mUnk_08;
        func_ov000_020a04c0(&a, &b, 1);
        func_02044814(&data_0208b6e8, a.x, a.y, a.z);
        ConcatRotationsYXZ(&data_0208b6e8, b.mUnk_04, b.mUnk_06, b.mUnk_08);
        mUnk_414.mUnk_60 = data_0208b6e8;
        if (mFogState != 0) {
            NNS_G3dMdlSetMdlFogEnableFlagAll(mUnk_414.mUnk_58, 1);
            mUnk_414.DrawWithScale(&mScale);
            NNS_G3dMdlSetMdlFogEnableFlagAll(mUnk_414.mUnk_58, 0);
        } else {
            mUnk_414.DrawWithScale(&mScale);
        }
        for (i = 0; i <= mUnk_8b2; i++) {
            a.x = mUnk_d44[i].x;
            a.y = mUnk_d44[i].y;
            a.z = mUnk_d44[i].z;
            a.z = 0x180000;
            b.mUnk_04 = mUnk_d74[i].mAngleX;
            b.mUnk_06 = mUnk_d74[i].mAngleY;
            b.mUnk_08 = mUnk_d74[i].mAngleZ;
            func_ov000_020a04c0(&a, &b, 1);
            func_02044814(&data_0208b6e8, a.x, a.y, a.z);
            ConcatRotationsYXZ(&data_0208b6e8, b.mUnk_04, b.mUnk_06, b.mUnk_08);
            mUnk_4a4[i].mUnk_60 = data_0208b6e8;
            if (mFogState != 0) {
                NNS_G3dMdlSetMdlFogEnableFlagAll(mUnk_4a4[i].mUnk_58, 1);
                mUnk_4a4[i].DrawWithScale(&mScale);
                NNS_G3dMdlSetMdlFogEnableFlagAll(mUnk_4a4[i].mUnk_58, 0);
            } else {
                mUnk_4a4[i].DrawWithScale(&mScale);
            }
        }
        a.x = mUnk_80c.x;
        a.y = mUnk_80c.y;
        a.z = mUnk_80c.z;
        b.mUnk_04 = mUnk_84c.mUnk_04;
        b.mUnk_06 = mUnk_84c.mUnk_06;
        b.mUnk_08 = mUnk_84c.mUnk_08;
        func_ov000_020a04c0(&a, &b, 1);
        func_02044814(&data_0208b6e8, a.x, a.y, a.z);
        ConcatRotationsYXZ(&data_0208b6e8, b.mUnk_04, b.mUnk_06, b.mUnk_08);
        mUnk_69c.mUnk_60 = data_0208b6e8;
        if (mFogState != 0) {
            NNS_G3dMdlSetMdlFogEnableFlagAll(mUnk_69c.mUnk_58, 1);
            mUnk_69c.DrawWithScale(&mUnk_35c);
            NNS_G3dMdlSetMdlFogEnableFlagAll(mUnk_69c.mUnk_58, 0);
        } else {
            mUnk_69c.DrawWithScale(&mUnk_35c);
        }
        RefreshNodeOffsetPosition();
        return 1;
    }
    a.x = mUnk_5c.x;
    a.y = mUnk_5c.y;
    a.z = mUnk_5c.z;
    b.mUnk_04 = mUnk_9c.mUnk_04;
    b.mUnk_06 = mUnk_9c.mUnk_06;
    b.mUnk_08 = mUnk_9c.mUnk_08;
    func_ov000_020a04c0(&a, &b, 1);
    func_02044814(&data_0208b6e8, a.x, a.y, a.z);
    ConcatRotationsYXZ(&data_0208b6e8, b.mUnk_04, b.mUnk_06, b.mUnk_08);
    mUnk_414.mUnk_60 = data_0208b6e8;
    if (mFogState != 0) {
        NNS_G3dMdlSetMdlFogEnableFlagAll(mUnk_414.mUnk_58, 1);
        mUnk_414.DrawWithScale(&mScale);
        NNS_G3dMdlSetMdlFogEnableFlagAll(mUnk_414.mUnk_58, 0);
    } else {
        mUnk_414.DrawWithScale(&mScale);
    }
    mUnk_414.TryGetNodePosition(2, &mUnk_7fc);
    mUnk_7fc.func_ov128_020c0abc_inline(mUnk_5c);
    mUnk_7d0.mUnk_00 = mUnk_7fc.x - mUnk_7f0.mUnk_04;
    mUnk_7d0.mUnk_04 = mUnk_7fc.y + mUnk_7f0.mUnk_08;
    mUnk_7d0.mUnk_08 = mUnk_7fc.x + mUnk_7f0.mUnk_04;
    mUnk_7d0.mUnk_0c = mUnk_7fc.y - mUnk_7f0.mUnk_08;
    mUnk_764.func_ov000_020ab40c(&mUnk_7d0, &mScale);
    for (i = 0; i < 3; i++) {
        if (i <= mUnk_8b2) {
            a.x = mUnk_5c.x;
            a.y = mUnk_5c.y;
            a.z = mUnk_5c.z;
            a.y += data_ov019_02137138[i];
            b.mUnk_04 = mUnk_d74[i].mAngleX;
            b.mUnk_06 = mUnk_d74[i].mAngleY;
            b.mUnk_08 = mUnk_d74[i].mAngleZ;
            func_ov000_020a04c0(&a, &b, 1);
            func_02044814(&data_0208b6e8, a.x, a.y, a.z);
            ConcatRotationsYXZ(&data_0208b6e8, b.mUnk_04, b.mUnk_06, b.mUnk_08);
            mUnk_4a4[i].mUnk_60 = data_0208b6e8;
            if (mFogState != 0) {
                NNS_G3dMdlSetMdlFogEnableFlagAll(mUnk_4a4[i].mUnk_58, 1);
                mUnk_4a4[i].DrawWithScale(&mScale);
                NNS_G3dMdlSetMdlFogEnableFlagAll(mUnk_4a4[i].mUnk_58, 0);
            } else {
                mUnk_4a4[i].DrawWithScale(&mScale);
            }
            mUnk_4a4[i].TryGetNodePosition(0, mUnk_d44 + i);
            mUnk_d44[i].func_ov128_020c0abc_inline(mUnk_5c);
            mUnk_c24[i].mUnk_00 = mUnk_d44[i].x - mUnk_954[i].mUnk_04;
            mUnk_c24[i].mUnk_04 = mUnk_d44[i].y + mUnk_954[i].mUnk_08;
            mUnk_c24[i].mUnk_08 = mUnk_d44[i].x + mUnk_954[i].mUnk_04;
            mUnk_c24[i].mUnk_0c = mUnk_d44[i].y - mUnk_954[i].mUnk_08;
            mUnk_99c[i].func_ov000_020ab40c(&mUnk_c24[i], &mScale);
            if (mUnk_93d[i] != 6) {
                RefreshNodeOffset(i);
                s32 t = (i != 0) ? mUnk_d14[i].y : mUnk_d14[i].y - 0x6000;
                mUnk_c78[i].mUnk_00 = mUnk_d14[i].x - mUnk_978[i].mUnk_04;
                mUnk_c78[i].mUnk_04 = t + mUnk_978[i].mUnk_08;
                mUnk_c78[i].mUnk_08 = mUnk_d14[i].x + mUnk_978[i].mUnk_04;
                mUnk_c78[i].mUnk_0c = t - mUnk_978[i].mUnk_08;
                mUnk_ae0[i].func_ov000_020ab40c(&mUnk_c78[i], &mScale);
            }
        }
    }
    func_ov000_02099440();
    a.x = mUnk_80c.x;
    a.y = mUnk_80c.y;
    a.z = mUnk_80c.z;
    b.mUnk_04 = mUnk_84c.mUnk_04;
    b.mUnk_06 = mUnk_84c.mUnk_06;
    b.mUnk_08 = mUnk_84c.mUnk_08;
    func_ov000_020a04c0(&a, &b, 1);
    func_02044814(&data_0208b6e8, a.x, a.y, a.z);
    ConcatRotationsYXZ(&data_0208b6e8, b.mUnk_04, b.mUnk_06, b.mUnk_08);
    mUnk_69c.mUnk_60 = data_0208b6e8;
    if (mFogState != 0 || (mUnk_8bd & 4) != 0) {
        NNS_G3dMdlSetMdlFogEnableFlagAll(mUnk_69c.mUnk_58, 1);
        mUnk_69c.DrawWithScale(&mUnk_35c);
        NNS_G3dMdlSetMdlFogEnableFlagAll(mUnk_69c.mUnk_58, 0);
    } else {
        mUnk_69c.DrawWithScale(&mUnk_35c);
    }
    RefreshNodeOffsetPosition();
    return 1;
}

void func_ov019_021311f8(NNSG3dJntAnmResult *a, Unk0213746cC *b) {
    a->mTrans.x = b->mUnk_00;
    a->mTrans.y = b->mUnk_04;
    a->mTrans.z = b->mUnk_08;
}

void func_ov019_021311b4(NNSG3dJntAnmResult *a, UnkStruct_02003070 *b) {
    a->mFlag &= ~2;
    func_02044774(&data_0208b6e8, b->mAngleX, b->mAngleY, b->mAngleZ);
    MTX_Concat33(&a->mRot, (MtxFx33 *) &data_0208b6e8, &a->mRot);
}

void func_ov019_021310f0(NNSG3dRS *a) {
    NNSG3dJntAnmResult *p;
    s32 v = (a->mFlag & 0x10) ? (a->mCurrentNodeDesc) : (-1);
    UnkStruct_0213746c *q = (UnkStruct_0213746c *) a->mRenderObj->mPtrUser;
    p = a->mJntAnmResult;
    switch (v) {
        case 1:
            func_ov019_021311f8(p, &q->mUnk_ccc[0]);
            func_ov019_021311b4(p, &q->mUnk_cf0[0]);
            break;

        case 2:
            func_ov019_021311f8(p, (Unk0213746cC *) ((u8 *) q + 0xccc) + 1);
            func_ov019_021311b4(p, (UnkStruct_02003070 *) ((u8 *) q + 0xcf0) + 1);
            break;

        case 3:
            func_ov019_021311f8(p, (Unk0213746cC *) ((u8 *) q + 0xccc) + 2);
            func_ov019_021311b4(p, (UnkStruct_02003070 *) ((u8 *) q + 0xcf0) + 2);
            break;
    }
}

void UnkStruct_0213746c::NotifyEndRequested() {}

s32 UnkStruct_0213746c::Release() {
    if (mUnk_7ec != 0) {
        UnkStruct_0201325c *p = func_0204d6a8(mUnk_7ec);
        if (p != 0) {
            ((UnkStruct_020986e0 *) p)->RequestEndAndAdjustEntry(0);
        }
    }
    mUnk_764.func_ov000_020ab350();
    s32 i;
    Unk020abcfc *p = mUnk_99c;
    Unk020abcfc *q = mUnk_ae0;
    for (i = 0; i < 3; i++) {
        p->func_ov000_020ab350();
        q->func_ov000_020ab350();
        p++;
        q++;
    }
    return 1;
}

void UnkStruct_0213746c::func_ov019_02130ff8(s32 a) {
    s32 v = mUnk_870;
    mUnk_870 = v + a;
    s32 w = mUnk_870 >> 12;
    if (w == (v >> 12)) {
        func_ov019_0213651c(func_ov019_021322c0_inline());
        return;
    }
    if (mUnk_870 >= 0x3000) {
        SetCurrentFunc(func_ov019_021353fc_inline());
        func_ov019_0213651c(func_ov019_02131d94_inline());
        return;
    }
    func_ov019_0213651c(func_ov019_02132438_inline());
}

void UnkStruct_0213746c::StartPlayerStompJump(UnkStruct_021284e8 *a, s32 b) {
    s32 v = b + a->mUnk_6bc->mUnk_20;
    if (a->mPower == 4) {
        v = MUL_FIXED12_ROUNDED(v, 0xd00);
    } else if (func_ov011_0212bb90(a)) {
        v = MUL_FIXED12_ROUNDED(v, 0xd80);
    }
    a->func_ov011_0212be70(v, 0, 0, 1, a->mUnk_7b8);
    data_ov000_020ca290 = 4;
}

void UnkStruct_0213746c::ResolveContactWithPlayer(UnkStruct_020a4820 *a, UnkStruct_020986e0 *b) {
    u8 c;
    UnkStruct_020391e8 e;
    c = (a->mUnk_3c[0] & 0x80000000) >> 31 ^ 1;
    s32 r = func_ov000_0209a80c(a, 0x480, 1, 1);
    if (r != 0) {
        b->mUnk_b4 = data_ov019_0213704c[c];
        if (r == 1) {
            s32 v = (s64) mUnk_870;
            func_ov019_02130ff8(0x1000);
            s32 w = mUnk_870 >> 12;
            if (w > v >> 12) {
                s32 d = mUnk_80c.y - mUnk_5c.y + 0x18000;
                s32 f = mUnk_80c.x - mUnk_5c.x;
                e.mUnk_04 = f;
                e.mUnk_08 = d;
                (this)->func_ov000_0209ab90(data_ov019_02137180[w - 1], e.mUnk_04, e.mUnk_08, b->mUnk_11e);
            }
        }
    } else {
        b->func_v25(this, 0, 0x4000, 0);
    }
}

void UnkStruct_0213746c::ReactToProjectile() {
    UnkStruct_020391e8 e;
    s32 v = mUnk_870;
    func_ov019_02130ff8(0x600);
    s32 w = mUnk_870 >> 12;
    if (w > (v >> 12)) {
        s32 c = mUnk_80c.y - mUnk_5c.y + 0x18000;
        s32 d = mUnk_80c.x - mUnk_5c.x;
        e.mUnk_04 = d;
        e.mUnk_08 = c;
        func_ov000_0209ab90(data_ov019_02137180[w - 1], e.mUnk_04, e.mUnk_08, mUnk_11e);
    }
    StartSoundId(0x1ae, &mUnk_5c);
}

void UnkStruct_0213746c::ReactToPlayerAttack() {
    UnkStruct_021284e8 *p = GetObjectBySlot(mUnk_11e);
    UnkStruct_020391e8 e;
    p->mUnk_b4 = data_ov019_0213704c[mUnk_3ee ^ 1];
    p->func_ov011_0212be70(0x4000, 0, 0, 1, 0);
    s32 v = (s64) mUnk_870;
    func_ov019_02130ff8(0x1000);
    s32 w = mUnk_870 >> 12;
    if (w > v >> 12) {
        s32 c = mUnk_80c.y - mUnk_5c.y + 0x18000;
        s32 d = mUnk_80c.x - mUnk_5c.x;
        e.mUnk_04 = d;
        e.mUnk_08 = c;
        func_ov000_0209ab90(data_ov019_02137180[w - 1], e.mUnk_04, e.mUnk_08, mUnk_11e);
    }
}

void UnkStruct_0213746c::ReactToGroundPoundDive() {
    UnkStruct_021284e8 *p = GetObjectBySlot(mUnk_11e);
    UnkStruct_020391e8 e;
    if (p->mUnk_778 & PLAYER_FLAG_GROUND_POUND_DIVE) {
        StartSoundId(0x1b2, &mUnk_5c);
    }
    p->mUnk_b4 = data_ov019_0213704c[mUnk_3ee ^ 1];
    p->func_ov011_0212be70(0x4000, 0, 0, 1, 0);
    s32 v = mUnk_870;
    func_ov019_02130ff8(0x2000);
    s32 w = mUnk_870 >> 12;
    if (w > (v >> 12)) {
        s32 c = mUnk_80c.y - mUnk_5c.y + 0x18000;
        s32 d = mUnk_80c.x - mUnk_5c.x;
        e.mUnk_04 = d;
        e.mUnk_08 = c;
        func_ov000_0209ab90(data_ov019_02137180[w - 1], e.mUnk_04, e.mUnk_08, mUnk_11e);
    }
    s8 s = p->mPower;
    if (func_ov019_0212f99c_inline(s, 4) || func_ov019_0212f99c_inline(s, 0)) {
        CreateEmitterAt(0xe2, &mUnk_5c);
    } else {
        CreateEmitterAt(0xe1, &mUnk_5c);
    }
    UnkStruct_02039208 f;
    s32 g = (mUnk_390.mUnk_08 + mUnk_39c.mUnk_08) >> 1;
    s32 h = (mUnk_390.mUnk_04 + mUnk_39c.mUnk_04) >> 1;
    f.x = h;
    f.y = g;
    f.z = 0x200000;
    CreateEmitterAt(0xba, &f);
    CreateEmitterAt(0xbb, &f);
    CreateEmitterAt(0xbc, &f);
}

void UnkStruct_0213746c::func_ov019_021309b8() {
    UnkStruct_021284e8 *p = GetObjectBySlot(0);
    s32 v = mUnk_5c.x - p->mUnk_5c.x;
    mUnk_3f4.func_ov019_02136f18();
    StopSoundId(0x1ba);
    StopSoundId(0x1be);
    mUnk_8be = 1;
    mUnk_8c1 = 1;
    mUnk_2cc = 0;
    mUnk_3ee = (v & 0x80000000) >> 31;
    func_ov000_0209ab90(6, mUnk_d44[mUnk_8b2].x, mUnk_d44[mUnk_8b2].y + 0x18000, 0);
    mUnk_764.func_ov000_020ab350();
    mUnk_7fc.x = mUnk_5c.x;
    mUnk_7fc.y = mUnk_5c.y;
    mUnk_7fc.z = mUnk_5c.z;
    mUnk_858.x = data_ov000_020c4ec4[mUnk_3ee] * 0xe00;
    mUnk_858.y = 0x5000;
    mUnk_858.z = 0;
    SetCurrentFunc(func_ov019_021351f0_inline());
    func_ov019_0213651c(func_ov019_021321d8_inline());
    StartSoundId(0x1af, &mUnk_5c);
    if (p->mUnk_778 & PLAYER_FLAG_GROUND_POUND_DIVE) {
        StartSoundId(0x1b2, &mUnk_5c);
    }
}

void UnkStruct_0213746c::ReactToPowerThreeContact() {
    func_ov019_021309b8();
}

void UnkStruct_0213746c::ReactToEnemyContact() {
    UnkStruct_020391e8 e;
    s32 v = mUnk_870;
    func_ov019_02130ff8(0x800);
    s32 w = mUnk_870 >> 12;
    if (w > (v >> 12)) {
        s32 c = mUnk_80c.y - mUnk_5c.y + 0x18000;
        s32 d = mUnk_80c.x - mUnk_5c.x;
        e.mUnk_04 = d;
        e.mUnk_08 = c;
        func_ov000_0209ab90(data_ov019_02137180[w - 1], e.mUnk_04, e.mUnk_08, mUnk_11e);
    }
    StartSoundId(0x70, &mUnk_5c);
}

void UnkStruct_0213746c::ReactToBlueShellSlide() {
    UnkStruct_021284e8 *p = GetObjectBySlot(mUnk_11e);
    UnkStruct_020391e8 e;
    p->mUnk_b4 = data_ov019_0213704c[mUnk_3ee ^ 1];
    p->func_ov011_0212be70(0x4000, 0, 0, 1, 0);
    s32 v = mUnk_870;
    func_ov019_02130ff8(0x1000);
    s32 w = mUnk_870 >> 12;
    StartSoundId(0x1ae, &mUnk_5c);
    if (w > (v >> 12)) {
        s32 c = mUnk_80c.y - mUnk_5c.y + 0x18000;
        s32 d = mUnk_80c.x - mUnk_5c.x;
        e.mUnk_04 = d;
        e.mUnk_08 = c;
        func_ov000_0209ab90(data_ov019_02137180[w - 1], e.mUnk_04, e.mUnk_08, mUnk_11e);
    }
}

void func_ov019_021306fc(UnkStruct_0213746c *a, UnkStruct_021284e8 *b) {
    if ((u8) (data_ov000_020ca850 & 4)) {
        return;
    }
    if (data_ov000_020ca8d0 & 1) {
        return;
    }
    if (!func_ov019_0212f99c_inline(b->mUnk_11c, 1)) {
        return;
    }
    if (func_ov019_0212f99c_inline(b->mPower, 3)) {
        if (b->mUnk_cc.y >= 0) {
            return;
        }
        if (b->mUnk_778 & PLAYER_FLAG_GROUND_POUND_DIVE) {
            UnkStruct_02039208 f;
            s32 c = a->mUnk_5c.y;
            s32 d = a->mUnk_5c.x;
            s32 g = c + 0x4c000;
            f.x = d;
            f.y = g;
            f.z = 0x200000;
            CreateSecondEmitterAt(0x20, f);
            CreateSecondEmitterAt(0x21, f);
            CreateSecondEmitterAt(0x22, f);
            CreateSecondEmitterAt(0x23, f);
            CreateSecondEmitterAt(0x24, f);
        }
        a->func_ov019_021309b8();
    } else {
        a->mUnk_8b4 = 1;
        a->mUnk_2cd = 0xc0;
    }
}

void func_ov019_02130674(UnkStruct_0213746c *a, UnkStruct_021284e8 *b) {
    if ((u8) (data_ov000_020ca850 & 4)) {
        return;
    }
    if (data_ov000_020ca8d0 & 1) {
        return;
    }
    if (!func_ov019_0212f99c_inline(b->mUnk_11c, 2)) {
        return;
    }
    if (b->mUnk_0c != 0x23) {
        return;
    }
    if (((UnkStruct_020986e0 *) b)->mUnk_340 == 5) {
        return;
    }
    ((Bombhei *) b)->ResetStateValueAndStartExplode();
}

void func_ov019_02130500(UnkStruct_0213746c *a, UnkStruct_021284e8 *b) {
    if ((u8) (data_ov000_020ca850 & 4)) {
        return;
    }
    if (data_ov000_020ca8d0 & 1) {
        return;
    }
    if (func_ov019_0212f99c_inline(b->mUnk_11c, 1)) {
        UnkStruct_020391e8 e;
        u8 c = ((b->mUnk_5c.x - a->mUnk_5c.x) & 0x80000000) >> 31;
        if (func_ov019_0212f99c_inline(b->mPower, 3) || GetBlueShellSlideKind(b) == 1) {
            e.mUnk_04 = data_ov019_0213704c[c];
            if (c != b->mUnk_2bd) {
                e.mUnk_04 = e.mUnk_04 << 1;
            }
            e.mUnk_08 = 0x2000;
            func_ov010_021045ec(b, (s32) (&e));
        } else {
            if (a->mUnk_8ac == 0) {
                e.mUnk_04 = data_ov000_020c4ec4[c] * 0x1800;
                b->mUnk_b4 = e.mUnk_04;
            }
        }
    } else if (func_ov019_0212f99c_inline(b->mUnk_11c, 2)) {
        if (b->mUnk_0c != 0x23) {
            return;
        }
        if (((UnkStruct_020986e0 *) b)->mUnk_340 == 5) {
            return;
        }
        if ((b->mUnk_1d0.mUnk_7c & 0x1f40) == 0) {
            return;
        }
        ((Bombhei *) b)->ResetStateValueAndStartExplode();
    }
}

void func_ov019_02130328(UnkStruct_0213746c *a, UnkStruct_021284e8 *b) {
    if ((u8) (data_ov000_020ca850 & 4)) {
        return;
    }
    if (data_ov000_020ca8d0 & 1) {
        return;
    }
    if (!func_ov019_0212f99c_inline(b->mUnk_11c, 1)) {
        return;
    }
    UnkStruct_020391e8 e;
    u8 c = ((b->mUnk_5c.x - a->mUnk_5c.x) & 0x80000000) >> 31;
    if (func_ov019_0212f99c_inline(b->mPower, 3) || GetBlueShellSlideKind(b) == 1) {
        UnkStruct_02039208 f;
        e.mUnk_04 = data_ov019_0213704c[c];
        if (c != b->mUnk_2bd) {
            e.mUnk_04 = e.mUnk_04 << 1;
        }
        e.mUnk_08 = 0x2000;
        func_ov010_021045ec(b, (s32) (&e));
        if (c != 0) {
            f.x = a->mUnk_5c.x + a->mUnk_d44[0].x - a->mUnk_954[0].mUnk_04;
        } else {
            f.x = a->mUnk_5c.x + a->mUnk_d44[0].x + a->mUnk_954[0].mUnk_04;
        }
        f.y = a->mUnk_5c.y + a->mUnk_d44[0].y;
        f.z = 0x200000;
        if (func_ov019_0212f99c_inline(b->mPower, 3)) {
            CreateSecondEmitterAt(0x13, f);
        }
        CreateSecondEmitterAt(0x14, f);
        CreateSecondEmitterAt(0x15, f);
        StartSoundId(0x151, &f);
    } else {
        if (a->mUnk_8ac == 0) {
            e.mUnk_04 = data_ov000_020c4ec4[c] * 0x1800;
            b->mUnk_b4 = e.mUnk_04;
        }
    }
}

void func_ov019_02130150(UnkStruct_0213746c *a, UnkStruct_021284e8 *b) {
    if ((u8) (data_ov000_020ca850 & 4)) {
        return;
    }
    if (data_ov000_020ca8d0 & 1) {
        return;
    }
    if (!func_ov019_0212f99c_inline(b->mUnk_11c, 1)) {
        return;
    }
    UnkStruct_020391e8 e;
    u8 c = ((b->mUnk_5c.x - a->mUnk_5c.x) & 0x80000000) >> 31;
    if (func_ov019_0212f99c_inline(b->mPower, 3) || GetBlueShellSlideKind(b) == 1) {
        UnkStruct_02039208 f;
        e.mUnk_04 = data_ov019_0213704c[c];
        if (c != b->mUnk_2bd) {
            e.mUnk_04 = e.mUnk_04 << 1;
        }
        e.mUnk_08 = 0x2000;
        func_ov010_021045ec(b, (s32) (&e));
        if (c != 0) {
            f.x = a->mUnk_5c.x + a->mUnk_d44[1].x - a->mUnk_954[1].mUnk_04;
        } else {
            f.x = a->mUnk_5c.x + a->mUnk_d44[1].x + a->mUnk_954[1].mUnk_04;
        }
        f.y = a->mUnk_5c.y + a->mUnk_d44[1].y;
        f.z = 0x200000;
        if (func_ov019_0212f99c_inline(b->mPower, 3)) {
            CreateSecondEmitterAt(0x13, f);
        }
        CreateSecondEmitterAt(0x14, f);
        CreateSecondEmitterAt(0x15, f);
        StartSoundId(0x151, &f);
    } else {
        if (a->mUnk_8ac == 0) {
            e.mUnk_04 = data_ov000_020c4ec4[c] * 0x1800;
            b->mUnk_b4 = e.mUnk_04;
        }
    }
}

void func_ov019_0212ff78(UnkStruct_0213746c *a, UnkStruct_021284e8 *b) {
    if ((u8) (data_ov000_020ca850 & 4)) {
        return;
    }
    if (data_ov000_020ca8d0 & 1) {
        return;
    }
    if (!func_ov019_0212f99c_inline(b->mUnk_11c, 1)) {
        return;
    }
    UnkStruct_020391e8 e;
    u8 c = ((b->mUnk_5c.x - a->mUnk_5c.x) & 0x80000000) >> 31;
    if (func_ov019_0212f99c_inline(b->mPower, 3) || GetBlueShellSlideKind(b) == 1) {
        UnkStruct_02039208 f;
        e.mUnk_04 = data_ov019_0213704c[c];
        if (c != b->mUnk_2bd) {
            e.mUnk_04 = e.mUnk_04 << 1;
        }
        e.mUnk_08 = 0x2000;
        func_ov010_021045ec(b, (s32) (&e));
        if (c != 0) {
            f.x = a->mUnk_5c.x + a->mUnk_d44[2].x - a->mUnk_954[2].mUnk_04;
        } else {
            f.x = a->mUnk_5c.x + a->mUnk_d44[2].x + a->mUnk_954[2].mUnk_04;
        }
        f.y = a->mUnk_5c.y + a->mUnk_d44[2].y;
        f.z = 0x200000;
        if (func_ov019_0212f99c_inline(b->mPower, 3)) {
            CreateSecondEmitterAt(0x13, f);
        }
        CreateSecondEmitterAt(0x14, f);
        CreateSecondEmitterAt(0x15, f);
        StartSoundId(0x151, &f);
    } else {
        if (a->mUnk_8ac == 0) {
            e.mUnk_04 = data_ov000_020c4ec4[c] * 0x1800;
            b->mUnk_b4 = e.mUnk_04;
        }
    }
}

void func_ov019_0212fd4c(UnkStruct_0213746c *a, UnkStruct_021284e8 *b) {
    if ((u8) (data_ov000_020ca850 & 4)) {
        return;
    }
    if (data_ov000_020ca8d0 & 1) {
        return;
    }
    if (func_ov019_0212f99c_inline(b->mUnk_11c, 1)) {
        UnkStruct_020391e8 e;
        u8 c = ((b->mUnk_5c.x - a->mUnk_5c.x) & 0x80000000) >> 31;
        if (func_ov019_0212f99c_inline(b->mPower, 3) || GetBlueShellSlideKind(b) == 1) {
            UnkStruct_02039208 f;
            e.mUnk_04 = data_ov019_0213704c[c];
            if (c != b->mUnk_2bd) {
                e.mUnk_04 = e.mUnk_04 << 1;
            }
            e.mUnk_08 = 0x2000;
            func_ov010_021045ec(b, (s32) (&e));
            if (c != 0) {
                f.x = a->mUnk_5c.x + a->mUnk_d14[0].x - a->mUnk_978[0].mUnk_04;
            } else {
                f.x = a->mUnk_5c.x + a->mUnk_d14[0].x + a->mUnk_978[0].mUnk_04;
            }
            f.y = a->mUnk_5c.y + a->mUnk_d14[0].y;
            f.z = 0x200000;
            if (func_ov019_0212f99c_inline(b->mPower, 3)) {
                CreateSecondEmitterAt(0x13, f);
            }
            CreateSecondEmitterAt(0x14, f);
            CreateSecondEmitterAt(0x15, f);
            StartSoundId(0x151, &f);
        } else {
            if (a->mUnk_8ac == 0) {
                e.mUnk_04 = data_ov000_020c4ec4[c] * 0x1800;
                b->mUnk_b4 = e.mUnk_04;
            }
        }
    } else if (func_ov019_0212f99c_inline(b->mUnk_11c, 2)) {
        if (b->mUnk_0c != 0x23) {
            return;
        }
        if (((UnkStruct_020986e0 *) b)->mUnk_340 == 5) {
            return;
        }
        if ((b->mUnk_1d0.mUnk_7c & 0x1f40) == 0) {
            return;
        }
        ((Bombhei *) b)->ResetStateValueAndStartExplode();
    }
}

void func_ov019_0212fb74(UnkStruct_0213746c *a, UnkStruct_021284e8 *b) {
    if ((u8) (data_ov000_020ca850 & 4)) {
        return;
    }
    if (data_ov000_020ca8d0 & 1) {
        return;
    }
    if (!func_ov019_0212f99c_inline(b->mUnk_11c, 1)) {
        return;
    }
    UnkStruct_020391e8 e;
    u8 c = ((b->mUnk_5c.x - a->mUnk_5c.x) & 0x80000000) >> 31;
    if (func_ov019_0212f99c_inline(b->mPower, 3) || GetBlueShellSlideKind(b) == 1) {
        UnkStruct_02039208 f;
        e.mUnk_04 = data_ov019_0213704c[c];
        if (c != b->mUnk_2bd) {
            e.mUnk_04 = e.mUnk_04 << 1;
        }
        e.mUnk_08 = 0x2000;
        func_ov010_021045ec(b, (s32) (&e));
        if (c != 0) {
            f.x = a->mUnk_5c.x + a->mUnk_d14[1].x - a->mUnk_978[1].mUnk_04;
        } else {
            f.x = a->mUnk_5c.x + a->mUnk_d14[1].x + a->mUnk_978[1].mUnk_04;
        }
        f.y = a->mUnk_5c.y + a->mUnk_d14[1].y;
        f.z = 0x200000;
        if (func_ov019_0212f99c_inline(b->mPower, 3)) {
            CreateSecondEmitterAt(0x13, f);
        }
        CreateSecondEmitterAt(0x14, f);
        CreateSecondEmitterAt(0x15, f);
        StartSoundId(0x151, &f);
    } else {
        if (a->mUnk_8ac == 0) {
            e.mUnk_04 = data_ov000_020c4ec4[c] * 0x1800;
            b->mUnk_b4 = e.mUnk_04;
        }
    }
}

void func_ov019_0212f99c(UnkStruct_0213746c *a, UnkStruct_021284e8 *b) {
    if ((u8) (data_ov000_020ca850 & 4)) {
        return;
    }
    if (data_ov000_020ca8d0 & 1) {
        return;
    }
    if (!func_ov019_0212f99c_inline(b->mUnk_11c, 1)) {
        return;
    }
    UnkStruct_020391e8 e;
    u8 c = ((b->mUnk_5c.x - a->mUnk_5c.x) & 0x80000000) >> 31;
    if (func_ov019_0212f99c_inline(b->mPower, 3) || GetBlueShellSlideKind(b) == 1) {
        UnkStruct_02039208 f;
        e.mUnk_04 = data_ov019_0213704c[c];
        if (c != b->mUnk_2bd) {
            e.mUnk_04 = e.mUnk_04 << 1;
        }
        e.mUnk_08 = 0x2000;
        func_ov010_021045ec(b, (s32) (&e));
        if (c != 0) {
            f.x = a->mUnk_5c.x + a->mUnk_d14[2].x - a->mUnk_978[2].mUnk_04;
        } else {
            f.x = a->mUnk_5c.x + a->mUnk_d14[2].x + a->mUnk_978[2].mUnk_04;
        }
        f.y = a->mUnk_5c.y + a->mUnk_d14[2].y;
        f.z = 0x200000;
        if (func_ov019_0212f99c_inline(b->mPower, 3)) {
            CreateSecondEmitterAt(0x13, f);
        }
        CreateSecondEmitterAt(0x14, f);
        CreateSecondEmitterAt(0x15, f);
        StartSoundId(0x151, &f);
    } else {
        if (a->mUnk_8ac == 0) {
            e.mUnk_04 = data_ov000_020c4ec4[c] * 0x1800;
            b->mUnk_b4 = e.mUnk_04;
        }
    }
}

void UnkStruct_0213746c::ResetFogTable() {
    G3X_SetFog(1, 0, 2, 0x1800);
    mFogTableByte = 0x80;
    mUnk_8c6 = 0;
    u32 a = mFogTableByte;
    u32 b = a << 24 | a << 16 | a << 8 | a;
    for (s32 i = 0; i < 8; i++) {
        mFogTable[i] = b;
    }
    G3X_SetFogTable(&mFogTable);
    reg_G3X_FOG_COLOR = 0x1f7fff;
    mFogState = 1;
}

void UnkStruct_0213746c::NudgeUpLight() {
    mUnk_cc.y = 0x2000;
}

void UnkStruct_0213746c::NudgeUpHeavy() {
    mUnk_cc.y = 0x4000;
}

static inline Unk0213746cFn func_ov019_021363dc_inline() {
    return &UnkStruct_0213746c::func_ov019_021363dc;
}

static inline Unk0213746cFn func_ov019_02132660_inline() {
    return &UnkStruct_0213746c::func_ov019_02132660;
}

static inline Unk0213746cFn func_ov019_021363dc_inline2() {
    return &UnkStruct_0213746c::func_ov019_021363dc;
}

static inline Unk0213746cFn func_ov019_021327a4_inline() {
    return &UnkStruct_0213746c::func_ov019_021327a4;
}

static inline Unk0213746cFn func_ov019_02135bf4_inline2() {
    return &UnkStruct_0213746c::func_ov019_02135bf4;
}

static inline Unk0213746cFn func_ov019_02132c34_inline() {
    return &UnkStruct_0213746c::func_ov019_02132c34;
}

static inline Unk0213746cFnB func_ov019_02134320_inline() {
    return &UnkStruct_0213746c::func_ov019_02134320;
}

static inline Unk0213746cFnB func_ov019_02133ccc_inline() {
    return &UnkStruct_0213746c::func_ov019_02133ccc;
}

static inline Unk0213746cFnB func_ov019_02133924_inline() {
    return &UnkStruct_0213746c::func_ov019_02133924;
}

static inline Unk0213746cFnB func_ov019_0213386c_inline() {
    return &UnkStruct_0213746c::func_ov019_0213386c;
}

static inline Unk0213746cFn func_ov019_021320c8_inline() {
    return &UnkStruct_0213746c::func_ov019_021320c8;
}

static inline Unk0213746cFn func_ov019_02135920_inline() {
    return &UnkStruct_0213746c::func_ov019_02135920;
}

static inline Unk0213746cFn func_ov019_02133008_inline2() {
    return &UnkStruct_0213746c::func_ov019_02133008;
}

static inline Unk0213746cFn func_ov019_02132da0_inline() {
    return &UnkStruct_0213746c::func_ov019_02132da0;
}

static inline Unk0213746cFn func_ov019_021320c8_inline2() {
    return &UnkStruct_0213746c::func_ov019_021320c8;
}

static inline Unk0213746cFn func_ov019_02135bf4_inline3() {
    return &UnkStruct_0213746c::func_ov019_02135bf4;
}

static inline Unk0213746cFnB func_ov019_02133510_inline() {
    return &UnkStruct_0213746c::func_ov019_02133510;
}

static inline Unk0213746cFn func_ov019_02135aa0_inline() {
    return &UnkStruct_0213746c::func_ov019_02135aa0;
}

static inline Unk0213746cFn func_ov019_021353fc_inline() {
    return &UnkStruct_0213746c::func_ov019_021353fc;
}

static inline Unk0213746cFn func_ov019_021351f0_inline() {
    return &UnkStruct_0213746c::func_ov019_021351f0;
}

static inline Unk0213746cFn func_ov019_02131fc8_inline() {
    return &UnkStruct_0213746c::func_ov019_02131fc8;
}

static inline Unk0213746cFn func_ov019_02133008_inline3() {
    return &UnkStruct_0213746c::func_ov019_02133008;
}

static inline Unk0213746cFn func_ov019_02131d94_inline() {
    return &UnkStruct_0213746c::func_ov019_02131d94;
}

static inline Unk0213746cFn func_ov019_021363dc_inline3() {
    return &UnkStruct_0213746c::func_ov019_021363dc;
}

static inline Unk0213746cFn func_ov019_021357b4_inline() {
    return &UnkStruct_0213746c::func_ov019_021357b4;
}

static inline Unk0213746cFn func_ov019_02135ff4_inline2() {
    return &UnkStruct_0213746c::func_ov019_02135ff4;
}

static inline Unk0213746cFnB func_ov019_021332ec_inline() {
    return &UnkStruct_0213746c::func_ov019_021332ec;
}

static inline Unk0213746cFnB func_ov019_02134480_inline() {
    return &UnkStruct_0213746c::func_ov019_02134480;
}

static inline Unk0213746cFn func_ov019_02132530_inline() {
    return &UnkStruct_0213746c::func_ov019_02132530;
}

static inline Unk0213746cFn func_ov019_02132a74_inline() {
    return &UnkStruct_0213746c::func_ov019_02132a74;
}

static inline Unk0213746cFn func_ov019_02132a74_inline2() {
    return &UnkStruct_0213746c::func_ov019_02132a74;
}

static inline Unk0213746cFn func_ov019_02135920_inline2() {
    return &UnkStruct_0213746c::func_ov019_02135920;
}

static inline Unk0213746cFn func_ov019_02135aa0_inline2() {
    return &UnkStruct_0213746c::func_ov019_02135aa0;
}

static inline Unk0213746cFn func_ov019_021321d8_inline() {
    return &UnkStruct_0213746c::func_ov019_021321d8;
}

static inline Unk0213746cFn func_ov019_02132660_inline2() {
    return &UnkStruct_0213746c::func_ov019_02132660;
}

static inline Unk0213746cFnB func_ov019_0213454c_inline2() {
    return &UnkStruct_0213746c::func_ov019_0213454c;
}

static inline Unk0213746cFn func_ov019_02132438_inline() {
    return &UnkStruct_0213746c::func_ov019_02132438;
}

static inline Unk0213746cFn func_ov019_02132660_inline3() {
    return &UnkStruct_0213746c::func_ov019_02132660;
}

static inline Unk0213746cFn func_ov019_02133008_inline4() {
    return &UnkStruct_0213746c::func_ov019_02133008;
}

static inline Unk0213746cFn func_ov019_02135920_inline3() {
    return &UnkStruct_0213746c::func_ov019_02135920;
}

static inline Unk0213746cFn func_ov019_02132eec_inline() {
    return &UnkStruct_0213746c::func_ov019_02132eec;
}

static inline Unk0213746cFn func_ov019_02135ff4_inline3() {
    return &UnkStruct_0213746c::func_ov019_02135ff4;
}

static inline Unk0213746cFn func_ov019_021351f0_inline2() {
    return &UnkStruct_0213746c::func_ov019_021351f0;
}

static inline Unk0213746cFn func_ov019_021322c0_inline() {
    return &UnkStruct_0213746c::func_ov019_021322c0;
}

Unk0213746cFnB data_ov019_02137580[8] = {
    func_ov019_0213454c_inline2(), func_ov019_02134480_inline(), func_ov019_02134320_inline(),
    func_ov019_02133ccc_inline(),  func_ov019_02133924_inline(), func_ov019_0213386c_inline(),
    func_ov019_02133510_inline(),  func_ov019_021332ec_inline(),
};
