#include "ov123/code_0218d7ec_ov123.h"
#include "ov123/code_0218dbc0_ov123.h"
#include "ov010/code_020d0da4.h"
#include "main/code_0200ce10.h"
#include "main/code_020119e8.h"
#include "ov010/code_020ced44.h"
#include "ov000/code_020a0500.h"
#include "ov000/code_020a1d3c.h"
#include "ov000/code_020c090c.h"
#include "main/code_02012638.h"
#include "main/code_02005eb0.h"
#include "main/code_02022a50.h"
#include "autoload_2/code_0204d23c.h"
#include "autoload_2/code_02045760.h"
#include "code_01ffef50.h"
#include "ov123/unk_types.h"
#include "ov010/code_02108bec.h"
#include "autoload_2/code_0204c568.h"
#include "main/code_02025a44.h"
#include "main/code_02006b64.h"
#include "main/code_020204d0.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

UnkStruct_0201325c *func_ov123_0218efec(void) {
    return new UnkStruct_0218f564();
}

BOOL UnkStruct_0218f564::SetCurrentFunc(Unk0218f564Fn *newFuncEntry) {
    if (mCurrentFuncEntry != newFuncEntry) {
        if (mCurrentFuncEntry != 0) {
            mCurrentFuncStep = -1;
            (this->*(*mCurrentFuncEntry))();
        }
        mCurrentFuncEntry = newFuncEntry;
        mCurrentFuncStep = 0;
        (this->*(*mCurrentFuncEntry))();
    }
    return TRUE;
}

void UnkStruct_0218f564::AdvanceCurrentFuncOrDefault() {
    if (mCurrentFuncEntry == 0) {
        SetCurrentFunc(&data_ov123_0218f820);
    }
    (this->*(*mCurrentFuncEntry))();
}

BOOL UnkStruct_0218f564::func_ov123_0218ee64() {
    BOOL v2 = 0;
    u32 v1 = 0;
    if (mUnk_413 == 1) {
        SetCurrentFunc(&data_ov123_0218f810);
        if (mUnk_408 != -1) {
            v1 = 1;
        }
        v2 = 1;
    }
    if (mUnk_413 == 2) {
        SetCurrentFunc(&data_ov123_0218f800);
        if (mUnk_406 != -1) {
            v1 = 1;
        }
        v2 = 1;
    }
    if (v2 == 0) {
        return 0;
    }
    UnkStruct_021284e8 *v3 = GetObjectBySlot(v1);
    mSide = ((mUnk_5c.x - v3->mUnk_5c.x) & 0x80000000) >> 31;
    return 1;
}

BOOL UnkStruct_0218f564::func_ov123_0218ee40() {
    if (mUnk_413 == 1) {
        ((UnkStruct_020cee6c *) this)->func_ov010_020cefd0();
    }
    return 0;
}

void UnkStruct_0218f564::func_ov123_0218ed84(u8 a) {
    u32 v3 = a | (mChildIndex << 8);
    UnkStruct_02039208 v1(mUnk_5c);
    UnkStruct_02039208 v2(mUnk_5c);
    v2.y += 0x18000;
    CreateEmitterAt(0x76, &v2);
    CreateEmitterAt(0x77, &v2);
    CreateEmitterAt(0x78, &v2);
    func_ov000_020a0b64(0x20, v3, &v1, 0, 0, 0);
    StartSoundId(0x174, &mUnk_5c);
}

void UnkStruct_0218f564::func_ov123_0218eccc(u8 a) {
    UnkStruct_02039208 v1(mUnk_5c);
    UnkStruct_02039208 v2(mUnk_5c);
    v2.y += 0x18000;
    CreateEmitterAt(0x76, &v2);
    CreateEmitterAt(0x77, &v2);
    CreateEmitterAt(0x78, &v2);
    func_ov000_020a0b64(0x20, a | 0x30, &v1, 0, 0, 0);
    StartSoundId(0x174, &mUnk_5c);
}

void UnkStruct_0218f564::func_ov123_0218ec18(u8 a) {
    UnkStruct_ov123_0218c7c0 *v1 = mParent;
    if (v1 == 0) {
        return;
    }
    u32 v2 = v1->mChildMask;
    v1->mChildMask = v2 | (1 << mChildIndex);
    v1 = mParent;
    u8 v3 = mChildIndex;
    if (v3 == v1->mUnk_51b) {
        if (v2 != 0) {
            func_ov123_0218ed84(4);
            mParent->mUnk_516 = 1;
        } else {
            v1->mUnk_517 = 1;
            func_ov123_0218ed84(1);
        }
    } else if (v3 == v1->mUnk_51a) {
        func_ov123_0218ed84(2);
    } else if (v3 == v1->mUnk_51c) {
        if (v2 != 0) {
            func_ov123_0218ed84(3);
        } else {
            v1->mUnk_518 = 1;
            func_ov123_0218ed84(1);
        }
    } else {
        func_ov123_0218ed84(1);
    }
}

BOOL UnkStruct_0218f564::func_ov123_0218e8f4() {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (mCurrentFuncStep != -1) {
        if (mStep == 0) {
            UnkStruct_0201325c *v1 = FindNextObjectOfKind(0x86, 0);
            if (v1 != 0) {
                mParent = (UnkStruct_ov123_0218c7c0 *) v1;
                mParent->mChildHomeX[mChildIndex] = mHomePos.x;
                mParent->mChildHomeY[mChildIndex] = mHomePos.y;
                mStep = 1;
            }
        } else if (mStep == 1) {
            if ((1 << mChildIndex) & mParent->mUnk_51e) {
                mStep = 2;
                mUnk_4dc = 0;
                mTargetX = mParent->mChildHomeX[2] + 0x10000;
            }
        } else if (mStep == 2) {
            mUnk_3f4.mUnk_04 += 0x100;
            if (mUnk_3f4.mUnk_04 >= 0x1400) {
                mUnk_3f4.mUnk_04 = 0x1400;
                mStep = 3;
            }
            mUnk_3f4.mUnk_08 = mUnk_3f4.mUnk_04;
        } else if (mStep == 3) {
            mUnk_3f4.mUnk_04 -= 0x100;
            if (mUnk_3f4.mUnk_04 <= 0x1000) {
                mUnk_3f4.mUnk_04 = 0x1000;
                mStep = 4;
            }
            mUnk_3f4.mUnk_08 = mUnk_3f4.mUnk_04;
        } else if (mStep == 4) {
            if (mParent->mUnk_51f != 0) {
                mStep = 5;
            }
        } else if (mStep == 5) {
            UnkStruct_02039208 v2(mTargetX - mUnk_5c.x, 0, 0);
            v2 = func_ov000_02098814(v2);
            v2.MultiplyInPlace(0x4000);
            mUnk_cc.x = v2.x;
            mUnk_cc.y = 0;
            mUnk_cc.z = 0;
            AdvancePositionByAngle();
            s32 v3 = mTargetX - mUnk_5c.x;
            if (v3 < 0) {
                v3 = -v3;
            }
            if (v3 <= 0x4000) {
                mUnk_5c.x = mTargetX;
                mStep = 6;
            }
        } else if (mStep == 6) {
            if (mParent->mUnk_520 != 0) {
                mStep = 7;
            }
        } else if (mStep == 7) {
            UnkStruct_02039208 v4(mHomePos.x - mUnk_5c.x, 0, 0);
            v4 = func_ov000_02098814(v4);
            v4.MultiplyInPlace(0x4000);
            mUnk_cc.x = v4.x;
            mUnk_cc.y = 0;
            mUnk_cc.z = 0;
            AdvancePositionByAngle();
            s32 v5 = mHomePos.x - mUnk_5c.x;
            if (v5 < 0) {
                v5 = -v5;
            }
            if (v5 <= 0x4000) {
                mUnk_5c.x = mHomePos.x;
                mStep = 8;
            }
        } else if (mStep == 8) {
            if (mParent->mUnk_521 != 0) {
                mUnk_cc.x = 0;
                SetCurrentFunc(&data_ov123_0218f7f8);
                mUnk_420.func_ov000_020ab3b4();
            }
        }
    }
    return TRUE;
}

BOOL UnkStruct_0218f564::func_ov123_0218e850() {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (mCurrentFuncStep != -1) {
        UnkStruct_ov123_0218c7c0 *v1 = mParent;
        if (v1->mUnk_516 != 0) {
            v1->mChildMask |= 1 << mChildIndex;
            UnkStruct_02039208 v2(mUnk_5c);
            v2.y += 0x8000;
            SetCurrentFunc(&data_ov123_0218f818);
        } else {
            func_ov123_0218ee64();
        }
    }
    return TRUE;
}

BOOL UnkStruct_0218f564::func_ov123_0218e690() {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep = mCurrentFuncStep + 1;
        mUnk_dc.x = 0;
        mUnk_dc.y = -0x4000;
        mUnk_dc.z = 0;
        mUnk_cc.x = -0x2900;
        mUnk_cc.y = 0x7000;
        mUnk_cc.z = 0;
        mUnk_bc = -0x600;
        StartSoundId(0x18c, &mUnk_5c);
    } else if (mCurrentFuncStep != -1) {
        if (mStep == 0) {
            func_ov000_020a08a4();
            AdvancePositionByAngle();
            if (mUnk_cc.y < 0 && mUnk_5c.y <= mHomeY) {
                mUnk_5c.y = mHomeY;
                mUnk_420.func_ov000_020ab3b4();
                mStep = 1;
            }
        } else if (mStep == 1) {
            mUnk_3f4.mUnk_04 += 0x200;
            if (mUnk_3f4.mUnk_04 >= 0x1400) {
                mUnk_3f4.mUnk_04 = 0x1400;
                mStep = 2;
            }
            mUnk_3f4.mUnk_08 = mUnk_3f4.mUnk_04;
        } else if (mStep == 2) {
            mUnk_3f4.mUnk_04 -= 0x200;
            if (mUnk_3f4.mUnk_04 <= 0x1000) {
                mUnk_3f4.mUnk_04 = 0x1000;
                mStep = 3;
            }
            mUnk_3f4.mUnk_08 = mUnk_3f4.mUnk_04;
        } else if (mStep == 3) {
            UnkStruct_0201325c *v1 = FindNextObjectOfKind(0x86, 0);
            if (v1 != 0) {
                mParent = (UnkStruct_ov123_0218c7c0 *) v1;
                mStep = 4;
                if (mKind == 1) {
                    mWaitTimer = 60;
                } else {
                    mWaitTimer = 10;
                }
            }
        } else if (mStep == 4) {
            if (mWaitTimer != 0) {
                mWaitTimer--;
            }
            if (mWaitTimer == 0) {
                mParent->mUnk_521 = 1;
                SetCurrentFunc(&data_ov123_0218f7e8);
            }
        }
    }
    return TRUE;
}

BOOL UnkStruct_0218f564::func_ov123_0218e5c8() {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep = mCurrentFuncStep + 1;
        mUnk_cc.x = 0;
        mWaitTimer = 0;
    } else if (mCurrentFuncStep != -1) {
        if (func_ov123_0218ee64()) {
            mUnk_4d3 = 8;
            func_02006690();
            GetObjectBySlot(gCurrentSlot)->mUnk_780 |= 0x20000000;
        }
        if (mWaitTimer != 0) {
            mWaitTimer--;
        }
        if (mWaitTimer == 0) {
            mWaitTimer = 9;
            mUnk_4d5 = (mUnk_4d5 + 1) & 3;
            if (mKind == 1) {
                StartSoundId(0x18a, &mUnk_5c);
            }
        }
    }
    return TRUE;
}

BOOL UnkStruct_0218f564::func_ov123_0218e414() {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (mCurrentFuncStep != -1) {
        if (mStep == 0) {
            UnkStruct_0201325c *v1 = FindNextObjectOfKind(0x86, 0);
            if (v1 != 0) {
                mParent = (UnkStruct_ov123_0218c7c0 *) v1;
                mStep = 1;
                if (mUnk_4d4 != 0) {
                    mUnk_420.func_ov000_020ab3b4();
                }
                u8 v2 = mChildIndex;
                s32 v3 = data_02088bdc.mUnk_38;
                if (v3 >= 5) {
                    v3 = 0;
                }
                if (v2 == v3) {
                    mParent->mChildMask |= 1 << v2;
                }
            }
        } else if (func_ov123_0218ee64()) {
            if (mUnk_4d2 != 0) {
                s32 v4 = func_02012a20();
                u8 v5 = mUnk_4d2;
                if (v5 == 1) {
                    if (v4 - 20 < 0) {
                        mUnk_4d1 = 1;
                        return TRUE;
                    }
                    mUnk_4d1 = 2;
                    return TRUE;
                } else if (v5 == 2) {
                    if (v4 - 20 < 0) {
                        mUnk_4d1 = 1;
                        return TRUE;
                    }
                    mUnk_4d1 = 3;
                    return TRUE;
                } else if (v5 == 3) {
                    if (v4 - 20 < 0) {
                        mUnk_4d1 = 1;
                        return TRUE;
                    }
                    mUnk_4d1 = 4;
                    return TRUE;
                } else {
                    if (v4 - 20 < 0) {
                        mUnk_4d1 = 1;
                        return TRUE;
                    }
                    mUnk_4d1 = 5;
                    return TRUE;
                }
            } else {
                mParent->mChildMask = 0;
                mParent->mChildMask |= 1 << mChildIndex;
                mUnk_4dc = 1;
                data_ov000_020cc0b4 = mChildIndex | 0x80;
            }
        } else if (((1 << mChildIndex) & mParent->mChildMask) == 0) {
            mUnk_4dc = 0;
        }
    }
    return TRUE;
}

void UnkStruct_0218f564::func_ov123_0218e224() {
    if (mKind != 3) {
        return;
    }
    if (mUnk_4d0 != 0 && data_ov000_020ca8a8 != 0) {
        if (mUnk_4d0 == 1) {
            data_02088bdc.mUnk_08 |= 0x80000;
            data_02088bdc.mUnk_18 -= 20;
        } else if (mUnk_4d0 == 2) {
            data_02088bdc.mUnk_08 |= 0x100000;
            data_02088bdc.mUnk_18 -= 20;
        } else if (mUnk_4d0 == 3) {
            data_02088bdc.mUnk_08 |= 0x200000;
            data_02088bdc.mUnk_18 -= 20;
        } else {
            data_02088bdc.mUnk_08 |= 0x400000;
            data_02088bdc.mUnk_18 -= 20;
        }
        mUnk_4d0 = 0;
        mUnk_4d2 = 0;
        mParent->mChildMask = 0;
        mParent->mChildMask |= 1 << mChildIndex;
        mUnk_4dc = 1;
        data_ov000_020cc0b4 = mChildIndex | 0x80;
        data_02085acc |= 0x10;
    }
    if (mUnk_4d1 == 0) {
        return;
    }
    if (mUnk_4d1 == 1) {
        func_ov000_020a1470(0, 0);
        mUnk_4d1 = 0;
    } else if (mUnk_4d1 == 2) {
        func_ov000_020a1470(0, 1);
        mUnk_4d0 = 1;
        mUnk_4d1 = 0;
    } else if (mUnk_4d1 == 3) {
        func_ov000_020a1470(1, 1);
        mUnk_4d0 = 2;
        mUnk_4d1 = 0;
    } else if (mUnk_4d1 == 4) {
        func_ov000_020a1470(2, 1);
        mUnk_4d0 = 3;
        mUnk_4d1 = 0;
    } else if (mUnk_4d1 == 5) {
        func_ov000_020a1470(3, 1);
        mUnk_4d0 = 4;
        mUnk_4d1 = 0;
    }
}

BOOL UnkStruct_0218f564::func_ov123_0218e09c() {
    if (mCurrentFuncStep == 0) {
        mUnk_cc.y = 0x2000;
        mCurrentFuncStep = mCurrentFuncStep + 1;
        mUnk_4d0 = 0;
    } else if (mCurrentFuncStep != -1) {
        mUnk_cc.y -= 0x480;
        if (mUnk_cc.y <= -0x2000) {
            mUnk_cc.y = -0x2000;
        }
        if (mUnk_cc.y > 0) {
            mUnk_3f4.mUnk_04 += 0xe0;
            if (mUnk_3f4.mUnk_04 >= 0x1480) {
                mUnk_3f4.mUnk_04 = 0x1480;
            }
        } else {
            func_ov123_0218e224();
            mUnk_3f4.mUnk_04 -= 0xe0;
            if (mUnk_3f4.mUnk_04 <= 0x1000) {
                mUnk_3f4.mUnk_04 = 0x1000;
            }
        }
        mUnk_3f4.mUnk_08 = mUnk_3f4.mUnk_04;
        func_ov000_020a0a70();
        func_ov123_0218ee40();
        if (mHomeY >= mUnk_5c.y) {
            mUnk_5c.y = mHomeY;
            mUnk_3f4.mUnk_04 = 0x1000;
            mUnk_3f4.mUnk_08 = 0x1000;
            mUnk_4da = 0;
            if (mKind == 0) {
                SetCurrentFunc(&data_ov123_0218f818);
                func_ov123_0218ec18(0);
            } else if (mKind == 1) {
                SetCurrentFunc(&data_ov123_0218f818);
                func_ov123_0218eccc(mUnk_4d5 + 5);
            } else if (mKind == 2) {
                SetCurrentFunc(&data_ov123_0218f818);
                func_ov123_0218eccc(9);
            } else {
                SetCurrentFunc(&data_ov123_0218f7f0);
            }
        }
    }
    return TRUE;
}

BOOL UnkStruct_0218f564::func_ov123_0218df24() {
    if (mCurrentFuncStep == 0) {
        mUnk_cc.y = -0x2000;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (mCurrentFuncStep != -1) {
        mUnk_cc.y += 0x480;
        if (mUnk_cc.y >= 0x2000) {
            mUnk_cc.y = 0x2000;
        }
        if (mUnk_cc.y < 0) {
            mUnk_3f4.mUnk_04 += 0xe0;
            if (mUnk_3f4.mUnk_04 >= 0x1480) {
                mUnk_3f4.mUnk_04 = 0x1480;
            }
        } else {
            func_ov123_0218e224();
            mUnk_3f4.mUnk_04 -= 0xe0;
            if (mUnk_3f4.mUnk_04 <= 0x1000) {
                mUnk_3f4.mUnk_04 = 0x1000;
            }
        }
        mUnk_3f4.mUnk_08 = mUnk_3f4.mUnk_04;
        func_ov000_020a0a70();
        if (mHomeY <= mUnk_5c.y) {
            mUnk_5c.y = mHomeY;
            mUnk_3f4.mUnk_04 = 0x1000;
            mUnk_3f4.mUnk_08 = 0x1000;
            mUnk_4da = 2;
            if (mKind == 0) {
                SetCurrentFunc(&data_ov123_0218f818);
                func_ov123_0218ec18(2);
            } else if (mKind == 1) {
                SetCurrentFunc(&data_ov123_0218f818);
                func_ov123_0218eccc(mUnk_4d5 + 5);
            } else if (mKind == 2) {
                SetCurrentFunc(&data_ov123_0218f818);
                func_ov123_0218eccc(9);
            } else {
                SetCurrentFunc(&data_ov123_0218f7f0);
            }
        }
    }
    return TRUE;
}

BOOL UnkStruct_0218f564::func_ov123_0218deb8() {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep = mCurrentFuncStep + 1;
        mUnk_4dc = 1;
        mUnk_48c.mUnk_10 = 0;
        mUnk_48c.mUnk_14 = 0;
        mUnk_420.func_ov000_020ab7b8(this, &mUnk_48c, 0, 0, &mUnk_4a8);
    }
    return TRUE;
}

s32 UnkStruct_0218f564::TryInitOnCreate() {
    u32 v1 = mUnk_08;
    mChildIndex = v1 & 0xf;
    mKind = (v1 >> 16) & 0xf;
    if ((v1 >> 28) & 1) {
        mKind = 3;
    }
    mUnk_3dd = 1;
    mUnk_5c.x += 0x8000;
    mUnk_5c.y -= 0x10000;
    mHomeY = mUnk_5c.y;
    if ((v1 >> 4) & 1) {
        mUnk_5c.x += 0x8000;
    }
    mHomePos.x = mUnk_5c.x;
    mHomePos.y = mUnk_5c.y;
    mHomePos.z = mUnk_5c.z;
    ((UnkStruct_020cee6c *) this)->func_ov010_020cee6c();
    if (mKind == 0) {
        SetCurrentFunc(&data_ov123_0218f820);
        mUnk_4dc = 1;
    } else if (mKind == 3) {
        s32 v2 = data_02088bdc.mUnk_38;
        if (v2 >= 5) {
            v2 = 0;
        }
        mUnk_4dc = 0;
        mUnk_4d2 = 0;
        mUnk_4d4 = 1;
        if (mChildIndex == v2) {
            mUnk_4dc = 1;
        }
        if (mChildIndex == 1) {
            if ((data_02088bdc.mUnk_08 & 0x80000) == 0) {
                mUnk_4d2 = 1;
            }
        } else if (mChildIndex == 2) {
            if ((data_02088bdc.mUnk_08 & 0x100000) == 0) {
                mUnk_4d2 = 2;
            }
        } else if (mChildIndex == 3) {
            if ((data_02088bdc.mUnk_08 & 0x200000) == 0) {
                mUnk_4d2 = 3;
            }
        } else if (mChildIndex == 4) {
            u32 v3 = data_02088bdc.mUnk_08;
            if ((v3 & 4) == 0) {
                mUnk_4d4 = 0;
            } else if ((v3 & 0x400000) == 0) {
                mUnk_4d2 = 4;
            }
        }
        SetCurrentFunc(&data_ov123_0218f7f0);
    } else {
        mHomeY = (mHomeY + 0x20000) & -0x10000;
        SetCurrentFunc(&data_ov123_0218f808);
        mUnk_4dc = 0;
    }
    mStep = 0;
    mUnk_4d8 = 0;
    mUnk_4da = 0;
    mSide = 0;
    mUnk_4d5 = 0;
    mUnk_4d3 = 0;
    mParent = 0;
    mScale.x = 0x1000;
    mScale.y = 0x1000;
    mScale.z = 0x1000;
    mUnk_4a8.x = mScale.x;
    mUnk_4a8.y = mScale.y;
    mUnk_4a8.z = mScale.z;
    mUnk_48c.mUnk_10 = (void *) func_ov010_020cf384;
    mUnk_48c.mUnk_14 = (Unk020abcfcFn) func_ov010_020cf210;
    mUnk_48c.mUnk_18 = 0;
    if (mKind == 0) {
        mUnk_48c.mUnk_00 = -0x8000;
        mUnk_48c.mUnk_04 = 0x10000;
        mUnk_48c.mUnk_08 = 0x8000;
        mUnk_48c.mUnk_0c = 0;
    } else if (mKind == 3) {
        mUnk_48c.mUnk_00 = -0x10000;
        mUnk_48c.mUnk_04 = 0x19000;
        mUnk_48c.mUnk_08 = 0x10000;
        mUnk_48c.mUnk_0c = -0xa000;
    } else {
        mUnk_48c.mUnk_00 = -0x14000;
        mUnk_48c.mUnk_04 = 0x1a000;
        mUnk_48c.mUnk_08 = 0x14000;
        mUnk_48c.mUnk_0c = -0xa000;
    }
    mUnk_420.func_ov000_020ab7b8(this, &mUnk_48c, 0, 0, &mUnk_4a8);
    mUnk_420.mUnk_60 = 0x5002f;
    return TRUE;
}

s32 UnkStruct_0218f564::AdvanceOnExecute() {
    AdvanceCurrentFuncOrDefault();
    mUnk_420.func_ov000_020ab2cc();
    mUnk_413 = 0;
    mUnk_405 = -1;
    mUnk_406 = -1;
    mUnk_407 = -1;
    mUnk_408 = -1;
    mUnk_3c6[2] = 0;
    return TRUE;
}

s32 UnkStruct_0218f564::DrawObject() {
    u8 v1 = gQuarterFrameIndex;
    s32 v2 = mUnk_3f4.mUnk_08 << 3;
    if (mKind == 0) {
        s32 v3 = 1;
        if (mUnk_4dc == 0) {
            v3 = data_ov123_0218f12c[v1];
        }
        AddMainOamEntriesScrolled(data_ov054_0216fad8[v3], mUnk_5c.x, mUnk_5c.y + v2, 32, 0, 0, &mUnk_3f4, 0, 0, 0);
    } else if (mKind == 1) {
        if (mUnk_4dc == 0) {
            AddMainOamEntriesScrolled(data_ov054_0216fee4[data_ov123_0218f130[mUnk_4d5]], mUnk_5c.x, mUnk_5c.y + v2, 32,
                                      0, 0, &mUnk_3f4, 0, 0, 0);
        }
        AddMainOamEntriesScrolled(data_ov054_0216fee4[mUnk_4dc + 10], mUnk_5c.x, mUnk_5c.y + v2, 32, 0, 0, &mUnk_3f4, 0,
                                  0, 0);
    } else if (mKind == 3) {
        s32 v4;
        if (mUnk_4d4 != 0) {
            if (mUnk_4dc != 0) {
                v4 = data_ov123_0218f13c[mChildIndex];
            } else {
                v4 = data_ov123_0218f134[mChildIndex];
            }
        } else {
            v4 = 26;
        }
        AddMainOamEntriesScrolled(data_ov054_0216fee4[v4], mUnk_5c.x, mUnk_5c.y + v2, 32, 0, 0, &mUnk_3f4, 0, 0, 0);
        if (mUnk_4d2 != 0) {
            AddMainOamEntriesScrolled(data_ov054_0216fee4[data_ov123_0218f128[mUnk_4d2 - 1]], mUnk_5c.x,
                                      mHomePos.y + 0x28000, 32, 0, 0, 0, 0, 0, 0);
        }
    } else {
        s32 v5 = v1 + 12;
        if (mUnk_4dc != 0) {
            v5 = 11;
        }
        AddMainOamEntriesScrolled(data_ov054_0216fee4[v5], mUnk_5c.x, mUnk_5c.y + v2, 32, 0, 0, &mUnk_3f4, 0, 0, 0);
    }
    return TRUE;
}

void UnkStruct_0218f564::NotifyEndRequested() {}

s32 UnkStruct_0218f564::Release() {
    mUnk_420.func_ov000_020ab350();
    return TRUE;
}

static inline Unk0218f564Fn func_ov123_0218e8f4_inline();
static inline Unk0218f564Fn func_ov123_0218e09c_inline();
static inline Unk0218f564Fn func_ov123_0218e690_inline();

const u8 data_ov123_0218f134[8] = {21, 22, 23, 24, 25, 0, 0, 0};
Unk0218f564Fn data_ov123_0218f820 = func_ov123_0218e8f4_inline();
static inline Unk0218f564Fn func_ov123_0218e850_inline() {
    return &UnkStruct_0218f564::func_ov123_0218e850;
}

Unk0218f564Fn data_ov123_0218f7f8 = func_ov123_0218e850_inline();
Unk0218f564Fn data_ov123_0218f810 = func_ov123_0218e09c_inline();
Unk0218f564Fn data_ov123_0218f808 = func_ov123_0218e690_inline();
static inline Unk0218f564Fn func_ov123_0218e414_inline() {
    return &UnkStruct_0218f564::func_ov123_0218e414;
}

static inline Unk0218f564Fn func_ov123_0218e09c_inline() {
    return &UnkStruct_0218f564::func_ov123_0218e09c;
}

static inline Unk0218f564Fn func_ov123_0218e690_inline() {
    return &UnkStruct_0218f564::func_ov123_0218e690;
}

static inline Unk0218f564Fn func_ov123_0218e5c8_inline() {
    return &UnkStruct_0218f564::func_ov123_0218e5c8;
}

static inline Unk0218f564Fn func_ov123_0218deb8_inline() {
    return &UnkStruct_0218f564::func_ov123_0218deb8;
}

Unk0218f564Fn data_ov123_0218f7e8 = func_ov123_0218e5c8_inline();
static inline Unk0218f564Fn func_ov123_0218df24_inline() {
    return &UnkStruct_0218f564::func_ov123_0218df24;
}

Unk0218f564Fn data_ov123_0218f7f0 = func_ov123_0218e414_inline();
static inline Unk0218f564Fn func_ov123_0218e8f4_inline() {
    return &UnkStruct_0218f564::func_ov123_0218e8f4;
}

Unk0218f564Fn data_ov123_0218f800 = func_ov123_0218df24_inline();

Unk0204c9a4W data_ov123_0218f550 = {{func_ov123_0218efec, 0x108, 0xb9}, 0};
const u8 data_ov123_0218f130[4] = {5, 6, 7, 8};
const u8 data_ov123_0218f128[4] = {28, 28, 28, 28};
const u8 data_ov123_0218f12c[4] = {0, 2, 3, 4};
const u8 data_ov123_0218f13c[8] = {16, 17, 18, 19, 20, 0, 0, 0};
Unk0218f564Fn data_ov123_0218f818 = func_ov123_0218deb8_inline();
