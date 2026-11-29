#include "ov071/code_021759a0_ov071.h"
#include "ov000/code_020a3e04.h"
#include "ov000/code_0209c590.h"
#include "ov000/code_0209ef98.h"
#include "ov000/code_0209b040.h"
#include "ov000/code_02099b6c.h"
#include "code_020459ac.h"
#include "code_01ffef50.h"
#include "main/code_02005230.h"
#include "main/code_02009560.h"
#include "main/code_020119e8.h"
#include "main/code_0200ce10.h"
#include "main/code_02021d78.h"
#include "main/code_02013c00.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

UnkStruct_02179398::~UnkStruct_02179398() {}

// non-matching: size, frame: `str r3, [sp, #60]` before the three ldrh/strh pairs vs after them, each pair through r3 vs ip, r4, r4;
// [r5, #100] loaded into ip vs lr; `mov r3, #0` and `mov ip, r0` vs `mov ip, #0`, `orr r3, r4, ip` vs `orr r3, r4, r0`;
// size 0x1d4 vs 0x1d0
BOOL UnkStruct_02179398::func_ov010_020ceae0() {
    if (mUnk_564 != 0) {
        UnkStruct_020cee34::func_ov010_020ceae0();
        UnkStruct_02039208 v1;
        mUnk_3f4.func_020196dc(0, (Unk020196dc *) &v1);
        mUnk_4f8 =
            ((UnkStruct_02039208(*)(UnkStruct_02039208 *, Vec3 *)) func_02045b90)(&v1, (Vec3 *) &mUnk_5c.mUnk_04);
        mUnk_4f8.mUnk_08 = mUnk_4f8.mUnk_08 - 0x6000;
        mUnk_3f4.func_020196dc(4, (Unk020196dc *) &mUnk_508);
        mUnk_3f4.func_020196dc(3, (Unk020196dc *) &mUnk_518);
    } else {
        UnkStruct_02039208 v3;
        v3.mUnk_04 = mUnk_5c.mUnk_04;
        v3.mUnk_08 = mUnk_5c.mUnk_08;
        v3.mUnk_0c = mUnk_5c.mUnk_0c;
        UnkStruct_020391f8 v4;
        v4.mUnk_04 = *(u16 *) &mUnk_9c.mUnk_04;
        v4.mUnk_06 = *(u16 *) &mUnk_9c.mUnk_06;
        v4.mUnk_08 = *(u16 *) &mUnk_9c.mUnk_08;
        v3.mUnk_08 = v3.mUnk_08 + mUnk_554;
        func_ov000_020a04c0(&v3, &v4, 1);
        u32 v5 = 0;
        if (mUnk_598 != 1) {
            v5 = mUnk_2bd != 0;
        }
        u32 v6 = func_ov000_02098798(0);
        UnkStruct_020391e8 v7(0x1000, 0x1000);
        Unk0200c600 v8;
        v8.mUnk_00 = 0;
        v8.mUnk_02 = 0;
        func_0200d578(data_0216fb34[mUnk_59e], v3.mUnk_04, v3.mUnk_08, v5 | v6, 0, 3, (s32 *) &v7,
                      *(u16 *) &mUnk_9c.mUnk_04, &v8, 0);
    }
    return 1;
}

BOOL UnkStruct_02179398::func_v20() {
    if (mUnk_560 != 0) {
        func_ov071_02177394();
    } else {
        func_ov071_02177194();
        if (mUnk_5a6 != 0) {
            mUnk_5a6--;
        }
        if (mUnk_5a8 != 0) {
            mUnk_5a8--;
        }
        func_ov071_02177394();
    }
    BOOL e1 = mUnk_548 == &data_ov071_021799a8;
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
    return 1;
}

BOOL UnkStruct_02179398::func_ov071_02175cc4() {
    Unk0200ace4 v1;
    v1.mUnk_00 = mUnk_384.mUnk_04 << 12;
    v1.mUnk_04 = mUnk_384.mUnk_08 << 12;
    v1.mUnk_08 = mUnk_36c.mUnk_04 << 11;
    v1.mUnk_0c = mUnk_36c.mUnk_08 << 11;
    if (func_ov000_0209ae88(&mUnk_5c, &v1, mUnk_2be) == 0) {
        return 0;
    }
    func_ov000_02099884(mUnk_3e4);
    return 1;
}

BOOL UnkStruct_02179398::func_ov071_02175d38() {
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
    func_ov000_020a47a0((UnkStruct_020a4820 *) &mUnk_120, (Unk020ca8b8 *) this, &data_ov071_02179154, 0);
    mUnk_2bd = func_ov000_0209acd4(this, &mUnk_5c);
    mUnk_5ac = 0;
    mUnk_570 = 0;
    if (mUnk_560 == 1 || mUnk_560 == 2) {
        mUnk_56c = (v1 >> 4) & 0xf;
        if (mUnk_56c != 0) {
            mUnk_560 = 3;
            mUnk_568 = 4;
            mUnk_550 = 0x2000;
            mUnk_f0 = 0x2000;
            mUnk_f4 = 0x2000;
            mUnk_f8 = 0x2000;
        } else {
            if (mUnk_560 == 1) {
                mUnk_5ac = v1 >> 8;
                mUnk_570 = (v1 >> 16) & 0xf;
            }
            mUnk_568 = 2;
            mUnk_550 = 0x3000;
            mUnk_f0 = 0x3000;
            mUnk_f4 = 0x3000;
            mUnk_f8 = 0x3000;
        }
        mUnk_8c.mUnk_04.x = 0;
        mUnk_8c.mUnk_04.y = 0;
        mUnk_8c.mUnk_04.z = 0;
        mUnk_4e8 = 0;
        mUnk_4ec = 0;
        mUnk_4f0 = MUL_FIXED12_ROUNDED(mUnk_f0, 0x12000);
        mUnk_4f4 = MUL_FIXED12_ROUNDED(mUnk_f4, 0x12000);
        mUnk_1ca = 1;
        mUnk_9c.mUnk_06 = data_ov000_020c4ec8[mUnk_2bd];
        if (mUnk_560 == 1) {
            mUnk_3e9 = 1;
        }
    } else {
        mUnk_f0 = 0x1000;
        mUnk_f4 = 0x1000;
        mUnk_f8 = 0x1000;
        mUnk_8c.mUnk_04.x = 0;
        mUnk_8c.mUnk_04.y = 0x8000;
        mUnk_8c.mUnk_04.z = 0;
        mUnk_4e8 = 0;
        mUnk_4ec = 0;
        mUnk_4f0 = MUL_FIXED12_ROUNDED(mUnk_f0, 0x9000);
        mUnk_4f4 = MUL_FIXED12_ROUNDED(mUnk_f4, 0x9000);
        mUnk_1ca = 1;
        mUnk_5aa = data_ov000_020ca2a0;
        data_ov000_020ca2a0 = (mUnk_5aa + 1) & 7;
    }
    func_ov000_020a46bc((UnkStruct_020a4820 *) &mUnk_120);
    mUnk_134 = mUnk_4e8;
    mUnk_138 = mUnk_4ec;
    mUnk_13c = mUnk_4f0;
    mUnk_140 = mUnk_4f4;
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
    mUnk_54c = mUnk_5c.mUnk_08;
    mUnk_594 = 0;
    mUnk_d4 = 0;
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
    mUnk_508.mUnk_04 = mUnk_5c.mUnk_04;
    mUnk_508.mUnk_08 = mUnk_5c.mUnk_08;
    mUnk_508.mUnk_0c = mUnk_5c.mUnk_0c;
    mUnk_538.mUnk_04 = mUnk_5c.mUnk_04;
    mUnk_538.mUnk_08 = mUnk_5c.mUnk_08;
    mUnk_538.mUnk_0c = mUnk_5c.mUnk_0c;
    mUnk_508.mUnk_08 = mUnk_508.mUnk_08 + 0x8000;
    func_ov071_021773dc(&data_ov071_021799a8);
    return 1;
}

BOOL UnkStruct_02179398::func_v15() {
    void *v1 = func_02009cb4(0x4b4);
    void *v2 = func_02009cb4(0x4b3);
    if (mUnk_3f4.func_02019530((NNSG3dResFileHeader *) v1, v2, 0, 0, 0) == 0) {
        return 0;
    }
    void *v3 = func_02009cb4(0x4b5);
    if (mUnk_4bc.func_02018cf4((Unk02018e74B *) &mUnk_3f4.mUnk_04, v3, 0, (u32) mUnk_3f4.mUnk_5c)) {
        return 1;
    }
    return 0;
}

BOOL UnkStruct_02179398::func_ov071_02176184() {
    s8 v1 = mUnk_5ad;
    if (v1 == 0) {
        mUnk_5ad = v1 + 1;
    } else if (v1 != -1) {
        func_ov071_021765fc();
        mUnk_550 = mUnk_550 + 13;
        if (mUnk_550 >= 0x3000) {
            mUnk_550 = 0x3000;
            func_ov071_021773dc(&data_ov071_021799a8);
        }
        s32 w = mUnk_550;
        mUnk_f0 = w;
        mUnk_f4 = w;
        mUnk_f8 = w;
        mUnk_4f0 = MUL_FIXED12_ROUNDED(mUnk_f0, 0x12000);
        mUnk_4f4 = MUL_FIXED12_ROUNDED(mUnk_f4, 0x12000);
        mUnk_4ec = mUnk_4f8.mUnk_08;
        mUnk_134 = mUnk_4e8;
        mUnk_138 = mUnk_4ec;
        mUnk_13c = mUnk_4f0;
        mUnk_140 = mUnk_4f4;
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return 1;
}

BOOL UnkStruct_02179398::func_ov071_02176298() {
    s8 v1 = mUnk_5ad;
    if (v1 == 0) {
        mUnk_5ad = v1 + 1;
        mUnk_550 = 0x3000;
    } else if (v1 != -1) {
        mUnk_550 = mUnk_550 - 0x400;
        if (mUnk_550 <= 0x1200) {
            mUnk_550 = 0x1200;
            func_ov071_021773dc(&data_ov071_021799a0);
        }
        s32 w = mUnk_550;
        mUnk_f0 = w;
        mUnk_f4 = w;
        mUnk_f8 = w;
        mUnk_4f0 = MUL_FIXED12_ROUNDED(mUnk_f0, 0x12000);
        mUnk_4f4 = MUL_FIXED12_ROUNDED(mUnk_f4, 0x12000);
        mUnk_4ec = mUnk_4f8.mUnk_08;
        mUnk_134 = mUnk_4e8;
        mUnk_138 = mUnk_4ec;
        mUnk_13c = mUnk_4f0;
        mUnk_140 = mUnk_4f4;
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return 1;
}

BOOL UnkStruct_02179398::func_ov071_021763ac() {
    s8 v1 = mUnk_5ad;
    if (v1 == 0) {
        mUnk_5ad = v1 + 1;
        if (mUnk_564 == 0) {
            mUnk_598 = 0;
            mUnk_5a2 = 0;
        } else {
            mUnk_3f4.func_02019440(0, 0, 0x800, 0);
            mUnk_4bc.func_02018c74(0, 0, 0x800, 0);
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
                func_ov071_021773dc(&data_ov071_021799b0);
            }
        }
        if (mUnk_564 != 0) {
            mUnk_4bc.func_02018c54();
            mUnk_3f4.mUnk_90.func_0201feb8();
        } else {
            func_ov071_021771c4();
        }
    }
    return 1;
}

// non-matching: size: the first bl result added to #92 from r0 into r3 vs from r1 into ip after `mov r1, r0`, `ldr r1, [pc,
// #164]` before `add r3, r0, #92` vs `ldr r0, [pc, #164]` after `mov r1, r0`; size 0xd0 vs 0xd4
void UnkStruct_02179398::func_ov071_02176528() {
    u32 v1 = 0;
    u32 v2 = 0;
    Unk02020608 *v3 = func_ov000_020a069c(0, 0);
    UnkStruct_02039208 *t = &v3->mUnk_5c;
    UnkStruct_02039208 v4;
    v4.mUnk_04 = t->mUnk_04;
    v4.mUnk_08 = t->mUnk_08;
    v4.mUnk_0c = t->mUnk_0c;
    s32 v5 = (v4.mUnk_04 - mUnk_5c.mUnk_04) >> 12;
    if (func_ov071_0217707c() == 0) {
        v1 = 2;
    } else if (v5 == 0) {
        v1 = 1;
    } else if (func_ov071_02176a20() != 0) {
        v1 = 1;
    } else {
        func_ov071_02176fec();
    }
    if (v1 != 0) {
        mUnk_d0 = 0;
        mUnk_d4 = 0;
        mUnk_2cc = 4;
        v2 = v1;
    }
    mUnk_5ab = v1;
    func_ov071_02176758(v2);
}

void UnkStruct_02179398::func_ov071_021765fc() {
    u32 v1 = 0;
    u32 v2 = 0;
    Unk02020608 *v3 = func_ov000_020a069c(0, 0);
    UnkStruct_02039208 *t = &v3->mUnk_5c;
    UnkStruct_02039208 v4;
    v4.mUnk_04 = t->mUnk_04;
    v4.mUnk_08 = t->mUnk_08;
    v4.mUnk_0c = t->mUnk_0c;
    if (((v4.mUnk_04 - mUnk_5c.mUnk_04) >> 12) != 0) {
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
        mUnk_d0 = 0;
        mUnk_d4 = 0;
        mUnk_2cc = 4;
        mUnk_598 = 2;
        v2 = 1;
    }
    mUnk_5ab = v1;
    func_ov071_02176758(v2);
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
            mUnk_f0 = w;
            mUnk_f4 = w;
            mUnk_f8 = w;
            mUnk_4f0 = MUL_FIXED12_ROUNDED(mUnk_f0, 0x12000);
            mUnk_4f4 = MUL_FIXED12_ROUNDED(mUnk_f4, 0x12000);
            mUnk_4ec = mUnk_4f8.mUnk_08;
            if (v1 == 1) {
                func_02012314(0xa6, &mUnk_5c);
                if (mUnk_3f4.mUnk_a4 != 1) {
                    mUnk_3f4.func_02019440(1, 0, 0x800, 0);
                    mUnk_4bc.func_02018c74(0, 0, 0x800, 0);
                }
                func_ov071_02176dd0();
                func_ov071_02176e24();
            } else if (v1 == 2) {
                func_ov071_02176d6c();
                if (mUnk_3f4.mUnk_a4 != 2) {
                    mUnk_3f4.func_02019440(2, 0, 0x800, 0);
                    mUnk_4bc.func_02018c74(1, 0, 0x800, 0);
                }
                func_ov071_02176ee4();
            } else {
                if (mUnk_3f4.mUnk_a4 != 0) {
                    mUnk_3f4.func_02019440(0, 0, 0x800, 0);
                    mUnk_4bc.func_02018c74(0, 0, 0x800, 0);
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
        mUnk_4ec = MUL_FIXED12_ROUNDED(mUnk_554, mUnk_f4);
    }
    mUnk_134 = mUnk_4e8;
    mUnk_138 = mUnk_4ec;
    mUnk_13c = mUnk_4f0;
    mUnk_140 = mUnk_4f4;
}

// non-matching: regs, order: this in r4 and the first bl result in r5 vs r5 and r4; `ldrbeq`, `ldreq`, `addeq`, `ldreq`, `addeq`
// after the `addne`/`subne` pair vs a `bne` over an unconditional `ldrb ip, [r5, #1450]` run; `mov r3, #0` before `cmp
// r2, #0` vs `cmp r1, #0` before `mov r1, #0`; 131 words differ (first +0xc)
BOOL UnkStruct_02179398::func_ov071_02176a20() {
    Unk02020608 *v1 = func_ov000_020a069c(0, 0);
    u8 v2 = func_ov000_0209acd4(this, &mUnk_5c);
    u8 v9 = v1->mUnk_2bd;
    UnkStruct_02039208 *t4 = &v1->mUnk_8c;
    UnkStruct_02039208 *t0 = &v1->mUnk_5c;
    UnkStruct_02039208 v3;
    v3.mUnk_04 = t0->mUnk_04;
    v3.mUnk_08 = t0->mUnk_08;
    v3.mUnk_0c = t0->mUnk_0c;
    UnkStruct_02039208 v4;
    v4.mUnk_04 = t4->mUnk_04;
    v4.mUnk_08 = t4->mUnk_08;
    v4.mUnk_0c = t4->mUnk_0c;
    BOOL v5 = 0;
    s32 v6;
    if (mUnk_564 != 0) {
        v6 = v3.mUnk_08 + v4.mUnk_08 - 0x8000;
    } else {
        v6 = v3.mUnk_08 + v4.mUnk_08 + data_ov071_02179170[mUnk_5aa];
    }
    s32 v7 = (v3.mUnk_04 - mUnk_5c.mUnk_04) >> 12;
    if ((v9 ^ v2) == 0) {
        if (mUnk_564 == 0) {
            if (mUnk_5a8 != 0) {
                return 0;
            }
        }
        u8 v8 = 0;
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
            u8 v9 = v8 + mUnk_568 * 2;
            u8 v10 = 0;
            u8 v11 = 0;
            if (mUnk_560 == 1 && mUnk_d4 != 0) {
                v11 = 1;
                if (v8 != 0) {
                    s32 t1 = data_ov071_02179230[v9];
                    if (mUnk_d0 >= t1) {
                        v10++;
                    } else {
                        mUnk_d0 = t1;
                    }
                } else {
                    s32 t1 = data_ov071_02179230[v9];
                    if (mUnk_d0 <= t1) {
                        v10++;
                    } else {
                        mUnk_d0 = t1;
                    }
                }
                if (v10 != 0) {
                    mUnk_d0 = mUnk_d0 + data_ov071_021791e0[v9];
                }
            }
            if (v11 == 0) {
                if (v8 != 0) {
                    s32 t2 = data_ov071_02179208[v9];
                    if (mUnk_d0 >= t2) {
                        v10++;
                    } else {
                        mUnk_d0 = t2;
                    }
                } else {
                    s32 t2 = data_ov071_02179208[v9];
                    if (mUnk_d0 <= t2) {
                        v10++;
                    } else {
                        mUnk_d0 = t2;
                    }
                }
                if (v10 != 0) {
                    mUnk_d0 = mUnk_d0 + data_ov071_021791b8[v9];
                }
            }
        }
        s32 v12 = (v6 - (mUnk_5c.mUnk_08 + 0x8000)) >> 12;
        s32 v13 = v12 < 0 ? -v12 : v12;
        if (v13 < 4) {
            mUnk_d4 = 0;
        } else if (mUnk_2cc == 0 && mUnk_5a2 == 0) {
            u8 v14 = 0;
            if (v12 < 0) {
                v14++;
            }
            u8 v15 = v14 + mUnk_568 * 2;
            u8 v16 = 0;
            if (v14 != 0) {
                s32 t3 = data_ov071_02179190[v15];
                if (mUnk_d4 > t3) {
                    v16++;
                } else {
                    mUnk_d4 = t3;
                }
            } else {
                s32 t3 = data_ov071_02179190[v15];
                if (mUnk_d4 < t3) {
                    v16++;
                } else {
                    mUnk_d4 = t3;
                }
            }
            if (v16 != 0) {
                mUnk_d4 = mUnk_d4 + data_ov071_02179258[v15];
            }
        }
        func_ov000_020a0a70();
    } else {
        v5 = 1;
    }
    return v5;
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
    func_02012398(0xa7, (Unk02012038 *) &mUnk_5c);
    mUnk_558 = 3;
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
    func_02012398(0xa8, (Unk02012038 *) &mUnk_5c);
}

void UnkStruct_02179398::func_ov071_02176e24() {
    s32 v1 = (mUnk_f0 - 0xc00) >> 4;
    s16 v2 = v1 * 42 + 0x3000;
    s16 v3 = v1 * 11 + 0x990;
    if (mUnk_2bd == 0) {
        mUnk_574 = func_02021f7c(mUnk_574, 0x11, mUnk_518, 0, 0, &v2, &v3, 0);
    } else {
        mUnk_578 = func_02021f7c(mUnk_578, 0x12, mUnk_518, 0, 0, &v2, &v3, 0);
    }
}
