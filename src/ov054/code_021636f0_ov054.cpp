#include "ov054/code_021636f0_ov054.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

// non-matching: regs, sched: v3 in r8 vs r4 (lsl r8, r0, r9), v4 in r4 vs r5 (lsr r4, r0, #16), mov r6, sl vs mov r7,
// sl, mov r5, sl vs mov r6, sl, add r7, sl, r0 vs add r8, sl, r0; ldr r0, [r6, #2928] before ldr r1, [r6, #2932] vs
// after it; 40 words differ (first +0x154)
BOOL UnkStruct_02170144::func_ov054_021636f0() {
    UnkStruct_02039208 v1;
    s32 i;
    u16 v4;
    s32 v3;
    if (mUnk_d70 == 0) {
        mUnk_d56 = 0;
        mUnk_d54 = 0;
        mUnk_d4c = 0;
        mUnk_d57 = (((func_0200e6f4() & 0x7fff) << 2) >> 15) + 7;
        mUnk_d58 = ((func_0200e6f4() & 0x7fff) * 6) >> 15;
        mUnk_d59 = ((func_0200e6f4() & 0x7fff) * 10) >> 15;
        mUnk_d5a = 1;
        mUnk_d70 = mUnk_d70 + 1;
    } else if (mUnk_d70 != -1) {
        if (mUnk_d4e != 0 && mUnk_d50 == 0xffff) {
            func_ov000_02099884(1);
            return 1;
        }
        if (mUnk_d57 != 0) {
            if (mUnk_d56 != 0) {
                mUnk_d56--;
            } else {
                mUnk_d56 = (((func_0200e6f4() & 0x7fff) << 3) >> 15) + 16;
                s32 v2 = func_ov054_02164370();
                if (v2 != -1) {
                    func_ov054_02163c0c(v2);
                    mUnk_d57--;
                }
            }
        }
        for (i = 0; i < 10; i++) {
            v3 = 1 << i;
            v4 = v3;
            if ((u16) (mUnk_d4e & v4) != 0) {
                if ((u16) (mUnk_d52 & v4) != 0) {
                    func_ov054_02162c44(i);
                    func_ov000_020a4658(mUnk_48c[i].mUnk_00);
                    mUnk_d4e &= (u16) ~v3;
                    mUnk_d50 |= (u16) v3;
                    if (mUnk_d50 == 0xffff) {
                        func_ov000_02099884(1);
                        return 1;
                    }
                } else {
                    mUnk_b6c[i].mUnk_04 += mUnk_be4[i].mUnk_04;
                    mUnk_b6c[i].mUnk_08 += mUnk_be4[i].mUnk_08;
                    v1.mUnk_04 = mUnk_b6c[i].mUnk_04;
                    v1.mUnk_08 = mUnk_b6c[i].mUnk_08;
                    v1.mUnk_0c = 0x80000;
                    if ((u16) (mUnk_d4c & v4) != 0) {
                        func_020225fc(v1.mUnk_04, v1.mUnk_08, v1.mUnk_0c);
                    } else {
                        func_02022674(v1.mUnk_04, v1.mUnk_08, v1.mUnk_0c);
                    }
                    if ((u16) (mUnk_d4c & v4) != 0) {
                        ((UnkStruct_020abcfc *) &mUnk_1d0)
                            ->func_ov000_020ab010((s32) this, (Unk020abcfcB *) data_ov054_0216c254, 0, 0, 0);
                    } else {
                        ((UnkStruct_020abcfc *) &mUnk_1d0)
                            ->func_ov000_020ab010((s32) this, (Unk020abcfcB *) data_ov054_0216c23c, 0, 0, 0);
                    }
                    {
                        UnkStruct_02039208 v5 = mUnk_5c;
                        mUnk_5c.mUnk_04 = mUnk_b6c[i].mUnk_04;
                        mUnk_5c.mUnk_08 = mUnk_b6c[i].mUnk_08;
                        mUnk_d4 = -0x800;
                        mUnk_25e = -1;
                        u32 v6 = mUnk_1d0.func_ov000_020a917c();
                        if (v6 != 0) {
                            func_ov054_02162c44(i);
                            if ((u16) (mUnk_d4c & v4) != 0) {
                                func_0202245c(v1.mUnk_04, v1.mUnk_08, v1.mUnk_0c);
                            } else {
                                func_02022528(v1.mUnk_04, v1.mUnk_08, v1.mUnk_0c);
                            }
                            if ((v6 & 0x10000000) == 0) {
                                func_02012398(0x42, (Unk02012038 *) &v1);
                            }
                            func_ov000_020a4658(mUnk_48c[i].mUnk_00);
                            mUnk_d4e &= (u16) ~v3;
                            mUnk_d50 |= (u16) v3;
                            if (mUnk_d50 == 0xffff) {
                                func_ov000_02099884(1);
                                return 1;
                            }
                        }
                        mUnk_d4 = 0;
                        mUnk_5c.mUnk_04 = v5.mUnk_04;
                        mUnk_5c.mUnk_08 = v5.mUnk_08;
                        mUnk_5c.mUnk_0c = v5.mUnk_0c;
                    }
                    mUnk_cd4[i].mUnk_04 += 0x80;
                    mUnk_cd4[i].mUnk_08 += 0x700;
                    s32 v7 = mUnk_b6c[i].mUnk_08 - mUnk_5c.mUnk_08;
                    s32 v8 = mUnk_b6c[i].mUnk_04 - mUnk_5c.mUnk_04;
                    mUnk_48c[i].mUnk_14.mUnk_00 = v8;
                    mUnk_48c[i].mUnk_14.mUnk_04 = v7;
                    if ((u16) (mUnk_d50 & v4) == 0) {
                        if (mUnk_b6c[i].mUnk_08 < -0x20000 - (data_020cad94[mUnk_d5b] + data_020cada4[mUnk_d5b])) {
                            mUnk_d50 |= (u16) v3;
                            func_ov000_020a4658(mUnk_48c[i].mUnk_00);
                        }
                    }
                }
            }
        }
    }
    return 1;
}
