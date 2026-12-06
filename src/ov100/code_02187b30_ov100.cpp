#include "ov100/code_02187b30_ov100.h"
#include "autoload_2/code_0204c568.h"
#include "ov000/code_020986e0.h"
#include "ov000/code_020a3e04.h"
#include "main/code_02003bf8.h"
#include "main/code_02005230.h"
#include "main/code_02009560.h"
#include "main/code_02013c00.h"
#include "code_0204430c.h"
#include "ov100/unk_types.h"
#include "ov011/code_0212b160.h"
#include "ov010/code_02108bec.h"
#include "main/code_020119e8.h"
#include "main/code_0200b8c8.h"
#include "autoload_2/code_0204d23c.h"
#include "code_01ffef50.h"
#include "autoload_3/data_0208b6e8.h"
#include "main/code_020204d0.h"
#include "code_02044cc8.h"

static inline BOOL func_ov100_02188ab0_inline(s32 a, s32 b) {
    return a == b;
}

inline UnkStruct_02039208::UnkStruct_02039208() {}

UnkStruct_0201325c *func_ov100_02188c9c(void) {
    return new UnkStruct_021897a0();
}

UnkStruct_0201325c *func_ov100_02188c28(void) {
    return new UnkStruct_021898b4();
}

s32 UnkStruct_021897a0::TryPassExecuteGate() {
    if (UnkStruct_020a11a8::TryPassExecuteGate() == 0 || ((data_ov000_020ca28c | mUnk_3ef) != 0 && mUnk_3e6 == 0)) {
        mUnk_6f6 = 0;
    }
    return UnkStruct_020986e0::TryPassExecuteGate();
}

void func_ov100_02188ab0(UnkStruct_020a4820 *a, UnkStruct_020a4820 *b) {
    UnkStruct_021897a0 *v2;
    UnkStruct_021284e8 *v1 = (UnkStruct_021284e8 *) b->mUnk_04;
    v2 = (UnkStruct_021897a0 *) a->mUnk_04;
    if (v1->mUnk_11c == 1) {
        if (a->func_ov000_020a3cc0(&v1->mUnk_120) == 0) {
            return;
        }
        s8 v3 = v1->mUnk_11e;
        v2->mUnk_6fe[v3] = v3;
        if (v2->mUnk_6fa != 0) {
            return;
        }
        if (v1->func_ov010_0210dd18() == 0) {
            return;
        }
        s32 v4 = v1->mUnk_5c.x - v2->mUnk_5c.x;
        if (func_ov100_02188ab0_inline(v1->mRotationAngle, 0x8000) == 0) {
            if (v4 >= 0) {
                v2->mUnk_6f8 = 1;
            } else {
                v2->mUnk_6f8 = 0;
            }
        } else {
            if (v4 >= 0) {
                v2->mUnk_6f8 = 0;
            } else {
                v2->mUnk_6f8 = 1;
            }
        }
        v2->mUnk_6fa = 1;
        data_ov000_020ca29c = 1;
    } else if (v1->mUnk_11c == 2) {
        if (a->func_ov000_020a3cc0(b) == 0) {
            return;
        }
        UnkStruct_020986e0 *v5 = (UnkStruct_020986e0 *) b->mUnk_04;
        if (v5->mUnk_0c == 0x60 || v5->mUnk_0c == 0x6e) {
            v2->mUnk_550[v2->mUnk_6f6] = v5->mUnk_04;
            v2->mUnk_6f6++;
        }
    }
}

BOOL func_ov100_02188a68(void) {
    func_02009c64(0x55a, 0);
    func_02009c64(0x545, 0);
    func_02009c64(0x52e, 0);
    LoadIKaitenAmiNsbtx();
    return TRUE;
}

BOOL UnkStruct_021897a0::SetCurrentFunc(Unk021897a0Fn *newFuncEntry) {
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

Unk021897a0Fn gDefaultFuncEntryOv100 = &UnkStruct_021897a0::func_ov100_0218871c;
Unk021897a0Fn data_ov100_021899c0 = &UnkStruct_021897a0::func_ov100_02188050;

void UnkStruct_021897a0::AdvanceCurrentFuncOrDefault() {
    if (mCurrentFuncEntry == 0) {
        SetCurrentFunc(&gDefaultFuncEntryOv100);
    }
    (this->*(*mCurrentFuncEntry))();
}

void UnkStruct_021897a0::func_ov100_02188930(s32 a) {
    UnkStruct_021284e8 *v1 = GetObjectBySlot(a);
    v1->func_ov010_0210dc3c(&mUnk_5c);
    mUnk_5f0[a] = v1->mUnk_5c.x - mUnk_5c.x;
    mUnk_5f8[a] = v1->mUnk_5c.y - mUnk_5c.y;
    mUnk_600[a] = v1->mUnk_5c.z - mUnk_5c.z;
    mUnk_6fc[a] = 1;
}

void UnkStruct_021897a0::func_ov100_021887c8() {
    if (mUnk_6fa == 0) {
        return;
    }
    if (mUnk_6fe[0] != -1) {
        func_ov100_02188930(0);
    }
    if (mUnk_6fe[1] != -1) {
        func_ov100_02188930(1);
    }
    s32 v1 = 0;
    for (s32 v2 = 0; v2 < 16; v2++) {
        mUnk_590[v2] = v1;
    }
    for (s32 v3 = 0; v3 < 16; v3++) {
        if (mUnk_550[v3] != 0) {
            UnkStruct_020986e0 *v4 = (UnkStruct_020986e0 *) func_0204d6a8(mUnk_550[v3]);
            if (v4 != 0) {
                mUnk_590[v1] = mUnk_550[v3];
                s32 v5 = 0;
                if (v4->mUnk_0c == 0x6e) {
                    v5 = 1;
                }
                if (v4->mUnk_3f0 != 0) {
                    v4->mUnk_5c.z = -data_ov100_02188f40[v5];
                } else {
                    v4->mUnk_5c.z = data_ov100_02188f40[v5];
                }
                mUnk_608[v1] = v4->mUnk_5c.x - mUnk_5c.x;
                mUnk_648[v1] = v4->mUnk_5c.y - mUnk_5c.y;
                mUnk_688[v1] = v4->mUnk_5c.z - mUnk_5c.z;
                mUnk_6c8[v1] = v4->mUnk_9c.mUnk_06;
                v4->func_ov000_020a020c();
                v1++;
            }
        }
    }
    mUnk_5e0.x = mUnk_5c.x;
    mUnk_5e0.y = mUnk_5c.y;
    mUnk_5e0.z = mUnk_5c.z;
    SetCurrentFunc(&data_ov100_021899c0);
}

s32 UnkStruct_021897a0::func_ov100_02188770(s32 a, s16 b) {
    s32 v1 = (s32) (((s64) a * data_02080304[((u16) (s16) -b >> 4) * 2] + 0x800) >> 12);
    s32 v2 = (v1 >> 8) + 0x1000;
    if (v2 > 0x1000) {
        v2 = (v1 >> 7) + 0x1000;
    }
    return v2;
}

BOOL UnkStruct_021897a0::func_ov100_0218871c() {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep++;
        mUnk_6fa = 0;
        mUnk_6fc[0] = 0;
        mUnk_6fc[1] = 0;
    } else if (mCurrentFuncStep != -1) {
        func_ov100_021887c8();
    }
    return TRUE;
}

void UnkStruct_021897a0::func_ov100_02188564(s32 a, s32 b) {
    UnkStruct_020986e0 *v1 = (UnkStruct_020986e0 *) func_0204d6a8(mUnk_590[b]);
    if (v1 == 0) {
        return;
    }
    v1->mUnk_9c.mUnk_06 = a + mUnk_6c8[b];
    if (mUnk_6ec != 0) {
        UnkStruct_02039208 v2(mUnk_608[b], mUnk_648[b], mUnk_688[b]);
        UnkStruct_02039208 v3;
        mUnk_3f4.ProjectRotatedPoint(&v2, &v3);
        v1->mUnk_5c.x = mUnk_5e0.x + v3.x;
        v1->mUnk_5c.y = mUnk_5e0.y + v3.y;
        v1->mUnk_5c.z = mUnk_5e0.z + v3.z;
        s32 v4 = func_ov100_02188770(mUnk_608[b], mUnk_9c.mUnk_06);
        v1->mScale.x = v4;
        v1->mScale.y = v4;
        v1->mScale.z = v4;
    } else {
        s32 v5 = (u16) a >> 4;
        s32 v6 = data_02080304[v5 * 2];
        s32 v7 = data_02080304[v5 * 2 + 1];
        s32 v12 = mUnk_608[b];
        s32 v13 = mUnk_688[b];
        s32 v8 = ((s64) v6 * v12 + 0x800) >> 12;
        s32 v9 = ((s64) v7 * v12 + 0x800) >> 12;
        s32 v10 = ((s64) v6 * v13 + 0x800) >> 12;
        s32 v11 = ((s64) v7 * v13 + 0x800) >> 12;
        v1->mUnk_5c.x = mUnk_5e0.x + (v9 + v10);
        v1->mUnk_5c.z = mUnk_5e0.z + (v11 - v8);
        s32 v4 = func_ov100_02188770(v12, mUnk_9c.mUnk_06);
        v1->mScale.x = v4;
        v1->mScale.y = v4;
        v1->mScale.z = v4;
    }
}

void UnkStruct_021897a0::func_ov100_02188524(s32 a) {
    for (s32 v1 = 0; v1 < 16; v1++) {
        if (mUnk_590[v1] == 0) {
            return;
        }
        func_ov100_02188564(a, v1);
    }
}

void UnkStruct_021897a0::func_ov100_021884c0(s32 a) {
    for (s32 v1 = 0; v1 < 16; v1++) {
        if (mUnk_590[v1] != 0) {
            UnkStruct_020986e0 *v2 = (UnkStruct_020986e0 *) func_0204d6a8(mUnk_590[v1]);
            if (v2 != 0) {
                v2->mUnk_9c.mUnk_06 = a + mUnk_6c8[v1];
                v2->func_ov000_020a01b4();
            }
        }
    }
    data_ov000_020ca29c = 0;
}

void UnkStruct_021897a0::func_ov100_021882d0() {
    UnkStruct_02039208 v1;
    UnkStruct_02039208 v2;
    if (mUnk_6ec != 0) {
        if (mUnk_6fc[0] != 0) {
            v2.x = mUnk_5f0[0];
            v2.y = mUnk_5f8[0];
            v2.z = mUnk_600[0];
            mUnk_3f4.ProjectRotatedPoint(&v2, &v1);
            v1.x += mUnk_5e0.x;
            v1.y += mUnk_5e0.y;
            v1.z += mUnk_5e0.z;
            (GetObjectBySlot(0))
                ->PlaceAtPositionWithAngle(mUnk_6f4, func_ov100_02188770(mUnk_5f0[0], mUnk_9c.mUnk_06), &v1);
        }
        if (mUnk_6fc[1] != 0) {
            v2.x = mUnk_5f0[1];
            v2.y = mUnk_5f8[1];
            v2.z = mUnk_600[1];
            mUnk_3f4.ProjectRotatedPoint(&v2, &v1);
            v1.x += mUnk_5e0.x;
            v1.y += mUnk_5e0.y;
            v1.z += mUnk_5e0.z;
            (GetObjectBySlot(1))
                ->PlaceAtPositionWithAngle(mUnk_6f4, func_ov100_02188770(mUnk_5f0[1], mUnk_9c.mUnk_06), &v1);
        }
    } else {
        if (mUnk_6fc[0] != 0) {
            (GetObjectBySlot(0))
                ->PlaceRotatedAroundCenter(mUnk_6f4, func_ov100_02188770(mUnk_5f0[0], mUnk_9c.mUnk_06), 0);
        }
        if (mUnk_6fc[1] != 0) {
            (GetObjectBySlot(1))
                ->PlaceRotatedAroundCenter(mUnk_6f4, func_ov100_02188770(mUnk_5f0[1], mUnk_9c.mUnk_06), 0);
        }
    }
}

void UnkStruct_021897a0::func_ov100_02188284() {
    if (mUnk_6fc[0] != 0) {
        (GetObjectBySlot(0))->func_ov010_0210dab4(mUnk_6f4);
    }
    if (mUnk_6fc[1] != 0) {
        (GetObjectBySlot(1))->func_ov010_0210dab4(mUnk_6f4);
    }
}

BOOL UnkStruct_021897a0::func_ov100_02188050() {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep++;
        mUnk_6f4 = 0;
        mUnk_6f0 = 0;
        if (mUnk_6ec != 0) {
            StartSoundId(0xf4, &mUnk_5c);
        } else {
            StartSoundId(0xf3, &mUnk_5c);
        }
    } else if (mCurrentFuncStep != -1) {
        if (mUnk_6ec != 0) {
            mUnk_6f4 += data_ov100_02188f38[mUnk_6f8];
            mUnk_9c.mUnk_06 += data_ov100_02188f38[mUnk_6f8];
            s16 v1 = data_ov100_02188f38[mUnk_6f8];
            if (v1 < 0) {
                v1 = -v1;
            }
            mUnk_6f0 += v1;
        } else {
            mUnk_6f4 += data_ov100_02188f3c[mUnk_6f8];
            mUnk_9c.mUnk_06 += data_ov100_02188f3c[mUnk_6f8];
            s16 v1 = data_ov100_02188f3c[mUnk_6f8];
            if (v1 < 0) {
                v1 = -v1;
            }
            mUnk_6f0 += v1;
        }
        if (mUnk_6ec != 0) {
            mUnk_3f4.mAngle = mUnk_6f4;
        }
        func_ov100_021882d0();
        func_ov100_02188524(mUnk_6f4);
        s32 v2 = 0;
        if (mUnk_6ec != 0) {
            s16 v3 = mUnk_6f4;
            if (v3 < 0) {
                v3 = -v3;
            }
            if ((u16) v3 >= 0x8000) {
                v2 = 1;
            }
        } else {
            if ((u32) mUnk_6f0 >= 0x8000) {
                v2 = 1;
            }
        }
        if (v2 != 0) {
            mUnk_6f4 = -0x8000;
            mUnk_6f0 = 0;
            func_ov100_02188284();
            func_ov100_021884c0(mUnk_6f4);
            s16 v4 = mUnk_9c.mUnk_06;
            if (v4 < 0) {
                v4 = -v4;
            }
            if (v4 >= 0x4000) {
                mUnk_9c.mUnk_06 = -0x8000;
            } else {
                mUnk_9c.mUnk_06 = 0;
            }
            SetCurrentFunc(&gDefaultFuncEntryOv100);
        }
    }
    return TRUE;
}

s32 UnkStruct_021897a0::TryCreateModelsOrLocateTex() {
    if (mUnk_6ec == 0) {
        if (mUnk_42c.InitModelRenderObject(FindSlotFileData(0x55a), 0, 0) == 0) {
            return FALSE;
        }
        if (mUnk_4bc.InitModelRenderObject(FindSlotFileData(0x545), 0, 0) == 0) {
            return FALSE;
        }
    } else {
        if (mUnk_4bc.InitModelRenderObject(FindSlotFileData(0x52e), 0, 0) == 0) {
            return FALSE;
        }
        if (mUnk_3f4.mTexHolder.TryLocateIKaitenAmiTex() == 0) {
            return FALSE;
        }
    }
    return TRUE;
}

s32 UnkStruct_021897a0::TryInitOnCreate() {
    if (mUnk_0c == 0x30) {
        mUnk_6ec = 1;
    } else {
        mUnk_6ec = 0;
    }
    if (func_v13(0x40, data_0208b720) == 0) {
        return FALSE;
    }
    if (mUnk_6ec == 0) {
        mUnk_120.func_ov000_020a47a0(this, &data_ov100_02188f48, 0xff);
    } else {
        mUnk_3f4.InitWithAngle(0);
        mUnk_120.func_ov000_020a47a0(this, &data_ov100_02188f64, 0xff);
    }
    mScale.x = 0x1000;
    mScale.y = 0x1000;
    mScale.z = 0x1000;
    mUnk_5c.z = 0;
    mUnk_5d0.x = mUnk_5c.x;
    mUnk_5d0.y = mUnk_5c.y;
    mUnk_5d0.z = mUnk_5c.z;
    mUnk_5d0.z -= 0x4000;
    mUnk_6fe[0] = -1;
    mUnk_6fe[1] = -1;
    mUnk_6fc[0] = 0;
    mUnk_6fc[1] = 0;
    mUnk_6fa = 0;
    mUnk_6f6 = 0;
    mUnk_120.func_ov000_020a46bc();
    SetCurrentFunc(&gDefaultFuncEntryOv100);
    return TRUE;
}

s32 UnkStruct_021897a0::AdvanceOnExecute() {
    AdvanceCurrentFuncOrDefault();
    if (mUnk_6ec != 0) {
        mUnk_3f4.UpdateStripVertices();
    }
    RequestEndIfOutOfBounds(0);
    mUnk_6fe[0] = -1;
    mUnk_6fe[1] = -1;
    for (s32 v1 = 0; v1 < 16; v1++) {
        mUnk_550[v1] = 0;
    }
    mUnk_6f6 = 0;
    return TRUE;
}

s32 UnkStruct_021897a0::DrawObject() {
    UnkStruct_02039208 v1;
    s8 v2 = (GetCurrentSlotObject())->mUnk_11e;
    if (mUnk_6ec != 0) {
        mUnk_3f4.FlushAndDrawStrip(&mUnk_5c);
    } else {
        v1.x = mUnk_5c.x;
        v1.y = mUnk_5c.y;
        v1.z = mUnk_5c.z;
        if (data_ov000_020cadb4[v2] != gPrevZoom[v2]) {
            v1.x += 0x1000;
            v1.y -= 0x1000;
        }
        func_02044814(&data_0208b6e8, v1.x, v1.y, v1.z);
        func_02044888(&data_0208b6e8, mUnk_9c.mUnk_06);
        func_0204485c(&data_0208b6e8, mUnk_9c.mUnk_08);
        mUnk_42c.mUnk_60 = data_0208b6e8;
        mUnk_42c.DrawWithScale(&mScale);
    }
    v1.x = mUnk_5d0.x;
    v1.y = mUnk_5d0.y;
    v1.z = mUnk_5d0.z;
    if (data_ov000_020cadb4[v2] != gPrevZoom[v2]) {
        v1.x += 0x1000;
        v1.y -= 0x1000;
    }
    func_02044814(&data_0208b6e8, v1.x, v1.y, v1.z);
    mUnk_4bc.mUnk_60 = data_0208b6e8;
    mUnk_4bc.DrawWithScale(&mScale);
    return TRUE;
}

void UnkStruct_021897a0::NotifyEndRequested() {}

s32 UnkStruct_021897a0::Release() {
    return TRUE;
}

const s16 data_ov100_02188f3c[2] = {0x600, -0x600};
const s16 data_ov100_02188f38[2] = {0x200, -0x200};
const s32 data_ov100_02188f40[2] = {0x7000, 0x14000};
const Unk020a47a0 data_ov100_02188f48 = {0, -0x4000, 0x12000, 0x12000, 4, 0, 0x13, 0, 0, func_ov100_02188ab0};
const Unk020a47a0 data_ov100_02188f64 = {0, 0, 0x60000, 0x20000, 4, 0, 0x13, 0, 0, func_ov100_02188ab0};
Unk0204c9a4W data_ov100_02189780 = {{func_ov100_02188c28, 0x30, 0x3e}, func_ov100_02188a68};
Unk0204c9a4W data_ov100_0218978c = {{func_ov100_02188c9c, 0x2f, 0x3d}, func_ov100_02188a68};
