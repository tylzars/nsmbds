#include "ov010/code_02106c04.h"
#include "ov000/code_020a6c28.h"
#include "ov000/code_020a6568.h"
#include "ov011/code_0212b160.h"
#include "ov010/code_02108bec.h"

static inline BOOL func_ov010_02106c04_inline1(UnkStruct_021284e8 *a) {
    return a->mUnk_7ac == 3;
}

static inline BOOL func_ov010_02106c04_inline2(UnkStruct_021284e8 *a) {
    return a->mUnk_7a9 == 1;
}

static inline BOOL func_ov010_02106c04_inline3(UnkStruct_021284e8 *a) {
    return a->mUnk_7ac == 4;
}

static inline BOOL func_ov010_02106c04_inline4(UnkStruct_021284e8 *a) {
    return data_0208b350[a->mUnk_11e] != 0;
}

static inline BOOL func_ov010_02106c04_inline5(s32 a) {
    if (a < 0) {
        a = -a;
    }
    return a < 0x800;
}

static inline BOOL func_ov010_02106c04_inline6(u8 a) {
    return (u8) (a & 1) != 0;
}

// non-matching: moveq r5, #4096 at +0x104 and moveq r7, #5120 then beq 0x11c, not bne 0x114 then mov r5, mov r7 and b
// 0x120; size 0x5d8 vs 0x5dc
void UnkStruct_021284e8::func_ov010_02106c04() {
    if ((mUnk_77c & 2) != 0) {
        return;
    }
    if (mUnk_bbe != 0) {
        return;
    }
    s32 v1 = func_ov011_0212c61c();
    if (v1 != 0) {
        u8 v2 = data_ov011_0212e224[v1];
        s32 v3 = data_ov011_0212e230[v2];
        if (func_ov010_02106c04_inline1(this)) {
            s32 v4;
            if (mUnk_7bf == 1) {
                v4 = mUnk_6bc->mUnk_14 * v3;
            } else {
                v4 = mUnk_6bc->mUnk_04 * v3;
            }
            mUnk_b8 = MUL_FIXED12_ROUNDED(v4, ((UnkStruct_020a6c28 *) &mUnk_1d0)->func_ov000_020a7e44(v2));
        } else {
            if ((mUnk_788 & 1) == 0) {
                s32 v5 = mUnk_b4;
                s32 v6;
                s32 v7;
                if ((mUnk_778 & 0x80000000) != 0) {
                    mUnk_b8 = v3 * 0x1800;
                } else {
                    if (mUnk_7bf == 1) {
                        v6 = mUnk_6bc->mUnk_14;
                        v7 = mUnk_6bc->mUnk_18;
                    } else if (mUnk_bc3 != 0 && mUnk_bc3 == 1) {
                        v6 = 0x1000;
                        v7 = 0x1400;
                    } else {
                        v6 = mUnk_6bc->mUnk_04;
                        v7 = mUnk_6bc->mUnk_0c;
                    }
                    if (v3 < 0) {
                        s32 v9 = -v7;
                        if (v5 <= v9) {
                            mUnk_b8 = v9;
                        } else if (func_ov011_0212c768() != 0) {
                            mUnk_b8 = v9;
                        } else {
                            s32 v10 = mUnk_b4;
                            s32 v11 = -v6;
                            if (v10 < v11) {
                                mUnk_b8 = v10;
                            } else {
                                mUnk_b8 = v11;
                            }
                        }
                    } else if (v5 >= v7) {
                        mUnk_b8 = v7;
                    } else if (func_ov011_0212c768() != 0) {
                        mUnk_b8 = v7;
                    } else {
                        s32 v10 = mUnk_b4;
                        if (v10 > v6) {
                            mUnk_b8 = v10;
                        } else {
                            mUnk_b8 = v6;
                        }
                    }
                }
            } else {
                if (func_ov010_02106c04_inline2(this)) {
                    if ((mUnk_77c & 0x8000) != 0) {
                        s32 v6;
                        if (func_ov011_0212c768() != 0 && (mUnk_77c & 0x10000) == 0) {
                            v6 = v3 * 0x1900;
                            if ((mUnk_790 & 1) != 0) {
                                mUnk_b8 = v6;
                            } else {
                                mUnk_b8 = MUL_FIXED12_ROUNDED(
                                    v6, ((UnkStruct_020a6c28 *) &mUnk_1d0)->func_ov000_020a7e20(v2));
                            }
                        } else {
                            if (mUnk_7bf == 1) {
                                v6 = mUnk_6bc->mUnk_14 * v3;
                            } else {
                                v6 = mUnk_6bc->mUnk_04 * v3;
                            }
                            if ((mUnk_790 & 1) != 0) {
                                mUnk_b8 = v6;
                            } else {
                                mUnk_b8 = MUL_FIXED12_ROUNDED(
                                    v6, ((UnkStruct_020a6c28 *) &mUnk_1d0)->func_ov000_020a7e44(v2));
                            }
                        }
                    } else {
                        s32 v6 = v3 * 0xc00;
                        if ((mUnk_790 & 1) != 0) {
                            mUnk_b8 = v6;
                        } else {
                            mUnk_b8 =
                                MUL_FIXED12_ROUNDED(v6, ((UnkStruct_020a6c28 *) &mUnk_1d0)->func_ov000_020a7e44(v2));
                        }
                    }
                } else {
                    s32 v6;
                    if ((mUnk_788 & 0x800000) == 0 && func_ov011_0212c768() != 0) {
                        if (mUnk_7bf == 1) {
                            v6 = mUnk_6bc->mUnk_18 * v3;
                        } else if (func_ov010_02106c04_inline4(this)) {
                            v6 = mUnk_6bc->mUnk_10 * v3;
                        } else {
                            v6 = mUnk_6bc->mUnk_0c * v3;
                        }
                        if ((mUnk_790 & 1) != 0) {
                            mUnk_b8 = v6;
                        } else {
                            mUnk_b8 =
                                MUL_FIXED12_ROUNDED(v6, ((UnkStruct_020a6c28 *) &mUnk_1d0)->func_ov000_020a7e20(v2));
                        }
                    } else {
                        if (mUnk_7bf == 1) {
                            v6 = mUnk_6bc->mUnk_14 * v3;
                        } else {
                            v6 = mUnk_6bc->mUnk_04 * v3;
                        }
                        if ((mUnk_790 & 1) != 0) {
                            mUnk_b8 = v6;
                        } else {
                            mUnk_b8 =
                                MUL_FIXED12_ROUNDED(v6, ((UnkStruct_020a6c28 *) &mUnk_1d0)->func_ov000_020a7e44(v2));
                        }
                        if ((mUnk_788 & 0x800000) != 0) {
                            s32 v7 = mUnk_b8;
                            s32 v8 = mUnk_b4;
                            if (((v8 ^ v7) & 0x80000000) == 0) {
                                if (v7 < 0) {
                                    if (v8 < v7) {
                                        mUnk_b4 = v7;
                                    }
                                } else if (v7 > 0) {
                                    if (v8 > v7) {
                                        mUnk_b4 = v7;
                                    }
                                }
                            }
                        }
                    }
                }
                if ((mUnk_790 & 1) != 0) {
                    if (func_ov010_02106c04_inline3(this)) {
                        mUnk_b8 = mUnk_b8 >> 1;
                    } else {
                        mUnk_b8 = mUnk_b8 >> 2;
                    }
                    s32 v7 = mUnk_b8;
                    s32 v8 = mUnk_b4;
                    if (((v8 ^ v7) & 0x80000000) == 0) {
                        if (v7 < 0) {
                            if (v8 < v7) {
                                mUnk_b4 = v7;
                            }
                        } else if (v7 > 0) {
                            if (v8 > v7) {
                                mUnk_b4 = v7;
                            }
                        }
                    }
                }
            }
        }
    } else {
        BOOL v13 = func_ov010_02106c04_inline5(mUnk_b4);
        if (v13) {
            v13 = func_ov010_02106c04_inline6(mUnk_1d0.mUnk_ac);
        }
        if (v13) {
            mUnk_b4 = 0;
            mUnk_b8 = 0;
        } else if (((UnkStruct_020a6c28 *) &mUnk_1d0)->func_ov000_020a6bd0() != 0) {
            if (((UnkStruct_020a6c28 *) &mUnk_1d0)->func_ov000_020a7fd4() != 0) {
                mUnk_b8 = -0x400;
            } else {
                mUnk_b8 = 0x400;
            }
        } else {
            mUnk_b8 = 0;
        }
    }
    if (mUnk_7ac != 3) {
        return;
    }
    if ((mUnk_788 & 0x80000000) != 0) {
        if (mUnk_b8 < 0) {
            s32 v14 = -0x3000;
            mUnk_b8 = v14;
            if (mUnk_b4 < v14) {
                mUnk_b4 = v14;
            }
        } else if (mUnk_b8 > 0) {
            s32 v14 = 0x3000;
            mUnk_b8 = v14;
            if (mUnk_b4 > v14) {
                mUnk_b4 = v14;
            }
        }
    } else if ((mUnk_788 & 0x4000000) != 0) {
        if (mUnk_b8 < 0) {
            s32 v14 = -0x2c00;
            mUnk_b8 = v14;
            if (mUnk_b4 < v14) {
                mUnk_b4 = v14;
            }
        } else if (mUnk_b8 > 0) {
            s32 v14 = 0x2c00;
            mUnk_b8 = v14;
            if (mUnk_b4 > v14) {
                mUnk_b4 = v14;
            }
        }
    }
}
