#include "ov010/code_021031b4.h"
#include "ov010/code_020fc2b4.h"
#include "ov010/code_0210407c.h"
#include "ov010/code_02101cbc.h"
#include "ov010/code_020ffe90.h"
#include "ov000/code_020b54f4.h"
#include "ov000/code_020a6c28.h"
#include "ov000/code_020a6c9c.h"
#include "ov010/code_02104018.h"
#include "ov010/code_02108bec.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

static inline BOOL func_ov010_021031b4_inline1(UnkStruct_021284e8 *a) {
    return a->mUnk_b9f == 1;
}

static inline BOOL func_ov010_021031b4_inline2(UnkStruct_021284e8 *a) {
    return a->mUnk_7ac == 3;
}

static inline BOOL func_ov010_021031b4_inline3(UnkStruct_021284e8 *a, Unk02020608Fn1 b) {
    return a->mUnk_980 == b;
}

// non-matching: v2 in r7, v3 in r5, v4 in r6, v5 in r5, not r5, r6, r7, r6 (+0x10, +0x14, +0x84, +0x90); v10 filled
// with ldr r1, [r9, #1400] and ldr r1, [r9, #1404] at +0x10c and +0x114, not ldr r1, [r2, #4] and ldr r1, [r2, #8]
// after add r2, r9, r0; 808 words differ (first +0x10)
void UnkStruct_021284e8::func_v42(BOOL a) {
    UnkStruct_021284e8 *v1 = (UnkStruct_021284e8 *) this;
    s8 v2 = v1->mUnk_11e;
    s32 v3 = v1->mUnk_5c.y;
    v3 += v1->mUnk_8c.y;
    v1->mUnk_78c = v1->mUnk_788;
    v1->mUnk_794 = v1->mUnk_790;
    v1->mUnk_9cc = v1->mUnk_9c8;
    v1->mUnk_788 = 0;
    v1->mUnk_790 = 0;
    v1->mUnk_94c.x = 0;
    v1->mUnk_94c.y = 0;
    v1->mUnk_94c.z = 0;
    v1->mUnk_b10 = 0;
    v1->func_ov010_02108e10();
    if (func_ov010_021031b4_inline1(v1)) {
        u32 v4 = v1->mUnk_1d0.func_ov000_020a92c0((Unk020a94c8D *) v1);
        s32 v5 = ((UnkStruct_020a6c28 *) &v1->mUnk_1d0)->func_ov000_020a8140();
        s32 v6 = ((UnkStruct_020a6c28 *) &v1->mUnk_1d0)->func_ov000_020a8114(0);
        s32 v7 = ((UnkStruct_020a6c28 *) &v1->mUnk_1d0)->func_ov000_020a8114(1);
        v1->mUnk_9c8 = v1->mUnk_1d0.mUnk_84;
        UnkStruct_02039208 *v8 = &v1->mUnk_1d0.mUnk_54;
        u32 v9 = v4 & 0xe000;
        if (v9 != 0) {
            v1->mUnk_788 |= 2;
            if ((v4 & 0x100000) != 0) {
                v1->mUnk_790 |= 0x1000;
            }
        }
        v1->func_ov010_0210407c();
        if ((v1->mUnk_788 & 0x20) != 0) {
            UnkStruct_02039208 v10;
            *(Vec3 *) &v10.x = v1->mUnk_2c4.mUnk_1cc[4].mRows[3];
            if (func_ov010_021031b4_inline2(v1)) {
                UnkStruct_02039208 v11(0x17000, -0x1000, 0);
                MtxFx43 v12 = *(MtxFx43 *) ((u8 *) v1 + 0x550);
                v12.mRows[3].z = 0;
                v12.mRows[3].y = 0;
                v12.mRows[3].x = 0;
                MTX_MultVec43((Vec3 *) &v11.x, &v12, (Vec3 *) &v11.x);
                func_02045abc((Unk02039208 *) &v11, 0x249);
                VEC_Add((Vec3 *) ((u8 *) &v10 + 4), (Vec3 *) &v11.x, (Vec3 *) ((u8 *) &v10 + 4));
                v1->mUnk_a88 = func_020227bc(v1->mUnk_a88, 0x85, v10.x, v10.y, v10.z, 0);
            } else {
                v10.z += 0x40000;
                func_02022274(v10.x, v10.y, v10.z);
            }
        }
        v1->mUnk_bb2 = v1->mUnk_1d0.mUnk_b0;
        v1->mUnk_bb3 = v1->mUnk_1d0.mUnk_b1;
        if ((v1->mUnk_788 & 0x400000) != 0) {
            u8 v13 = data_ov000_020cace0[v2];
            if (v13 != 2) {
                if (v13 == 4) {
                    v1->mUnk_bb2 = 1;
                    v1->mUnk_bb3 = 5;
                }
            } else {
                v1->mUnk_bb2 = 1;
                v1->mUnk_bb3 = 4;
            }
        }
        if ((v4 & 0x800000) != 0) {
            v1->mUnk_788 |= 0x10000000;
        }
        if (v9 != 0) {
            v1->mUnk_780 |= 0x800;
            if (((UnkStruct_020a6c28 *) &v1->mUnk_1d0)->func_ov000_020a812c() == 0x6000) {
                v1->mUnk_788 |= 0x40000;
            } else if (v1->mUnk_cc.y > 0) {
                if (!func_ov010_021031b4_inline3(v1, data_ov010_02127ae8) &&
                    !func_ov010_021031b4_inline3(v1, data_ov010_02127ae0) && (v1->mUnk_78c & 2) == 0) {
                    v1->func_ov011_0212b838(0x16b, &v1->mUnk_5c);
                }
            }
            if ((v4 & 0x80000000) != 0) {
                v1->mUnk_790 = 4;
            }
        }
        switch (v5) {
            case 0x3000:
                v1->mUnk_788 |= 0x10000;
                break;
            case 0x7000:
                v1->mUnk_788 |= 0x100000;
                v1->mUnk_bc4 = 9;
                break;
            case 0x8000:
                v1->mUnk_788 |= 0x200000;
                break;
            case 0xc000:
                v1->mUnk_790 |= 1;
                break;
        }
        if (func_ov000_020a6ce4(v1->mUnk_5c.x, v3, 0x3000) != 0) {
            v1->mUnk_788 |= 0x20000;
        }
        if ((v4 & 0x8000000) != 0) {
            v1->mUnk_788 |= 0x80000;
        }
        if ((v4 & 0x1000000) != 0) {
            v1->mUnk_788 |= 0x2000000;
        }
        if (v1->mUnk_cc.y < 0) {
            if ((v1->mUnk_778 & 0x40) != 0 || (v1->mUnk_780 & 0x200000) != 0) {
                v1->mUnk_788 |= 0x8001;
            }
        }
        if ((v4 & 0x1f40) != 0) {
            v1->mUnk_788 |= 0x8000000;
            v1->mUnk_b7e = ((UnkStruct_020a6c28 *) &v1->mUnk_1d0)->func_ov000_020a7ecc(v1->mUnk_2bd);
            v1->mUnk_bb4 = ((UnkStruct_020a6c28 *) &v1->mUnk_1d0)->func_ov000_020a805c();
            if ((v4 & 0x10000000) != 0) {
                v1->mUnk_790 |= 0x100;
            }
            if ((v1->mUnk_784 & 0x10) != 0) {
                v1->mUnk_790 |= 0x20;
            }
            if (v1->mUnk_cc.y <= 0) {
                v1->mUnk_788 |= 1;
                u32 *v14 = &v1->mUnk_788;
                switch (v5) {
                    case 0x1000:
                        *v14 |= 0x4000;
                        break;
                    case 0x2000:
                        v1->mUnk_790 |= 0x20;
                        break;
                    case 0x9000:
                        *v14 |= 0x1000000;
                        break;
                    case 0xe000:
                        v1->mUnk_790 |= 0x40;
                        break;
                    case 0xf000:
                        v1->mUnk_790 |= 0x80;
                        break;
                }
                if ((v4 & 0x1440) != 0) {
                    v1->mUnk_788 |= 0x8000;
                }
                if ((v4 & 0x800) != 0) {
                    v1->mUnk_788 |= 0x800000;
                }
                if (v1->mUnk_5c.y > v1->mUnk_6c.y) {
                    if ((v4 & 0x200) == 0) {
                        v1->mUnk_788 |= 0x1000;
                    }
                }
            }
            if (v5 == 0x4000 || v5 == 0x5000) {
                if (v5 == 0x5000) {
                    v1->mUnk_790 |= 8;
                } else {
                    v1->mUnk_790 |= 0x10;
                }
                v1->mUnk_94c.x = v8->x;
                v1->mUnk_94c.y = v8->y;
                v1->mUnk_94c.z = v8->z;
                v1->mUnk_b10 = v8->x;
            }
            if (((UnkStruct_0201d9b8 *) ((u8 *) v1 + 0x288))->func_0201d940() != 0) {
                if (((UnkStruct_0201d9b8 *) ((u8 *) v1 + 0x288))->func_0201d940()->mUnk_04 != 0) {
                    if (*(u16 *) ((u8 *) ((UnkStruct_0201d9b8 *) ((u8 *) v1 + 0x288))->func_0201d940()->mUnk_04 +
                                  0xc) == 0xae) {
                        v1->mUnk_b10 =
                            *(s32 *) ((u8 *) ((UnkStruct_0201d9b8 *) ((u8 *) v1 + 0x288))->func_0201d940()->mUnk_04 +
                                      0x80);
                    }
                }
            }
            if ((v1->mUnk_78c & 0x8001) == 0 && (v1->mUnk_794 & 0x18) == 0) {
                if ((v1->mUnk_788 & 0x8000) != 0) {
                    v1->func_ov010_02104018();
                } else if ((v1->mUnk_790 & 0x18) != 0 && (v1->mUnk_778 & 0x400000) == 0) {
                    v1->func_ov010_02104018();
                }
            }
            if (v1->mUnk_b10 > 0x2000) {
                v1->mUnk_b10 = 0x2000;
            } else if (v1->mUnk_b10 < -0x2000) {
                v1->mUnk_b10 = -0x2000;
            }
        } else {
            if (func_ov000_020a6f50(v1->mUnk_5c.x, v1->mUnk_5c.y, 0x10000, 0) != 0) {
                v1->mUnk_788 |= 0x8000000;
            }
        }
        if ((v1->mUnk_788 & 1) != 0) {
            if ((v1->mUnk_788 & 0x20) != 0) {
                if ((data_02085abc & 8) == 0) {
                    v1->func_ov010_02108dc8(-0x2000);
                }
            } else if ((v1->mUnk_788 & 0x40000) != 0) {
                v1->func_ov010_02108dc8(0);
            } else if (v5 == 0x3000) {
                if ((v1->mUnk_780 & 0x200000) != 0) {
                    v1->func_ov010_02108dc8(0);
                    v1->mUnk_94c.x = 0;
                    v1->mUnk_94c.y = 0;
                    v1->mUnk_94c.z = 0;
                } else {
                    if ((v1->mUnk_78c & 0x30000) == 0 && v1->mUnk_cc.y < 0) {
                        v1->func_ov010_020fdc24();
                    }
                    v1->func_ov010_02108dc8(0);
                    v1->mUnk_94c.x = v8->x;
                    v1->mUnk_94c.y = v8->y;
                    v1->mUnk_94c.z = v8->z;
                }
            } else if (((UnkStruct_020a6c28 *) &v1->mUnk_1d0)->func_ov000_020a6c28() != 0 ||
                       (v1->mUnk_77c & 0x10) != 0 || (v1->mUnk_780 & 0x200000) != 0) {
                v1->func_ov010_02108dc8(0);
            } else if ((v1->mUnk_778 & 0x400000) != 0) {
                v1->func_ov010_02108dc8(-0x2800);
            } else {
                v1->func_ov010_02108dc8(-0x2000);
            }
        }
        if ((v4 & 0x20000000) != 0) {
            v1->mUnk_788 |= 0x4000000;
        }
        if ((v4 & 0x200000) != 0) {
            v1->mUnk_788 |= 0x80000000;
        }
        if ((v4 & 8) != 0 || (v1->mUnk_778 & 0x20000) != 0) {
            v1->mUnk_788 |= 0x400;
        }
        if ((v4 & 4) != 0 || (v1->mUnk_778 & 0x40000) != 0) {
            v1->mUnk_788 |= 0x800;
        }
        if ((v1->mUnk_778 & 0x20000) != 0 || (v1->mUnk_778 & 0x40000) != 0) {
            v1->mUnk_b70 = 0x3c;
        }
        if ((v1->mUnk_788 & 0xc00) != 0) {
            if (v1->mUnk_cc.x < 0) {
                if ((v1->mUnk_788 & 0x400) != 0) {
                    v1->mUnk_788 |= 4;
                }
            } else if (v1->mUnk_cc.x > 0) {
                if ((v1->mUnk_788 & 0x800) != 0) {
                    v1->mUnk_788 |= 4;
                }
            } else if ((v4 & data_ov011_0212e240[v1->mUnk_2bd]) != 0) {
                v1->mUnk_788 |= 4;
            }
        }
        if (v6 == 0x7000) {
            v1->mUnk_788 |= 0x40000000;
        }
        if (v7 == 0x7000) {
            v1->mUnk_788 |= 0x20000000;
        }
        if ((v1->mUnk_788 & 2) != 0 && v1->mUnk_cc.y > 0) {
            v1->func_ov010_02108dc8(0);
            v1->mUnk_b82 = 0;
        }
        if ((v1->mUnk_778 & 0x400000) == 0 && (v1->mUnk_778 & 0x60000) == 0) {
            if (v1->mUnk_b4 < 0) {
                if ((v1->mUnk_788 & 0x400) != 0) {
                    v1->mUnk_b4 = 0;
                    v1->mUnk_b8 = 0;
                }
            } else if (v1->mUnk_b4 > 0) {
                if ((v1->mUnk_788 & 0x800) != 0) {
                    v1->mUnk_b4 = 0;
                    v1->mUnk_b8 = 0;
                }
            }
        }
        if (v1->mUnk_bb2 != 0) {
            v1->mUnk_bbb = 0;
            v1->mUnk_bbc = 0;
        } else {
            u32 v15 = v1->mUnk_1d0.mUnk_7c & 0x30;
            if ((v1->mUnk_788 & 0x20000000) != 0) {
                v1->mUnk_bbb = 0;
            } else if ((v15 & 0x20) != 0) {
                v1->mUnk_788 |= 8;
                if (((UnkStruct_020986e0 *) v1)->func_ov011_0212c8cc() != 0) {
                    if (v1->mUnk_cc.y < 0) {
                        v1->mUnk_bbb = 0x10;
                    }
                }
            } else if ((v1->mUnk_788 & 2) != 0) {
                v1->mUnk_bbb = 0;
            }
            if ((v1->mUnk_788 & 0x40000000) != 0) {
                v1->mUnk_bbc = 0;
            } else if ((v15 & 0x10) != 0) {
                v1->mUnk_788 |= 0x10;
                if (((UnkStruct_020986e0 *) v1)->func_ov011_0212c8bc() != 0) {
                    if (v1->mUnk_cc.y < 0) {
                        v1->mUnk_bbc = 0x10;
                    }
                }
            } else if ((v1->mUnk_788 & 2) != 0) {
                v1->mUnk_bbb = 0;
            }
        }
        if ((v1->mUnk_1d0.mUnk_7c & 0x10000) != 0) {
            v1->mUnk_788 |= 0x40;
        }
        if ((v1->mUnk_1d0.mUnk_7c & 0x20000) != 0) {
            v1->mUnk_788 |= 0x80;
        }
        if ((v1->mUnk_1d0.mUnk_7c & 0x40000) != 0) {
            v1->mUnk_788 |= 0x100;
        }
        if ((v1->mUnk_1d0.mUnk_7c & 0x80000) != 0) {
            v1->mUnk_788 |= 0x200;
        }
        if (func_ov000_020a764c(v1->mUnk_5c.x, v1->mUnk_5c.y + v1->mUnk_808, 0x4000000) != 0) {
            v1->mUnk_790 = 0x400;
        }
        if (func_ov000_020a764c(v1->mUnk_5c.x, v1->mUnk_5c.y + v1->mUnk_80c, 0x4000000) != 0) {
            v1->mUnk_790 = 0x800;
        }
    }
    UnkStruct_02039208 v16;
    if (((UnkStruct_02039208 *) &v1->mUnk_5c)->func_ov000_020a6d3c((UnkStruct_02039208 *) &v16) != 0) {
        v1->mUnk_788 |= 0x2000;
    }
    if (data_ov000_020cacd4[v2] != 0) {
        s32 v17 = ((UnkStruct_020b5ad8 *) data_ov000_020cad40)->func_ov000_020b5ac8(v2);
        if (v17 < 0) {
            if ((v1->mUnk_788 & 0x400) != 0) {
                if (v1->mUnk_5c.x > data_ov000_020cadec[v2]) {
                    v1->mUnk_bb2 = 1;
                    v1->mUnk_bb3 = 6;
                }
            }
        } else if (v17 > 0) {
            if ((v1->mUnk_788 & 0x800) != 0) {
                if (v1->mUnk_5c.x < data_ov000_020cad6c[v2]) {
                    v1->mUnk_bb2 = 1;
                    v1->mUnk_bb3 = 6;
                }
            }
        }
    }
    if (a != 0) {
        v1->func_ov010_02104284();
    }
    if ((v1->mUnk_788 & 1) != 0 || (v1->mUnk_778 & 0x10000) != 0 ||
        func_ov010_021031b4_inline3(v1, data_ov010_02127ad8)) {
        v1->mUnk_7b7 = 0;
        v1->mUnk_7b8 = 0;
        v1->mUnk_778 &= ~0x80000;
        v1->mUnk_780 &= ~0x40000;
        v1->mUnk_77c &= ~0xc0000000;
    } else {
        v1->mUnk_778 |= 0x100000;
    }
    if ((v1->mUnk_788 & 1) != 0) {
        data_ov000_020cacc8[v2] = 1;
        if (v1->mUnk_bb4 != 0 || (v1->mUnk_788 & 0xc00) != 0 || func_ov010_021031b4_inline3(v1, data_ov010_02127d70)) {
            v1->mUnk_9b8 = 0;
        } else {
            v1->mUnk_9b8 = 4;
        }
    } else {
        if ((v1->mUnk_788 & 0xc00) != 0 || v1->mUnk_cc.y > 0) {
            v1->mUnk_9b8 = 0;
        }
        if (func_02043380((u32 *) &v1->mUnk_9b8) != 0) {
            if (v1->mUnk_cc.y < 0) {
                v1->mUnk_cc.y = 0;
            }
        }
    }
    v1->mUnk_724.x = v1->mUnk_5c.x - v1->mUnk_6c.x;
    v1->mUnk_724.y = v1->mUnk_5c.y - v1->mUnk_6c.y;
    v1->mUnk_724.z = v1->mUnk_5c.z - v1->mUnk_6c.z;
    if (a != 0) {
        if ((v1->mUnk_9c4 & 1) != 0) {
            if (v1->func_ov010_02101f50() != 0) {
                return;
            }
        }
        if ((v1->mUnk_9c4 & 2) != 0) {
            if (v1->func_ov010_02101ea4() != 0) {
                return;
            }
        }
        if ((v1->mUnk_9c4 & 4) != 0) {
            if (v1->func_ov010_02101db0() != 0) {
                return;
            }
        }
        if ((v1->mUnk_9c4 & 8) != 0) {
            v1->func_ov010_02101cbc();
        }
    }
}
