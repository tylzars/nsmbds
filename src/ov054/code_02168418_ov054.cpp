#include "ov054/code_02168418_ov054.h"
#include "ov010/code_02108bec.h"

static inline BOOL func_ov054_02168418_inline(s16 *a, s32 b) {
    return a[b] != 0;
}

BOOL UnkStruct_0217084c::func_ov054_02168418() {
    s8 v1 = mUnk_41a;
    if (v1 == 0) {
        mUnk_41a = v1 + 1;
    } else if (v1 != -1) {
        u8 v2 = 0;
        if (mUnk_415 == 0xff) {
            v2 |= 1;
        } else {
            s32 v3[4];
            u8 v6;
            UnkStruct_021284e8 *v7;
            UnkStruct_021284e8 *v8;
            UnkStruct_02039208 *v9;
            UnkStruct_02039208 *v10;
            func_0201eef8(mUnk_415, v3);
            s32 v4 = v3[0] + v3[2];
            s32 v5 = v3[1] - v3[3];
            if (mUnk_419 != 0) {
                v6 = mUnk_419 - 1;
                if (func_020202a0() == 2) {
                    v7 = func_02020608(0);
                    v8 = func_02020608(1);
                    if (v6 == v7->mUnk_11e || v6 == v8->mUnk_11e) {
                        if (v6 == v8->mUnk_11e) {
                            v7 = v8;
                        }
                        v9 = &v7->mUnk_5c;
                        if (v3[0] <= v9->x && v9->x <= v4 && v3[1] >= v9->y && v9->y >= v5) {
                            v2 |= 1;
                        }
                    }
                } else {
                    v7 = (UnkStruct_021284e8 *) func_020205ec();
                    if (v6 == v7->mUnk_11e) {
                        v9 = &v7->mUnk_5c;
                        if (v3[0] <= v9->x && v9->x <= v4 && v3[1] >= v9->y && v9->y >= v5) {
                            v2 |= 1;
                        }
                    }
                }
            } else {
                if (func_020202a0() == 2) {
                    v7 = func_02020608(v2);
                    v8 = func_02020608(1);
                    v9 = &v7->mUnk_5c;
                    v10 = &v8->mUnk_5c;
                    if (v3[0] <= v9->x && v9->x <= v4 && v3[1] >= v9->y && v9->y >= v5) {
                        v2 |= 1;
                    }
                    if (v3[0] <= v10->x && v10->x <= v4 && v3[1] >= v10->y && v10->y >= v5) {
                        v2 |= 1;
                    }
                } else {
                    v7 = (UnkStruct_021284e8 *) func_020205ec();
                    v9 = &v7->mUnk_5c;
                    if (v3[0] <= v9->x && v9->x <= v4 && v3[1] >= v9->y && v9->y >= v5) {
                        v2 |= 1;
                    }
                }
            }
        }
        if (mUnk_416 == 0xff) {
            v2 |= 2;
        } else if (func_ov054_02168bac() != 0) {
            v2 |= 2;
        }
        if (mUnk_417 == 0) {
            v2 |= 4;
        } else {
            if (mUnk_419 != 0) {
                u8 v6 = mUnk_419 - 1;
                if (func_020202a0() == 2) {
                    UnkStruct_021284e8 *v7 = func_02020608(0);
                    UnkStruct_021284e8 *v8 = func_02020608(1);
                    if (v6 == v7->mUnk_11e || v6 == v8->mUnk_11e) {
                        if (v6 == v8->mUnk_11e) {
                            v7 = v8;
                        }
                        u16 v13 = data_ov054_0216c43c[mUnk_417 - 1];
                        if (v13 == v7->mUnk_7ac) {
                            v2 |= 4;
                        }
                    }
                } else {
                    UnkStruct_021284e8 *v7 = (UnkStruct_021284e8 *) func_020205ec();
                    if (mUnk_417 >= 7) {
                        if (func_ov054_02168418_inline(data_0208b350, v7->mUnk_11e)) {
                            v2 |= 4;
                        }
                    } else if (v6 == v7->mUnk_11e) {
                        u16 v13 = data_ov054_0216c43c[mUnk_417 - 1];
                        if (v13 == v7->mUnk_7ac) {
                            v2 |= 4;
                        }
                    }
                }
            } else {
                if (func_020202a0() == 2) {
                    UnkStruct_021284e8 *v7 = func_02020608(0);
                    UnkStruct_021284e8 *v8 = func_02020608(1);
                    u16 v9 = data_ov054_0216c43c[mUnk_417 - 1];
                    if (v9 == v7->mUnk_7ac) {
                        v2 |= 4;
                    }
                    if (v9 == v8->mUnk_7ac) {
                        v2 |= 4;
                    }
                } else {
                    UnkStruct_021284e8 *v7 = (UnkStruct_021284e8 *) func_020205ec();
                    if (mUnk_417 >= 7) {
                        if (func_ov054_02168418_inline(data_0208b350, v7->mUnk_11e)) {
                            v2 |= 4;
                        }
                    } else {
                        u16 v13 = data_ov054_0216c43c[mUnk_417 - 1];
                        if (v13 == v7->mUnk_7ac) {
                            v2 |= 4;
                        }
                    }
                }
            }
        }
        if (mUnk_418 == 0) {
            v2 |= 8;
        } else {
            if (mUnk_419 != 0) {
                u8 v6 = mUnk_419 - 1;
                if (func_020202a0() == 2) {
                    UnkStruct_021284e8 *v7 = func_02020608(0);
                    UnkStruct_021284e8 *v8 = func_02020608(1);
                    if (v6 == v7->mUnk_11e || v6 == v8->mUnk_11e) {
                        if (v6 == v8->mUnk_11e) {
                            v7 = v8;
                        }
                        u8 v9 = mUnk_418;
                        if (v9 == 1) {
                            if ((v7->mUnk_1d0.mUnk_7c & 0x1f40) != 0) {
                                v2 |= 8;
                            }
                        }
                        if (v9 == 2) {
                            if ((v7->mUnk_1d0.mUnk_7c & 0x1f40) == 0) {
                                v2 |= 8;
                            }
                        } else if (v9 == 3) {
                            if ((v7->mUnk_778 & 0x10000) != 0) {
                                v2 |= 8;
                            }
                        }
                    }
                } else {
                    UnkStruct_021284e8 *v7 = (UnkStruct_021284e8 *) func_020205ec();
                    if (v6 == v7->mUnk_11e) {
                        u8 v9 = mUnk_418;
                        if (v9 == 1) {
                            if ((v7->mUnk_1d0.mUnk_7c & 0x1f40) != 0) {
                                v2 |= 8;
                            }
                        }
                        if (v9 == 2) {
                            if ((v7->mUnk_1d0.mUnk_7c & 0x1f40) == 0) {
                                v2 |= 8;
                            }
                        } else if (v9 == 3) {
                            if ((v7->mUnk_778 & 0x10000) != 0) {
                                v2 |= 8;
                            }
                        }
                    }
                }
            } else {
                if (func_020202a0() == 2) {
                    UnkStruct_021284e8 *v7 = func_02020608(0);
                    UnkStruct_021284e8 *v8 = func_02020608(1);
                    u8 v9 = mUnk_418;
                    if (v9 == 1) {
                        if ((v7->mUnk_1d0.mUnk_7c & 0x1f40) != 0) {
                            v2 |= 8;
                        }
                        if ((v8->mUnk_1d0.mUnk_7c & 0x1f40) != 0) {
                            v2 |= 8;
                        }
                    } else if (v9 == 2) {
                        if ((v7->mUnk_1d0.mUnk_7c & 0x1f40) == 0) {
                            v2 |= 8;
                        }
                        if ((v8->mUnk_1d0.mUnk_7c & 0x1f40) == 0) {
                            v2 |= 8;
                        }
                    } else if (v9 == 3) {
                        if ((v7->mUnk_778 & 0x10000) != 0) {
                            v2 |= 8;
                        }
                        if ((v8->mUnk_778 & 0x10000) != 0) {
                            v2 |= 8;
                        }
                    }
                } else {
                    UnkStruct_021284e8 *v7 = (UnkStruct_021284e8 *) func_020205ec();
                    u8 v9 = mUnk_418;
                    if (v9 == 1) {
                        if ((v7->mUnk_1d0.mUnk_7c & 0x1f40) != 0) {
                            v2 |= 8;
                        }
                    }
                    if (v9 == 2) {
                        if ((v7->mUnk_1d0.mUnk_7c & 0x1f40) == 0) {
                            v2 |= 8;
                        }
                    } else if (v9 == 3) {
                        if ((v7->mUnk_778 & 0x10000) != 0) {
                            v2 |= 8;
                        }
                    }
                }
            }
        }
        u64 v10 = mUnk_3f8 & data_0208af3c;
        u8 v12 = 0;
        u32 v11 = (mUnk_408 >> 4) & 0xf;
        if (v2 == 0xf) {
            if ((mUnk_408 & 1) != 0) {
                if (v10 != 0) {
                    func_ov000_020995a4(mUnk_414, 0, 0, 0, 0);
                    v12++;
                }
            } else {
                if (v10 == 0) {
                    func_ov000_020995a4(mUnk_414, 0, 1, 0, 0);
                    v12++;
                }
            }
            if (v11 == 0 && v12 != 0) {
                ((UnkStruct_0201325c *) this)->func_0204d08c();
            }
        } else if (v11 == 2) {
            if ((mUnk_408 & 1) != 0) {
                if (v10 == 0) {
                    func_ov000_020995a4(mUnk_414, 0, 1, 0, 0);
                }
            } else {
                if (v10 != 0) {
                    func_ov000_020995a4(mUnk_414, 0, 0, 0, 0);
                }
            }
        }
    }
    return 1;
}
