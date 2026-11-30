#include "ov130/code_02128d14_ov130.h"
#include "ov130/code_021226e0_ov130.h"
#include "ov130/code_02123c78_ov130.h"
#include "main/code_02001000.h"
#include "main/code_0202509c.h"
#include "main/code_0200e73c.h"
#include "main/code_02009560.h"
#include "main/code_020017bc.h"
#include "code_02046644.h"

inline UnkStruct_020391e8::UnkStruct_020391e8() {}

inline UnkStruct_020391e8::~UnkStruct_020391e8() {}

static inline BOOL func_ov130_02128fb8_inline_a(void) {
    return data_020887fc == 2;
}

static inline BOOL func_ov130_02128fb8_inline_b(void) {
    return data_020887fc == 1;
}

static inline BOOL func_ov130_02128fb8_inline_c(void) {
    return data_02088800 == 2;
}

s32 UnkStruct_02138af8::func_v6() {
    mUnk_338 += 0x800;
    data_0208b5cc = (mUnk_338 >> 12) & 0x1ff;
    mUnk_2f4.func_v2();
    mUnk_64.func_v2();
    for (s32 v1 = 0; v1 < 4; v1++) {
        mUnk_1e4[v1].func_v2();
    }
    for (s32 v2 = 0; v2 < 4; v2++) {
        mUnk_c4[v2].func_v2();
    }
    switch (mUnk_340) {
        case 1: {
            func_ov130_02128e30();

            s32 v3 = data_02088804;
            if (v3 == 4 || (v3 > 1 && mUnk_2f4.func_ov130_02128b14(0) != 0)) {
                if (mUnk_33c == 0) {
                    func_020010a8();
                    mUnk_340 = 2;
                    mUnk_344 = 0;
                    data_0203ab6c = 1;
                } else {
                    func_02001000();
                    mUnk_358 = 1;
                    mUnk_340 = 7;
                }
                func_ov130_02128dc8(151);
                mUnk_2f4.mUnk_11 = 0;
                mUnk_64.mUnk_11 = 0;
                mUnk_64.mUnk_58 = 0;
                break;
            }
            if (func_02046c78() != 0) {
                if (v3 > 1) {
                    func_ov130_02128dc8(150);
                } else {
                    func_ov130_02128dc8(149);
                }
            }
            if (mUnk_64.func_ov130_021242c4(0) == 0 && mUnk_64.func_ov130_021242c4(-1) == 0 &&
                (u16) (data_0208883c & 4) == 0) {
                break;
            }
            if (mUnk_33c == 2) {
                func_ov130_02128dc8(147);
                mUnk_340 = 0;
                for (s32 v4 = 0; v4 < 4; v4++) {
                    mUnk_1e4[v4].func_ov130_0212893c();
                }
                if (mUnk_64.mUnk_14 >= 1) {
                    mUnk_64.mUnk_11 = 1;
                }
                data_0208b590 &= ~5;
            } else {
                func_ov130_02128d38();
            }
            break;
        }
        case 0:
        case 3: {
            if (mUnk_64.func_ov130_021242c4(-1) != 0) {
                func_ov130_02128d38();
                break;
            }
            s32 v5 = 0;
            for (s32 v6 = 0; v6 < 4; v6++) {
                u8 *v7 = func_02001050(v6);
                if (v7 != 0) {
                    func_02018220((Unk02088850 *) v7, 1, v6, 0, 0);
                    v5++;
                }
            }
            if (mUnk_348 != v5) {
                s32 v8 = 0;
                for (s32 v9 = 0; v9 < 4; v9++) {
                    if (func_02001050(v9) != 0) {
                        mUnk_1e4[v9].func_ov130_02128968(v5, v8);
                        v8++;
                    } else {
                        mUnk_1e4[v9].func_ov130_02128968(v5, v5);
                    }
                }
            }
            for (s32 v10 = 0; v10 < 4; v10++) {
                if (mUnk_1e4[v10].func_ov130_021245d0(-1) != 0) {
                    if (func_0200f1b4((u8) v10) == 0) {
                        break;
                    }
                    func_ov130_02128dc8(153);
                    mUnk_1e4[v10].func_ov130_021247b8();
                    mUnk_1e4[v10].mUnk_11 = 0;
                    mUnk_348 = v10;
                    for (s32 v11 = 0; v11 < 4; v11++) {
                        if (v11 == v10) {
                            mUnk_1e4[v11].func_ov130_02128968(1, 0);
                        } else {
                            mUnk_1e4[v11].func_ov130_0212893c();
                        }
                    }
                    func_ov130_021232bc(30);
                    if (mUnk_33c == 3) {
                        mUnk_340 = 4;
                    } else {
                        data_0208b590 |= 5;
                        mUnk_340 = 1;
                    }
                    data_0203ab6c = 1;
                    break;
                }
            }
            break;
        }
        case 4:
            if (func_020461c0() != 0) {
                func_ov130_02128dc8(148);
                mUnk_344 = 180;
                mUnk_340 = 5;
                break;
            }
            if (func_ov130_02128fb8_inline_a() == 0) {
                mUnk_340 = 6;
                mUnk_344 = 0;
                func_ov130_02128dc8(151);
                mUnk_64.mUnk_58 = 0;
                mUnk_1e4[mUnk_348].func_ov130_0212893c();
                break;
            }
            if (func_02046220() != 0) {
                break;
            }
            if (mUnk_64.func_ov130_021242c4(-1) == 0) {
                break;
            }
            func_ov130_02128d50();
            mUnk_64.mUnk_10 = 0;
            mUnk_64.func_ov130_02124794();
            break;
        case 5:
            mUnk_344 -= 1;
            if (mUnk_344 == 0) {
                func_ov130_02128d50();
            }
            break;
        case 2:
            func_ov130_02128d14();
            if (func_ov130_02128fb8_inline_b() == 0) {
                mUnk_340 = 6;
                mUnk_344 = 0;
                func_02009800();
                mUnk_356 = 1;
                break;
            }
            mUnk_344 += 1;
            if (mUnk_344 >= 0x708) {
                data_0208883c |= 0x8000;
            }
            break;
        case 6:
            func_ov130_02128d14();
            if (func_ov130_02128fb8_inline_c() != 0) {
                if (func_02046c78() != 0) {
                    func_02046b80();
                }
                data_0208b590 &= ~5;
                func_0200edd4(2);
                mUnk_340 = 7;
                mUnk_344 = 0;
                mUnk_350 = 1;
                mUnk_358 = 1;
                break;
            }
            mUnk_344 += 1;
            if (mUnk_344 >= 900) {
                data_0208883c |= 0x8000;
            }
            break;
        case 7:
            func_ov130_02128d14();
            if (mUnk_354 >= 300) {
                if (func_ov130_02128fb8_inline_c() != 0) {
                    func_ov130_02123688(30);
                    data_ov130_0213ac60 = 0;
                    mUnk_340 = 8;
                    mUnk_344 = 32;
                }
            }
            break;
        case 8:
            mUnk_344 -= 1;
            if (mUnk_344 == 0) {
                func_ov130_02122d88();
                func_ov130_02122f60();
                func_ov130_02122f74(2);
                func_0200e7c4(0);
                mUnk_340 = 9;
                mUnk_344 = 60;
            }
            break;
        case 9:
            if (func_0200e7ac(0) == 0) {
                mUnk_344 -= 1;
                if (mUnk_344 == 0) {
                    data_0208883c |= 0x8000;
                }
                break;
            }
            func_0200e7b8(0);
            func_0200e748();
            func_0200edd4(1);
            data_ov130_02137de4 = 0x14a;
            mUnk_340 = 12;
            break;
        case 12:
            func_02024bec(data_ov130_02137de4, 0, 0x7fff);
            mUnk_340 = 15;
            break;
        case 13: {
            BOOL v13 = 0;
            BOOL v12 = 0;
            u8 v14 = data_020887fc;
            if (v14 != 0 && v14 != 9) {
                v12 = 1;
            }
            if (v12 != 0 && v14 != 8) {
                v13 = 1;
            }
            if (v13 == 0) {
                func_02024bec(0x14d, 0, 0);
                mUnk_340 = 15;
            }
            break;
        }
        case 14:
            if (((BOOL(*)(Unk0208b614 *))((void **) data_0208b614->mUnk_00)[5])(data_0208b614) != 0) {
                data_0208883c |= 0x8000;
            }
            break;
    }
    if (mUnk_340 >= 7 && mUnk_340 < 8) {
        mUnk_344 += 1;
        if (mUnk_344 >= 0x1518) {
            data_0208883c |= 0x8000;
        }
    }
    if (mUnk_350 != 0) {
        mUnk_352 -= 1;
        if (mUnk_352 == 0) {
            func_ov130_02128dc8(152);
            mUnk_350 = 0;
        }
    }
    if (mUnk_358 != 0) {
        mUnk_354 += 1;
        if (mUnk_357 < data_02088804) {
            if (mUnk_354 == 1) {
                UnkStruct_020391e8 v15(0x80000, 0x60000);
                {
                    UnkStruct_020391e8 v16(0x80000, 0x60000);
                    mUnk_c4[data_020887f0].func_ov130_021244e8(&v16, 0x20000);
                }
                Unk02088850 *v17 = &data_02088850[data_020887f0];
                if (v17->mUnk_1d == 0) {
                    v17 = 0;
                }
                func_02018220(v17, 1, data_020887f0, 0, 0);
            } else if (mUnk_354 == 180) {
                mUnk_357 = data_02088804;
                for (s32 v18 = 0; v18 < mUnk_357; v18++) {
                    ((UnkStruct_02123c30 *) &mUnk_c4[v18])->func_ov130_02123c98();
                    mUnk_c4[v18].func_ov130_02123e18();
                }
            }
        }
    }
    return 1;
}
