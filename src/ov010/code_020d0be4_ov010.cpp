#include "ov010/code_020d0be4_ov010_pch.h"

const u16 gTexPlttBases[4] = {0, 0x20, 0x40, 0x60};
const s32 data_ov010_0212154c[6] = {0x1600, -5632, 0x1000, -4096, 0x1400, -5120};
const Unk020a47a0 data_ov010_02121564 = {0, 0x8000, 0x7000, 0x8000, 6,
                                         0, 0x13,   0,      0x8000, RecordSlotOrReverseVelocityX};
const u16 data_ov010_02121580[24] = {0, 2, 1, 0, 3, 4, 0xe, 0, 4, 6, 7, 0x13, 3, 0x14, 0, 1, 2, 3, 0, 1, 2, 3, 4, 0};
const s32 gShakeOffsetX[15] = {0,      0,      0,      0,      0,      0x4000, 0x4000, 0x4000,
                               0x4000, 0x4000, -16384, -16384, -16384, -16384, -16384};
const s32 gShakeOffsetY[15] = {0,      0x8000, -32768, 0x4000, -16384, 0,      0x8000, -32768,
                               0x4000, -16384, 0,      0x8000, -32768, 0x4000, -16384};

static inline BOOL func_ov010_020cf040_inline() {
    return data_02085a84 != 0;
}

static inline BOOL func_ov010_020cf0f0_inline(ReactiveObject *a) {
    return a->mGroup == 1;
}

static inline BOOL func_ov010_020cf290_inline(ReactiveObject *a) {
    return a->mGroup == 2;
}

inline UnkStruct_02039208::UnkStruct_02039208() {}

const Unk0216c014 data_ov010_02121520 = {0, 0, 0x18000};
const Unk0216c014 data_ov010_021214fc = {0, 0, 0};
const Unk0216c014 data_ov010_02121508 = {0, 0, 0x10000};
const Unk0216c014 data_ov010_02121514 = {0, 0, 0xf000};
const Unk0216c014 data_ov010_0212152c = {1, 0x2000, 0xd000, {0x8000}};
const Unk0216c014 data_ov010_0212153c = {1, 0x2000, 0x16000, {0x12000}};
u16 gMatTexPlttBaseAddend;
Unk0212435c data_ov010_0212435c = {func_ov010_020d506c, 0x2d0020, func_ov010_020d4fd8};
Unk02124350 data_ov010_02124350 = {func_ov010_020d50cc, 0x2c001f, func_ov010_020d4fd8};

static inline Unk020d0be4Fn func_ov010_02124338_inline() {
    return (Unk020d0be4Fn) &UnkStruct_020d0be4::func_ov010_020d2e00;
}

static inline Unk020d0be4Fn func_ov010_02124330_inline() {
    return (Unk020d0be4Fn) &UnkStruct_020d0be4::func_ov010_020d3a30;
}

static inline Unk020d0be4Fn func_ov010_02124328_inline() {
    return (Unk020d0be4Fn) &UnkStruct_020d0be4::func_ov010_020d38c0;
}

static inline Unk020d0be4Fn func_ov010_02124320_inline() {
    return (Unk020d0be4Fn) &UnkStruct_020d0be4::func_ov010_020d361c;
}

static inline Unk020d0be4Fn func_ov010_02124318_inline() {
    return (Unk020d0be4Fn) &UnkStruct_020d0be4::func_ov010_020d3cbc;
}

static inline Unk020d0be4Fn func_ov010_02124310_inline() {
    return (Unk020d0be4Fn) &UnkStruct_020d0be4::func_ov010_020d3a30;
}

static inline Unk020d0be4Fn func_ov010_021242b0_inline() {
    return (Unk020d0be4Fn) &UnkStruct_020d0be4::func_ov010_020d34cc;
}

static inline Unk020d0be4Fn func_ov010_02124300_inline() {
    return (Unk020d0be4Fn) &UnkStruct_020d0be4::func_ov010_020d34cc;
}

static inline Unk020d0be4Fn func_ov010_021242a0_inline() {
    return (Unk020d0be4Fn) &UnkStruct_020d0be4::func_ov010_020d3e88;
}

static inline Unk020d0be4Fn func_ov010_02124278_inline() {
    return (Unk020d0be4Fn) &UnkStruct_020d0be4::func_ov010_020d3574;
}

static inline Unk020d0be4Fn func_ov010_02124290_inline() {
    return (Unk020d0be4Fn) &UnkStruct_020d0be4::func_ov010_020d3e88;
}

static inline Unk020d0be4Fn func_ov010_021242e0_inline() {
    return (Unk020d0be4Fn) &UnkStruct_020d0be4::func_ov010_020d3e88;
}

static inline Unk020d0be4Fn func_ov010_02124298_inline() {
    return (Unk020d0be4Fn) &UnkStruct_020d0be4::func_ov010_020d361c;
}

static inline Unk020d0be4Fn func_ov010_02124308_inline() {
    return (Unk020d0be4Fn) &UnkStruct_020d0be4::func_ov010_020d4340;
}

static inline Unk020d0be4Fn func_ov010_02124348_inline() {
    return (Unk020d0be4Fn) &UnkStruct_020d0be4::func_ov010_020d31ac;
}

static inline Unk020d0be4Fn func_ov010_02124340_inline() {
    return (Unk020d0be4Fn) &UnkStruct_020d0be4::func_ov010_020d3cbc;
}

static inline Unk020d0be4Fn func_ov010_021242c0_inline() {
    return (Unk020d0be4Fn) &UnkStruct_020d0be4::func_ov010_020d2898;
}

static inline Unk020d0be4Fn func_ov010_021242b8_inline() {
    return (Unk020d0be4Fn) &UnkStruct_020d0be4::func_ov010_020d2e00;
}

static inline Unk020d0be4Fn func_ov010_02124280_inline() {
    return (Unk020d0be4Fn) &UnkStruct_020d0be4::func_ov010_020d25b8;
}

static inline Unk020d0be4Fn func_ov010_021242f8_inline() {
    return (Unk020d0be4Fn) &UnkStruct_020d0be4::func_ov010_020d3cbc;
}

static inline Unk020d0be4Fn func_ov010_02124270_inline() {
    return (Unk020d0be4Fn) &UnkStruct_020d0be4::func_ov010_020d33c8;
}

static inline Unk020d0be4Fn func_ov010_021242e8_inline() {
    return (Unk020d0be4Fn) &UnkStruct_020d0be4::func_ov010_020d280c;
}

static inline Unk020d0be4Fn func_ov010_021242d0_inline() {
    return (Unk020d0be4Fn) &UnkStruct_020d0be4::func_ov010_020d2aec;
}

static inline Unk020d0be4Fn func_ov010_021242c8_inline() {
    return (Unk020d0be4Fn) &UnkStruct_020d0be4::func_ov010_020d2dc0;
}

static inline Unk020d0be4Fn func_ov010_02124268_inline() {
    return (Unk020d0be4Fn) &UnkStruct_020d0be4::func_ov010_020d438c;
}

static inline Unk020d0be4Fn func_ov010_021242f0_inline() {
    return (Unk020d0be4Fn) &UnkStruct_020d0be4::func_ov010_020d361c;
}

static inline Unk020d0be4Fn func_ov010_021242d8_inline() {
    return (Unk020d0be4Fn) &UnkStruct_020d0be4::func_ov010_020d38c0;
}

static inline Unk020d0be4Fn func_ov010_02124288_inline() {
    return (Unk020d0be4Fn) &UnkStruct_020d0be4::func_ov010_020d2314;
}

static inline Unk020d0be4Fn func_ov010_021242a8_inline() {
    return (Unk020d0be4Fn) &UnkStruct_020d0be4::func_ov010_020d3574;
}

UnkStruct_020d0be4 *func_ov010_020d50cc(void) {
    return new UnkStruct_020d0be4();
}

UnkStruct_020d5120 *func_ov010_020d506c(void) {
    return new UnkStruct_020d5120();
}

BOOL func_ov010_020d4fd8(void) {
    Unk02022cb4 *v1 = func_02009c64(0xc50b0528, 0);
    if (v1 != 0) {
        NNSG3dResMdlSet *modelSet = NNS_G3dGetMdlSet((NNSG3dResFileHeader *) v1);
        NNSG3dResDictEntryHeader *e1 =
            OFFSET_PTR(NNSG3dResDictEntryHeader, &modelSet->mDict, modelSet->mDict.mOfsEntry);
        NNSG3dResMdl *model = OFFSET_PTR(NNSG3dResMdl, modelSet, e1->mUnk_04);
        Unk020207f4A *v4 = OFFSET_PTR(Unk020207f4A, model, model->mOfsMat);
        NNSG3dResDictEntryHeader *e2 = OFFSET_PTR(NNSG3dResDictEntryHeader, &v4->mUnk_04, v4->mUnk_04.mOfsEntry);
        Unk020207f4B *v5 = OFFSET_PTR(Unk020207f4B, v4, e2->mUnk_04);
        gMatTexPlttBaseAddend = v5->mUnk_1c;
    }
    func_02009c64(0xc50b0528, 0);
    func_02009c64(0xc52f05a2, 0);
    func_02009c64(0xc52e05a1, 0);
    return 1;
}

void RecordSlotOrReverseVelocityX(UnkStruct_020a4820 *self, UnkStruct_020a4820 *other) {
    s8 slotIndex = -1;
    ReactiveObject *collisionObject = 0;
    UnkStruct_020d0be4 *owner = (UnkStruct_020d0be4 *) self->mUnk_04;
    ReactiveObject *otherOwner = (ReactiveObject *) other->mUnk_04;
    if (otherOwner->mGroup == 2) {
        if (otherOwner->mKindNumber != 0xf0) {
            return;
        }
        owner->mUnk_5bf = 1;
        s32 v5 = owner->mCollider.mUnk_64[4];
        s32 v6 = owner->mCollider.mUnk_3c[4];
        if (v5 >= 0) {
            return;
        }
        owner->mPos.x += v6 << 1;
        owner->mVelocity.x = -owner->mVelocity.x;
        return;
    }
    if (otherOwner->mGroup == 1) {
        slotIndex = otherOwner->mOwnerSlot;
        collisionObject = otherOwner;
    }
    owner->mCollisionSlotIndex = slotIndex;
    if (slotIndex == -1) {
        owner->mCollisionObject = 0;
    } else {
        owner->mCollisionObject = (SlotPlayer *) collisionObject;
    }
}

BOOL UnkStruct_020d0be4::SetHandlerFunc(Unk020d0be4Fn newFunc) {
    if (mHandlerFunc != newFunc) {
        mHandlerFunc = newFunc;
        mHandlerFuncStep = 0;
        (this->*mHandlerFunc)();
    }
    return 1;
}

void UnkStruct_020d0be4::AdvanceHandlerFuncOrDefault() {
    if (mHandlerFunc == 0) {
        SetHandlerFunc(func_ov010_02124340_inline());
    }
    (this->*mHandlerFunc)();
}

s32 UnkStruct_020d0be4::ReactToHazard() {
    if (mHolding != 0) {
        return;
    }
    mVelocity.y = 0x2800;
    u16 v1 = mKind;
    if (v1 == 0 || v1 == 6 || v1 == 13) {
        mVelocity.x = data_ov010_021214dc[mHazardSide];
        mFacing = mHazardSide;
    } else if (v1 == 2) {
        mVelocity.x = data_ov010_021214c4[mHazardSide];
        mFacing = mHazardSide;
    }
}

void UnkStruct_020d0be4::StartEndTimerWhenTwoSlots() {
    if (GetSlotCount() != 2) {
        return;
    }
    mEndTimer = 600;
    mEndToggleTimer = 4;
    mEndToggle = 0;
}

void UnkStruct_020d0be4::AdvanceEndTimerAndToggle() {
    if (GetSlotCount() == 1) {
        return;
    }
    if (mEndTimer == 0) {
        return;
    }
    if (mEndTimer != 0) {
        mEndTimer--;
    }
    if (mEndTimer >= 0x78) {
        return;
    }
    if (mEndTimer == 0) {
        this->RequestEnd();
        return;
    }
    if (mEndToggleTimer != 0) {
        mEndToggleTimer--;
        return;
    }
    mEndToggleTimer = 4;
    mEndToggle ^= 1;
    if (mEndToggle == 0) {
        mVisible = 1;
    } else {
        mVisible = 0;
    }
}

void UnkStruct_020d0be4::func_ov010_020d4cf4() {
    if ((mUnk_1d0.mContactFlags & 0x1f40) == 0) {
        return;
    }
    if ((s32) data_02088b94[2] > 0) {
        mVelocity.y = 0x2000;
    }
}

void UnkStruct_020d0be4::AdvancePulseScale() {
    if (mKind != 1) {
        return;
    }
    if (mPulseTimer != 0) {
        mPulseTimer--;
    }
    if (mPulseStep == 0) {
        if (mPulseTimer == 0) {
            mPulseStep++;
        }
        return;
    }
    if (mPulseStep == 1 || mPulseStep == 5) {
        mScale.x -= 164;
        mScale.y += 164;
        if (mScale.y >= 0x1333) {
            mScale.x = 0xccc;
            mScale.y = 0x1333;
            mPulseStep++;
        }
    } else if (mPulseStep == 2 || mPulseStep == 6) {
        mScale.x += 164;
        mScale.y -= 164;
        if (mScale.x >= 0x1000) {
            mScale.x = 0x1000;
            mScale.y = 0x1000;
            mPulseStep++;
        }
    } else if (mPulseStep == 3 || mPulseStep == 7) {
        mScale.x += 164;
        mScale.y -= 164;
        if (mScale.x >= 0x1333) {
            mScale.x = 0x1333;
            mScale.y = 0xccc;
            mPulseStep++;
        }
    } else if (mPulseStep == 4 || mPulseStep == 8) {
        mScale.x -= 164;
        mScale.y += 164;
        if (mScale.y >= 0x1000) {
            mScale.x = 0x1000;
            mScale.y = 0x1000;
            if (mPulseStep == 8) {
                mPulseStep = 0;
                mPulseTimer = 100;
            } else {
                mPulseStep++;
            }
        }
    }
}

void UnkStruct_020d0be4::func_ov010_020d4a70(s32 a, u8 b, u32 c) {
    BOOL v1 = 0;
    if (c == 0) {
        v1 = 1;
    } else if (c == 3) {
        if ((u8) (b + 252) <= 1) {
            v1 = 1;
        }
    } else if (c == 4) {
        if (b == 3 || b == 5) {
            v1 = 1;
        }
    } else if (c == 2) {
        if ((u8) (b + 253) <= 2) {
            v1 = 1;
        }
    } else if (c == 1) {
        if (b != 1) {
            v1 = 1;
        }
    }
    if (v1) {
        func_ov000_020bffdc(a, b);
        return;
    }
    if (a == gCurrentSlot) {
        StartSoundId(0x17d, 0);
    }
    func_ov000_0209ab04(4, a);
}

BOOL UnkStruct_020d0be4::func_ov010_020d475c() {
    SlotPlayer *collisionObject = mCollisionObject;
    if (collisionObject != 0) {
        s8 slotIndex = mCollisionSlotIndex;
        if (slotIndex != -1) {
            s32 v7 = 0;
            s8 v3 = collisionObject->mPower;
            s32 v5 = 0;
            if (func_ov010_020d475c_inline2(collisionObject)) {
                v5 = 1;
            }
            if (collisionObject->mUnk_7c2 != 0) {
                v5 = 1;
            }
            if (v3 != collisionObject->mRequestedPower) {
                v5 = 1;
            }
            if (v5 != 0) {
                mCollisionObject = 0;
                mCollisionSlotIndex = -1;
                return 0;
            }
            v7 = 0;
            u32 v6 = func_02020240(slotIndex);
            if (mMode == 1) {
                collisionObject->StartInvincibleTimer(600);
                StartSoundId(0x163, &mPos);
                v7 = 1;
            } else if (mMode == 7) {
                collisionObject->StartEmitterTimer();
                v7 = 2;
            } else if (mMode == 5) {
                if (v3 == 3) {
                    func_ov010_020d4a70(slotIndex, 5, v6);
                    v7 = 3;
                } else if (collisionObject->TryRequestAllowedPower(3) != 0) {
                    v7 = 3;
                }
            } else if (mMode == 11) {
                if (v3 == 3 || v3 == 5) {
                    func_ov010_020d4a70(slotIndex, 3, v6);
                    v7 = 3;
                } else if (collisionObject->TryRequestAllowedPower(5) != 0) {
                    v7 = 1;
                }
            } else if (mKind == 1) {
                if (v3 == 3 || v3 == 5 || v3 == 2) {
                    func_ov010_020d4a70(slotIndex, 2, v6);
                    v7 = 3;
                } else if (collisionObject->TryRequestAllowedPower(2) != 0) {
                    v7 = 1;
                }
            } else if (mKind == 0) {
                if (v3 == 3 || v3 == 2 || v3 == 1 || v3 == 5) {
                    func_ov010_020d4a70(slotIndex, 1, v6);
                    v7 = 3;
                } else if (collisionObject->TryRequestAllowedPower(1) != 0) {
                    v7 = 1;
                }
            } else if (mMode == 25) {
                if ((u8) (s8) (v3 - 3) <= 1) {
                    func_ov010_020d4a70(slotIndex, 4, v6);
                    v7 = 3;
                } else if (collisionObject->TryRequestAllowedPower(4) != 0) {
                    collisionObject->func_ov011_0212bac8();
                    v7 = 1;
                }
            }
            if (v7 != 0) {
                if (v7 != 3) {
                    if (v7 == 1) {
                        func_ov000_0209ab04(4, slotIndex);
                    } else {
                        func_ov000_0209ab04(8, slotIndex);
                    }
                }
                this->RequestEnd();
                return 1;
            }
        }
    }
    return 0;
}

void UnkStruct_020d0be4::func_ov010_020d4664() {
    UnkStruct_02039208 vectorSum = ComputeVectorSum(&mPos, &mCenterOffset);
    if (func_ov000_020a75cc(vectorSum.x, vectorSum.y) != 0) {
        UnkStruct_02039208 v2;
        v2.x = mPos.x;
        v2.y = mPos.y;
        v2.z = mPos.z;
        UnkStruct_02039208 &v3 = mCenterOffset;
        mCollider.func_ov000_020a4658();
        mDefeated = 1;
        s32 slotIndex = 0;
        while (slotIndex < GetSlotCount()) {
            SlotPlayer *object = GetObjectBySlot(slotIndex);
            if (object != 0 && object->mLinkedObject == (ReactiveObject *) this) {
                TryUnlinkObject(object, (ReactiveObject *) this);
            }
            slotIndex++;
        }
        VEC_Add((Vec3 *) ((u8 *) &v2 + 4), (Vec3 *) &v3.x, (Vec3 *) ((u8 *) &v2 + 4));
        func_02022220(v2);
        StartSoundId(0x7c, &mPos);
        RequestEndAndAdjustEntry(1);
    }
}

void UnkStruct_020d0be4::AdvanceHoldTimer() {
    if (mHolding == 0) {
        return;
    }
    if (mHoldTimer != 0) {
        mHoldTimer--;
    }
    if (mHoldTimer == 0) {
        mHolding = 0;
    }
}

void UnkStruct_020d0be4::AdvanceShakeTimer() {
    if (mKind != 8) {
        return;
    }
    if (mUnk_584 == 0) {
        return;
    }
    if (mShakeTimer != 0) {
        mShakeTimer--;
    }
    if (mShakeTimer != 0) {
        return;
    }
    mShakeTimer = 4;
    UnkStruct_02039208 position;
    u32 randomIndex = ((AdvanceRandomAndSetCaller() & 0x7fff) * 14) >> 15;
    position.x = mPos.x;
    position.y = mPos.y;
    position.z = mPos.z;
    position.x += gShakeOffsetX[randomIndex];
    position.y += gShakeOffsetY[randomIndex] + 0x8000;
    AddTransientForSlotToPool(19, &position, -1);
}

u16 func_ov010_020d4530(s32 a) {
    return data_ov000_020cad24[a];
}

u8 UnkStruct_020d0be4::func_ov010_020d4504() {
    if (func_ov010_020d4530(0) == 5) {
        return 0;
    }
    return this->func_ov000_02098798(0);
}

void UnkStruct_020d0be4::ResetMotionAndSetHandlerFuncByKind() {
    mTargetVelocity.x = 0x1000;
    mTargetVelocity.y = -0x8000;
    mTargetVelocity.z = 0;
    mVerticalAcceleration = -0x300;
    mVelocity.y = 0;
    mUnk_5c0 = 0;
    mUnk_5c9 = func_ov010_020d4504();
    StartEndTimerWhenTwoSlots();
    u16 v1 = mKind;
    if (v1 == 0 || v1 == 6 || v1 == 13) {
        SetHandlerFunc(func_ov010_02124330_inline());
    } else if (v1 == 2) {
        SetHandlerFunc(func_ov010_02124328_inline());
    } else if (v1 == 4) {
        SetHandlerFunc(func_ov010_02124320_inline());
        mUnk_59e = 2;
        mModelAndAnimation.StartAnimation(1, 0, 0x1000, 0);
    } else {
        SetHandlerFunc(func_ov010_02124318_inline());
    }
}

BOOL UnkStruct_020d0be4::func_ov010_020d438c() {
    s32 a;
    this->AdvancePosByVelocity();
    a = mUnk_568 - 0x8000;
    a = (u32) a;
    if (mPos.y >= a) {
        if (mUnk_57c != 3) {
            ((UnkStruct_020a4820 *) (&mCollider))->func_ov000_020a46bc();
        }
        func_ov010_020d475c();
    }
    if (mPos.y >= mUnk_568) {
        mPos.y = mUnk_568;
        ResetMotionAndSetHandlerFuncByKind();
    }
    AdvancePulseScale();
    return 1;
}

BOOL UnkStruct_020d0be4::func_ov010_020d4340() {
    this->AdvancePosByVelocity();
    if (mPos.y <= mUnk_568) {
        mPos.y = mUnk_568;
        ResetMotionAndSetHandlerFuncByKind();
        if (mUnk_57c != 3) {
            mCollider.func_ov000_020a46bc();
        }
    }
    AdvancePulseScale();
    return 1;
}

void UnkStruct_020d0be4::func_ov010_020d410c() {
    if (mUnk_5c1 == 0) {
        if (mPos.y - 0x10000 <= -gViewTop[mSlotIndex]) {
            mUnk_5c1 = 1;
        }
        return;
    }
    if (mUnk_5c1 == 1) {
        u32 v1 = mUnk_1d0.func_ov000_020a917c();
        if (this->RefreshFallSlowdown(&mPos, -0x280) == 0) {
            mTargetVelocity.y = -0x8000;
        }
        BOOL v2;
        if (v1 & 0x400) {
            v2 = 0;
        } else {
            if (v1 != 0) {
                v2 = 0;
            } else {
                v2 = 1;
            }
        }
        if (v2) {
            mUnk_5c1 = 3;
            mUnk_530.mUnk_00 = 0;
        } else {
            mUnk_5c1 = 2;
        }
        return;
    }
    if (mUnk_5c1 == 2) {
        u32 v1 = mUnk_1d0.func_ov000_020a917c();
        if (this->RefreshFallSlowdown(&mPos, -0x280) == 0) {
            mTargetVelocity.y = -0x8000;
        }
        BOOL v2 = 0;
        if (v1 & 0x400) {
            v2 = 1;
        }
        if (v1 == 0) {
            v2 = 1;
        }
        if (v2) {
            mUnk_5c1 = 3;
            mUnk_530.mUnk_00 = 0;
        }
        return;
    }
    if (mUnk_1d0.func_ov000_020a917c() != 0) {
        mVelocity.y = 0;
        mVerticalAcceleration = -0x300;
        StartEndTimerWhenTwoSlots();
        u16 v3 = mKind;
        if (v3 == 0 || v3 == 6 || v3 == 13) {
            SetHandlerFunc(func_ov010_02124310_inline());
        } else if (v3 == 2) {
            SetHandlerFunc(func_ov010_021242d8_inline());
        } else if (v3 == 4) {
            SetHandlerFunc(func_ov010_021242f0_inline());
            mUnk_59e = 2;
            mModelAndAnimation.StartAnimation(1, 0, 0x1000, 0);
            mCollider.func_ov000_020a46bc();
        } else {
            SetHandlerFunc(func_ov010_021242f8_inline());
        }
    }
    if (this->RefreshFallSlowdown(&mPos, -0x280) == 0) {
        mTargetVelocity.y = -0x8000;
    }
}

BOOL UnkStruct_020d0be4::func_ov010_020d3e88() {
    if (mHandlerFuncStep == 0) {
        mHandlerFuncStep++;
        mTargetVelocity.x = 0;
        mTargetVelocity.y = -0x8000;
        mTargetVelocity.z = 0;
        mVerticalAcceleration = -0x280;
        mVelocity.x = 0;
        {
            UnkStruct_02039208 z(0, 0, 0);
            mVelocity.y = z.y;
        }
        mUnk_59e = 0;
        mUnk_5a6 = 0x40;
        mUnk_5a8 = 0;
        mUnk_5c1 = 1;
        mUnk_530.mUnk_00 = 0xc0000400;
        mUnk_530.mUnk_04 = 0;
        mUnk_530.mUnk_08 = 0;
        mUnk_1d0.SetBoundsFromObject(this, &mUnk_530, &data_ov010_02121508, &data_ov010_0212152c, 0);
        mUnk_1d0.mPrevPos.mUnk_04 = mPos.x;
    } else {
        if (mUnk_59e == 0) {
            if (mUnk_58c == 0) {
                mPos.x = GetObjectBySlot(mSlotIndex)->mPos.x;
                mPos.y = -0x20000 - gViewTop[mSlotIndex];
            } else {
                mPos.x = mUnk_570 + gViewLeft[mSlotIndex];
            }
            if (mUnk_5a8 == 0) {
                if (mKind == 4) {
                    mScale.x += 0x80;
                    if (mScale.x >= 0xa00) {
                        mScale.x = 0xa00;
                        mUnk_5a8 = 1;
                    }
                } else {
                    mScale.x += 0x100;
                    if (mScale.x >= 0x1800) {
                        mScale.x = 0x1800;
                        mUnk_5a8 = 1;
                    }
                }
            } else {
                if (mKind == 4) {
                    mScale.x -= 0x80;
                    if (mScale.x <= 0x700) {
                        mScale.x = 0x700;
                        mUnk_5a8 = 0;
                    }
                } else {
                    mScale.x -= 0x100;
                    if (mScale.x <= 0x1000) {
                        mScale.x = 0x1000;
                        mUnk_5a8 = 0;
                    }
                }
            }
            mScale.y = mScale.x;
            if (mUnk_5a6 != 0) {
                mUnk_5a6--;
            } else {
                if (mKind == 4) {
                    mScale.x = 0x700;
                    mScale.y = 0x700;
                } else {
                    mScale.x = 0x1000;
                    mScale.y = 0x1000;
                }
                mUnk_59e = 1;
                mCollider.func_ov000_020a46bc();
            }
        } else {
            func_ov010_020d475c();
            this->AdvanceVelocityY();
            this->AdvancePositionByAngle();
            func_ov010_020d410c();
            AdvancePulseScale();
        }
        if (mKind == 4) {
            mModelAndAnimation.mUnk_90.func_0201feb8();
        }
    }
    return 1;
}

void UnkStruct_020d0be4::CreateEmittersSoundAndRequestEnd() {
    UnkStruct_02039208 position;
    position.x = mPos.x;
    position.y = mPos.y;
    position.z = mPos.z;
    position.y += 0x8000;
    position.z = 0x200000;
    CreateEmitterAt(0x76, &position);
    CreateEmitterAt(0x77, &position);
    CreateEmitterAt(0x78, &position);
    StartSoundId(0x7c, &mPos);
    ((Process *) this)->RequestEnd();
}

BOOL UnkStruct_020d0be4::func_ov010_020d3cbc() {
    if (mHandlerFuncStep == 0) {
        mHandlerFuncStep++;
    } else {
        this->AdvanceVelocityY();
        this->AdvancePositionByAngle();
        AdvanceHoldTimer();
        if (mHolding == 0) {
            u32 v1 = this->func_ov000_020991f8();
            if (v1 & 1) {
                mVelocity.y = 0;
                mVelocity.x = 0;
            }
            if (v1 & 2) {
                mVelocity.y = -0x1000;
            }
            func_ov000_0209c820(-0x300);
            if (IsPushedIntoSurface() != 0) {
                CreateEmittersSoundAndRequestEnd();
                return 1;
            }
        }
        mUnk_5c9 = func_ov010_020d4504();
        if (mUnk_57c == 3) {
            if (mUnk_584 == 0) {
                if (mVelocity.y <= 0) {
                    mCollider.func_ov000_020a46bc();
                    mUnk_57c = 1;
                }
            } else {
                if (mUnk_5a2 != 0) {
                    mUnk_5a2--;
                }
                if (mUnk_5a2 == 1) {
                    mCollider.func_ov000_020a46bc();
                    mUnk_57c = 1;
                }
            }
        }
        AdvancePulseScale();
        func_ov010_020d4cf4();
        if (func_ov010_020d475c() == 0) {
            func_ov010_020d4664();
        }
    }
    return 1;
}

BOOL UnkStruct_020d0be4::func_ov010_020d3a30() {
    if (mHandlerFuncStep == 0) {
        mHandlerFuncStep++;
        if (mUnk_5c2 == 0) {
            mVelocity.x = data_ov010_021214dc[mFacing];
        } else {
            mVelocity.x = 0;
        }
    } else {
        this->AdvanceVelocityY();
        this->AdvancePositionByAngle();
        AdvanceHoldTimer();
        if (mHolding == 0) {
            u32 v1 = this->func_ov000_020991f8();
            if (v1 & 1) {
                if (mUnk_57c == 4 || mUnk_594 == 1) {
                    mVelocity.x = data_ov010_021214c4[mFacing];
                }
                if (mUnk_5c2 == 1) {
                    mVelocity.x = data_ov010_021214dc[mFacing];
                    mUnk_5c2 = 2;
                }
            }
            if (v1 & 4) {
                mFacing ^= 1;
                mVelocity.x = -mVelocity.x;
            }
            if (v1 & 2) {
                mVelocity.y = -0x1000;
            }
            func_ov000_0209c820(-0x300);
            if (IsPushedIntoSurface() != 0) {
                CreateEmittersSoundAndRequestEnd();
                return 1;
            }
        }
        mUnk_5c9 = func_ov010_020d4504();
        if (mUnk_57c == 3 && mVelocity.y <= 0) {
            mCollider.func_ov000_020a46bc();
            mUnk_57c = 1;
        }
        if (func_ov010_020d475c() == 0) {
            func_ov010_020d4664();
        }
        func_ov010_020d4cf4();
        if (mKind == 0 || mKind == 6 || mKind == 13) {
            switch (mScaleStep) {
                case 0:
                    mScale.y += 0x80;
                    if (mScale.y >= 0x1400) {
                        mScale.y = 0x1400;
                        mScaleStep++;
                    }
                    break;
                case 1:
                    mScale.y -= 0x80;
                    if (mScale.y <= 0x1000) {
                        mScale.y = 0x1000;
                        mScaleStep++;
                    }
                    break;
                case 2:
                    mScale.x += 0xc0;
                    if (mScale.x >= 0x1300) {
                        mScale.x = 0x1300;
                        mScaleStep++;
                    }
                    break;
                default:
                    mScale.x -= 0xc0;
                    if (mScale.x <= 0x1000) {
                        mScale.x = 0x1000;
                        mScaleStep++;
                    }
                    break;
            }
            mScaleStep &= 3;
        }
    }
    return 1;
}

BOOL UnkStruct_020d0be4::func_ov010_020d38c0() {
    if (mHandlerFuncStep == 0) {
        if (mUnk_5c2 != 0) {
            mVelocity.x = 0;
            mVelocity.y = 0;
        } else {
            mVelocity.x = data_ov010_021214c4[mFacing];
            mVelocity.y = 0x4000;
        }
        this->func_ov000_0209c820(-0x300);
        mHandlerFuncStep++;
    } else {
        this->AdvanceVelocityY();
        this->AdvancePositionByAngle();
        u32 v1 = this->func_ov000_020991f8();
        if (v1 & 1) {
            if (mUnk_3ea == 0) {
                mVelocity.y = 0x4000;
            }
            if (mUnk_5c2 == 1) {
                mVelocity.x = data_ov010_021214c4[mFacing];
                mUnk_5c2 = 2;
            }
        }
        if (v1 & 2) {
            mVelocity.y = -0x2000;
        }
        if (v1 & 4) {
            mFacing ^= 1;
            mVelocity.x = -mVelocity.x;
        }
        this->func_ov000_0209c820(-0x300);
        if (this->IsPushedIntoSurface() != 0) {
            CreateEmittersSoundAndRequestEnd();
            return 1;
        }
        mUnk_5c9 = func_ov010_020d4504();
        if (func_ov010_020d475c() == 0) {
            func_ov010_020d4664();
        }
        if (mDrawToggleTimer == 0) {
            mDrawToggle = (mDrawToggle + 1) & 1;
            mDrawToggleTimer = 8;
        }
    }
    return 1;
}

BOOL UnkStruct_020d0be4::func_ov010_020d361c() {
    if (mHandlerFuncStep == 0) {
        mUnk_1d0.SetBoundsFromObject(this, &data_ov010_021214fc, &data_ov010_02121520, &data_ov010_0212153c, 0);
        mUnk_1d0.mPrevPos.mUnk_04 = mPos.x;
        if (mUnk_5c2 != 0) {
            mVelocity.x = 0;
            mVelocity.y = 0;
        } else {
            mVelocity.x = data_ov010_021214c4[mFacing];
            mVelocity.y = 0x2000;
        }
        this->func_ov000_0209c820(-0x300);
        mUnk_59e = 0;
        mHandlerFuncStep++;
        mModelAndAnimation.StartAnimation(0, 0x40000000, 0x1000, 0);
    } else {
        if (mUnk_59e == 0) {
            if (((mModelAndAnimation.mUnk_90.mUnk_04 + 0x1000) & -0x1000) == 0x46000) {
                mCollider.func_ov000_020a46bc();
            }
            if (mModelAndAnimation.mUnk_90.func_0201fe34() != 0) {
                mPos.z = 0xc0000;
                mModelVisible = 0;
                mUnk_59e = 1;
                mTimer = 20;
                mModelAndAnimation.StartAnimation(1, 0, 0x1000, 0);
                mCollider.func_ov000_020a46bc();
            }
        } else if (mUnk_59e == 1) {
            if (mTimer == 0) {
                mUnk_59e = 2;
            }
        } else {
            this->AdvanceVelocityY();
            this->AdvancePositionByAngle();
            if (mUnk_57c == 3 && mVelocity.y <= 0) {
                mCollider.func_ov000_020a46bc();
                mUnk_57c = 1;
            }
            u32 v1 = this->func_ov000_020991f8();
            if (this->IsPushedIntoSurface() != 0) {
                CreateEmittersSoundAndRequestEnd();
                return 1;
            }
            if (v1 & 1) {
                if (mUnk_3ea == 0) {
                    mVelocity.y = 0x2000;
                    mFacing = func_ov000_0209acd4(this, &mPos) ^ 1;
                    mVelocity.x = data_ov010_021214c4[mFacing];
                }
                if (mUnk_5c2 == 1) {
                    mVelocity.x = data_ov010_021214c4[mFacing];
                    mUnk_5c2 = 2;
                }
            }
            if (v1 & 2) {
                mVelocity.y = -0x1000;
            }
            if (v1 & 4) {
                mFacing ^= 1;
                mVelocity.x = -mVelocity.x;
            }
            this->func_ov000_0209c820(-0x300);
            if (func_ov010_020d475c() == 0) {
                func_ov010_020d4664();
            }
        }
        mModelAndAnimation.mUnk_90.func_0201feb8();
    }
    return 1;
}

BOOL UnkStruct_020d0be4::func_ov010_020d3574() {
    if (mHandlerFuncStep == 0) {
        mHandlerFuncStep++;
        mUnk_5ae = 8;
    } else {
        AdvanceVelocityY();
        AdvancePositionByAngle();
        func_ov000_0209c820(-0x300);
        AdvancePulseScale();
        if (mUnk_5ae != 0) {
            mUnk_5ae--;
        }
        if (mUnk_5ae == 0) {
            ResetMotionAndSetHandlerFuncByKind();
            mCollider.func_ov000_020a46bc();
        }
        if (mKind == 4) {
            mModelAndAnimation.mUnk_90.func_0201feb8();
        }
    }
    return 1;
}

BOOL UnkStruct_020d0be4::func_ov010_020d34cc() {
    if (mHandlerFuncStep == 0) {
        mHandlerFuncStep++;
        mUnk_5ae = 8;
    } else {
        AdvanceVelocityY();
        AdvancePositionByAngle();
        func_ov000_0209c820(-0x300);
        AdvancePulseScale();
        if (mUnk_5ae != 0) {
            mUnk_5ae--;
        }
        if (mUnk_5ae == 0) {
            ResetMotionAndSetHandlerFuncByKind();
            mCollider.func_ov000_020a46bc();
        }
        if (mKind == 4) {
            mModelAndAnimation.mUnk_90.func_0201feb8();
        }
    }
    return 1;
}

BOOL UnkStruct_020d0be4::func_ov010_020d33c8() {
    if (mHandlerFuncStep == 0) {
        mHandlerFuncStep++;
        mTargetVelocity.x = 0;
        mTargetVelocity.y = -0x8000;
        mTargetVelocity.z = 0;
        mVerticalAcceleration = -0x300;
        mUnk_59e = 0;
        mUnk_5ae = 0;
        mUnk_5c1 = 1;
        mUnk_530.mUnk_00 = 0xc0000400;
        mUnk_530.mUnk_04 = 0;
        mUnk_530.mUnk_08 = 0;
        mUnk_1d0.SetBoundsFromObject(this, &mUnk_530, &data_ov010_02121508, &data_ov010_0212152c, 0);
        mUnk_1d0.mPrevPos.mUnk_04 = mPos.x;
    } else {
        if (mUnk_5ae == 0) {
            func_ov010_020d475c();
        }
        this->AdvanceVelocityY();
        this->AdvancePositionByAngle();
        if (mVelocity.y <= 0) {
            if (mUnk_5ae == 0) {
                mCollider.func_ov000_020a46bc();
                mUnk_5ae = 1;
            }
            func_ov010_020d410c();
        }
    }
    return 1;
}

BOOL UnkStruct_020d0be4::func_ov010_020d31ac() {
    if (mHandlerFuncStep == 0) {
        mHandlerFuncStep++;
        if (mDirection == 3) {
            mVelocity.y = 0;
            mPos.y -= 0x20000;
            mEndBoundsSize.mUnk_04 = 0x10;
            mEndBoundsSize.mUnk_08 = 0x10;
            mBoundsOffset.mUnk_04 = 0;
            mBoundsOffset.mUnk_08 = 0x10;
            mViewBoundsSize.mUnk_04 = 0;
            mViewBoundsSize.mUnk_08 = 0x20;
        } else {
            mVelocity.y = 0x3000;
            mUnk_5a2 = 28;
            mVerticalAcceleration = -0x300;
            mTargetVelocity.x = 0x1000;
            mTargetVelocity.y = -0x8000;
            mTargetVelocity.z = 0;
        }
        this->func_ov000_0209c820(-0x300);
        mUnk_5c9 = func_ov010_020d4504();
        mFallSlowed = 0;
        if (mDirection == 3) {
            mVerticalAcceleration = -0x100;
            mTargetVelocity.x = 0x1000;
            mTargetVelocity.y = -0x2000;
            mTargetVelocity.z = 0;
            mUnk_5a2 = 28;
        }
    } else {
        this->AdvanceVelocityY();
        this->AdvancePositionByAngle();
        if (mTimer == 0) {
            mFrameTableIndex = (mFrameTableIndex + 1) & 3;
            mTimer = 3;
        }
        BOOL v1 = 0;
        if (mDirection == 3) {
            if (mUnk_5a2 != 0) {
                mUnk_5a2--;
            } else {
                mPos.y += 0xc000;
                v1 = 1;
            }
        } else {
            if (mUnk_5a2 != 0) {
                mUnk_5a2--;
            } else {
                v1 = 1;
            }
        }
        if (v1 != 0) {
            TryAddCoin((s8) mSlotIndex);
            if (GetSlotCount() == 1) {
                this->AddScoreAtOffsetUnlessTwoSlots(0, 0, 0, mSlotIndex);
            } else {
                s32 v2 = GetCoinCount((s8) mSlotIndex) - 1;
                if (v2 < 0) {
                    v2 = 7;
                }
                AddTransientToPool(0x18, &mPos, 0, 0, mSlotIndex, v2);
            }
            this->RequestEnd();
        }
    }
    return 1;
}

void UnkStruct_020d0be4::CreateEmittersAtOffsetY(s32 offsetIndex) {
    UnkStruct_02039208 position(mPos);
    position.y += gMotionDirectionOffsetY[offsetIndex];
    CreateEmitterAt(0x79, &position);
    CreateEmitterAt(0x7a, &position);
}

BOOL UnkStruct_020d0be4::func_ov010_020d2e00() {
    if (mHandlerFuncStep == 0) {
        mHandlerFuncStep++;
        mTargetVelocity.x = 0;
        mTargetVelocity.y = 0x8000;
        mTargetVelocity.z = 0;
        mVerticalAcceleration = -0x300;
        if (mDirection == 3) {
            mVelocity.y = -0x1000;
            mUnk_568 = mPos.y - 0x10000;
        } else {
            mVelocity.y = 0x1000;
            mUnk_568 = mPos.y + 0x10000;
        }
        StartSoundId(0x131, &mPos);
    } else if (mHandlerFuncStep == 2) {
        mUnk_568 = mPos.y;
    } else if (mHandlerFuncStep == 3) {
        if (mTimer == 0) {
            mFrameTableIndex = (mFrameTableIndex + 1) & 3;
            mTimer = 6;
        }
    } else {
        this->AdvancePosByVelocity();
        if (mTimer == 0) {
            mFrameTableIndex = (mFrameTableIndex + 1) & 3;
            mTimer = 6;
        }
        s32 v1 = mPos.y + gMotionDirectionOffsetY[mDirection];
        s32 v2 = gTileMapView->GetTileFlagsForSlot((u16) (mPos.x >> 12), (u16) (-v1 >> 12), gCurrentSlot);
        if (mDirection == 3) {
            if (mPos.y <= (s32) 0xff000000 || v2 == 0x23) {
                ((Process *) this)->RequestEnd();
                CreateEmittersAtOffsetY(1);
                return 1;
            }
            if (mUnk_568 >= mPos.y) {
                s32 v3 = mPos.y & 0xffff0000;
                u16 v4 = (v3 >> 16) & 1;
                gTileMapView->WriteTileValueFromTable((u16) (mPos.x >> 12), (u16) (-((v3 + 0x10000) >> 12)),
                                                      data_ov010_021214b0[v4], 0);
                mUnk_568 = v3 - 0x10000;
                mModelVisible = 0;
                mUnk_5c9 = 0x10;
                if (mUnk_1d0.func_ov000_020a917c() != 0) {
                    CreateEmittersAtOffsetY(1);
                    this->RequestEnd();
                }
            }
        } else {
            if (mUnk_5b8 != 0) {
                if (mPos.y >= mHomePos.mUnk_08) {
                    mPos.y = mHomePos.mUnk_08;
                    mHandlerFuncStep = 3;
                    return 1;
                }
            } else {
                if (mPos.y >= 0 || v2 == 0x23) {
                    CreateEmittersAtOffsetY(0);
                    this->RequestEnd();
                    return 1;
                }
            }
            if (mUnk_568 <= mPos.y) {
                s32 v3 = mPos.y & 0xffff0000;
                u16 v4 = (v3 >> 16) & 1;
                gTileMapView->WriteTileValueFromTable((u16) (mPos.x >> 12), (u16) (-((v3 + 0x10000) >> 12)),
                                                      data_ov010_021214b0[v4], 0);
                mUnk_568 = v3 + 0x10000;
                mModelVisible = 0;
                mUnk_5c9 = 0x10;
            }
            if (mUnk_1d0.RefreshContactFlags(0) != 0) {
                CreateEmittersAtOffsetY(0);
                this->RequestEnd();
            }
        }
    }
    return 1;
}

BOOL UnkStruct_020d0be4::func_ov010_020d2dc0() {
    if (mHandlerFuncStep == 0) {
        mHandlerFuncStep++;
    } else if (mUnk_5ca != 0) {
        ResetMotionAndSetHandlerFuncByKind();
        mCollider.func_ov000_020a46bc();
    }
    return 1;
}

void UnkStruct_020d0be4::CreateWithStartValuesAtOffsetY() {
    UnkStruct_02039208 position(mPos);
    position.y -= 0x10000;
    func_ov000_020a0b64(0x20, (mMode | 0x10) | (mChildIndex << 8), &position, 0, 0, 0);
}

void UnkStruct_020d0be4::CreateWithStartValuesAtPos() {
    UnkStruct_02039208 position(mPos);
    func_ov000_020a0b64(0x20, mFacing, &position, 0, 0, 0);
}

void UnkStruct_020d0be4::func_ov010_020d2bd4() {
    UnkStruct_02039208 a(mPos);
    a.y += 0x8000;
    CreateEmitterAt(0x76, &a);
    CreateEmitterAt(0x77, &a);
    CreateEmitterAt(0x78, &a);
    mUnk_1d0.SetBoundsFromObject(this, &data_ov010_021214fc, &data_ov010_02121514, &data_ov010_0212152c, 0);
    mUnk_1d0.mPrevPos.mUnk_04 = mPos.x;
    mKind = 6;
    mMode = 7;
    mScale.x = 0x1000;
    mScale.y = 0x1000;
    mUnk_57c = 4;
    mScaleStep = 0;
    ResetMotionAndSetHandlerFuncByKind();
    mCollider.func_ov000_020a46bc();
    mVelocity.y = 0x3a00;
    u8 v1 = ((AdvanceRandomAndSetCaller() & 0x7fff) * 3) >> 15;
    mVelocity.x = data_ov010_0212154c[mFacing + v1 * 2];
}

BOOL UnkStruct_020d0be4::func_ov010_020d2aec() {
    if (mHandlerFuncStep == 0) {
        mHandlerFuncStep++;
        mTargetVelocity.y = 0x400;
        mVerticalAcceleration = -0x100;
        mVelocity.y = 0x2000;
        mUnk_5be = 0;
    } else if (mUnk_5be == 0) {
        Unk020d0be4A *parent = (Unk020d0be4A *) FindNextObjectOfKind(0x86, 0);
        if (parent != 0) {
            mParent = parent;
            mUnk_5be = 1;
            if (mKind != 16) {
                mUnk_5bb = mParent->mUnk_519;
            } else {
                mParent->mUnk_519 = 1;
            }
        }
    } else {
        this->AdvanceVelocityY();
        this->AdvancePositionByAngle();
        if (mPos.y >= mUnk_568) {
            mPos.y = mUnk_568;
            SetHandlerFunc(func_ov010_021242c0_inline());
            mParent->mUnk_514 |= 1 << mChildIndex;
        }
    }
    return 1;
}

BOOL UnkStruct_020d0be4::func_ov010_020d2898() {
    if (mHandlerFuncStep == 0) {
        mHandlerFuncStep++;
        if (mKind == 16) {
            mFirstTimer = 0x50;
        } else {
            mFirstTimer = 0x10;
        }
        mUnk_5be = 0;
    } else if (mUnk_5be == 0) {
        if (mKind == 16) {
            if (mParent->mUnk_515 != 0) {
                this->RequestEnd();
            }
        } else if (mKind == 17) {
            if (mFirstTimer == 0) {
                mUnk_5be = 1;
                mUnk_5a2 = 0x78;
                mUnk_5b9 = 0;
                StartSoundId(0x18e, &mPos);
            }
        } else {
            if (mUnk_5bb == 0 && mParent->mUnk_519 != 0) {
                mUnk_5bb = 1;
                mParent->mUnk_514 &= (u8) ((1 << mChildIndex) ^ 0xff);
                CreateWithStartValuesAtOffsetY();
            }
            if (mParent->mUnk_515 != 0) {
                if (mKind == 14) {
                    mFacing = ((AdvanceRandomAndSetCaller() & 0x7fff) << 1) >> 15;
                    func_ov010_020d2bd4();
                }
                if (mKind == 15) {
                    mUnk_5ba = 0;
                    mFacing = (((AdvanceRandomAndSetCaller() & 0x7fff) << 1) >> 15) << 4;
                    CreateWithStartValuesAtPos();
                    SetHandlerFunc(func_ov010_021242e8_inline());
                }
            }
        }
    } else if (mUnk_5be == 1) {
        if (mUnk_5a2 >= 60) {
            if (mUnk_5b9 == 0) {
                mScale.x += 0x200;
                if (mScale.x >= 0x1400) {
                    mScale.x = 0x1400;
                    mUnk_5b9 = 1;
                }
            } else {
                mScale.x -= 0x100;
                if (mScale.x <= 0x1000) {
                    mScale.x = 0x1000;
                    mUnk_5b9 = 0;
                }
            }
        } else {
            mScale.x = 0x1000;
        }
        if (mUnk_5a2 != 0) {
            mUnk_5a2--;
        }
        if (mUnk_5a2 == 0) {
            mParent->mUnk_515 = 1;
            this->RequestEnd();
        }
        mScale.y = mScale.x;
    }
    return 1;
}

BOOL UnkStruct_020d0be4::func_ov010_020d280c() {
    if (mHandlerFuncStep == 0) {
        mHandlerFuncStep++;
        mFirstTimer = 8;
    } else if (mFirstTimer == 0) {
        mFirstTimer = 8;
        mUnk_5ba++;
        mFacing ^= 0x10;
        if (mUnk_5ba >= 2) {
            mFacing = (mFacing >> 4) & 1;
            func_ov010_020d2bd4();
            mVelocity.y = 0x3000;
        } else {
            CreateWithStartValuesAtPos();
        }
    }
    return 1;
}

BOOL UnkStruct_020d0be4::func_ov010_020d25b8() {
    if (mHandlerFuncStep == 0) {
        mHandlerFuncStep++;
        mUnk_5be = 0;
        mUnk_5c9 = 0;
    } else if (mUnk_5be == 0) {
        Unk020d0be4A *parent = (Unk020d0be4A *) FindNextObjectOfKind(0x86, 0);
        if (parent != 0) {
            mParent = parent;
            mUnk_5be = 1;
            mUnk_564 = mParent->mChildHomeX[mChildIndex];
            mUnk_568 = mParent->mChildHomeY[mChildIndex] + 0x20000;
        }
    } else if (mUnk_5be == 1) {
        UnkStruct_02039208 a;
        a.x = mUnk_564 - mPos.x;
        a.y = mUnk_568 - mPos.y;
        a.z = 0;
        a = this->func_ov000_02098814(a);
        a.MultiplyInPlace(0x4000);
        s32 b = a.y;
        mVelocity.x = a.x;
        mVelocity.y = b;
        mVelocity.z = 0;
        this->AdvancePositionByAngle();
        s32 v2 = mUnk_564 - mPos.x;
        if (v2 < 0) {
            v2 = -v2;
        }
        if (v2 <= 0x4000) {
            s32 v3 = mUnk_568 - mPos.y;
            if (v3 < 0) {
                v3 = -v3;
            }
            if (v3 <= 0x4000) {
                mPos.x = mUnk_564;
                mPos.y = mUnk_568;
                mUnk_5be = 2;
            }
        }
    } else if (mUnk_5be == 2) {
        if (mChildIndex == (u8) (mParent->mChildCount - 1)) {
            mUnk_5be = 3;
            mUnk_568 = mParent->mChildHomeY[mChildIndex];
            mVelocity.x = 0;
            mVelocity.y = -0x3000;
            mUnk_5c9 = 0x20;
        }
    } else if (mUnk_5be == 3) {
        mScale.x -= 0x200;
        if (mScale.x <= 0x400) {
            mScale.x = 0x400;
        }
        mScale.y = mScale.x;
        this->AdvancePositionByAngle();
        if (mUnk_568 >= mPos.y) {
            mParent->mUnk_51e |= 1 << mChildIndex;
            StartSoundId(0x18b, &mPos);
            this->RequestEnd();
        }
    }
    return 1;
}

BOOL UnkStruct_020d0be4::func_ov010_020d2314() {
    if (mHandlerFuncStep == 0) {
        mHandlerFuncStep++;
        mVelocity.y = 0x5000;
        mUnk_5be = 0;
    } else if (mUnk_5be == 0) {
        Unk020d0be4A *parent = (Unk020d0be4A *) FindNextObjectOfKind(0x86, 0);
        if (parent != 0) {
            mParent = parent;
            mUnk_5be = 1;
        }
    } else if (mUnk_5be == 1) {
        this->AdvancePositionByAngle();
        if (mPos.y >= mUnk_568 - 0x10000) {
            mScale.x += 0x600;
            if (mScale.x >= 0x1000) {
                mScale.x = 0x1000;
            }
            mScale.y = mScale.x;
        }
        if (mPos.y >= mUnk_568) {
            mPos.y = mUnk_568;
        }
        if (mPos.y == mUnk_568 && mScale.x == 0x1000) {
            mUnk_5be = 2;
            mUnk_5a2 = 0x78;
            mScale.x = 0x1000;
            mScale.y = 0x1000;
            mVelocity.x = 0;
            mVelocity.y = 0;
            mUnk_5bc = 0;
            mUnk_5c9 = 0;
        }
    } else if (mUnk_5be == 2) {
        if (mUnk_5a2 != 0) {
            mUnk_5a2--;
        }
        if (mUnk_5a2 == 0) {
            mUnk_5be = 3;
            mVerticalAcceleration = -0xa00;
            mTargetVelocity.y = -0xa000;
            mVelocity.y = 0x7000;
            mVelocity.x = 0x1a00;
            mUnk_56c = 0;
            mEndBoundsSize.mUnk_04 = 0x1a0;
            mEndBoundsSize.mUnk_08 = 0x10;
            mBoundsOffset.mUnk_04 = 0;
            mBoundsOffset.mUnk_08 = 0x10;
            mViewBoundsSize.mUnk_04 = 0x20;
            mViewBoundsSize.mUnk_08 = 0x40;
        }
    } else if (mUnk_5be == 3) {
        this->AdvanceVelocityY();
        this->AdvancePositionByAngle();
        mUnk_59c += 0x1000;
        Unk0200ace4 v2;
        v2.mUnk_00 = 0;
        v2.mUnk_04 = 0;
        v2.mUnk_08 = 0x14000;
        v2.mUnk_0c = 0x14000;
        if (func_0200ae9c(&mPos, &v2, (s8) gCurrentSlot)) {
            mParent->mUnk_500 |= 1;
            s32 v3 = gCurrentSlot;
            GetObjectBySlot(v3);
            if (mUnk_5ce == 4) {
                if (func_02020240(v3) == 5) {
                    func_ov000_0209ab04(4, v3);
                    StartSoundId(0x17d, 0);
                } else {
                    func_ov000_020bffdc(v3, 5);
                }
            } else {
                func_ov010_020d4a70(v3, data_ov010_021214b4[mUnk_5ce], func_02020240(v3));
            }
            this->RequestEnd();
        }
    }
    return 1;
}

s32 UnkStruct_020d0be4::TryCreateModelsOrLocateTex() {
    if (mMode == 10) {
        if (!mModelRender.InitModelRenderObject(FindSlotFileData(0xc50b0528), 0, 0)) {
            return 0;
        }
    } else {
        NNSG3dResFileHeader *modelHeader = FindSlotFileData(0xc52f05a2);
        void *secondFile = FindSlotFileData(0xc52e05a1);
        if (!mModelAndAnimation.TryInitModelAndAnm(modelHeader, secondFile, 0, 0, 0)) {
            return 0;
        }
        if (!mModelRender.InitModelRenderObject(FindSlotFileData(0xc50b0528), 0, 0)) {
            return 0;
        }
    }
    return 1;
}

void UnkStruct_020d0be4::func_ov010_020d2090() {
    u32 initWord = mUnk_08;
    mMode = initWord & 0xf;
    if (mMode == 0) {
        mKind = 6;
    } else if (mMode == 1) {
        mKind = 14;
    } else if (mMode == 2) {
        mKind = 15;
    } else if (mMode == 3) {
        mKind = 16;
    } else {
        mKind = 17;
    }
    if (mMode != 0) {
        mChildIndex = (initWord >> 8) & 0xf;
        if (((initWord >> 4) & 0xf) == 2) {
            SetHandlerFunc(func_ov010_02124280_inline());
            return;
        }
        mPos.y += 0x10000;
        mUnk_5bb = initWord & 0x10;
        if (mUnk_5bb != 0) {
            mUnk_568 = mPos.y + 0x20000;
        } else {
            mUnk_568 = mPos.y + 0x10000;
        }
        SetHandlerFunc(func_ov010_021242d0_inline());
        return;
    }
    mScaleStep = 0;
    mMode = 7;
    mUnk_1d0.SetBoundsFromObject(this, &data_ov010_021214fc, &data_ov010_02121514, &data_ov010_0212152c, 0);
    mUnk_1d0.mPrevPos.mUnk_04 = mPos.x;
    ResetMotionAndSetHandlerFuncByKind();
    mCollider.func_ov000_020a46bc();
    mUnk_57c = 4;
    mFacing = (initWord >> 4) & 1;
    mVelocity.y = 0x3a00;
    u8 v2 = ((AdvanceRandomAndSetCaller() & 0x7fff) * 3) >> 15;
    mVelocity.x = data_ov010_0212154c[mFacing + v2 * 2];
}

BOOL UnkStruct_020d0be4::func_ov010_020d1fd8() {
    mMode = mUnk_08 & 0xf;
    if (mMode == 5) {
        mKind = 18;
    } else if (mMode == 6) {
        mKind = 19;
    } else if (mMode == 7) {
        mKind = 20;
    } else if (mMode == 8) {
        mKind = 21;
    } else {
        mKind = 22;
    }
    mScale.x = 0x800;
    mScale.y = 0x800;
    mUnk_5ce = mMode - 5;
    mPos.y += 0x10000;
    mUnk_568 = mPos.y + 0x30000;
    mUnk_5bc = 2;
    return SetHandlerFunc(func_ov010_02124288_inline());
}

BOOL UnkStruct_020d0be4::TryInitOnCreate() {
    mCollider.func_ov000_020a47a0(this, &data_ov010_02121564, 0xff);
    mTimer = 0;
    mFrameTableIndex = 0;
    mDrawToggleTimer = 0;
    mDrawToggle = 0;
    mUnk_5c2 = 0;
    mUnk_5c9 = 0x20;
    mModelVisible = 0;
    mHoldTimer = 0;
    mHolding = 0;
    mUnk_5bc = 0;
    mUnk_59c = 0;
    mEndTimer = 0;
    mCenterOffset.x = 0;
    mCenterOffset.y = 0x8000;
    mCenterOffset.z = 0;
    mScale.x = 0x1000;
    mScale.y = 0x1000;
    mScale.z = 0x1000;
    mModelScale.x = 0x1000;
    mModelScale.y = 0x1000;
    mModelScale.z = 0x1000;
    mEndBoundsSize.mUnk_04 = 0x1a0;
    mEndBoundsSize.mUnk_08 = 0x10;
    mBoundsOffset.mUnk_04 = 0;
    mBoundsOffset.mUnk_08 = 0x10;
    mViewBoundsSize.mUnk_04 = 0x20;
    mViewBoundsSize.mUnk_08 = 0x20;
    u32 v7;
    u32 v6;
    u32 initWord;
    initWord = mUnk_08;
    if (mKindNumber == 0x20) {
        if (((initWord >> 4) & 0xf) >= 3) {
            func_ov010_020d1fd8();
        } else {
            func_ov010_020d2090();
        }
        return 1;
    }
    v7 = (initWord >> 5) & 3;
    mMode = initWord & 0x1f;
    mFacing = mUnk_08 >> 31;
    mUnk_584 = initWord & 0x200;
    mUnk_588 = initWord & 0x400;
    mUnk_58c = initWord & 0x800;
    mUnk_57c = (initWord >> 28) & 7;
    mUnk_594 = (initWord >> 24) & 0xf;
    mSlotIndex = (initWord >> 16) & 3;
    mUnk_5a4 = v7;
    mDirection = (initWord >> 18) & 3;
    mUnk_590 = (initWord >> 12) & 1;
    if (mUnk_590 != 0) {
        mUnk_5c9 = 0x10;
    }
    mKind = 0;
    mCollisionObject = 0;
    mCollisionSlotIndex = -1;
    mUnk_5bf = 0;
    mShakeTimer = 0;
    mFlags = 4;
    mPulseStep = 0;
    mPulseTimer = 100;
    mUnk_5b8 = 0;
    mUnk_5c0 = 1;
    mUnk_5ca = 0;
    mPendingReactions &= ~6;
    v6 = initWord & 0x80;
    if (mMode == 10 || mMode == 18) {
        mUnk_1d0.SetBoundsFromObject(this, &data_ov010_021214fc, &data_ov010_02121508, &data_ov010_0212152c, 0);
    } else {
        mUnk_1d0.SetBoundsFromObject(this, &data_ov010_021214fc, &data_ov010_02121514, &data_ov010_0212152c, 0);
    }
    mUnk_1d0.mPrevPos.mUnk_04 = mPos.x;
    if (mMode == 0) {
        s8 v2 = GetObjectBySlot(mSlotIndex)->mPower;
        if (v2 == 1 || v2 == 5 || v2 == 2) {
            mKind = 1;
        }
    } else if (mMode == 1) {
        mKind = 2;
    } else if (mMode == 5) {
        mKind = 4;
    } else if (mMode == 11) {
        mKind = 8;
    } else if (mMode == 7) {
        mKind = 6;
    } else if (mMode == 10 || mMode == 18) {
        mKind = 7;
    } else if (mMode == 9) {
        mKind = 1;
    } else if (mMode == 25) {
        mKind = 13;
        mCenterOffset.x = 0x1000;
        mCenterOffset.y = 0x5000;
        mCenterOffset.z = 0;
        mCollider.mUnk_14.mUnk_00 = 0x1000;
        mCollider.mUnk_14.mUnk_04 = 0x5000;
        mCollider.mUnk_14.mUnk_08 = 0x6000;
        mCollider.mUnk_14.mUnk_0c = 0x5000;
    } else if (mMode == 2 || mMode == 4 || (u32) (mMode - 19) <= 1) {
        mKind = 3;
        mPos.y += 0x10000;
        mUnk_568 = mPos.y + 0x10000;
        SetHandlerFunc(func_ov010_02124348_inline());
        return 1;
    }
    if (mKind == 0 || mKind == 6 || mKind == 13) {
        mScaleStep = 0;
    }
    mTexPlttBaseIndex = func_ov000_020baa2c(mContainingRectId);
    if (mMode == 18) {
        mScale.x = 0x1000;
        mScale.y = 0x1000;
        mScale.z = 0x1000;
        mHomePos.mUnk_04 = mPos.x;
        mHomePos.mUnk_08 = mPos.y + 0x80000;
        mUnk_5b8 = 1;
        mDirection = 2;
        SetHandlerFunc(func_ov010_021242b8_inline());
        mUnk_5c9 = 0x20;
        mUnk_5cf = 0;
        mGroupMask &= ~4;
        return 1;
    }
    if (mMode == 10) {
        if (func_v13(0x40, data_0208b720) == 0) {
            return 0;
        }
        func_0205a2d8(mModelRender.mUnk_58, 1, 0x80);
        func_0205a2d8(mModelRender.mUnk_58, 1, 0x400);
        mScale.x = 0x1000;
        mScale.y = 0x1000;
        mScale.z = 0x1000;
        mHomePos.mUnk_04 = mPos.x;
        mHomePos.mUnk_08 = mPos.y + 0x8000;
        mModelVisible = 1;
        SetHandlerFunc(func_ov010_02124338_inline());
        mUnk_5c9 = 0x20;
        if (v6 != 0) {
            mHandlerFuncStep = 2;
            if (GetSlotCount() == 1) {
                mUnk_5cf = 0;
            } else {
                mUnk_5cf = (initWord & 0x100) >> 8;
            }
        }
        return 1;
    }
    if (mMode == 5) {
        if (func_v13(0x80, data_0208b720) == 0) {
            return 0;
        }
        func_0205a2d8(mModelRender.mUnk_58, 1, 0x80);
        func_0205a2d8(mModelRender.mUnk_58, 1, 0x400);
        data_02085a08 = 1;
        mCenterOffset.x = 0;
        mCenterOffset.y = 0xc000;
        mCenterOffset.z = 0;
        mModelVisible = 1;
        mHomePos.mUnk_04 = mPos.x;
        mHomePos.mUnk_08 = mPos.y + 0x8000;
        mPos.y += 0x10000;
        mPos.z = 0xc0000;
        mScale.x = 0x700;
        mScale.y = 0x700;
        mScale.z = 0x700;
        mCollider.mUnk_14.mUnk_00 = 0;
        mCollider.mUnk_14.mUnk_04 = 0x10000;
        mCollider.mUnk_14.mUnk_08 = 0xe000;
        mCollider.mUnk_14.mUnk_0c = 0x10000;
        mEndBoundsSize.mUnk_04 = 0x1a0;
        mEndBoundsSize.mUnk_08 = 0x10;
        mBoundsOffset.mUnk_04 = 0;
        mBoundsOffset.mUnk_08 = 0x20;
        mViewBoundsSize.mUnk_04 = 0x40;
        mViewBoundsSize.mUnk_08 = 0x40;
        mUnk_1d0.SetBoundsFromObject(this, &data_ov010_021214fc, &data_ov010_02121520, &data_ov010_0212153c, 0);
        mUnk_1d0.mPrevPos.mUnk_04 = mPos.x;
        if (v7 == 3) {
            mUnk_5c2 = 1;
        }
        if (v6 != 0) {
            mModelAndAnimation.StartAnimation(1, 0, 0x1000, 0);
            mPos.y = -0x20000 - gViewTop[mSlotIndex];
            SetHandlerFunc(func_ov010_021242a0_inline());
            mModelVisible = 0;
        } else if (mUnk_594 == 1) {
            mUnk_57c = 3;
            ResetMotionAndSetHandlerFuncByKind();
            mModelVisible = 0;
            mVelocity.y = 0x4000;
            mVelocity.x = 0;
            return 1;
        } else if (mUnk_57c == 3) {
            ResetMotionAndSetHandlerFuncByKind();
            mModelVisible = 0;
            mVelocity.y = 0x4000;
            mVelocity.x = data_ov010_021214c4[mFacing];
            return 1;
        } else if (mUnk_57c == 5) {
            SetHandlerFunc(func_ov010_021242a8_inline());
            mModelVisible = 0;
            mVelocity.y = 0x4000;
            mVelocity.x = data_ov010_021214c4[mFacing];
        } else if (mUnk_57c == 6) {
            SetHandlerFunc(func_ov010_02124300_inline());
            mModelVisible = 0;
            mVelocity.y = -0x4000;
            mVelocity.x = data_ov010_021214c4[mFacing];
        } else {
            if (mUnk_590 != 0) {
                mPos.z = 0x40000;
                mModelVisible = 0;
            }
            SetHandlerFunc(func_ov010_02124298_inline());
        }
        return 1;
    }
    if (mUnk_58c != 0) {
        mUnk_570 = mPos.x - gViewLeft[mSlotIndex];
        SetHandlerFunc(func_ov010_02124290_inline());
        mUnk_5c9 = 0;
        return 1;
    }
    if (mUnk_588 != 0) {
        SetHandlerFunc(func_ov010_02124270_inline());
        mUnk_5c9 = 0;
        mPendingReactions = 1;
        mUnk_3e6 = 1;
        return 1;
    }
    if (v6 != 0) {
        mPos.y = -0x20000 - gViewTop[mSlotIndex];
        SetHandlerFunc(func_ov010_021242e0_inline());
        mUnk_5c9 = 0;
        return 1;
    }
    if (mUnk_594 == 1) {
        mUnk_57c = 3;
        ResetMotionAndSetHandlerFuncByKind();
        if (mUnk_584 == 0) {
            mVelocity.y = 0x4000;
            mVelocity.x = 0;
        } else {
            mVelocity.y = 0;
            mVelocity.x = 0;
            mUnk_5a2 = 9;
        }
        return 1;
    }
    if (mUnk_57c == 1) {
        ResetMotionAndSetHandlerFuncByKind();
        mCollider.func_ov000_020a46bc();
        mVelocity.y = 0x3000;
        mVelocity.x = data_ov010_021214c4[mFacing];
        return 1;
    }
    if (mUnk_57c == 2) {
        mUnk_5c9 = 0x20;
        if (mKind == 13) {
            mPos.y += 0x4000;
        }
        if (v7 == 3) {
            mUnk_5c2 = 1;
        }
        SetHandlerFunc(func_ov010_021242c8_inline());
        return 1;
    }
    if (mUnk_57c == 3) {
        ResetMotionAndSetHandlerFuncByKind();
        if (mUnk_584 != 0) {
            mVelocity.y = 0;
            mVelocity.x = 0;
            mUnk_5a2 = 9;
        } else {
            mVelocity.y = 0x4000;
            mVelocity.x = data_ov010_021214c4[mFacing];
        }
        return 1;
    }
    if (mUnk_57c == 4) {
        ResetMotionAndSetHandlerFuncByKind();
        mCollider.func_ov000_020a46bc();
        mVelocity.y = 0x3a00;
        mVelocity.x = data_ov010_021214cc[mFacing];
        mHoldTimer = 6;
        mHolding = 1;
        return 1;
    }
    if (mUnk_57c == 5) {
        SetHandlerFunc(func_ov010_02124278_inline());
        mVelocity.y = 0x4000;
        mVelocity.x = data_ov010_021214c4[mFacing];
        return 1;
    }
    if (mUnk_57c == 6) {
        SetHandlerFunc(func_ov010_021242b0_inline());
        mVelocity.y = -0x4000;
        mVelocity.x = data_ov010_021214c4[mFacing];
        return 1;
    }
    if (data_ov010_02124020[mMode] != 0) {
        if (mDirection == 3) {
            v7 = 3;
        }
    }
    if (v7 == 3) {
        mUnk_568 = mPos.y - 0x10000;
        mVelocity.y = -0x500;
        mUnk_5c2 = 1;
        if (mKind == 13) {
            mUnk_568 = mPos.y - 0xc000;
        }
        SetHandlerFunc(func_ov010_02124308_inline());
        return 1;
    }
    mUnk_568 = mPos.y + 0x10000;
    mVelocity.y = 0x500;
    if (mKind == 13) {
        mPos.y += 0x4000;
    }
    SetHandlerFunc(func_ov010_02124268_inline());
    return 1;
}

s32 UnkStruct_020d0be4::AdvanceOnExecute() {
    if (mDrawToggleTimer != 0) {
        mDrawToggleTimer--;
    }
    if (mTimer != 0) {
        mTimer--;
    }
    AdvanceHandlerFuncOrDefault();
    AdvanceShakeTimer();
    AdvanceEndTimerAndToggle();
    if (mMode != 10 && mMode != 18) {
        u16 v1 = mKind;
        if (v1 != 18 && v1 != 19 && v1 != 20 && v1 != 21 && v1 != 22) {
            this->RequestEndIfOutOfBounds(0);
        }
    }
    mUnk_5bf = 0;
    mCollisionObject = 0;
    return 1;
}

s32 UnkStruct_020d0be4::DrawObject() {
    UnkStruct_02039208 v1;
    UnkStruct_020391f8 v2;
    if (mModelVisible != 0) {
        mModelRender.func_0201980c(0)->mTexPlttBase = gTexPlttBases[mTexPlttBaseIndex] - -(gMatTexPlttBaseAddend);
        v2.mUnk_04 = mRotation.mUnk_04;
        v2.mUnk_06 = mRotation.mUnk_06;
        v2.mUnk_08 = *&mRotation.mUnk_08;
        v1.x = mHomePos.mUnk_04;
        v1.y = mHomePos.mUnk_08;
        v1.z = 0xe0000;
        func_ov000_020a04c0(&v1, &v2, 1);
        func_02044814(&data_0208b6e8, v1.x, v1.y, v1.z);
        func_02044888(&data_0208b6e8, v2.mUnk_06);
        func_020448b4(&data_0208b6e8, v2.mUnk_04);
        func_0204485c(&data_0208b6e8, v2.mUnk_08);
        mModelRender.mUnk_60 = data_0208b6e8;
        mModelRender.DrawWithScale(&mModelScale);
    }
    if (mKind == 4) {
        v1.x = mPos.x;
        v1.y = mPos.y;
        v1.z = mPos.z;
        v2.mUnk_04 = mRotation.mUnk_04;
        v2.mUnk_06 = mRotation.mUnk_06;
        v2.mUnk_08 = *&mRotation.mUnk_08;
        func_ov000_020a04c0(&v1, &v2, 1);
        func_02044814(&data_0208b6e8, v1.x, v1.y, v1.z);
        func_02044888(&data_0208b6e8, v2.mUnk_06);
        func_020448b4(&data_0208b6e8, v2.mUnk_04);
        func_0204485c(&data_0208b6e8, v2.mUnk_08);
        mModelAndAnimation.mUnk_60 = data_0208b6e8;
        mModelAndAnimation.DrawWithScale(&mScale);
        return 1;
    }
    u8 d = mUnk_5c9;
    UnkStruct_020391e8 v3;
    u8 c = 0;
    v3.mUnk_04 = mScale.x;
    s32 b = 0;
    v3.mUnk_08 = mScale.y;
    u16 e = mKind;
    s32 a;
    if (e == 3) {
        a = data_ov010_021214d4[mFrameTableIndex];
    } else if (e == 7) {
        a = data_ov010_021214bc[mFrameTableIndex];
        if (mDirection == 3) {
            b = 2;
        }
    } else {
        a = data_ov010_02121580[e];
    }
    if (mUnk_3ea != 0) {
        d = 0x20;
    }
    if (e == 2) {
        c = data_ov010_021214ac[mDrawToggle];
    }
    v1.x = mPos.x;
    v1.y = mPos.y;
    v1.z = mPos.z;
    func_ov000_020a04c0(&v1, &v2, 1);
    if ((u16) (mKind + 0xfff2) <= 3) {
        AddMainOamEntriesScrolled(data_ov054_0216fa68[a], v1.x,
                                  v1.y + (s32) (((s64) v3.mUnk_08 * 0x8000 + 0x800) >> 12), (u8) (d | b), c, 3, &v3, 0,
                                  0, 0);
        return 1;
    }
    if ((u16) (mKind + 0xffee) <= 4) {
        AddMainOamEntriesScrolled(data_ov054_0216fee4[a], v1.x, v1.y, d, 0, mUnk_5bc, &v3, mUnk_59c, 0, 0);
        return 1;
    }
    if (mKind == 3) {
        AddMainOamEntriesScrolled(data_ov011_0212f180[a], v1.x, v1.y + 0x8000, (u8) (d | b), c, 3, 0, 0, 0, 0);
        return 1;
    }
    s32 f;
    if (mKind == 0 || mKind == 6 || mKind == 4 || mKind == 1 || mKind == 13) {
        if (mKind == 13) {
            v1.y -= 0x4000;
        }
        f = (s32) (((s64) v3.mUnk_08 * 0x8000 + 0x800) >> 12);
    } else {
        f = 0x8000;
    }
    AddMainOamEntriesScrolled(data_ov011_0212f0d8[a], v1.x, v1.y + f, d | b, c, 3, &v3, 0, 0, 0);
    if (data_02085a98 == 1) {
        s32 g = 0;
        if (v1.x < 0x8000) {
            v1.x += 0x100000;
            g = 1;
        } else if (v1.x > 0xf8000) {
            v1.x -= 0x100000;
            g = 1;
        }
        if (g != 0) {
            AddMainOamEntriesScrolled(data_ov011_0212f0d8[a], v1.x, v1.y + f, d | b, c, 3, &v3, 0, 0, 2);
        }
    }
    return 1;
}

void UnkStruct_020d0be4::NotifyEndRequested() {}

s32 UnkStruct_020d0be4::Release() {
    if (mMode == 5) {
        data_02085a08 = 0;
    }
    return 1;
}

void UnkStruct_02039208::CreateWithVelocityAtThis(UnkStruct_02039208 *velocity) {
    UnkStruct_020d0be4 *created = (UnkStruct_020d0be4 *) func_ov000_020a0b64(0x1f, 0x1487, this, 0, 0, 0);
    if (created == 0) {
        return;
    }
    created->mVelocity.x = velocity->x;
    created->mVelocity.y = velocity->y;
    if (velocity->x < 0) {
        created->mFacing = 1;
    } else {
        created->mFacing = 0;
    }
}

Process *CreateWithStartValuesAtPosition(UnkStruct_02039208 *a) {
    return func_ov000_020a0b64(0x1f, 0x12, a, 0, 0, 0);
}
