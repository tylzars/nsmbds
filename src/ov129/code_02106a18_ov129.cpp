#include "ov129/code_0210378c_ov129.h"
#include "main/code_02021d78.h"

void Unk02105e3cB::func_ov129_02106a18() {
    UnkStruct_020391e8 a;
    s32 b;
    for (s32 i = 0; i < 32; i++) {
        mUnk_118[i] = 0;
        mUnk_138[i] = 0;
        mUnk_158[i] = 0;
    }
    mUnk_178 = b = 0;
    s32 c = func_ov129_02106044(&mUnk_10);
    UnkStruct_020391e8 d;
    s32 e = 0;
    s32 f;
    do {
        f = 0;
        s16 g = 0;
        s32 i;
        for (i = 0; i < 32; i++) {
            mUnk_118[i] = 0;
            a.mUnk_04 = 0;
            a.mUnk_08 = 0;
            a.mUnk_08 += mUnk_78;
            func_02045c28((UnkStruct_020391e8 *) &a, g);
            a.mUnk_04 += mUnk_10.mUnk_04;
            a.mUnk_08 += mUnk_10.mUnk_08;
            if (func_ov129_021063ac(&a)) {
                mUnk_118[i] = 1;
                mUnk_138[i] = 1;
                f = 1;
                if (func_02045e10((UnkStruct_020391e8 *) &mUnk_48) >= 0x800) {
                    b = 1;
                }
                d.mUnk_04 = a.mUnk_04;
                d.mUnk_08 = a.mUnk_08;
            } else if (func_ov129_02106234(&a)) {
                mUnk_118[i] = 1;
                mUnk_138[i] = 1;
                mUnk_178 = 1;
                f = 1;
                d.mUnk_04 = a.mUnk_04;
                d.mUnk_08 = a.mUnk_08;
            }
            if (func_ov129_02106044(&a)) {
                mUnk_158[i] = 1;
            } else {
                mUnk_158[i] = 0;
            }
            g += 0x800;
        }
        s32 j;
        s32 l;
        s16 k = 0;
        UnkStruct_020391e8 h(0, 0);
        if (f != 0) {
            for (j = 0; j < 32; j++) {
                if (mUnk_118[j] == 1) {
                    UnkStruct_020391e8 m(0, 0x800);
                    func_02045c28((UnkStruct_020391e8 *) &m, k);
                    h.mUnk_04 += m.mUnk_04;
                    h.mUnk_08 += m.mUnk_08;
                }
                k += 0x800;
            }
            func_02045cd0((UnkStruct_020391e8 *) &h);
            if (func_02045e10((UnkStruct_020391e8 *) &mUnk_48) < 0x800) {
                func_02045f14((UnkStruct_020391e8 *) &h, func_02045e10((UnkStruct_020391e8 *) &mUnk_48));
            } else {
                func_02045f14((UnkStruct_020391e8 *) &h, 0x800);
            }
            mUnk_10.mUnk_04 -= h.mUnk_04;
            mUnk_10.mUnk_08 -= h.mUnk_08;
        } else if (c == 1) {
            s32 n = 1;
            for (l = 0; l < 32; l++) {
                if (mUnk_158[l] == 1) {
                    UnkStruct_020391e8 m(0, 0x1000);
                    func_02045c28((UnkStruct_020391e8 *) &m, k);
                    h.mUnk_04 += m.mUnk_04;
                    h.mUnk_08 += m.mUnk_08;
                } else {
                    n = 0;
                }
                k += 0x800;
            }
            func_02045cd0((UnkStruct_020391e8 *) &h);
            mUnk_48.mUnk_04 += h.mUnk_04;
            mUnk_48.mUnk_08 += h.mUnk_08;
            if (n == 1) {
                mUnk_179 = 1;
            }
        }
        e++;
    } while (f == 1 && e < 33);
    if (mUnk_178 == 1) {
        func_ov129_021066e0(func_02045e10((UnkStruct_020391e8 *) &mUnk_48), &d);
    } else if (b == 1) {
        UnkStruct_02105e3c *p = mUnk_04;
        if (p->mUnk_f28 == 1) {
            if (mUnk_08 == data_020887f0) {
                func_ov130_02123270(0x11e, d.mUnk_04);
            } else {
                p->func_ov129_02102f9c(0xd7, (s32 *) &d);
            }
        }
    }
    mUnk_17a = 0;
    UnkStruct_020391e8 q;
    UnkStruct_020391e8 r;
    q.mUnk_04 = 0;
    q.mUnk_08 = 0;
    for (s32 i = 0; i < 32; i++) {
        if (mUnk_138[i] == 1) {
            r.mUnk_04 = 0;
            r.mUnk_08 = 0x1000;
            func_02045c28((UnkStruct_020391e8 *) &r, (s16) ((i << 16) / 32));
            q.mUnk_04 -= r.mUnk_04;
            q.mUnk_08 -= r.mUnk_08;
        }
    }
    if (q.mUnk_04 != 0 || q.mUnk_08 != 0) {
        func_02045cd0((UnkStruct_020391e8 *) &q);
        s32 u = (s32) (((s64) mUnk_48.mUnk_04 * q.mUnk_04 + 0x800) >> 12) +
                (s32) (((s64) mUnk_48.mUnk_08 * q.mUnk_08 + 0x800) >> 12);
        if (mUnk_178 == 1) {
            s32 v = (s32) (((s64) u * 0x1800 + 0x800) >> 12);
            mUnk_48.mUnk_04 -= (s32) (((s64) v * q.mUnk_04 + 0x800) >> 12);
            mUnk_48.mUnk_08 -= (s32) (((s64) v * q.mUnk_08 + 0x800) >> 12);
            u16 w = func_02043b6c(mUnk_48.mUnk_08, mUnk_48.mUnk_04);
            s32 x = data_02080304[(w >> 4) * 2];
            mUnk_48.mUnk_04 = mUnk_48.mUnk_04 / 8 + (s32) (((s64) mUnk_48.mUnk_04 * x + 0x800) >> 12) / 4;
            mUnk_48.mUnk_08 = mUnk_48.mUnk_08 / 8 + (s32) (((s64) mUnk_48.mUnk_08 * x + 0x800) >> 12) / 4;
        } else {
            s32 v = (s32) (((s64) u * 0x1200 + 0x800) >> 12);
            mUnk_48.mUnk_04 -= (s32) (((s64) v * q.mUnk_04 + 0x800) >> 12);
            mUnk_48.mUnk_08 -= (s32) (((s64) v * q.mUnk_08 + 0x800) >> 12);
        }
    }
}
