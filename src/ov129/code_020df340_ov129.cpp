#include "ov129/code_020ddc4c_ov129.h"
#include "main/code_0202509c.h"
#include "main/code_02021108.h"
#include "code_020459ac.h"

// non-matching: regs, sched: ldrb r2, [r2, r3] then lsl r2 and str [+0x3e4] before the second ldrb r1, [r1, r3], not
// both ldrb (r1, r2) before the first lsl; 7 words differ (first +0x78)
void UnkStruct_020def04::func_ov129_020df340() {
    if (mUnk_2428 > 0) {
        mUnk_2428 -= 1;
        if (mUnk_2428 <= 0) {
            mUnk_2448 = &UnkStruct_020def04::func_ov129_020df994;
        }
        func_ov129_020dfc48();
        return;
    }
    mUnk_23ec.mUnk_04 = mUnk_23e0.mUnk_04;
    mUnk_23ec.mUnk_08 = mUnk_23e0.mUnk_08;
    s32 v1 = mUnk_2420;
    if (data_0208b4c8[v1].mUnk_00 != 0) {
        mUnk_23e0.mUnk_04 = data_0208b4c8[v1].mUnk_02 << 12;
        mUnk_23e0.mUnk_08 = data_0208b4c8[v1].mUnk_03 << 12;
    }
    s32 v0 = mUnk_23f8;
    if (v0 < 0) {
        if (func_ov129_020dfad4()) {
            func_ov130_021232a8(128);
            mUnk_2448 = &UnkStruct_020def04::func_ov129_020df994;
        } else {
            BOOL v2 = 0;
            if (data_0208b4c8[mUnk_2420].mUnk_00 != 0) {
                if (data_0208b4c8[mUnk_2420].mUnk_01 != 0) {
                    v2 = 1;
                }
            }
            if (v2) {
                for (s32 i = 0; i < 21; i++) {
                    if (mUnk_097c[i].mUnk_00 != 0 && mUnk_097c[i].mUnk_02 != 1 && mUnk_097c[i].mUnk_01 != 1) {
                        Unk020391e8 v3;
                        func_02045fb8(&v3, (Unk020391e8 *) &mUnk_097c[i].mUnk_08, &mUnk_23e0.mUnk_04);
                        BOOL v4 = func_02045e10(&v3) < 0x18000 ? 1 : 0;
                        v3.mUnk_00 = data_020391e8;
                        if (v4) {
                            func_ov130_021232a8(239);
                            mUnk_097c[i].mUnk_02 = 1;
                            mUnk_097c[i].mUnk_14.mUnk_04 = 0;
                            mUnk_097c[i].mUnk_14.mUnk_08 = 0;
                            mUnk_23f8 = i;
                            mUnk_097c[i].mUnk_20.mUnk_04 = mUnk_23e0.mUnk_04;
                            mUnk_097c[i].mUnk_20.mUnk_08 = mUnk_23e0.mUnk_08;
                            func_ov129_020dfbe4(-1);
                            mUnk_2418 = 2;
                            mUnk_0e68.func_ov130_02125750();
                            mUnk_0ea0.func_ov130_02125750();
                            break;
                        }
                    }
                }
                if (mUnk_23f8 < 0) {
                    for (s32 i = 0; i < 21; i++) {
                        if (mUnk_097c[i].mUnk_00 != 0 && mUnk_097c[i].mUnk_02 != 1 &&
                            mUnk_2420 == mUnk_097c[i].mUnk_04) {
                            Unk020391e8 v5;
                            func_02045fb8(&v5, (Unk020391e8 *) &mUnk_097c[i].mUnk_08, &mUnk_23e0.mUnk_04);
                            BOOL v6 = func_02045e10(&v5) < 0x18000 ? 1 : 0;
                            v5.mUnk_00 = data_020391e8;
                            if (v6) {
                                mUnk_097c[i].mUnk_02 = 1;
                                mUnk_097c[i].mUnk_14.mUnk_04 = 0;
                                mUnk_097c[i].mUnk_14.mUnk_08 = 0;
                                mUnk_23f8 = i;
                                mUnk_097c[i].mUnk_20.mUnk_04 = mUnk_23e0.mUnk_04;
                                mUnk_097c[i].mUnk_20.mUnk_08 = mUnk_23e0.mUnk_08;
                                break;
                            }
                        }
                    }
                }
            }
        }
    } else {
        BOOL v7 = 0;
        if (data_0208b4c8[mUnk_2420].mUnk_00 != 0) {
            Unk020391e8 v8;
            func_02045fb8(&v8, (Unk020391e8 *) &mUnk_23e0, &mUnk_23ec.mUnk_04);
            UnkStruct_020391e8 *v10 = &mUnk_097c[mUnk_23f8].mUnk_08;
            v10->mUnk_04 += v8.mUnk_04;
            v10->mUnk_08 += v8.mUnk_08;
            v8.mUnk_00 = data_020391e8;
        } else {
            if (mUnk_097c[v0].mUnk_01 == 0) {
                mUnk_097c[v0].mUnk_01 = 1;
                if (mUnk_097c[mUnk_23f8].mUnk_03 == 0) {
                    v7 = 1;
                    mUnk_097c[mUnk_23f8].mUnk_03 = 1;
                    mUnk_0ed8.func_ov127_0209f620();
                }
            }
            mUnk_097c[mUnk_23f8].mUnk_02 = 0;
            mUnk_23f8 = -1;
        }
        if (v7) {
            mUnk_2414 -= 1;
            mUnk_2424 += 1;
            if (mUnk_2414 > 0) {
                if (mUnk_2424 == 1) {
                    if (mUnk_2420 == data_020887f0) {
                        mUnk_23fe = 1;
                    }
                } else if (mUnk_2424 >= 3) {
                    mUnk_23fe = 0;
                    mUnk_2428 = 30;
                }
            } else {
                func_ov130_02122d50();
                mUnk_23fe = 0;
            }
            if (mUnk_23fc == 1) {
                mUnk_23fc = 0;
                if (mUnk_2414 >= 1) {
                    func_ov129_020dfbe4(19);
                    mUnk_2418 = 3;
                    if (mUnk_241c >= 0) {
                        mUnk_0ea0.func_ov130_02125750();
                        mUnk_0ea0.mUnk_31 = 1;
                    }
                    mUnk_241c = 1;
                    func_ov130_021232a8(234);
                }
            } else {
                mUnk_23fc = 1;
                if (mUnk_2414 >= 1) {
                    func_ov129_020dfbe4(16);
                    mUnk_2418 = 1;
                    func_ov130_021232a8(233);
                    mUnk_0e68.func_ov130_02125750();
                    mUnk_0e68.mUnk_31 = 1;
                    mUnk_241c = 0;
                }
            }
            mUnk_2408 = 60;
        }
    }
    if (mUnk_2414 <= 0 && mUnk_23fd == 1) {
        if (mUnk_2410 > 0) {
            mUnk_2410 -= 1;
            if (mUnk_2410 <= 0) {
                mUnk_2448 = &UnkStruct_020def04::func_ov129_020df258;
            }
        } else {
            func_ov127_020996ac(47);
            mUnk_240c = -1;
            if (mUnk_23fc == 1) {
                mUnk_2418 = 0;
                func_ov129_020dfbe4(18);
                func_ov130_021232a8(237);
                mUnk_2430 = 2;
            } else {
                mUnk_2418 = 4;
                func_ov129_020dfbe4(17);
                func_ov130_021232a8(236);
                mUnk_2430 = 3;
            }
            mUnk_2410 = 60;
        }
    }
    func_ov129_020dfc48();
}
