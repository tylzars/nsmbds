#include "ov077/code_021799c0_ov077.h"
#include "main/code_020119e8.h"
#include "ov000/code_020986e0.h"
#include "autoload_3/data_0208b6e8.h"
#include "autoload_2/code_0204c568.h"
#include "main/code_02009560.h"
#include "ov077/unk_types.h"
#include "code_02044cc8.h"
#include "code_0205a094.h"
#include "code_01ffcedc.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

UnkStruct_0201325c *func_ov077_0217c318(void) {
    return new UnkStruct_0217c6b8();
}

BOOL func_ov077_0217c2d4(void) {
    func_02009c64(0x60b, 0);
    func_02009c64(0x60c, 0);
    func_02009c64(0x559, 0);
    return TRUE;
}

BOOL UnkStruct_0217c6b8::SetCurrentFunc(Unk0217c6b8Fn *newFuncEntry) {
    if (mCurrentFuncEntry != newFuncEntry) {
        if (mCurrentFuncEntry != 0) {
            mCurrentFuncStep = -1;
            (this->*(*mCurrentFuncEntry))();
        }
        mPrevFuncEntry = mCurrentFuncEntry;
        mCurrentFuncEntry = newFuncEntry;
        mCurrentFuncStep = 0;
        (this->*(*mCurrentFuncEntry))();
    }
    return TRUE;
}

BOOL UnkStruct_0217c6b8::AdvanceCurrentFuncOrDefault() {
    if (mCurrentFuncEntry == 0) {
        SetCurrentFunc(&data_ov077_0217c818);
    }
    return (this->*(*mCurrentFuncEntry))();
}

void UnkStruct_0217c6b8::func_ov077_0217c0e8() {
    s32 i;
    s32 v4;
    s32 v5;
    UnkStruct_02039208 a;
    a.x = mUnk_5c.x - mUnk_1350.x;
    a.y = mUnk_5c.y - mUnk_1350.y;
    v4 = a.x / 3;
    v5 = a.y / 3;
    if (mUnk_17c3 == 0) {
        a.z = -0x10000;
    } else {
        a.z = mUnk_5c.z - 0x20000;
    }
    mUnk_1370[2] = mUnk_1350;
    mUnk_1370[1] = mUnk_1370[2];
    mUnk_1370[1].x = mUnk_1370[1].x + v4;
    mUnk_1370[1].y = mUnk_1370[1].y + v5;
    mUnk_1370[0] = mUnk_1370[1];
    mUnk_1370[0].x = mUnk_1370[0].x + v4;
    mUnk_1370[0].y = mUnk_1370[0].y + v5;
    for (i = 0; i < 3; i++) {
        mUnk_1370[i].z = a.z - i * 0x1000;
    }
}

void UnkStruct_0217c6b8::ResolveContactWithPlayer(UnkStruct_020a4820 *a, UnkStruct_020986e0 *b) {
    if (GetBlueShellSlideKind(b) == 1) {
        return;
    }
    s32 v1 = func_ov000_0209a80c(a, 0x480, 0, 1);
    if (v1 == 1) {
        UnkStruct_020986e0::ReactToEnemyContact();
        mUnk_340 = 0;
        mUnk_cc.y = mUnk_cc.y >> 1;
        SetCurrentFunc(&data_ov077_0217c800);
        return;
    }
    if (v1 != 0) {
        return;
    }
    if (b->func_v25(this, 0, 0x4000, 0) == 0) {
        return;
    }
    mUnk_17c2 = func_ov000_020a0444(b);
    mUnk_3d2 = 2;
    b->mUnk_b4 = 0;
}

void UnkStruct_0217c6b8::ReactToProjectile() {
    UnkStruct_020986e0::ReactToProjectile();
    mUnk_340 = 0;
    SetCurrentFunc(&data_ov077_0217c800);
}

void UnkStruct_0217c6b8::ReactToPlayerAttack() {
    UnkStruct_020986e0::ReactToPlayerAttack();
    mUnk_340 = 0;
    SetCurrentFunc(&data_ov077_0217c800);
}

void UnkStruct_0217c6b8::ReactToEnemyContact() {
    UnkStruct_020986e0::ReactToEnemyContact();
    mUnk_340 = 0;
    SetCurrentFunc(&data_ov077_0217c800);
}

void UnkStruct_0217c6b8::ReactToBlueShellSlide() {
    UnkStruct_020986e0::ReactToBlueShellSlide();
    mUnk_340 = 0;
    SetCurrentFunc(&data_ov077_0217c800);
}

void UnkStruct_0217c6b8::StartDefeatedFlight(s32 a, s32 b, s32 c, u8 d) {
    UnkStruct_020986e0::StartDefeatedFlight(a, b, c, d);
    mUnk_340 = 0;
    SetCurrentFunc(&data_ov077_0217c800);
}

s32 UnkStruct_0217c6b8::ReactToHazard() {
    mUnk_dc.y = -0x4000;
    StartSoundId(0x70, &mUnk_5c);
    UnkStruct_020986e0::StartDefeatedFlight(data_ov000_020c4ed4[mUnk_3e2], 0x3000, -0x300, 0);
    mUnk_340 = 0;
    return SetCurrentFunc(&data_ov077_0217c800);
}

void UnkStruct_0217c6b8::ReactToPowerThreeContact() {
    UnkStruct_020986e0::ReactToPowerThreeContact();
    mUnk_340 = 0;
    SetCurrentFunc(&data_ov077_0217c800);
}

BOOL UnkStruct_0217c6b8::func_ov077_0217be28() {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep = mCurrentFuncStep + 1;
        mUnk_17b8 = 0x28;
    } else if (mCurrentFuncStep != -1) {
        if (mUnk_17b8 != 0) {
            mUnk_17b8 = mUnk_17b8 - 1;
        } else {
            SetCurrentFunc(&data_ov077_0217c808);
        }
    }
    return TRUE;
}

BOOL UnkStruct_0217c6b8::func_ov077_0217bcdc() {
    if (mCurrentFuncStep == 0) {
        mUnk_1360.x = data_ov077_0217c49c[mUnk_17b0];
        mUnk_1360.y = data_ov077_0217c4ac[mUnk_17b0];
        StartSoundId(0x7f, &mUnk_5c);
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (mCurrentFuncStep != -1) {
        mUnk_cc.func_ov000_020a0aac_inline(*&mUnk_1360);
        AdvancePositionByAngle();
        u8 v1 = 0;
        if (mUnk_17b0 < 2) {
            if (mUnk_17b0 == 0) {
                if (mUnk_17ac <= mUnk_5c.y) {
                    mUnk_5c.y = mUnk_17ac;
                    v1++;
                }
            } else if (mUnk_17ac >= mUnk_5c.y) {
                mUnk_5c.y = mUnk_17ac;
                v1++;
            }
        } else if (mUnk_17b0 == 2) {
            if (mUnk_17ac <= mUnk_5c.x) {
                mUnk_5c.x = mUnk_17ac;
                v1++;
            }
        } else if (mUnk_17ac >= mUnk_5c.x) {
            mUnk_5c.x = mUnk_17ac;
            v1++;
        }
        if (v1 != 0) {
            SetCurrentFunc(&data_ov077_0217c7e0);
        }
    }
    return TRUE;
}

BOOL UnkStruct_0217c6b8::func_ov077_0217b7c8() {
    if (mCurrentFuncStep == 0) {
        mUnk_1d0.SetBoundsFromObject(this, &data_ov077_0217c48c, &data_ov077_0217c48c, &data_ov077_0217c460, 0);
        mUnk_17b8 = 0x40;
        mUnk_1350.x = mUnk_5c.x;
        mUnk_1350.y = mUnk_5c.y;
        mUnk_1350.z = mUnk_5c.z;
        mUnk_cc.x = 0;
        mUnk_cc.y = 0;
        mUnk_2bd = func_ov000_0209acd4(this, &mUnk_5c) ^ 1;
        mUnk_120.func_ov000_020a46bc();
        mUnk_1298.func_ov000_020a46bc();
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (mCurrentFuncStep == -1) {
        mUnk_5c.z = 0x80000;
    } else {
        if (mUnk_17b0 < 2) {
            s32 v1 = data_ov000_020c4ec8[mUnk_2bd];
            if (mUnk_17b0 == 1) {
                v1 = (s16) (0x8000 - v1);
            }
            if (mUnk_17b4 == 0) {
                if (mUnk_17b8 == 0) {
                    if (ApproachTargetAngleByDivisor(&mUnk_9c.mUnk_06, v1, 3, 0x7000, 0x200) == 0) {
                        mUnk_17b8 = 8;
                        mUnk_17b4 = 2;
                        mUnk_2bd = mUnk_2bd ^ 1;
                    }
                } else {
                    mUnk_17b8 = mUnk_17b8 - 1;
                }
            } else if (mUnk_17b4 == 2) {
                if (mUnk_17b8 == 0) {
                    if (ApproachTargetAngleByDivisor(&mUnk_9c.mUnk_06, v1, 3, 0x7000, 0x200) == 0) {
                        mUnk_17c1 = mUnk_17c1 + 1;
                        if (mUnk_17c1 >= 2) {
                            if (mUnk_2bd == func_ov000_0209acd4(this, &mUnk_5c)) {
                                mUnk_17b8 = 8;
                                mUnk_17b4 = 5;
                            } else {
                                mUnk_2bd = func_ov000_0209acd4(this, &mUnk_5c);
                                mUnk_17b8 = 8;
                                mUnk_17b4 = 4;
                            }
                        } else {
                            mUnk_17b8 = 8;
                            mUnk_17b4 = 0;
                            mUnk_2bd = mUnk_2bd ^ 1;
                        }
                    }
                } else {
                    mUnk_17b8 = mUnk_17b8 - 1;
                }
            } else if (mUnk_17b4 == 4) {
                if (mUnk_17b8 == 0) {
                    if (ApproachTargetAngleByDivisor(&mUnk_9c.mUnk_06, v1, 3, 0x7000, 0x200) == 0) {
                        mUnk_17b8 = 8;
                        mUnk_17b4 = 5;
                    }
                } else {
                    mUnk_17b8 = mUnk_17b8 - 1;
                }
            } else if (mUnk_17b4 == 5) {
                if (mUnk_17b8 == 0) {
                    if (mUnk_1d0.func_ov000_020a917c() == 0) {
                        SetCurrentFunc(&data_ov077_0217c7e8);
                    } else {
                        SetCurrentFunc(&data_ov077_0217c7f0);
                    }
                } else {
                    mUnk_17b8 = mUnk_17b8 - 1;
                }
            }
        } else {
            if (mUnk_17b4 == 0) {
                if (mUnk_17b8 == 0) {
                    if (ApproachTargetAngleByDivisor(&mUnk_9c.mUnk_08, data_ov077_0217c640[mUnk_2bd], 4, 0x4000,
                                                     0x200) == 0) {
                        mUnk_17b8 = 8;
                        mUnk_17b4 = 2;
                        mUnk_2bd = mUnk_2bd ^ 1;
                    }
                } else {
                    mUnk_17b8 = mUnk_17b8 - 1;
                }
            } else if (mUnk_17b4 == 2) {
                if (mUnk_17b8 == 0) {
                    if (ApproachTargetAngleByDivisor(&mUnk_9c.mUnk_08, data_ov077_0217c640[mUnk_2bd], 4, 0x4000,
                                                     0x200) == 0) {
                        mUnk_17c1 = mUnk_17c1 + 1;
                        if (mUnk_17c1 >= 2) {
                            mUnk_2bd = mUnk_17b0 & 1;
                            mUnk_17b8 = 8;
                            mUnk_17b4 = 4;
                        } else {
                            mUnk_17b8 = 8;
                            mUnk_17b4 = 0;
                            mUnk_2bd = mUnk_2bd ^ 1;
                        }
                    }
                } else {
                    mUnk_17b8 = mUnk_17b8 - 1;
                }
            } else if (mUnk_17b4 == 4) {
                if (mUnk_17b8 == 0) {
                    if (ApproachTargetAngleByDivisor(&mUnk_9c.mUnk_08, 0, 4, 0x4000, 0x200) == 0) {
                        mUnk_17b8 = 8;
                        mUnk_17b4 = 5;
                    }
                } else {
                    mUnk_17b8 = mUnk_17b8 - 1;
                }
            } else if (mUnk_17b4 == 5) {
                if (mUnk_17b8 == 0) {
                    mUnk_5c.x = mUnk_5c.x + data_ov077_0217c4cc[mUnk_17b0];
                    mUnk_1350.x = mUnk_5c.x;
                    mUnk_1350.y = mUnk_5c.y;
                    mUnk_1350.z = mUnk_5c.z;
                    mUnk_17c5 = 0;
                    if (mUnk_1d0.func_ov000_020a917c() == 0) {
                        SetCurrentFunc(&data_ov077_0217c7e8);
                    } else {
                        SetCurrentFunc(&data_ov077_0217c7f0);
                    }
                } else {
                    mUnk_17b8 = mUnk_17b8 - 1;
                }
            }
        }
    }
    return TRUE;
}

static inline BOOL func_ov077_0217b078_inline(s32 a, s32 b) {
    return a == b;
}

BOOL UnkStruct_0217c6b8::func_ov077_0217b5f4() {
    if (mCurrentFuncStep == 0) {
        mUnk_1350.x = mUnk_5c.x;
        mUnk_1350.y = mUnk_5c.y;
        mUnk_1350.z = mUnk_5c.z;
        mUnk_17a0 = 0;
        mUnk_17a4 = 0;
        mUnk_17b8 = 5;
        mUnk_c0 = -0x3000;
        mUnk_bc = -0x200;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (mCurrentFuncStep != -1) {
        UnkStruct_02003080 *v1 = &mUnk_13a0[mUnk_17a0];
        v1->x = mUnk_cc.x;
        v1->y = mUnk_cc.y;
        v1->z = mUnk_cc.z;
        mUnk_17a0 = mUnk_17a0 + 1;
        if (mUnk_17a0 >= 64) {
            mUnk_17a0 = 0;
        }
        func_ov000_020a085c();
        AdvancePositionByAngle();
        if (mUnk_17b8 == 0) {
            mUnk_1350.func_ov000_020a0aac_inline(*&mUnk_13a0[mUnk_17a4]);
            mUnk_17a4 = mUnk_17a4 + 1;
            if (mUnk_17a4 >= 64) {
                mUnk_17a4 = 0;
            }
        } else {
            mUnk_17b8 = mUnk_17b8 - 1;
        }
        s32 v2 = 1;
        if (mUnk_17b0 == 1) {
            v2 = 0;
            func_020433f8(&mUnk_9c.mUnk_06, data_ov000_020c4ec8[mUnk_2bd], 0x400);
            if (func_020433f8(&mUnk_9c.mUnk_04, v2, 0x800) != 0) {
                v2 = 1;
            }
        }
        if (mUnk_1d0.func_ov000_020a917c() != 0 && v2 == 1) {
            SetCurrentFunc(&data_ov077_0217c7f8);
        }
    }
    return TRUE;
}

BOOL UnkStruct_0217c6b8::func_ov077_0217b464() {
    if (mCurrentFuncStep == 0) {
        mUnk_bc = -0x200;
        mUnk_dc.y = -0x2000;
        mUnk_cc.y = 0x1000;
        mUnk_17b6 = 0;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (mCurrentFuncStep != -1) {
        if (mUnk_17b6 < 2) {
            if (mUnk_17b6 == 0) {
                func_ov000_020a08a4();
                AdvancePositionByAngle();
                if (mUnk_1d0.func_ov000_020a917c() != 0) {
                    mUnk_cc.y = mUnk_cc.y >> 1;
                    if (mUnk_cc.y < 0x400) {
                        mUnk_cc.y = 0;
                        mUnk_17b6 = 1;
                    }
                }
            }
            mUnk_1350.func_ov000_020a0aac_inline(*&mUnk_13a0[mUnk_17a4]);
            mUnk_17a4 = mUnk_17a4 + 1;
            if (mUnk_17a4 >= 64) {
                mUnk_17a4 = 0;
            }
            if (mUnk_17b6 != 0) {
                if (mUnk_1350.y >= mUnk_5c.y) {
                    mUnk_17b6 = 2;
                    mUnk_17b8 = 4;
                }
            }
        } else if (mUnk_17b8 == 0) {
            if (mUnk_17b0 < 2) {
                SetCurrentFunc(&data_ov077_0217c7f0);
            } else {
                SetCurrentFunc(&data_ov077_0217c810);
            }
        } else {
            mUnk_17b8 = mUnk_17b8 - 1;
        }
    }
    return TRUE;
}

BOOL UnkStruct_0217c6b8::func_ov077_0217b078() {
    if (mCurrentFuncStep == 0) {
        mUnk_17b8 = 1;
        mUnk_17b4 = 0;
        mUnk_17c1 = 0;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (mCurrentFuncStep != -1) {
        if (mUnk_17b0 < 2) {
            if (mUnk_17b4 == 0) {
                if (mUnk_17b8 == 0) {
                    if (func_020433f8(&mUnk_9c.mUnk_06, data_ov000_020c4ec8[mUnk_2bd ^ 1], 0x200) != 0) {
                        mUnk_17b8 = 8;
                        mUnk_17b4 = 2;
                    }
                } else {
                    mUnk_17b8 = mUnk_17b8 - 1;
                }
            } else if (mUnk_17b4 == 2) {
                if (mUnk_17b8 == 0) {
                    if (func_020433f8(&mUnk_9c.mUnk_06, data_ov000_020c4ec8[mUnk_2bd], 0x200) != 0) {
                        mUnk_17c1 = mUnk_17c1 + 1;
                        if (mUnk_17c1 >= 1) {
                            mUnk_2bd = func_ov000_0209acd4(this, &mUnk_5c);
                            if (func_ov077_0217b078_inline(mUnk_2bd, mUnk_17b0)) {
                                mUnk_17b8 = 8;
                                mUnk_17b4 = 5;
                            } else {
                                mUnk_17b8 = 8;
                                mUnk_17b4 = 4;
                            }
                        } else {
                            mUnk_17b8 = 8;
                            mUnk_17b4 = 0;
                        }
                    }
                } else {
                    mUnk_17b8 = mUnk_17b8 - 1;
                }
            } else if (mUnk_17b4 == 4) {
                if (mUnk_17b8 == 0) {
                    if (func_020433f8(&mUnk_9c.mUnk_06, data_ov000_020c4ec8[mUnk_2bd], 0x200) != 0) {
                        mUnk_17b8 = 8;
                        mUnk_17b4 = 5;
                    }
                } else {
                    mUnk_17b8 = mUnk_17b8 - 1;
                }
            } else if (mUnk_17b4 == 5) {
                mUnk_17b8 = mUnk_17b8 - 1;
                if (mUnk_17b8 == 0) {
                    SetCurrentFunc(&data_ov077_0217c7f0);
                }
            }
        } else {
            if (mUnk_17b4 == 0) {
                if (mUnk_17b8 == 0) {
                    s16 v1;
                    if (mUnk_17b0 == 2) {
                        v1 = 0x5000;
                    } else {
                        v1 = -0x5000;
                    }
                    if (func_020433f8(&mUnk_9c.mUnk_06, v1, 0x200) != 0) {
                        mUnk_17b8 = 8;
                        mUnk_17b4 = 2;
                    }
                } else {
                    mUnk_17b8 = mUnk_17b8 - 1;
                }
            } else if (mUnk_17b4 == 2) {
                if (mUnk_17b8 == 0) {
                    s16 v1;
                    if (mUnk_17b0 == 2) {
                        v1 = 0xc00;
                    } else {
                        v1 = -0xc00;
                    }
                    if (func_020433f8(&mUnk_9c.mUnk_06, v1, 0x200) != 0) {
                        mUnk_17c1 = mUnk_17c1 + 1;
                        if (mUnk_17c1 >= 1) {
                            mUnk_2bd = func_ov000_0209acd4(this, &mUnk_5c);
                            if (func_ov077_0217b078_inline(mUnk_2bd, mUnk_17b0)) {
                                mUnk_17b8 = 8;
                                mUnk_17b4 = 5;
                            } else {
                                mUnk_17b8 = 8;
                                mUnk_17b4 = 4;
                            }
                        } else {
                            mUnk_17b8 = 8;
                            mUnk_17b4 = 0;
                        }
                    }
                } else {
                    mUnk_17b8 = mUnk_17b8 - 1;
                }
            } else if (mUnk_17b4 == 4) {
                if (mUnk_17b8 == 0) {
                    if (func_020433f8(&mUnk_9c.mUnk_06, data_ov000_020c4ec8[mUnk_2bd], 0x200) != 0) {
                        mUnk_17b8 = 8;
                        mUnk_17b4 = 5;
                    }
                } else {
                    mUnk_17b8 = mUnk_17b8 - 1;
                }
            } else if (mUnk_17b4 == 5) {
                mUnk_17b8 = mUnk_17b8 - 1;
                if (mUnk_17b8 == 0) {
                    SetCurrentFunc(&data_ov077_0217c7f0);
                }
            }
        }
    }
    return TRUE;
}

BOOL UnkStruct_0217c6b8::func_ov077_0217a3d8() {
    if (mCurrentFuncStep == 0) {
        mUnk_1d0.func_ov000_020a9030(0, mUnk_2bd);
        mUnk_9c.mUnk_08 = mUnk_1d0.mSlopeAngle;
        ((TileContact *) &mUnk_5c0)
            ->SetBoundsFromObject(this, &data_ov077_0217c48c, &data_ov077_0217c48c, &data_ov077_0217c48c, 0);
        ((TileContact *) &mUnk_5c0)->func_ov000_020a9030(0, mUnk_2bd);
        mUnk_5c0.mPosition = &mUnk_678;
        u8 v1 = mUnk_2bd * 2;
        s32 v2 = mUnk_5c.x - data_ov077_0217c690[v1].mUnk_00;
        s32 v3 = mUnk_5c.y - data_ov077_0217c690[v1].mUnk_04;
        s32 v4 = data_ov077_0217c690[v1].mUnk_00;
        s32 v5 = data_ov077_0217c690[v1].mUnk_04;
        s32 i;
        for (i = 56; i < 72; i++) {
            mUnk_688[i].mUnk_04 = mUnk_5c.x;
            mUnk_688[i].mUnk_08 = mUnk_5c.y;
            mUnk_c90[i].mUnk_04 = mUnk_5c.x;
            mUnk_c90[i].mUnk_08 = mUnk_5c.y;
        }
        if (mUnk_2bd == 0) {
            if (i < 128) {
                s32 v6 = MUL_FIXED12_ROUNDED(v4, 0xa80);
                s32 v7 = MUL_FIXED12_ROUNDED(v5, 0xa80);
                for (; i < 128; i++) {
                    mUnk_688[i].mUnk_04 = v2;
                    mUnk_688[i].mUnk_08 = v3;
                    mUnk_c90[i].mUnk_04 = v2;
                    mUnk_c90[i].mUnk_08 = v3;
                    v2 += v6;
                    v3 += v7;
                }
            }
        } else {
            if (i > 0) {
                s32 v6 = MUL_FIXED12_ROUNDED(v4, 0xa80);
                s32 v7 = MUL_FIXED12_ROUNDED(v5, 0xa80);
                for (; i > 0; i--) {
                    mUnk_688[i].mUnk_04 = v2;
                    mUnk_688[i].mUnk_08 = v3;
                    mUnk_c90[i].mUnk_04 = v2;
                    mUnk_c90[i].mUnk_08 = v3;
                    v2 += v6;
                    v3 += v7;
                }
            }
        }
        mUnk_c8d = 64;
        mUnk_1291 = 64;
        if (mUnk_2bd != 0) {
            mUnk_c88 = -1;
            mUnk_c8c = 57;
            mUnk_c8e = 71;
            mUnk_1290 = 57;
            mUnk_1292 = 71;
        } else {
            mUnk_c88 = 1;
            mUnk_c8c = 71;
            mUnk_c8e = 57;
            mUnk_1290 = 71;
            mUnk_1292 = 57;
        }
        mUnk_678.x = mUnk_688[mUnk_c8c].mUnk_04;
        mUnk_678.y = mUnk_688[mUnk_c8c].mUnk_08;
        mUnk_5c.x = mUnk_688[mUnk_c8d].mUnk_04;
        mUnk_5c.y = mUnk_688[mUnk_c8d].mUnk_08;
        mUnk_17ba = mUnk_1d0.mSlopeAngle;
        mUnk_1295 = 8;
        if (mUnk_2bd != 0) {
            mUnk_1295 = -8;
        }
        mUnk_1350.x = mUnk_5c.x;
        mUnk_1350.y = mUnk_5c.y;
        mUnk_1350.z = mUnk_5c.z;
        mUnk_b4 = data_ov000_020c4ec4[mUnk_2bd] * 0xa80;
        mUnk_17a8 = data_ov000_020c4ec4[mUnk_2bd] * 0x600;
        mUnk_17b6 = 0;
        mUnk_1294 = 0;
        mUnk_17c1 = 0;
        mUnk_17c3 = 1;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (mCurrentFuncStep != -1) {
        s32 v2;
        s32 v9;
        s32 v3;
        s32 v4;
        s32 v1;
        v1 = mUnk_17ba;
        if ((v1 & 0x4000) == 0) {
            v3 = mUnk_1370[0].x - mUnk_5c.x;
            v2 = mUnk_1370[0].x - mUnk_1370[2].x;
            if (v2 < 0) {
                v2 = -v2;
            }
            if ((v1 & 0x8000) == 0) {
                if (mUnk_2bd == 0) {
                    v3 = v3 - 0x4000;
                } else {
                    v3 = v3 + 0x4000;
                }
                mUnk_1298.mUnk_14.mUnk_00 = v3;
                mUnk_1298.mUnk_14.mUnk_04 = 0x4000;
            } else {
                if (mUnk_2bd == 0) {
                    v3 = v3 + 0x4000;
                } else {
                    v3 = v3 - 0x4000;
                }
                mUnk_1298.mUnk_14.mUnk_00 = v3;
                mUnk_1298.mUnk_14.mUnk_04 = -0x4000;
            }
            mUnk_1298.mUnk_14.mUnk_08 = v2;
            mUnk_1298.mUnk_14.mUnk_0c = 0x4000;
        } else {
            v3 = mUnk_1370[0].y;
            v4 = v3 - mUnk_5c.y;
            v9 = v3 - mUnk_1370[2].y;
            if (v9 < 0) {
                v9 = -v9;
            }
            if ((v1 & 0x8000) == 0) {
                if (mUnk_2bd == 0) {
                    v4 = v4 - 0x4000;
                } else {
                    v4 = v4 + 0x4000;
                }
                mUnk_1298.mUnk_14.mUnk_00 = -0x4000;
                mUnk_1298.mUnk_14.mUnk_04 = v4;
            } else {
                if (mUnk_2bd == 0) {
                    v4 = v4 + 0x4000;
                } else {
                    v4 = v4 - 0x4000;
                }
                mUnk_1298.mUnk_14.mUnk_00 = 0x4000;
                mUnk_1298.mUnk_14.mUnk_04 = v4;
            }
            mUnk_1298.mUnk_14.mUnk_08 = 0x4000;
            mUnk_1298.mUnk_14.mUnk_0c = v9;
        }
        switch (mUnk_17b6) {
            case 0: {
                UnkStruct_02039208 v6;
                u16 v5 = mUnk_5c0.mSlopeAngle;
                v6.x = MUL_FIXED12_ROUNDED(mUnk_b4, data_02080304[(v5 >> 4) * 2 + 1]);
                v6.y = MUL_FIXED12_ROUNDED(mUnk_b4, data_02080304[(v5 >> 4) * 2]);
                v6.z = 0;
                mUnk_678.func_ov000_020a0aac_inline(v6);
                if (mUnk_5c0.func_ov000_020a8d20() == 0) {
                    mUnk_b4 = 0;
                }
                mUnk_c8c += mUnk_c88;
                mUnk_c8c &= 0x7f;
                mUnk_c8d += mUnk_c88;
                mUnk_c8d &= 0x7f;
                mUnk_c8e += mUnk_c88;
                mUnk_c8e &= 0x7f;
                mUnk_688[mUnk_c8c].mUnk_04 = mUnk_678.x;
                mUnk_688[mUnk_c8c].mUnk_08 = mUnk_678.y;
                mUnk_c90[mUnk_c8c].mUnk_04 = mUnk_678.x;
                mUnk_c90[mUnk_c8c].mUnk_08 = mUnk_678.y;
                mUnk_5c.x = mUnk_688[mUnk_c8d].mUnk_04;
                mUnk_5c.y = mUnk_688[mUnk_c8d].mUnk_08;
                if (mUnk_2bd != 0) {
                    mUnk_9c.mUnk_08 =
                        FX_Atan2Idx(mUnk_688[mUnk_c8e].mUnk_08 - mUnk_678.y, mUnk_688[mUnk_c8e].mUnk_04 - mUnk_678.x);
                } else {
                    mUnk_9c.mUnk_08 =
                        FX_Atan2Idx(mUnk_678.y - mUnk_688[mUnk_c8e].mUnk_08, mUnk_678.x - mUnk_688[mUnk_c8e].mUnk_04);
                }
                mUnk_120.func_ov000_020a4758(mUnk_9c.mUnk_08, 0, 0x8000);
                if (mUnk_17ba == mUnk_9c.mUnk_08) {
                    mUnk_1294 = mUnk_1294 + 1;
                    if (mUnk_1294 >= 26) {
                        mUnk_17b8 = 5;
                        mUnk_17b6 = 1;
                        mUnk_17c4 = 0;
                        mUnk_17c6 = 1;
                        mUnk_17c1 = 0;
                        mUnk_17c4 = 1;
                        mUnk_17bc = mUnk_9c.mUnk_08;
                        if (mUnk_2bd == 0) {
                            mUnk_17be = mUnk_9c.mUnk_08 + 0xb00;
                        } else {
                            mUnk_17be = mUnk_9c.mUnk_08 - 0xb00;
                        }
                    }
                } else {
                    mUnk_17b8 = 5;
                    mUnk_17b6 = 5;
                    mUnk_17c4 = 0;
                    mUnk_17c6 = 1;
                    mUnk_17c1 = 0;
                    mUnk_17c4 = 1;
                }
                break;
            }
            case 1:
                if (mUnk_17c6 != 0) {
                    mUnk_17c1 = mUnk_17c1 + 1;
                    mUnk_1290 += mUnk_c88;
                    mUnk_1290 &= 0x7f;
                    mUnk_1291 += mUnk_c88;
                    mUnk_1291 &= 0x7f;
                    mUnk_1292 += mUnk_c88;
                    mUnk_1292 &= 0x7f;
                    mUnk_1350.x = mUnk_c90[mUnk_1291].mUnk_04;
                    mUnk_1350.y = mUnk_c90[mUnk_1291].mUnk_08;
                    if (mUnk_1291 == ((mUnk_c8d - mUnk_1295) & 0x7f)) {
                        mUnk_17c6 = 0;
                    }
                }
                if (mUnk_17c1 >= 15) {
                    if (func_020433f8(&mUnk_9c.mUnk_08, mUnk_17be, 0x180) != 0) {
                        mUnk_17b6 = 2;
                        mUnk_17b8 = 5;
                    }
                }
                break;
            case 2:
                if (mUnk_17c6 != 0) {
                    mUnk_17c1 = mUnk_17c1 + 1;
                    mUnk_1290 += mUnk_c88;
                    mUnk_1290 &= 0x7f;
                    mUnk_1291 += mUnk_c88;
                    mUnk_1291 &= 0x7f;
                    mUnk_1292 += mUnk_c88;
                    mUnk_1292 &= 0x7f;
                    mUnk_1350.x = mUnk_c90[mUnk_1291].mUnk_04;
                    mUnk_1350.y = mUnk_c90[mUnk_1291].mUnk_08;
                    if (mUnk_1291 == ((mUnk_c8d - mUnk_1295) & 0x7f)) {
                        mUnk_17c6 = 0;
                    }
                } else {
                    mUnk_17b8 = mUnk_17b8 - 1;
                    if (mUnk_17b8 == 0) {
                        mUnk_17b6 = 3;
                        mUnk_17b8 = 1;
                    }
                }
                break;
            case 3:
                if (func_020433f8(&mUnk_9c.mUnk_08, mUnk_17bc, 0x180) != 0) {
                    mUnk_17b6 = 0;
                    mUnk_17b8 = 0;
                    mUnk_1294 = 0;
                }
                break;
            case 5:
                if (mUnk_17c6 != 0) {
                    mUnk_17c1 = mUnk_17c1 + 1;
                    mUnk_1290 += mUnk_c88;
                    mUnk_1290 &= 0x7f;
                    mUnk_1291 += mUnk_c88;
                    mUnk_1291 &= 0x7f;
                    mUnk_1292 += mUnk_c88;
                    mUnk_1292 &= 0x7f;
                    mUnk_1350.x = mUnk_c90[mUnk_1291].mUnk_04;
                    mUnk_1350.y = mUnk_c90[mUnk_1291].mUnk_08;
                    if (mUnk_1291 == ((mUnk_c8d - mUnk_1295) & 0x7f)) {
                        mUnk_17c6 = 0;
                        mUnk_17b6 = 6;
                    }
                }
                break;
            case 6: {
                UnkStruct_02039208 v6;
                u16 v5 = mUnk_5c0.mSlopeAngle;
                v6.x = MUL_FIXED12_ROUNDED(mUnk_17a8, data_02080304[(v5 >> 4) * 2 + 1]);
                v6.y = MUL_FIXED12_ROUNDED(mUnk_17a8, data_02080304[(v5 >> 4) * 2]);
                v6.z = 0;
                mUnk_678.func_ov000_020a0aac_inline(v6);
                if (mUnk_5c0.func_ov000_020a8d20() == 0) {
                    mUnk_b4 = 0;
                }
                mUnk_c8c += mUnk_c88;
                mUnk_c8c &= 0x7f;
                mUnk_c8d += mUnk_c88;
                mUnk_c8d &= 0x7f;
                mUnk_c8e += mUnk_c88;
                mUnk_c8e &= 0x7f;
                mUnk_688[mUnk_c8c].mUnk_04 = mUnk_678.x;
                mUnk_688[mUnk_c8c].mUnk_08 = mUnk_678.y;
                mUnk_c90[mUnk_c8c].mUnk_04 = mUnk_678.x;
                mUnk_c90[mUnk_c8c].mUnk_08 = mUnk_678.y;
                mUnk_5c.x = mUnk_688[mUnk_c8d].mUnk_04;
                mUnk_5c.y = mUnk_688[mUnk_c8d].mUnk_08;
                mUnk_1290 += mUnk_c88;
                mUnk_1290 &= 0x7f;
                mUnk_1291 += mUnk_c88;
                mUnk_1291 &= 0x7f;
                mUnk_1292 += mUnk_c88;
                mUnk_1292 &= 0x7f;
                mUnk_1350.x = mUnk_c90[mUnk_1291].mUnk_04;
                mUnk_1350.y = mUnk_c90[mUnk_1291].mUnk_08;
                if (mUnk_2bd != 0) {
                    mUnk_9c.mUnk_08 =
                        FX_Atan2Idx(mUnk_688[mUnk_c8e].mUnk_08 - mUnk_678.y, mUnk_688[mUnk_c8e].mUnk_04 - mUnk_678.x);
                } else {
                    mUnk_9c.mUnk_08 =
                        FX_Atan2Idx(mUnk_678.y - mUnk_688[mUnk_c8e].mUnk_08, mUnk_678.x - mUnk_688[mUnk_c8e].mUnk_04);
                }
                mUnk_17bc = mUnk_9c.mUnk_08;
                mUnk_120.func_ov000_020a4758(mUnk_9c.mUnk_08, 0, 0x8000);
                if ((mUnk_9c.mUnk_08 & 0xfff) == 0) {
                    mUnk_17ba = v5;
                    mUnk_17b6 = 0;
                    mUnk_17b8 = 0;
                    mUnk_1294 = 0;
                }
                break;
            }
        }
    }
    return TRUE;
}

BOOL UnkStruct_0217c6b8::func_ov077_0217a26c() {
    if (mCurrentFuncStep == 0) {
        mUnk_120.func_ov000_020a4658();
        mUnk_1298.func_ov000_020a4658();
        mUnk_1350.x = mUnk_5c.x;
        mUnk_1350.y = mUnk_5c.y;
        mUnk_1350.z = mUnk_5c.z;
        mUnk_cc.x = mUnk_cc.x >> 1;
        mUnk_17a0 = 0;
        mUnk_17a4 = 0;
        mUnk_17b8 = 5;
        mUnk_17c3 = 1;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (mCurrentFuncStep != -1) {
        UnkStruct_02003080 *v1 = &mUnk_13a0[mUnk_17a0];
        v1->x = mUnk_cc.x;
        v1->y = mUnk_cc.y;
        v1->z = mUnk_cc.z;
        mUnk_17a0 = mUnk_17a0 + 1;
        if (mUnk_17a0 >= 64) {
            mUnk_17a0 = 0;
        }
        func_ov000_020a08a4();
        AdvancePositionByAngle();
        if (mUnk_17b8 == 0) {
            mUnk_1350.func_ov000_020a0aac_inline(*&mUnk_13a0[mUnk_17a4]);
            mUnk_17a4 = mUnk_17a4 + 1;
            if (mUnk_17a4 >= 64) {
                mUnk_17a4 = 0;
            }
        } else {
            mUnk_17b8 = mUnk_17b8 - 1;
        }
    }
    return TRUE;
}

BOOL UnkStruct_0217c6b8::AdvanceNormalState() {
    Unk0200ace4 a;

    if (mUnk_3d2 != 0) {
        mUnk_3d2 = mUnk_3d2 - 1;
    }
    AdvanceCurrentFuncOrDefault();
    func_ov077_0217c0e8();
    a.mUnk_00 = mUnk_384.mUnk_04 << 12;
    a.mUnk_04 = mUnk_384.mUnk_08 << 12;
    a.mUnk_08 = mUnk_36c.mUnk_04 << 11;
    a.mUnk_0c = mUnk_36c.mUnk_08 << 11;
    if (func_0200ae9c((Unk0200ace4 *) &mUnk_5c, &a, 0) != 0) {
        RequestEndAndAdjustEntry(mUnk_3e4);
    }
    return TRUE;
}

s32 UnkStruct_0217c6b8::TryCreateModelsOrLocateTex() {
    if (mUnk_3f4.InitModelRenderObject(FindSlotFileData(0x60b), 0, 0) == 0) {
        return FALSE;
    }
    if (mUnk_4a0.InitModelRenderObject(FindSlotFileData(0x60c), 0, 0) == 0) {
        return FALSE;
    }
    return mUnk_530.InitModelRenderObject(FindSlotFileData(0x559), 0, 0) != 0;
}

s32 UnkStruct_0217c6b8::TryInitOnCreate() {
    if (func_v13(0x40, data_0208b720) == 0) {
        return FALSE;
    }
    func_0205a2d8(mUnk_3f4.mUnk_58, 1, 0x80);
    func_0205a2d8(mUnk_3f4.mUnk_58, 1, 0x400);
    func_0205a2d8(mUnk_4a0.mUnk_58, 1, 0x80);
    func_0205a2d8(mUnk_4a0.mUnk_58, 1, 0x400);
    func_0205a2d8(mUnk_530.mUnk_58, 1, 0x80);
    func_0205a2d8(mUnk_530.mUnk_58, 1, 0x400);
    mUnk_17b0 = mUnk_08 & 0xf;
    if (mUnk_17b0 < 2) {
        mUnk_17c5 = 0;
        mUnk_17ac = mUnk_5c.y + data_ov077_0217c4dc[mUnk_17b0];
    } else {
        mUnk_17c5 = 1;
        mUnk_17ac = mUnk_5c.x + data_ov077_0217c4bc[mUnk_17b0];
    }
    mUnk_36c.mUnk_04 = 0x200;
    mUnk_36c.mUnk_08 = 0xc0;
    mUnk_378.mUnk_04 = 0x200;
    mUnk_378.mUnk_08 = 0xc0;
    mScale.x = 0x1000;
    mScale.y = 0x1000;
    mScale.z = 0x1000;
    mUnk_484.mUnk_04 = 0;
    mUnk_484.mUnk_08 = 0;
    mUnk_490.mUnk_04 = 0;
    mUnk_490.mUnk_08 = 0;
    mUnk_49d = 0xff;
    mUnk_49c = 0;
    mUnk_120.func_ov000_020a47a0(this, &data_ov077_0217c4ec, 0);
    mUnk_1298.func_ov000_020a47a0(this, &data_ov077_0217c508, 0);
    mUnk_5c.x = mUnk_5c.x + data_ov077_0217c46c[mUnk_17b0];
    mUnk_5c.y = mUnk_5c.y + data_ov077_0217c47c[mUnk_17b0];
    mUnk_5c.z = -0x10000;
    mUnk_1350.x = mUnk_5c.x;
    mUnk_1350.y = mUnk_5c.y;
    mUnk_1350.z = mUnk_5c.z;
    mUnk_9c.mUnk_04 = data_ov077_0217c458[mUnk_17b0];
    mUnk_9c.mUnk_06 = data_ov077_0217c450[mUnk_17b0];
    mUnk_17b4 = 0;
    mUnk_17c1 = 0;
    mUnk_17c3 = 0;
    mUnk_17c4 = 0;
    mUnk_3d2 = 0;
    mUnk_17c6 = 0;
    mUnk_1294 = 0;
    SetCurrentFunc(&data_ov077_0217c818);
    return TRUE;
}

s32 UnkStruct_0217c6b8::DrawObject() {
    UnkStruct_02039208 a = mUnk_5c;
    UnkStruct_020391f8 b = mUnk_9c;

    func_ov000_02099440();
    if (mUnk_3d2 != 0) {
        if (mUnk_17c2 == 0) {
            b.mUnk_06 = 0x2000;
        } else {
            b.mUnk_06 = -0x2000;
        }
    }
    func_ov000_020a04c0(&a, &b, 1);
    func_02044814(&data_0208b6e8, a.x, a.y, a.z);
    func_0204485c(&data_0208b6e8, b.mUnk_08);
    if (mUnk_2bd != 0) {
        func_020448b4(&data_0208b6e8, b.mUnk_04);
    } else {
        func_020448b4(&data_0208b6e8, -b.mUnk_04);
    }
    func_02044888(&data_0208b6e8, b.mUnk_06);
    if (mUnk_17c5 == 0) {
        mUnk_3f4.mUnk_60 = data_0208b6e8;
        mUnk_3f4.DrawWithScale(&mUnk_35c);
    } else {
        mUnk_4a0.mUnk_60 = data_0208b6e8;
        mUnk_4a0.DrawWithScale(&mUnk_35c);
    }
    b.mUnk_04 = 0;
    b.mUnk_06 = 0;
    b.mUnk_08 = mUnk_9c.mUnk_08;
    for (s32 i = 0; i < 3; i++) {
        a.x = mUnk_1370[i].x;
        a.y = mUnk_1370[i].y;
        a.z = mUnk_1370[i].z;
        func_ov000_020a04c0(&a, &b, 1);
        func_02044814(&data_0208b6e8, a.x, a.y, a.z);
        func_02044888(&data_0208b6e8, b.mUnk_06);
        if (mUnk_2bd != 0) {
            func_020448b4(&data_0208b6e8, b.mUnk_04);
        } else {
            func_020448b4(&data_0208b6e8, -b.mUnk_04);
        }
        func_0204485c(&data_0208b6e8, b.mUnk_08);
        mUnk_530.mUnk_60 = data_0208b6e8;
        mUnk_530.DrawWithScale(&mScale);
    }
    return TRUE;
}

void UnkStruct_0217c6b8::NotifyEndRequested() {
    mUnk_120.func_ov000_020a4658();
    mUnk_1298.func_ov000_020a4658();
}

s32 UnkStruct_0217c6b8::Release() {
    mUnk_120.func_ov000_020a4658();
    mUnk_1298.func_ov000_020a4658();
    return TRUE;
}

Unk0217c6b8Fn data_ov077_0217c7f0;
const Unk0216c014 data_ov077_0217c460 = {0, 0x4000, 0x4000};
Unk0217c6b8Fn data_ov077_0217c808;
Unk0217c6b8Fn data_ov077_0217c810;
const Unk020a47a0 data_ov077_0217c4ec = {0, 0x8000, 0x6000, 0x6000, 4, 0, 0xd3, 0xfffe, 0, func_ov000_02098c78};
const s32 data_ov077_0217c47c[4] = {-0x20000, 0x8000, -0x18000, -0x18000};
Unk0217c6b8Fn data_ov077_0217c800;
s16 data_ov077_0217c640[2] = {0x1000, -0x1000};
const s32 data_ov077_0217c49c[4] = {0, 0, 0x400, -0x400};
const s32 data_ov077_0217c4ac[4] = {0x400, -0x400, 0, 0};
Unk0204c9a4W data_ov077_0217c684 = {{func_ov077_0217c318, 0x7e, 0x91}, func_ov077_0217c2d4};
Unk0217c6b8Fn data_ov077_0217c818;
const s16 data_ov077_0217c450[4] = {0, -0x8000, 0x2000, -0x2000};
const s32 data_ov077_0217c4bc[4] = {0, 0, 0x12000, -0x2000};
Unk0217c6b8Fn data_ov077_0217c7f8;
const s32 data_ov077_0217c4cc[4] = {0, 0, 0x4000, -0x4000};
const Unk020a47a0 data_ov077_0217c508 = {0, 0x2000, 0x4000, 0x4000, 4, 0, 0xc3, 0xfffe, 0, func_ov000_02098c78};
const s32 data_ov077_0217c4dc[4] = {0, -0x10000, 0, 0};
Unk0217c6b8Fn data_ov077_0217c7e8;
const s32 data_ov077_0217c46c[4] = {0x10000, 0x10000, -0x8000, 0x18000};
const Unk0216c014 data_ov077_0217c48c = {0, 0, 0, {0}};
const s16 data_ov077_0217c458[4] = {0, -0x8000, 0, 0};
Unk0217c6b8Fn data_ov077_0217c7e0;
Unk0217c690 data_ov077_0217c690[4] = {{0x1000, 0}, {0, 0x1000}, {-0x1000, 0}, {0, -0x1000}};

static inline Unk0217c6b8Fn data_ov077_0217c67c_inline() {
    return &UnkStruct_0217c6b8::func_ov077_0217be28;
}

static inline Unk0217c6b8Fn data_ov077_0217c66c_inline() {
    return &UnkStruct_0217c6b8::func_ov077_0217bcdc;
}

static inline Unk0217c6b8Fn data_ov077_0217c664_inline() {
    return &UnkStruct_0217c6b8::func_ov077_0217a26c;
}

static inline Unk0217c6b8Fn data_ov077_0217c644_inline() {
    return &UnkStruct_0217c6b8::func_ov077_0217b078;
}

static inline Unk0217c6b8Fn data_ov077_0217c64c_inline() {
    return &UnkStruct_0217c6b8::func_ov077_0217b7c8;
}

static inline Unk0217c6b8Fn data_ov077_0217c654_inline() {
    return &UnkStruct_0217c6b8::func_ov077_0217b5f4;
}

static inline Unk0217c6b8Fn data_ov077_0217c674_inline() {
    return &UnkStruct_0217c6b8::func_ov077_0217b464;
}

static inline Unk0217c6b8Fn data_ov077_0217c65c_inline() {
    return &UnkStruct_0217c6b8::func_ov077_0217a3d8;
}

struct Init {
    Init() {
        data_ov077_0217c818 = data_ov077_0217c67c_inline();
        data_ov077_0217c808 = data_ov077_0217c66c_inline();
        data_ov077_0217c7e0 = data_ov077_0217c64c_inline();
        data_ov077_0217c7e8 = data_ov077_0217c654_inline();
        data_ov077_0217c7f8 = data_ov077_0217c674_inline();
        data_ov077_0217c810 = data_ov077_0217c644_inline();
        data_ov077_0217c7f0 = data_ov077_0217c65c_inline();
        data_ov077_0217c800 = data_ov077_0217c664_inline();
    }
};
static Init sInit;
