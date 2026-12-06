#include "ov071/code_021759a0_ov071.h"
#include "ov000/code_020a3e04.h"
#include "ov000/code_020986e0.h"
#include "autoload_2/code_02045760.h"
#include "code_01ffef50.h"
#include "main/code_02005230.h"
#include "main/code_02009560.h"
#include "main/code_020119e8.h"
#include "main/code_0200ce10.h"
#include "main/code_02021d78.h"
#include "main/code_02013c00.h"
#include "autoload_2/code_0204c568.h"
#include "main/code_0200aed8.h"
#include "main/code_0200a234.h"
#include "main/code_02003bf8.h"
#include "ov071/unk_types.h"
#include "ov010/code_02108bec.h"
#include "autoload_3/data_02088b4c.h"
#include "autoload_3/data_0208af3c.h"
#include "main/code_02025a44.h"
#include "ov054/code_0216f70c_ov054.h"
#include "main/code_0201e64c.h"
#include "code_0205a340.h"
#include "code_02044cc8.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

static inline BOOL func_ov071_021772e4_inline(UnkStruct_020986e0 *a) {
    UnkStruct_021284e8 *p = (UnkStruct_021284e8 *) a;
    return p->mUnk_79c != 0 || p->mUnk_7c1 != 0;
}

const s16 data_ov071_02179138[] = {0x2000, -0x2000};
const s16 data_ov071_02179130[] = {0x2000, -0x2000};
const s16 data_ov071_02179134[] = {0x400, -0x400};
const s16 data_ov071_0217912c[] = {0x100, -0x100};
const u16 data_ov071_0217913c[] = {0, 1, 2, 1};
const u16 data_ov071_02179144[] = {4, 5, 6, 0, 6, 5, 4, 0};
const Unk020a47a0 data_ov071_02179154 = {0, 0x7000, 0x12000, 0x12000, 4, 0, 0x83, 4, 0, func_ov000_02098c78};
const s32 data_ov071_02179170[] = {0, 0x8000, 0x10000, -0x8000, 0xc000, -0x10000, 0x8000, -0x4000};
const s32 data_ov071_02179190[] = {0xa00, -0xa00, 0x1400, -0x1400, 0x800, -0x800, 0x3000, -0x3000, 0x600, -0x600};
const s32 data_ov071_021791b8[] = {0x20, -0x20, 0x80, -0x80, 0xc0, -0xc0, 0x100, -0x100, 0x20, -0x20};
const s32 data_ov071_021791e0[] = {0x20, -0x20, 0x80, -0x80, 0xc0, -0xc0, 0x100, -0x100, 0x20, -0x20};
const s32 data_ov071_02179208[] = {0xa00, -0xa00, 0x1400, -0x1400, 0x1000, -0x1000, 0x1000, -0x1000, 0x600, -0x600};
const s32 data_ov071_02179230[] = {0xa00, -0xa00, 0x1400, -0x1400, 0xc00, -0xc00, 0xc00, -0xc00, 0x600, -0x600};
const s32 data_ov071_02179258[] = {0x20, -0x20, 0x80, -0x80, 0x40, -0x40, 0x100, -0x100, 0x20, -0x20};

Unk0204c9a4W data_ov071_02179378 = {{func_ov071_0217752c, 0x29, 0x37}, func_ov071_02177468};
Unk0204c9a4W data_ov071_02179384 = {{func_ov071_021774c8, 0x2a, 0x38}, LoadBalloonTeresaFiles};

UnkStruct_0201325c *func_ov071_0217752c(void) {
    return new UnkStruct_02179398;
}

UnkStruct_0201325c *func_ov071_021774c8(void) {
    return new UnkStruct_021794b4;
}

BOOL LoadBalloonTeresaFiles(void) {
    func_02009c64(0x4b4, 0);
    func_02009c64(0x4b3, 0);
    func_02009c64(0x4b5, 0);
    return TRUE;
}

BOOL func_ov071_02177468(void) {
    func_0200b83c(22);
    return TRUE;
}

BOOL UnkStruct_02179398::SetCurrentFunc(Unk02179398Fn *newFuncEntry) {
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

void UnkStruct_02179398::AdvanceCurrentFuncOrDefault() {
    if (mCurrentFuncEntry == 0) {
        SetCurrentFunc(&data_ov071_021799a8);
    }
    (this->*(*mCurrentFuncEntry))();
}

void UnkStruct_02179398::ResolveContactWithPlayer(UnkStruct_020a4820 *a, UnkStruct_020986e0 *b) {
    UnkStruct_02179398 *v1 = (UnkStruct_02179398 *) a->mUnk_04;
    if (func_ov071_021772e4_inline(b)) {
        return;
    }
    if (GetBlueShellSlideKind(b) == 1) {
        return;
    }
    if (b->func_v25(this, 0, 0x4000, 0) == 0) {
        return;
    }
    if (v1->mUnk_564 != 0) {
        return;
    }
    if (func_020202a0() == 1) {
        mUnk_3d2 = 2;
    }
}

void UnkStruct_02179398::func_ov071_021771c4() {
    if (mUnk_598 == 0) {
        mUnk_5a0 = mUnk_5a0 + 1;
        if (mUnk_5a0 >= 8) {
            mUnk_5a0 = 0;
            mUnk_59c = mUnk_59c + 1;
            if (mUnk_59c >= 4) {
                mUnk_59c = 0;
            }
        }
        mUnk_59e = data_ov071_0217913c[mUnk_59c];
    } else if (mUnk_598 == 1) {
        if (mUnk_5a6 != 0) {
            return;
        }
        mUnk_5a0 = mUnk_5a0 + 1;
        if (mUnk_5a0 >= 2) {
            mUnk_5a0 = 0;
            mUnk_59c = mUnk_59c + 1;
            if (mUnk_59c >= 3) {
                mUnk_59c = 0;
                mUnk_5a2 = 0;
                mUnk_2bd = mUnk_2bd ^ 1;
                mUnk_59e = data_ov071_0217913c[mUnk_59c];
                mUnk_598 = 0;
                return;
            }
        }
        mUnk_59e = data_ov071_02179144[mUnk_59c + (u8) (mUnk_2bd << 2)];
    } else {
        mUnk_59e = 3;
    }
}

void UnkStruct_02179398::func_ov071_02177194() {
    if ((s32) data_02088b94[2] > 0) {
        mUnk_5a4 = 1;
        mUnk_58c = 0;
        mUnk_590 = 0;
    }
}

BOOL UnkStruct_02179398::func_ov071_02177128() {
    Unk0200ace4 v1;
    v1.mUnk_00 = mUnk_384.mUnk_04 << 12;
    v1.mUnk_04 = mUnk_384.mUnk_08 << 12;
    v1.mUnk_08 = mUnk_378.mUnk_04 << 11;
    v1.mUnk_0c = mUnk_378.mUnk_08 << 11;
    return func_0200ae9c((Unk0200ace4 *) &mUnk_5c, &v1, (s8) data_02085a7c) != 0;
}

BOOL UnkStruct_02179398::func_ov071_021770a0() {
    if (mUnk_5a2 != 0) {
        if (mUnk_560 == 1) {
            if (func_ov000_020993ec(data_ov071_02179130, data_ov071_02179134) != 0) {
                mUnk_5a2 = 0;
                return TRUE;
            }
        } else {
            if (func_ov000_020993ec(data_ov071_02179138, data_ov071_0217912c) != 0) {
                mUnk_5a2 = 0;
                return TRUE;
            }
        }
    }
    return FALSE;
}

BOOL UnkStruct_02179398::func_ov071_0217707c(UnkStruct_020986e0 *a) {
    return func_ov000_02098908(a, mUnk_5ac) != 0;
}

BOOL UnkStruct_02179398::func_ov071_02176fec() {
    s32 v1[4];
    if (func_ov000_02098908(this, mUnk_5ac) == 0) {
        func_0201eef8(mUnk_5ac, v1);
        s32 v3 = v1[0] + v1[2];
        s32 v2 = v1[1] - v1[3];
        if (v1[1] <= mUnk_5c.y) {
            mUnk_5c.y = v1[1];
        }
        if (mUnk_5c.y <= v2) {
            mUnk_5c.y = v2;
        }
        if (v1[0] >= mUnk_5c.x) {
            mUnk_5c.x = v1[0];
        }
        if (v1[0] >= v3) {
            mUnk_5c.x = v1[0];
        }
        return TRUE;
    }
    return FALSE;
}

void UnkStruct_02179398::func_ov071_02176ee4() {
    s32 v1 = (mScale.x - 0xc00) >> 4;
    s16 v2 = v1 * 18 + 0x4400;
    s16 v3 = v1 * 25 + 0x6000;
    if (mUnk_2bd == 0) {
        mUnk_57c = func_02022890(mUnk_57c, 12, mUnk_528, 0, 0, &v2, 0);
        mUnk_580 = func_02022890(mUnk_580, 13, mUnk_528, 0, 0, &v3, 0);
    } else {
        mUnk_584 = func_02022890(mUnk_584, 14, mUnk_528, 0, 0, &v2, 0);
        mUnk_588 = func_02022890(mUnk_588, 15, mUnk_528, 0, 0, &v3, 0);
    }
}

void UnkStruct_02179398::func_ov071_02176e24() {
    s32 v1 = (mScale.x - 0xc00) >> 4;
    s16 v2 = v1 * 42 + 0x3000;
    s16 v3 = v1 * 11 + 0x990;
    if (mUnk_2bd == 0) {
        mUnk_574 = func_02021f7c(mUnk_574, 0x11, mUnk_518, 0, 0, &v2, &v3, 0);
    } else {
        mUnk_578 = func_02021f7c(mUnk_578, 0x12, mUnk_518, 0, 0, &v2, &v3, 0);
    }
}

void UnkStruct_02179398::func_ov071_02176dd0() {
    mUnk_558 = 0;
    if (mUnk_59a != 0) {
        mUnk_59a--;
    }
    if (mUnk_59a != 0) {
        return;
    }
    mUnk_59a = 8;
    func_02012398(0xa8, &mUnk_5c);
}

void UnkStruct_02179398::func_ov071_02176d6c() {
    mUnk_59a = 0;
    if (mUnk_558 != 0) {
        mUnk_558--;
    }
    if (mUnk_558 != 0) {
        return;
    }
    if (((mUnk_3f4.mUnk_90.mUnk_04 + 0x1000) & -0x1000) != 0x4000) {
        return;
    }
    func_02012398(0xa7, &mUnk_5c);
    mUnk_558 = 3;
}

BOOL UnkStruct_02179398::func_ov071_02176a20() {
    s32 v3x;
    s32 v3y;
    s32 v4y;
    s32 v13;
    u8 v9a;
    BOOL v5;
    s32 v17;
    s32 v6;
    UnkStruct_02039208 *t0;
    UnkStruct_021284e8 *v1;
    UnkStruct_02039208 *t4;
    s32 v7;
    s32 v12;
    u8 v2;
    u8 v9;
    u8 v10;
    u8 v8;
    u8 v11;
    v1 = func_ov000_020a069c(0, 0);
    v2 = func_ov000_0209acd4(this, &mUnk_5c);
    v9a = v1->mUnk_2bd;
    v5 = 0;
    t0 = &v1->mUnk_5c;
    UnkStruct_02039208 v3;
    v3.x = t0->x;
    v3.y = t0->y;
    v3.z = t0->z;
    UnkStruct_02039208 v4;
    t4 = &v1->mUnk_8c;
    v4.x = t4->x;
    v4.y = t4->y;
    v4.z = t4->z;
    v17 = mUnk_564;
    v3x = v3.x;
    v3y = v3.y;
    v4y = v4.y;
    if (v17 == 0) {
        v6 = v3y + v4y;
        v6 += data_ov071_02179170[mUnk_5aa];
    } else {
        v6 = v3y + v4y;
        v6 -= 0x8000;
    }
    v7 = (v3x - mUnk_5c.x) >> 12;
    if ((v9a ^ v2) == 0) {
        if (v17 == 0 && mUnk_5a8 != 0) {
            return FALSE;
        }
        v8 = 0;
        if (v7 < 0) {
            v8++;
        }
        if (mUnk_2bd != v8) {
            if (mUnk_5a2 == 0) {
                mUnk_5a2 = 1;
                if (mUnk_564 != 0) {
                    mUnk_2bd = mUnk_2bd ^ 1;
                } else {
                    mUnk_59c = 0;
                    mUnk_5a0 = 0;
                    mUnk_5a6 = 16;
                }
            }
        }
        if (mUnk_2cc == 0 && mUnk_5a2 == 0) {
            v9 = v8 + mUnk_568 * 2;
            v10 = 0;
            v11 = 0;
            if (mUnk_560 == 1 && mUnk_cc.y != 0) {
                v11 = 1;
                if (v8 != 0) {
                    s32 t1 = data_ov071_02179230[v9];
                    if (mUnk_cc.x >= t1) {
                        v10++;
                    } else {
                        mUnk_cc.x = t1;
                    }
                } else {
                    s32 t1 = data_ov071_02179230[v9];
                    if (mUnk_cc.x <= t1) {
                        v10++;
                    } else {
                        mUnk_cc.x = t1;
                    }
                }
                if (v10 != 0) {
                    mUnk_cc.x = mUnk_cc.x + data_ov071_021791e0[v9];
                }
            }
            if (v11 == 0) {
                if (v8 != 0) {
                    s32 t2 = data_ov071_02179208[v9];
                    if (mUnk_cc.x >= t2) {
                        v10++;
                    } else {
                        mUnk_cc.x = t2;
                    }
                } else {
                    s32 t2 = data_ov071_02179208[v9];
                    if (mUnk_cc.x <= t2) {
                        v10++;
                    } else {
                        mUnk_cc.x = t2;
                    }
                }
                if (v10 != 0) {
                    mUnk_cc.x = mUnk_cc.x + data_ov071_021791b8[v9];
                }
            }
        }
        v12 = (v6 - (mUnk_5c.y + 0x8000)) >> 12;
        v13 = v12 < 0 ? -v12 : v12;
        if (v13 < 4) {
            mUnk_cc.y = 0;
        } else if (mUnk_2cc == 0 && mUnk_5a2 == 0) {
            u8 v14 = 0;
            if (v12 < 0) {
                v14++;
            }
            long v15 = (u8) (v14 + mUnk_568 * 2);
            u8 v16 = 0;
            if (v14 != 0) {
                s32 t3 = data_ov071_02179190[v15];
                if (mUnk_cc.y > t3) {
                    v16++;
                } else {
                    mUnk_cc.y = t3;
                }
            } else {
                s32 t3 = data_ov071_02179190[v15];
                if (mUnk_cc.y < t3) {
                    v16++;
                } else {
                    mUnk_cc.y = t3;
                }
            }
            if (v16 != 0) {
                mUnk_cc.y = mUnk_cc.y + data_ov071_02179258[v15];
            }
        }
        func_ov000_020a0a70();
    } else {
        v5 = 1;
    }
    return v5;
}

void UnkStruct_02179398::func_ov071_02176758(s32 a) {
    if (mUnk_564 != 0) {
        func_ov071_021770a0();
        if (mUnk_560 == 1) {
            s32 v1 = 0;
            s32 v2 = 0;
            if (a == 0) {
                mUnk_550 = mUnk_550 - 0x40;
                v1 = 1;
                if (mUnk_550 <= 0xc00) {
                    mUnk_550 = 0xc00;
                    v1 = v2;
                }
            } else if (a == 1) {
                mUnk_550 = mUnk_550 + 0x10;
                v1 = 2;
                if (mUnk_550 >= 0x3000) {
                    mUnk_550 = 0x3000;
                    v1 = v2;
                }
            }
            s32 w = mUnk_550;
            mScale.x = w;
            mScale.y = w;
            mScale.z = w;
            mUnk_4f0 = MUL_FIXED12_ROUNDED(mScale.x, 0x12000);
            mUnk_4f4 = MUL_FIXED12_ROUNDED(mScale.y, 0x12000);
            mUnk_4ec = mUnk_4f8.y;
            if (v1 == 1) {
                func_02012314(0xa6, &mUnk_5c);
                if (mUnk_3f4.mUnk_a4 != 1) {
                    mUnk_3f4.func_02019440(1, 0, 0x800, 0);
                    mBalloonTeresaNsbtp.func_02018c74(0, 0, 0x800, 0);
                }
                func_ov071_02176dd0();
                func_ov071_02176e24();
            } else if (v1 == 2) {
                func_ov071_02176d6c();
                if (mUnk_3f4.mUnk_a4 != 2) {
                    mUnk_3f4.func_02019440(2, 0, 0x800, 0);
                    mBalloonTeresaNsbtp.func_02018c74(1, 0, 0x800, 0);
                }
                func_ov071_02176ee4();
            } else {
                if (mUnk_3f4.mUnk_a4 != 0) {
                    mUnk_3f4.func_02019440(0, 0, 0x800, 0);
                    mBalloonTeresaNsbtp.func_02018c74(0, 0, 0x800, 0);
                }
                if (mUnk_5ab != 2) {
                    if (mUnk_550 == 0xc00) {
                        func_ov071_02176dd0();
                    }
                }
            }
        }
    } else {
        mUnk_594 = mUnk_594 + 0x400;
        mUnk_554 = MUL_FIXED12_ROUNDED(data_02080304[((u16) mUnk_594 >> 4) * 2], 0x3000);
        mUnk_4ec = MUL_FIXED12_ROUNDED(mUnk_554, mScale.y);
    }
    mUnk_120.mUnk_14.mUnk_00 = mUnk_4e8;
    mUnk_120.mUnk_14.mUnk_04 = mUnk_4ec;
    mUnk_120.mUnk_14.mUnk_08 = mUnk_4f0;
    mUnk_120.mUnk_14.mUnk_0c = mUnk_4f4;
}

void UnkStruct_02179398::func_ov071_021765fc() {
    u32 v1 = 0;
    u32 v2 = 0;
    UnkStruct_021284e8 *v3 = func_ov000_020a069c(0, 0);
    UnkStruct_02039208 *t = &v3->mUnk_5c;
    UnkStruct_02039208 v4;
    v4.x = t->x;
    v4.y = t->y;
    v4.z = t->z;
    if (((v4.x - mUnk_5c.x) >> 12) != 0) {
        if (func_ov071_02176a20() == 0) {
            if (mUnk_564 == 0) {
                if (mUnk_5a2 != 0) {
                    if (mUnk_5a6 == 0) {
                        mUnk_598 = 1;
                    }
                } else {
                    if (mUnk_5a8 != 0) {
                        mUnk_598 = 2;
                    } else {
                        mUnk_598 = v1;
                    }
                }
                if (mUnk_5a8 == 1) {
                    func_02012290(0xa2, &mUnk_5c);
                }
            } else {
                if (mUnk_5ab != 0) {
                    func_02012290(0xa2, &mUnk_5c);
                }
            }
        } else {
            mUnk_5a8 = 16;
            v1 = 1;
        }
    } else {
        mUnk_5a8 = 16;
        v1 = 1;
    }
    if (v1 != 0) {
        mUnk_cc.x = 0;
        mUnk_cc.y = 0;
        mUnk_2cc = 4;
        mUnk_598 = 2;
        v2 = 1;
    }
    mUnk_5ab = v1;
    func_ov071_02176758(v2);
}

void UnkStruct_02179398::func_ov071_02176528() {
    u32 v1 = 0;
    u32 v2 = 0;
    UnkStruct_021284e8 *v3 = func_ov000_020a069c(0, 0);
    UnkStruct_02039208 *t = &v3->mUnk_5c;
    UnkStruct_02039208 v4;
    v4.x = t->x;
    v4.y = t->y;
    v4.z = t->z;
    s32 v5 = (v4.x - mUnk_5c.x) >> 12;
    if (func_ov071_0217707c((UnkStruct_020986e0 *) v3) == 0) {
        v1 = 2;
    } else if (v5 == 0) {
        v1 = 1;
    } else if (func_ov071_02176a20() != 0) {
        v1 = 1;
    } else {
        func_ov071_02176fec();
    }
    if (v1 != 0) {
        mUnk_cc.x = 0;
        mUnk_cc.y = 0;
        mUnk_2cc = 4;
        v2 = v1;
    }
    mUnk_5ab = v1;
    func_ov071_02176758(v2);
}

BOOL UnkStruct_02179398::func_ov071_021763ac() {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
        if (mUnk_564 == 0) {
            mUnk_598 = 0;
            mUnk_5a2 = 0;
        } else {
            mUnk_3f4.func_02019440(0, 0, 0x800, 0);
            mBalloonTeresaNsbtp.func_02018c74(0, 0, 0x800, 0);
        }
    } else if (v1 != -1) {
        if (mUnk_560 == 1) {
            if (func_ov071_02177128() != 0) {
                mUnk_568 = 3;
            } else {
                mUnk_568 = 2;
            }
        }
        if (mUnk_570 == 0) {
            if (mUnk_560 == 0) {
                if (mUnk_5a4 == 0) {
                    func_ov071_021765fc();
                }
            } else {
                func_ov071_021765fc();
            }
        } else {
            func_ov071_02176528();
        }
        if (mUnk_560 == 2) {
            if ((mUnk_334 & data_0208af3c) != 0) {
                SetCurrentFunc(&data_ov071_021799b0);
            }
        }
        if (mUnk_564 != 0) {
            mBalloonTeresaNsbtp.func_02018c54();
            mUnk_3f4.mUnk_90.func_0201feb8();
        } else {
            func_ov071_021771c4();
        }
    }
    return TRUE;
}

BOOL UnkStruct_02179398::func_ov071_02176298() {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
        mUnk_550 = 0x3000;
    } else if (v1 != -1) {
        mUnk_550 = mUnk_550 - 0x400;
        if (mUnk_550 <= 0x1200) {
            mUnk_550 = 0x1200;
            SetCurrentFunc(&data_ov071_021799a0);
        }
        s32 w = mUnk_550;
        mScale.x = w;
        mScale.y = w;
        mScale.z = w;
        mUnk_4f0 = MUL_FIXED12_ROUNDED(mScale.x, 0x12000);
        mUnk_4f4 = MUL_FIXED12_ROUNDED(mScale.y, 0x12000);
        mUnk_4ec = mUnk_4f8.y;
        mUnk_120.mUnk_14.mUnk_00 = mUnk_4e8;
        mUnk_120.mUnk_14.mUnk_04 = mUnk_4ec;
        mUnk_120.mUnk_14.mUnk_08 = mUnk_4f0;
        mUnk_120.mUnk_14.mUnk_0c = mUnk_4f4;
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL UnkStruct_02179398::func_ov071_02176184() {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
    } else if (v1 != -1) {
        func_ov071_021765fc();
        mUnk_550 = mUnk_550 + 13;
        if (mUnk_550 >= 0x3000) {
            mUnk_550 = 0x3000;
            SetCurrentFunc(&data_ov071_021799a8);
        }
        s32 w = mUnk_550;
        mScale.x = w;
        mScale.y = w;
        mScale.z = w;
        mUnk_4f0 = MUL_FIXED12_ROUNDED(mScale.x, 0x12000);
        mUnk_4f4 = MUL_FIXED12_ROUNDED(mScale.y, 0x12000);
        mUnk_4ec = mUnk_4f8.y;
        mUnk_120.mUnk_14.mUnk_00 = mUnk_4e8;
        mUnk_120.mUnk_14.mUnk_04 = mUnk_4ec;
        mUnk_120.mUnk_14.mUnk_08 = mUnk_4f0;
        mUnk_120.mUnk_14.mUnk_0c = mUnk_4f4;
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

s32 UnkStruct_02179398::TryCreateModelsOrLocateTex() {
    NNSG3dResFileHeader *v1 = func_02009cb4(0x4b4);
    void *v2 = func_02009cb4(0x4b3);
    if (mUnk_3f4.func_02019530(v1, v2, 0, 0, 0) == 0) {
        return 0;
    }
    void *v3 = func_02009cb4(0x4b5);
    if (mBalloonTeresaNsbtp.func_02018cf4(&mUnk_3f4.mUnk_04, v3, 0, mUnk_3f4.mUnk_5c)) {
        return 1;
    }
    return 0;
}

s32 UnkStruct_02179398::TryInitOnCreate() {
    if (mUnk_0c == 0x29) {
        mUnk_560 = 0;
        mUnk_564 = 0;
    } else {
        mUnk_560 = 1;
        if (data_ov000_020ca2a4.mUnk_00b[0] != 0 || data_ov000_020ca2a4.mUnk_00b[1] != 0) {
            mUnk_560 = 2;
        }
        mUnk_564 = 1;
        if (func_v13(0xa0, data_0208b720) == 0) {
            return 0;
        }
    }
    u32 v1 = mUnk_08;
    mUnk_568 = v1 & 0xf;
    if (mUnk_568 > 1) {
        mUnk_568 = 1;
    }
    mUnk_120.func_ov000_020a47a0(this, &data_ov071_02179154, 0);
    mUnk_2bd = func_ov000_0209acd4(this, &mUnk_5c);
    mUnk_5ac = 0;
    mUnk_570 = 0;
    if (mUnk_560 == 1 || mUnk_560 == 2) {
        mUnk_56c = (v1 >> 4) & 0xf;
        if (mUnk_56c != 0) {
            mUnk_560 = 3;
            mUnk_568 = 4;
            mUnk_550 = 0x2000;
            mScale.x = 0x2000;
            mScale.y = 0x2000;
            mScale.z = 0x2000;
        } else {
            if (mUnk_560 == 1) {
                mUnk_5ac = v1 >> 8;
                mUnk_570 = (v1 >> 16) & 0xf;
            }
            mUnk_568 = 2;
            mUnk_550 = 0x3000;
            mScale.x = 0x3000;
            mScale.y = 0x3000;
            mScale.z = 0x3000;
        }
        mUnk_8c.x = 0;
        mUnk_8c.y = 0;
        mUnk_8c.z = 0;
        mUnk_4e8 = 0;
        mUnk_4ec = 0;
        mUnk_4f0 = MUL_FIXED12_ROUNDED(mScale.x, 0x12000);
        mUnk_4f4 = MUL_FIXED12_ROUNDED(mScale.y, 0x12000);
        mUnk_120.mUnk_aa = 1;
        mUnk_9c.mUnk_06 = data_ov000_020c4ec8[mUnk_2bd];
        if (mUnk_560 == 1) {
            mUnk_3e9 = 1;
        }
    } else {
        mScale.x = 0x1000;
        mScale.y = 0x1000;
        mScale.z = 0x1000;
        mUnk_8c.x = 0;
        mUnk_8c.y = 0x8000;
        mUnk_8c.z = 0;
        mUnk_4e8 = 0;
        mUnk_4ec = 0;
        mUnk_4f0 = MUL_FIXED12_ROUNDED(mScale.x, 0x9000);
        mUnk_4f4 = MUL_FIXED12_ROUNDED(mScale.y, 0x9000);
        mUnk_120.mUnk_aa = 1;
        mUnk_5aa = data_ov000_020ca2a0;
        data_ov000_020ca2a0 = (mUnk_5aa + 1) & 7;
    }
    mUnk_120.func_ov000_020a46bc();
    mUnk_120.mUnk_14.mUnk_00 = mUnk_4e8;
    mUnk_120.mUnk_14.mUnk_04 = mUnk_4ec;
    mUnk_120.mUnk_14.mUnk_08 = mUnk_4f0;
    mUnk_120.mUnk_14.mUnk_0c = mUnk_4f4;
    mUnk_4a0.mUnk_04 = 0;
    mUnk_4a0.mUnk_08 = 0;
    mUnk_4ac.mUnk_04 = 0;
    mUnk_4ac.mUnk_08 = 0;
    mUnk_4b9 = 0xff;
    mUnk_4b8 = 0;
    mUnk_49c = -1;
    mUnk_598 = 0;
    mUnk_59c = 0;
    mUnk_59e = 0;
    mUnk_5a0 = 0;
    mUnk_554 = 0;
    mUnk_54c = mUnk_5c.y;
    mUnk_594 = 0;
    mUnk_cc.y = 0;
    mUnk_2cc = 0;
    mUnk_59a = 0;
    mUnk_558 = 0;
    mUnk_574 = 0;
    mUnk_578 = 0;
    mUnk_57c = 0;
    mUnk_580 = 0;
    mUnk_584 = 0;
    mUnk_588 = 0;
    mUnk_5a6 = 0;
    mUnk_5a8 = 0;
    mUnk_596 = 0;
    mUnk_5a4 = 0;
    mUnk_58c = 0;
    mUnk_508.x = mUnk_5c.x;
    mUnk_508.y = mUnk_5c.y;
    mUnk_508.z = mUnk_5c.z;
    mUnk_538.x = mUnk_5c.x;
    mUnk_538.y = mUnk_5c.y;
    mUnk_538.z = mUnk_5c.z;
    mUnk_508.y = mUnk_508.y + 0x8000;
    SetCurrentFunc(&data_ov071_021799a8);
    return 1;
}

BOOL UnkStruct_02179398::func_ov071_02175cc4() {
    Unk0200ace4 v1;
    v1.mUnk_00 = mUnk_384.mUnk_04 << 12;
    v1.mUnk_04 = mUnk_384.mUnk_08 << 12;
    v1.mUnk_08 = mUnk_36c.mUnk_04 << 11;
    v1.mUnk_0c = mUnk_36c.mUnk_08 << 11;
    if (func_ov000_0209ae88(&mUnk_5c, &v1, mUnk_2be) == 0) {
        return FALSE;
    }
    func_ov000_02099884(mUnk_3e4);
    return TRUE;
}

BOOL UnkStruct_02179398::AdvanceNormalState() {
    if (mUnk_560 != 0) {
        AdvanceCurrentFuncOrDefault();
    } else {
        func_ov071_02177194();
        if (mUnk_5a6 != 0) {
            mUnk_5a6--;
        }
        if (mUnk_5a8 != 0) {
            mUnk_5a8--;
        }
        AdvanceCurrentFuncOrDefault();
    }
    BOOL e1 = mCurrentFuncEntry == &data_ov071_021799a8;
    if (e1) {
        if (mUnk_560 == 1) {
            func_ov071_02175cc4();
        } else {
            func_ov000_0209adb0(0);
        }
    }
    if (mUnk_3d2 != 0) {
        mUnk_3d2--;
    }
    return TRUE;
}

s32 UnkStruct_02179398::DrawObject() {
    if (mUnk_564 != 0) {
        UnkStruct_020cee34::DrawObject();
        UnkStruct_02039208 v1;
        mUnk_3f4.func_020196dc(0, &v1);
        mUnk_4f8 = func_02045b90(&v1, &mUnk_5c);
        mUnk_4f8.y = mUnk_4f8.y - 0x6000;
        mUnk_3f4.func_020196dc(4, &mUnk_518);
        mUnk_3f4.func_020196dc(3, &mUnk_528);
    } else {
        UnkStruct_02039208 v3(mUnk_5c);
        UnkStruct_020391f8 v4(mUnk_9c);
        v3.y = v3.y + mUnk_554;
        func_ov000_020a04c0(&v3, &v4, 1);
        u8 v5 = 0;
        if (mUnk_598 != 1) {
            v5 = mUnk_2bd != 0;
        }
        u8 v6 = func_ov000_02098798(0);
        UnkStruct_020391e8 v7(0x1000, 0x1000);
        Unk0200c600 v8;
        v8.mUnk_00 = 0;
        v8.mUnk_02 = 0;
        v5 |= v6;
        func_0200d578(data_ov054_0216fb34[mUnk_59e], v3.x, v3.y, v5, 0, 3, &v7, *(u16 *) &mUnk_9c.mUnk_04, &v8, 0);
    }
    return 1;
}

static inline Unk02179398Fn func_ov071_02176298_inline();

static inline Unk02179398Fn func_ov071_021763ac_inline() {
    return &UnkStruct_02179398::func_ov071_021763ac;
}

static inline Unk02179398Fn func_ov071_02176184_inline() {
    return &UnkStruct_02179398::func_ov071_02176184;
}

Unk02179398Fn data_ov071_021799a8 = func_ov071_021763ac_inline();
Unk02179398Fn data_ov071_021799b0 = func_ov071_02176298_inline();
Unk02179398Fn data_ov071_021799a0 = func_ov071_02176184_inline();

static inline Unk02179398Fn func_ov071_02176298_inline() {
    return &UnkStruct_02179398::func_ov071_02176298;
}
