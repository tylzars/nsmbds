#include "ov010/code_020d1fd8.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

BOOL UnkStruct_020d0be4::func_ov010_020d1fd8() {
    mUnk_574 = mUnk_08 & 0xf;
    if (mUnk_574 == 5) {
        mUnk_5a0 = 18;
    } else if (mUnk_574 == 6) {
        mUnk_5a0 = 19;
    } else if (mUnk_574 == 7) {
        mUnk_5a0 = 20;
    } else if (mUnk_574 == 8) {
        mUnk_5a0 = 21;
    } else {
        mUnk_5a0 = 22;
    }
    mUnk_f0 = 0x800;
    mUnk_f4 = 0x800;
    mUnk_5ce = mUnk_574 - 5;
    mUnk_5c.mUnk_08 += 0x10000;
    mUnk_568 = mUnk_5c.mUnk_08 + 0x30000;
    mUnk_5bc = 2;
    return func_ov010_020d4eb8(data_ov010_02124288);
}

void UnkStruct_020d0be4::func_ov010_020d2090() {
    u32 v1 = mUnk_08;
    mUnk_574 = v1 & 0xf;
    if (mUnk_574 == 0) {
        mUnk_5a0 = 6;
    } else if (mUnk_574 == 1) {
        mUnk_5a0 = 14;
    } else if (mUnk_574 == 2) {
        mUnk_5a0 = 15;
    } else if (mUnk_574 == 3) {
        mUnk_5a0 = 16;
    } else {
        mUnk_5a0 = 17;
    }
    if (mUnk_574 != 0) {
        mUnk_5bd = (v1 >> 8) & 0xf;
        if (((v1 >> 4) & 0xf) == 2) {
            func_ov010_020d4eb8(data_ov010_02124280);
            return;
        }
        mUnk_5c.mUnk_08 += 0x10000;
        mUnk_5bb = v1 & 0x10;
        if (mUnk_5bb != 0) {
            mUnk_568 = mUnk_5c.mUnk_08 + 0x20000;
        } else {
            mUnk_568 = mUnk_5c.mUnk_08 + 0x10000;
        }
        func_ov010_020d4eb8(data_ov010_021242d0);
        return;
    }
    mUnk_5c3 = 0;
    mUnk_574 = 7;
    ((UnkStruct_020abcfc *) &mUnk_1d0)
        ->func_ov000_020ab010((s32) this, (Unk020abcfcB *) data_ov010_021214fc, (Unk020abcfcB *) data_ov010_02121514,
                              (Unk020abcfcB *) data_ov010_0212152c, 0);
    mUnk_238 = mUnk_5c.mUnk_04;
    func_ov010_020d43f4();
    ((UnkStruct_020a4820 *) &mUnk_120)->func_ov000_020a46bc();
    mUnk_57c = 4;
    mUnk_2bd = (v1 >> 4) & 1;
    mUnk_d4 = 0x3a00;
    u8 v2 = ((func_0200e6f4() & 0x7fff) * 3) >> 15;
    mUnk_d0 = data_ov010_0212154c[mUnk_2bd + v2 * 2];
}

s32 UnkStruct_020d0be4::func_v15() {
    if (mUnk_574 == 10) {
        if (!mUnk_4a0.func_02019948((NNSG3dResFileHeader *) func_02009cb4(0xc50b0528), 0, 0)) {
            return 0;
        }
    } else {
        void *v1 = func_02009cb4(0xc52f05a2);
        void *v2 = func_02009cb4(0xc52e05a1);
        if (!mUnk_3f8.func_02019530((NNSG3dResFileHeader *) v1, v2, 0, 0, 0)) {
            return 0;
        }
        if (!mUnk_4a0.func_02019948((NNSG3dResFileHeader *) func_02009cb4(0xc50b0528), 0, 0)) {
            return 0;
        }
    }
    return 1;
}

BOOL UnkStruct_020d0be4::func_ov010_020d2314() {
    if (mUnk_5cd == 0) {
        mUnk_5cd++;
        mUnk_d4 = 0x5000;
        mUnk_5be = 0;
    } else if (mUnk_5be == 0) {
        Unk020d0be4A *v1 = (Unk020d0be4A *) func_0204d66c(0x86, 0);
        if (v1 != 0) {
            mUnk_3f4 = v1;
            mUnk_5be = 1;
        }
    } else if (mUnk_5be == 1) {
        ((UnkStruct_020986e0 *) this)->func_ov000_0209c85c();
        if (mUnk_5c.mUnk_08 >= mUnk_568 - 0x10000) {
            mUnk_f0 += 0x600;
            if (mUnk_f0 >= 0x1000) {
                mUnk_f0 = 0x1000;
            }
            mUnk_f4 = mUnk_f0;
        }
        if (mUnk_5c.mUnk_08 >= mUnk_568) {
            mUnk_5c.mUnk_08 = mUnk_568;
        }
        if (mUnk_5c.mUnk_08 == mUnk_568 && mUnk_f0 == 0x1000) {
            mUnk_5be = 2;
            mUnk_5a2 = 0x78;
            mUnk_f0 = 0x1000;
            mUnk_f4 = 0x1000;
            mUnk_d0 = 0;
            mUnk_d4 = 0;
            mUnk_5bc = 0;
            mUnk_5c9 = 0;
        }
    } else if (mUnk_5be == 2) {
        if (mUnk_5a2 != 0) {
            mUnk_5a2--;
        }
        if (mUnk_5a2 == 0) {
            mUnk_5be = 3;
            mUnk_bc = -0xa00;
            mUnk_e4 = -0xa000;
            mUnk_d4 = 0x7000;
            mUnk_d0 = 0x1a00;
            mUnk_56c = 0;
            mUnk_36c.mUnk_04 = 0x1a0;
            mUnk_36c.mUnk_08 = 0x10;
            mUnk_384.mUnk_04 = 0;
            mUnk_384.mUnk_08 = 0x10;
            mUnk_378.mUnk_04 = 0x20;
            mUnk_378.mUnk_08 = 0x40;
        }
    } else if (mUnk_5be == 3) {
        ((UnkStruct_020986e0 *) this)->func_ov000_020a08a4();
        ((UnkStruct_020986e0 *) this)->func_ov000_0209c85c();
        mUnk_59c += 0x1000;
        Unk0200ace4 v2;
        v2.mUnk_00 = 0;
        v2.mUnk_04 = 0;
        v2.mUnk_08 = 0x14000;
        v2.mUnk_0c = 0x14000;
        if (func_0200ae9c((Unk0200ace4 *) &mUnk_5c, &v2, (s8) data_02085a7c)) {
            mUnk_3f4->mUnk_500 |= 1;
            s32 v3 = data_02085a7c;
            func_02020608(v3);
            if (mUnk_5ce == 4) {
                if (func_02020240(v3) == 5) {
                    func_ov000_0209ab04(4, v3);
                    func_02012398(0x17d, 0);
                } else {
                    func_ov000_020bffdc(v3, 5);
                }
            } else {
                func_ov010_020d4a70(v3, data_ov010_021214b4[mUnk_5ce], func_02020240(v3));
            }
            ((UnkStruct_0201325c *) this)->func_0204d08c();
        }
    }
    return 1;
}

// non-matching: ldr r1, [sp, #20] then ldr ip, [sp, #24] after the func_ov000_02098814 call, not ldr ip, [sp, #20] then
// ldr r1, [sp, #24]; str r1, [sp, #4] and str ip, [sp, #8], not str r1, [sp, #8] and str ip, [sp, #4]; mov r1, #16384
// before str ip, [sp, #8], not after str ip, [sp, #4]; ldr r0, [sp, #4] before ldr r2, [sp, #8] after the func_02045abc
// call, not ldr r2 first; 11 words differ
BOOL UnkStruct_020d0be4::func_ov010_020d25b8() {
    if (mUnk_5cd == 0) {
        mUnk_5cd++;
        mUnk_5be = 0;
        mUnk_5c9 = 0;
    } else if (mUnk_5be == 0) {
        Unk020d0be4A *v1 = (Unk020d0be4A *) func_0204d66c(0x86, 0);
        if (v1 != 0) {
            mUnk_3f4 = v1;
            mUnk_5be = 1;
            mUnk_564 = mUnk_3f4->mUnk_4d0[mUnk_5bd];
            mUnk_568 = mUnk_3f4->mUnk_4e8[mUnk_5bd] + 0x20000;
        }
    } else if (mUnk_5be == 1) {
        UnkStruct_02039208 a;
        a.mUnk_04 = mUnk_564 - mUnk_5c.mUnk_04;
        a.mUnk_08 = mUnk_568 - mUnk_5c.mUnk_08;
        a.mUnk_0c = 0;
        a = ((UnkStruct_020986e0 *) this)->func_ov000_02098814(a);
        func_02045abc((Unk02039208 *) &a, 0x4000);
        mUnk_d0 = a.mUnk_04;
        mUnk_d4 = a.mUnk_08;
        mUnk_d8 = 0;
        ((UnkStruct_020986e0 *) this)->func_ov000_0209c85c();
        s32 v2 = mUnk_564 - mUnk_5c.mUnk_04;
        if (v2 < 0) {
            v2 = -v2;
        }
        if (v2 <= 0x4000) {
            s32 v3 = mUnk_568 - mUnk_5c.mUnk_08;
            if (v3 < 0) {
                v3 = -v3;
            }
            if (v3 <= 0x4000) {
                mUnk_5c.mUnk_04 = mUnk_564;
                mUnk_5c.mUnk_08 = mUnk_568;
                mUnk_5be = 2;
            }
        }
    } else if (mUnk_5be == 2) {
        if (mUnk_5bd == (u8) (mUnk_3f4->mUnk_51d - 1)) {
            mUnk_5be = 3;
            mUnk_568 = mUnk_3f4->mUnk_4e8[mUnk_5bd];
            mUnk_d0 = 0;
            mUnk_d4 = -0x3000;
            mUnk_5c9 = 0x20;
        }
    } else if (mUnk_5be == 3) {
        mUnk_f0 -= 0x200;
        if (mUnk_f0 <= 0x400) {
            mUnk_f0 = 0x400;
        }
        mUnk_f4 = mUnk_f0;
        ((UnkStruct_020986e0 *) this)->func_ov000_0209c85c();
        if (mUnk_568 >= mUnk_5c.mUnk_08) {
            mUnk_3f4->mUnk_51e |= 1 << mUnk_5bd;
            func_02012398(0x18b, (Unk02012038 *) &mUnk_5c);
            ((UnkStruct_0201325c *) this)->func_0204d08c();
        }
    }
    return 1;
}

BOOL UnkStruct_020d0be4::func_ov010_020d280c() {
    if (mUnk_5cd == 0) {
        mUnk_5cd++;
        mUnk_2cc = 8;
    } else if (mUnk_2cc == 0) {
        mUnk_2cc = 8;
        mUnk_5ba++;
        mUnk_2bd ^= 0x10;
        if (mUnk_5ba >= 2) {
            mUnk_2bd = (mUnk_2bd >> 4) & 1;
            func_ov010_020d2bd4();
            mUnk_d4 = 0x3000;
        } else {
            func_ov010_020d2cf8();
        }
    }
    return 1;
}
