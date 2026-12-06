#include "main/code_0200aed8.h"
#include "main/code_020018ec.h"
#include "main/code_02007f70.h"
#include "main/code_02009560.h"
#include "main/code_0200bed4.h"
#include "main/code_0200ce10.h"

void func_0200b8a4(Unk0200ace4 *a, Unk0200ace4 *b) {
    b->mUnk_00 = a->mUnk_00;
    b->mUnk_04 = a->mUnk_04;
    b->mUnk_08 = a->mUnk_08;
    b->mUnk_0c = a->mUnk_0c;
}

void func_0200b87c(void) {
    s32 i;

    for (i = 0; i < 28; i++) {
        data_ov011_0212f62c[i].mUnk_04 = 0;
    }
}

void func_0200b83c(s32 a) {
    if (data_ov011_0212f62c[a].mUnk_04 == 0) {
        func_0200b7d0(data_ov011_0212f62c[a].mUnk_00);
        data_ov011_0212f62c[a].mUnk_04 = 1;
    }
}

void func_0200b7d0(Unk0200b758 *a) {
    u32 s;
    u32 t;

    s = data_02087700;
    if (a->mUnk_00 != 0x7a5) {
        do {
            if (s < 0x20000) {
                t = func_02008784(a->mUnk_00, (void *) (s + 0x6400000));
                func_0200b758(a, s >> 7);
            }
            a++;
            s += t;
        } while (a->mUnk_00 != 0x7a5);
    }
    data_02087700 = s;
}

void func_0200b758(Unk0200b758 *a, s32 b) {
    Unk0200bed4A **p;
    u32 n;
    Unk0200bed4A *e;
    u32 i;
    s32 d;
    n = a->mUnk_08;
    p = a->mUnk_04;
    d = a->mUnk_0c;
    for (i = 0; i < n; i++, p++) {
        e = *p;
        while (1) {
            e->mT = e->mT + (b - d);
            if (e->mUnk_06 & 0x8000) {
                break;
            }
            e++;
        }
    }

    a->mUnk_0c = b;
}

void func_0200b740(s32 a) {
    func_0200b708(data_ov011_0212f62c[a].mUnk_00);
}

void func_0200b708(Unk0200b758 *a) {
    if (a->mUnk_00 != 0x7a5) {
        do {
            func_02009c64(a->mUnk_00, 1);
            a++;
        } while (a->mUnk_00 != 0x7a5);
    }
}

void func_0200b580(Unk0200bed4A *a, Unk0200bed4A **b, s32 c, s32 d, u32 e) {
    s32 i;
    s32 m;
    s32 z;
    s32 n;
    s32 q;
    u16 v;

    m = 1;
    n = 9;
    z = 0;
    if (e & 2) {
        z = 1;
    }
    for (i = 1; i < d; i++) {
        m *= 10;
        n = n * 10 + 9;
    }
    if (c > n) {
        c = n;
    }
    i = d - 1;
    if (i < 0) {
        return;
    }
    do {
        q = c / m;
        if (q != 0) {
            z = 0;
        }
        if (i == 0) {
            z = 0;
        }
        if (z != 0) {
            a[i].mUnk_06 &= 0xff00;
            a[i].mUnk_06 |= 1;
            if (e & 1) {
                a[i + d].mUnk_06 &= 0xff00;
                a[i + d].mUnk_06 |= 1;
            }
        } else {
            v = (u16) (a[i].mUnk_04h & ~0x3ff) | (b[q]->mUnk_04h & 0x3ff);
            a[i].mUnk_06 &= 0xff00;
            a[i].mUnk_04h = v;
            if (e & 1) {
                a[i + d].mUnk_06 &= 0xff00;
                a[i + d].mUnk_04h = v;
            }
        }
        c -= q * m;
        m /= 10;
        i--;
    } while (i >= 0);
}

void UnkStruct_0200b39c::func_0200b510(void *a, s32 b, u8 c, s32 d, u16 e) {
    Unk0200b510A *p;

    p = (Unk0200b510A *) a + b;
    mTable = ((Unk0200b510A *) a)[b].mTable;
    if (d < 0) {
        c |= 4;
        d = -d;
    }
    mFlags = c;
    mUnk_0c = d;
    mTableChoice = b;
    mTableCount = p->mTableCount;
    if (e >= mTableCount) {
        e = mTableCount - 1;
    }
    mTableIndex = e;
    mEntryRemaining = mTable->mFrameCount << 12;
}

s32 UnkStruct_0200b39c::func_0200b44c() {
    s32 r;

    r = 0;
    mEntryRemaining -= mUnk_0c;
    if (mEntryRemaining <= 0) {
        if (mFlags & 4) {
            mTableIndex--;
            if (mTableIndex == 0xffff) {
                if (mFlags & 2) {
                    mTableIndex = 0;
                    r = 1;
                } else {
                    mTableIndex = mTableCount - 1;
                }
            }
        } else {
            mTableIndex++;
            if (mTableIndex >= mTableCount) {
                if (mFlags & 2) {
                    mTableIndex = mTableCount - 1;
                    r = 1;
                } else {
                    mTableIndex = 0;
                }
            }
        }
        mEntryRemaining = mTable[mTableIndex].mFrameCount << 12;
    }
    return r;
}

void UnkStruct_0200b39c::func_0200b3f4(s32 a, s32 b, u8 c, u8 d, u8 e, UnkStruct_020391e8 *f, u16 g, void *h, u8 i) {
    func_0200d578(mTable[mTableIndex].mUnk_00, a, b, c, d, e, f, g, (Unk0200c600 *) h, i);
}

void UnkStruct_0200b39c::func_0200b39c(s32 a, s32 b, s32 c, u8 d, u8 e, UnkStruct_020391e8 *f, u16 g, void *h, u8 i) {
    func_0200c600(mTable[mTableIndex].mUnk_00, a, b, c, d, e, (s32 *) f, g, (Unk0200c600 *) h, i);
}
