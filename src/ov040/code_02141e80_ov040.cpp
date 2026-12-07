#include "ov040/code_02141e80_ov040.h"
#include "autoload_2/code_0204c568.h"
#include "ov040/code_02143b94_ov040.h"
#include "main/code_020119e8.h"
#include "ov000/code_020986e0.h"
#include "ov010/code_02108bec.h"
#include "ov010/code_020d775c.h"
#include "ov000/code_020bbbdc.h"
#include "ov040/unk_types.h"
#include "main/code_02025a44.h"
#include "main/code_02009560.h"
#include "main/code_0201e64c.h"
#include "main/code_020204d0.h"
#include "ov000/code_020a25ac.h"
#include "code_0205a340.h"
#include "code_02044cc8.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

Process *func_ov040_02143b4c(void) {
    return new UnkStruct_02146734();
}

BOOL func_ov040_02143b04(void) {
    func_02009c64(0x57e, 0);
    func_02009c64(0x57f, 0);
    func_02009c64(0x57d, 0);
    LoadPeachFilesAndW3SignAndW6Sign();
    return 1;
}

s32 UnkStruct_02146734::TryCreateModelsOrLocateTex() {
    NNSG3dResFileHeader *a = FindSlotFileData(0x57e);
    void *b = FindSlotFileData(0x57d);
    if (mUnk_3f4.TryInitModelAndAnm(a, b, 0, 0, 0) == 0) {
        return 0;
    }
    void *c = FindSlotFileData(0x57f);
    return ((UnkStruct_02018c3c *) &mUnk_4bc)->InitAnimationObject(&mUnk_3f4.mRenderObject, c, 0, 0) != 0;
}

BOOL UnkStruct_02146734::SetCurrentFunc(Unk02146734Fn *newFuncEntry) {
    if (mCurrentFuncEntry != 0) {
        mCurrentFuncStep = -1;
        (this->*(*mCurrentFuncEntry))();
    }
    mCurrentFuncEntry = newFuncEntry;
    mCurrentFuncStep = 0;
    (this->*(*mCurrentFuncEntry))();
    return TRUE;
}

void UnkStruct_02146734::AdvanceCurrentFuncOrDefault() {
    if (mCurrentFuncEntry == 0) {
        SetCurrentFunc(&data_ov040_02146c00);
    }
    (this->*(*mCurrentFuncEntry))();
}

void UnkStruct_02146734::ReactToProjectile() {}

BOOL UnkStruct_02146734::func_ov040_02143634() {
    s32 s = mCurrentFuncStep;
    if (s == 0) {
        mCurrentFuncStep = s + 1;
        mUnk_3f4.StartAnimation(2, 0, 0x800, 0);
        mVelocity.x = 0;
        mVelocity.y = 0;
        mVelocity.z = 0;
    } else if (s != -1) {
        if (mUnk_53d == 0) {
            mUnk_53d = 1;
            if (mUnk_524 != 5 && mUnk_524 != 8) {
                UnkStruct_02039208 a;
                if ((u32) (mUnk_524 - 6) <= 1) {
                    ReactiveObject *p = (ReactiveObject *) FindNextObjectOfKind(0x109, 0);
                    UnkStruct_02039208 *w = &p->mPos;
                    mUnk_4f8.x = w->x;
                    mUnk_4f8.y = w->y;
                    mUnk_4f8.z = w->z;
                    mUnk_4f8.y = mUnk_4f8.y + 0x10000;
                    a.x = mUnk_4f8.x;
                    a.y = mUnk_4f8.y;
                    a.z = mUnk_4f8.z;
                    a.x = a.x + 0xd0000;
                    a.y = a.y - 0x30000;
                } else {
                    UnkStruct_02146aec *p = (UnkStruct_02146aec *) FindNextObjectOfKind(0x10a, 0);
                    UnkStruct_02039208 *w = &p->mPos;
                    mUnk_4f8.x = w->x;
                    mUnk_4f8.y = w->y;
                    mUnk_4f8.z = w->z;
                    a.x = mUnk_4f8.x;
                    a.y = mUnk_4f8.y;
                    a.z = mUnk_4f8.z;
                    switch (mUnk_524) {
                        case 0:
                            a.x = a.x + 0xc0000;
                            a.y = a.y - 0x10000;
                            break;
                        case 1:
                            a.x = a.x + 0xd0000;
                            a.y = a.y - 0x10000;
                            break;
                        case 2:
                            a.x = a.x + 0xc0000;
                            a.y = a.y - 0x10000;
                            break;
                        case 3:
                            a.x = a.x + 0xd0000;
                            a.y = a.y - 0x20000;
                            break;
                        case 4:
                            a.x = a.x + 0xc0000;
                            a.y = a.y - 0x30000;
                            break;
                    }
                }
                Process *q = func_ov000_020a0b64(115, 1, &a, 0, 0, 0);
                if (q != 0) {
                    mUnk_4e0 = q->mId;
                    mUnk_4dc = func_0204d6a8(mUnk_4e0);
                }
            }
        }
        AdvanceVelocityY();
        AdvancePositionByAngle();
        if (mUnk_1d0.func_ov000_020a917c() != 0) {
            mVelocity.y = 0;
        }
        s32 b;
        s32 c;
        SlotPlayer *r = FindNearestSlotObject(&b, &c);
        s32 d = b;
        if (d < 0) {
            d = -d;
        }
        if (d < data_ov040_02146480[mUnk_524]) {
            r->mUnk_77c |= 0x80;
            r->mMoveSpeed = 0;
            if ((r->mUnk_1d0.mContactFlags & 8000) != 0) {
                r->func_ov010_0211f34c(1);
                data_ov000_020ca880 |= 1;
                StopSeqAndClearRequest(30);
                data_ov000_020ca898 |= 0x10;
                if (mUnk_524 == 5) {
                    ReactiveObject *t = (ReactiveObject *) FindNextObjectOfKind(43, 0);
                    UnkStruct_02039208 *w = &t->mPos;
                    s32 x = w->x;
                    s32 y = w->y;
                    s32 z = w->z;
                    t->mPos.x = x - 0x160000;
                    t->mPos.y = y;
                    t->mPos.z = z;
                } else {
                    s32 e[8];
                    FindZoneRectById(mUnk_520 & 0xff, &e[4]);
                    data_ov000_020cad40->StoreScrollLimit((e[4] << 4) >> 16, 1);
                    mUnk_514 = e[4];
                }
                SetCurrentFunc(&data_ov040_02146c08);
                data_ov000_020ca288 = 1;
            }
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return 1;
}

BOOL UnkStruct_02146734::func_ov040_02143550() {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (mCurrentFuncStep != -1) {
        if (mUnk_538 == 0) {
            mUnk_3f4.mUnk_90.func_0201feb8();
            AdvanceVelocityY();
            AdvancePositionByAngle();
            if (mUnk_1d0.func_ov000_020a917c() != 0) {
                if (mUnk_524 == 1) {
                    func_ov040_02142b2c();
                }
                SetCurrentFunc(&data_ov040_02146c38);
            }
        } else {
            if (mUnk_524 == 1) {
                func_ov040_02142b2c();
                func_ov000_020995a4((mUnk_33c - 1), 0, 1, 0, 0);
            }
            SetCurrentFunc(&data_ov040_02146c18);
        }
    }
    return TRUE;
}

BOOL UnkStruct_02146734::func_ov040_02143488() {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep = mCurrentFuncStep + 1;
        mUnk_3f4.StartAnimation(1, 0x40000000, 0x800, 0);
        mUnk_536 = 20;
    } else if (mCurrentFuncStep != -1) {
        mUnk_3f4.mUnk_90.func_0201feb8();
        if (mUnk_3f4.mUnk_90.func_0201fe34() != 0) {
            SetCurrentFunc(&data_ov040_02146c30);
        }
        mUnk_536 = mUnk_536 - 1;
        if (mUnk_536 == 0) {
            StartSoundId(0x193, &mPos);
        }
    }
    return TRUE;
}

BOOL UnkStruct_02146734::func_ov040_021433c8() {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep = mCurrentFuncStep + 1;
        mFacing = mFacing ^ 1;
        mUnk_3f4.StartAnimation(2, 0, 0x800, 0);
    } else if (mCurrentFuncStep != -1) {
        if (AdvanceRotationToLimit(data_ov000_020c4ec8, data_ov000_020c4ed0) != 0) {
            if (mUnk_524 == 2) {
                SetCurrentFunc(&data_ov040_02146c28);
            } else {
                SetCurrentFunc(&data_ov040_02146c20);
            }
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL UnkStruct_02146734::func_ov040_02143190() {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep = mCurrentFuncStep + 1;
        mUnk_532 = 0;
        mUnk_3f4.StartAnimation(3, 0x40000000, 0x800, 0);
        mUnk_53b = 0;
        mVelocity.x = 0;
        mVelocity.y = 0;
    } else if (mCurrentFuncStep != -1) {
        switch (mUnk_53b) {
            case 0:
                if (mUnk_3f4.mUnk_90.func_0201fe34() != 0) {
                    mVelocity.x = 0x1c00;
                    mVelocity.y = 0x6000;
                    mUnk_532 = mUnk_532 + 1;
                    StartSoundId(0x195, &mPos);
                    mUnk_3f4.StartAnimation(4, 0x40000000, 0x800, 0);
                    mUnk_53b = 1;
                }
                break;
            case 1:
                AdvanceVelocityY();
                AdvancePositionByAngle();
                if (mVelocity.y < 0) {
                    mUnk_3f4.StartAnimation(5, 0x40000000, 0x800, 0);
                    mUnk_53b = 2;
                }
                break;
            case 2:
                AdvanceVelocityY();
                AdvancePositionByAngle();
                if (mUnk_1d0.func_ov000_020a917c() != 0) {
                    mVelocity.x = 0;
                    mVelocity.y = 0;
                    StartSoundId(55, &mPos);
                }
                switch (mUnk_532) {
                    case 0:
                        break;
                    case 1:
                        if (mVelocity.y < 0) {
                            if (mUnk_51c + 0x40000 > mPos.y) {
                                func_ov000_020995a4((mUnk_33c - 1), 0, 1, 0, 0);
                                mVelocity.x = 0;
                                mVelocity.y = 0;
                                mUnk_3f4.StartAnimation(6, 0x40000000, 0x800, 0);
                                mUnk_53b = 3;
                                mVelocity.x = 0;
                                mVelocity.y = 0;
                            }
                        }
                        break;
                }
                break;
            case 3:
                if ((u32) (mUnk_3f4.mUnk_90.mUnk_04 << 4) >> 16 == 6) {
                    SetCurrentFunc(&data_ov040_02146c20);
                }
                break;
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL UnkStruct_02146734::func_ov040_02142f74() {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep = mCurrentFuncStep + 1;
        mUnk_532 = 0;
        mVelocity.x = 0;
        mVelocity.y = 0;
        mUnk_53b = 0;
        if (mUnk_524 == 2) {
            mUnk_3f4.StartAnimation(4, 0x40000000, 0x800, 0);
            mVelocity.x = 0x3000;
            mVelocity.y = 0x6000;
            mUnk_53b = 2;
        } else {
            mUnk_3f4.StartAnimation(3, 0x40000000, 0x800, 0);
        }
    } else if (mCurrentFuncStep != -1) {
        switch (mUnk_53b) {
            case 0:
                if (mUnk_3f4.mUnk_90.func_0201fe34() != 0) {
                    StartSoundId(0x195, &mPos);
                    mUnk_3f4.StartAnimation(4, 0x40000000, 0x800, 0);
                    mUnk_53b = 1;
                    mVelocity.x = 0x3000;
                    mVelocity.y = 0x4c00;
                }
                break;
            case 1:
                AdvanceVelocityY();
                AdvancePositionByAngle();
                if (mVelocity.y < 0) {
                    mUnk_3f4.StartAnimation(5, 0x40000000, 0x800, 0);
                    mUnk_53b = 2;
                }
                break;
            case 2:
                ApproachTargetVelocityX();
                AdvanceVelocityY();
                AdvancePositionByAngle();
                break;
        }
        Unk0200ace4 v1;
        v1.mUnk_00 = 0;
        v1.mUnk_04 = mBoundsOffset.mUnk_08 << 12;
        v1.mUnk_08 = 0x10000;
        v1.mUnk_0c = mViewBoundsSize.mUnk_08 << 11;
        if (func_0200ae9c(&mPos, &v1, gCurrentSlot) != 0) {
            SetCurrentFunc(&data_ov040_02146c18);
            if (mUnk_524 == 1) {
                func_ov000_020995a4((mUnk_33c - 1), 0, 1, 0, 0);
            }
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

void UnkStruct_02146734::func_ov040_02142f14() {
    s32 v1[4];
    FindZoneRectById(mUnk_520 & 0xff, v1);
    s32 v2 = v1[0] + v1[2];
    data_ov000_020cad40->StoreScrollLimit((v1[0] << 4) >> 16, 1);
    data_ov000_020cad40->StoreScrollLimit((v2 << 4) >> 16, 0);
}

void UnkStruct_02146734::func_ov040_02142e28(u32 a, BOOL b) {
    data_ov000_020cad40->WriteTileValueFromTable(mUnk_4f8.x >> 12, -mUnk_4f8.y >> 12, 0x88, 0);
    if (b != 0) {
        UnkStruct_02039208 v1(mUnk_4f8);
        v1.x += 0x8000;
        v1.y -= 0x8000;
        func_02022220(v1);
        StartSoundId(0x177, &v1);
    }
    mUnk_4f8.y += 0x10000;
    mUnk_52e = mUnk_52e + 1;
    mUnk_52c = 8;
    if (mUnk_52e >= a) {
        mUnk_532 = 2;
        mUnk_52c = 60;
    }
}

void UnkStruct_02146734::func_ov040_02142cb0(u32 a, UnkStruct_02039208 *b, BOOL c) {
    data_ov000_020cad40->WriteTileValueFromTable((b->x + 0x10000) >> 12, -b->y >> 12, 0x88, 0);
    UnkStruct_02039208 v1;
    v1.x = b->x;
    v1.y = b->y;
    v1.z = b->z;
    if (c != 0) {
        v1.x += 0x18000;
        v1.y -= 0x8000;
        func_02022220(v1);
        StartSoundId(0x177, &v1);
    }
    if (mUnk_524 == 0 || mUnk_524 == 4) {
        if (mUnk_52e >= a) {
            data_ov000_020cad40->WriteTileValueFromTable((b->x + 0x10000) >> 12, -mUnk_4f8.y >> 12, 0x88, 0);
            if (c != 0) {
                v1.y += 0x18000;
                func_02022220(v1);
            }
            if (mUnk_524 == 4) {
                data_ov000_020cad40->WriteTileValueFromTable((b->x + 0x10000) >> 12, -(mUnk_4f8.y + 0x10000) >> 12,
                                                             0x88, 0);
            }
        }
    }
}

void UnkStruct_02146734::func_ov040_02142bd0(u32 a) {
    data_ov000_020cad40->WriteTileValueFromTable(mUnk_4f8.x >> 12, -mUnk_4f8.y >> 12, 0x88, 0);
    UnkStruct_02039208 v1(mUnk_4f8);
    v1.x += 0x8000;
    v1.y -= 0x8000;
    func_02022220(v1);
    StartSoundId(0x177, &v1);
    mUnk_4f8.y += 0x10000;
    mUnk_52e = mUnk_52e + 1;
    mUnk_52c = 8;
    if (mUnk_52e >= a) {
        mUnk_532 = 2;
        mUnk_52c = 60;
    }
}

void UnkStruct_02146734::func_ov040_02142b2c() {
    UnkStruct_02039208 v1(mUnk_4f8);
    v1.y += 0xe0000;
    v1.x -= 0x190000;
    for (s32 i = 0; i < 9; i++) {
        data_ov000_020cad40->WriteTileValueFromTable(v1.x >> 12, -v1.y >> 12, 0x88, 0);
        v1.y -= 0x10000;
    }
}

BOOL UnkStruct_02146734::func_ov040_02142620() {
    s32 s = mCurrentFuncStep;
    if (s == 0) {
        mUnk_52c = 1;
        mUnk_532 = 1;
        if (mUnk_524 == 5) {
            mUnk_532 = 2;
            mUnk_52c = 60;
        }
        mUnk_4f8.x += 0x10000;
        mUnk_52e = 0;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (s != -1) {
        u32 v = mUnk_532;
        if (v == 0) {
            mUnk_532 = 1;
            mUnk_52c = 1;
        } else if (v == 1) {
            mUnk_52c = mUnk_52c - 1;
            if (mUnk_52c == 0) {
                u32 w = mUnk_524;
                if (w == 0) {
                    func_ov040_02142e28(4, 1);
                    UnkStruct_02039208 a(mUnk_4f8);
                    a.x -= 0x100000;
                    a.y -= 0x10000;
                    func_ov040_02142cb0(4, &UnkStruct_02039208(a), 1);
                } else if (w == 1) {
                    func_ov040_02142e28(5, 1);
                } else if (w == 2) {
                    BOOL t = 1;
                    if (mUnk_538 != 0) {
                        if ((mUnk_514 & 0xfff000) != data_ov000_020cae1c[0]) {
                            t = 0;
                        }
                    }
                    if (t != 0) {
                        func_ov040_02142e28(5, 0);
                        UnkStruct_02039208 a(mUnk_4f8);
                        a.x -= 0x120000;
                        a.y -= 0x10000;
                        func_ov040_02142cb0(4, &UnkStruct_02039208(a), 1);
                        if (mUnk_532 == 2) {
                            if (mUnk_538 != 0) {
                                mUnk_52c = 10;
                            }
                        }
                    } else {
                        mUnk_52c = 1;
                    }
                } else if (w == 3) {
                    while (1) {
                        func_ov040_02142e28(4, 0);
                        UnkStruct_02039208 a(mUnk_4f8);
                        a.x -= 0x180000;
                        a.y -= 0x10000;
                        func_ov040_02142cb0(4, &UnkStruct_02039208(a), 0);
                        if (mUnk_532 == 2) {
                            break;
                        }
                    }
                } else if (w == 4) {
                    func_ov040_02142e28(4, 1);
                    UnkStruct_02039208 a(mUnk_4f8);
                    a.x -= 0x120000;
                    a.y -= 0x10000;
                    func_ov040_02142cb0(4, &UnkStruct_02039208(a), 0);
                } else if (w == 5) {
                    mUnk_532 = 2;
                    mUnk_52c = 60;
                } else if (w == 6) {
                    func_ov040_02142bd0(4);
                } else if (w == 7) {
                    func_ov040_02142bd0(4);
                } else {
                    mUnk_532 = 2;
                    mUnk_52c = 60;
                }
            }
        } else if (v == 2) {
            s32 x = mUnk_524;
            if (x == 5) {
                if (x != 5) {
                    func_ov040_02142f14();
                }
                func_ov000_020995a4((mUnk_33c - 1), 0, 1, 0, 0);
                if (mUnk_538 == 0) {
                    StartSeqRememberingId(7);
                }
                RequestEnd();
            } else {
                if (mUnk_52c != 0) {
                    mUnk_52c = mUnk_52c - 1;
                }
                if (mUnk_52c == 0) {
                    mUnk_532 = 3;
                }
            }
        } else if (v == 3) {
            func_ov040_02142f14();
            if (mUnk_524 != 1) {
                func_ov000_020995a4((mUnk_33c - 1), 0, 1, 0, 0);
            }
            if (mUnk_524 == 4) {
                StartSeqRememberingId(7);
            }
            if (mUnk_524 != 5 && mUnk_524 != 8) {
                UnkStruct_02146884 *p = (UnkStruct_02146884 *) mUnk_4dc;
                UnkStruct_02039208 *q = &p->mPos;
                UnkStruct_02039208 a;
                a.x = q->x;
                a.y = q->y;
                a.z = q->z;
                a.x -= 0x20000;
                mPos.x = a.x;
                mPos.y = a.y;
                mPos.z = a.z;
                mRotation.mUnk_06 = 0;
                SetCurrentFunc(&data_ov040_02146c10);
            } else {
                RequestEnd();
            }
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return 1;
}

BOOL UnkStruct_02146734::func_ov040_021421cc() {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep = mCurrentFuncStep + 1;
        mUnk_3f4.StartAnimation(0, 0, 0x1000, 0);
        mVelocity.x = 0;
        mVelocity.y = 0;
        mVelocity.z = 0;
        mPos.z = 0x40000;
        mUnk_53c = 0;
        mUnk_532 = 0;
        if (func_020129b0() != 0) {
            mUnk_52c = 0x50;
            mUnk_532 = 0x28;
        }
    } else if (mCurrentFuncStep != -1) {
        switch (mUnk_532) {
            case 0:
                if (data_ov000_020ca8c0 & 0x40000) {
                    mUnk_532 = 1;
                }
                break;
            case 1:
                if (data_ov000_020ca8c0 & 0x200000) {
                    mVelocity.x = 0;
                    mVelocity.y = 0;
                    mVelocity.z = 0;
                    mUnk_3f4.StartAnimation(7, 0x40000000, 0x1000, 0);
                    StartSoundId(400, &mPos);
                    mUnk_532 = 20;
                }
                break;
            case 20:
                if (mUnk_3f4.mUnk_90.func_0201fe34() != 0) {
                    mUnk_532 = 21;
                }
                break;
            case 21:
                if (data_ov000_020cadb4[0] == 0xc00) {
                    mUnk_52c = 10;
                    mUnk_532 = 22;
                }
                break;
            case 22:
                mUnk_52c = mUnk_52c - 1;
                if (mUnk_52c == 0) {
                    mUnk_3f4.StartAnimation(8, 0, 0x1000, 0);
                    StartSoundId(0x192, &mPos);
                    mUnk_52c = 0;
                    mUnk_532 = 2;
                }
                break;
            case 2:
                if ((u16) (mUnk_3f4.mUnk_90.mUnk_04 >> 12) == 0) {
                    mUnk_52c = mUnk_52c + 1;
                    if (mUnk_52c >= 2) {
                        mUnk_3f4.StartAnimation(10, 0, 0x1000, 0);
                        data_ov000_020ca8c0 &= ~0x200000;
                        mUnk_532 = 4;
                    } else {
                        StartSoundId(0x192, &mPos);
                    }
                }
                break;
            case 4:
                mRotation.mUnk_06 = mRotation.mUnk_06 + data_ov000_020c4ed0[0];
                if (mRotation.mUnk_06 == data_ov000_020c4ec8[0]) {
                    mVelocity.x = 0x2000;
                    mUnk_52c = 18;
                    mUnk_532 = 5;
                }
                break;
            case 5:
                mUnk_52c = mUnk_52c - 1;
                if (mUnk_52c == 0) {
                    data_ov000_020ca8c0 |= 0x800000;
                    mUnk_52c = 60;
                    if (data_02088bdc.mUnk_20 == 1 || data_02088bdc.mUnk_20 == 4) {
                        if (GetObjectBySlot(0)->mPower == 4) {
                            mUnk_52c = 90;
                        }
                    }
                    mUnk_532 = 6;
                }
                ApproachTargetVelocityX();
                AdvancePositionByAngle();
                if ((u32) (mUnk_3f4.mUnk_90.mUnk_04 << 4) >> 16 == 3 ||
                    (u32) (mUnk_3f4.mUnk_90.mUnk_04 << 4) >> 16 == 13) {
                    StartSoundId(404, &mPos);
                }
                break;
            case 6:
                if ((u32) (mUnk_3f4.mUnk_90.mUnk_04 << 4) >> 16 == 3 ||
                    (u32) (mUnk_3f4.mUnk_90.mUnk_04 << 4) >> 16 == 13) {
                    StartSoundId(404, &mPos);
                }
                mUnk_52c = mUnk_52c - 1;
                if (mUnk_52c == 0) {
                    data_ov000_020ca8c0 |= 0x100000;
                    mUnk_532 = 7;
                }
                ApproachTargetVelocityX();
                AdvancePositionByAngle();
                break;
            case 7:
                ApproachTargetVelocityX();
                AdvancePositionByAngle();
                break;
            case 40:
                mUnk_52c = mUnk_52c - 1;
                if (mUnk_52c == 0) {
                    data_ov000_020ca8c0 |= 0x100000;
                    mUnk_532 = 41;
                }
                break;
            case 41:
                break;
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL UnkStruct_02146734::AdvanceNormalState() {
    AdvanceCurrentFuncOrDefault();
    return TRUE;
}

void UnkStruct_02146734::RefreshNodePositionsAfterDraw() {}

s32 UnkStruct_02146734::TryInitOnCreate() {
    mUnk_538 = 0;
    u32 v1 = mUnk_08;
    mUnk_524 = v1 & 0xf;
    mUnk_528 = (v1 >> 4) & 1;
    mUnk_520 = (v1 >> 20) & 0xff;
    if (func_v13(data_ov040_0214646c[mUnk_528], data_0208b720) == 0) {
        return FALSE;
    }
    if (mUnk_528 == 0) {
        if (func_020129b0() != 0) {
            mUnk_538 = 1;
            mVisible = 0;
        }
    }
    mUnk_51c = mPos.y;
    mScale.x = 0x1000;
    mScale.y = 0x1000;
    mScale.z = 0x1000;
    mFacing = func_ov000_0209acd4(this, &mPos);
    if (mUnk_528 == 0) {
        mRotation.mUnk_06 = data_ov000_020c4ec8[mFacing];
    } else {
        mRotation.mUnk_06 = 0;
    }
    mUnk_518 = 0;
    *mUnk_4bc.mUnk_14 = mUnk_518;
    mUnk_1d0.SetBoundsFromObject(this, &data_ov040_02146474, 0, 0, 0);
    mEndBoundsSize.mUnk_04 = 0x20;
    mEndBoundsSize.mUnk_08 = 0x20;
    mBoundsOffset.mUnk_04 = 0;
    mBoundsOffset.mUnk_08 = 0x20;
    mViewBoundsSize.mUnk_04 = 0x40;
    mViewBoundsSize.mUnk_08 = 0x40;
    mUnk_4a0.mUnk_04 = 0;
    mUnk_4a0.mUnk_08 = 0;
    mUnk_4ac.mUnk_04 = 0;
    mUnk_4ac.mUnk_08 = 0;
    mCenterOffset.x = 0;
    mCenterOffset.y = 0;
    mCenterOffset.z = 0;
    mVerticalAcceleration = -0x300;
    mTargetVelocity.x = 0x2000;
    mTargetVelocity.y = -0x4000;
    mTargetVelocity.z = 0;
    mUnk_4b9 = 0xff;
    mUnk_4b8 = 0;
    mUnk_49c = -1;
    mUnk_3e6 = 1;
    mPendingReactions = 1;
    mUnk_53d = 0;
    mUnk_534 = 0;
    if (mUnk_528 == 0) {
        SetCurrentFunc(&data_ov040_02146c00);
    } else {
        SetCurrentFunc(&data_ov040_02146c10);
        UnkStruct_02039208 v2(mPos);
        v2.x += 0x20000;
        Process *v3 = func_ov000_020a0b64(0x73, 1, &v2, 0, 0, 0);
        if (v3 != 0) {
            mUnk_4e0 = v3->mId;
            mUnk_4dc = func_0204d6a8(mUnk_4e0);
        }
    }
    if (mUnk_524 != 5) {
        s32 v4[4];
        FindZoneRectById(mUnk_520 & 0xff, v4);
        data_ov000_020cad40->StoreScrollLimit((v4[0] + v4[2]) << 4 >> 16, 0);
    }
    return TRUE;
}

void UnkStruct_02146734::NotifyEndRequested() {}

s32 UnkStruct_02146734::Release() {
    return TRUE;
}

static inline Unk02146734Fn data_ov040_021466e0_inline();
static inline Unk02146734Fn data_ov040_021466e8_inline();
Unk02146734Fn data_ov040_02146c00 = data_ov040_021466e0_inline();
Unk02146734Fn data_ov040_02146c08 = data_ov040_021466e8_inline();
const s32 data_ov040_0214646c[2] = {0xc0, 0xc0};
static inline Unk02146734Fn data_ov040_02146718_inline() {
    return &UnkStruct_02146734::func_ov040_02143488;
}
static inline Unk02146734Fn data_ov040_02146710_inline() {
    return &UnkStruct_02146734::func_ov040_021433c8;
}
static inline Unk02146734Fn data_ov040_02146708_inline() {
    return &UnkStruct_02146734::func_ov040_02143190;
}
static inline Unk02146734Fn data_ov040_02146700_inline() {
    return &UnkStruct_02146734::func_ov040_02142f74;
}
static inline Unk02146734Fn data_ov040_021466f8_inline() {
    return &UnkStruct_02146734::func_ov040_02142620;
}
static inline Unk02146734Fn data_ov040_021466f0_inline() {
    return &UnkStruct_02146734::func_ov040_021421cc;
}
static inline Unk02146734Fn data_ov040_021466e8_inline() {
    return &UnkStruct_02146734::func_ov040_02143550;
}
static inline Unk02146734Fn data_ov040_021466e0_inline() {
    return &UnkStruct_02146734::func_ov040_02143634;
}
Unk02146734Fn data_ov040_02146c38 = data_ov040_02146718_inline();
Unk02146734Fn data_ov040_02146c30 = data_ov040_02146710_inline();
Unk02146734Fn data_ov040_02146c28 = data_ov040_02146708_inline();
Unk02146734Fn data_ov040_02146c20 = data_ov040_02146700_inline();
Unk02146734Fn data_ov040_02146c18 = data_ov040_021466f8_inline();
Unk02146734Fn data_ov040_02146c10 = data_ov040_021466f0_inline();
const Unk0216c014 data_ov040_02146474 = {0, 0, 0};
const s32 data_ov040_02146480[] = {0x80, 0x80, 0x60, 0x90, 0x70, 0x80, 0x80, 0x80, 0x60};
Unk0204c9a4W data_ov040_02146720 = {{func_ov040_02143b4c, 0x72, 0x84}, func_ov040_02143b04};
