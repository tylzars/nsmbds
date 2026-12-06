#include "autoload_2/data_02080304.h"
#include "ov129/code_0210378c_ov129.h"
#include "ov129/data_ov129.h"
#include "main/code_02010094.h"
#include "autoload_2/code_02045760.h"
#include "code_02061d7c.h"
#include "code_02066e64.h"
#include "code_01ffc968.h"

const u16 gMultiTileEntries[33][4] = {
    0xf200, 0xf200, 0xf200, 0xf200, 0xf3c0, 0xf3c1, 0xf3e0, 0xf3e1, 0xf3c3, 0xf3c4, 0xf3e3, 0xf3e4, 0xf363, 0xf364,
    0xf383, 0xf384, 0xf366, 0xf367, 0xf386, 0xf387, 0xf303, 0xf304, 0xf323, 0xf324, 0xf306, 0xf307, 0xf326, 0xf327,
    0xf3cc, 0xf3cd, 0xf3ec, 0xf3ed, 0xf369, 0xf36a, 0xf389, 0xf38a, 0xf36c, 0xf36d, 0xf38c, 0xf38d, 0xf309, 0xf30a,
    0xf329, 0xf32a, 0xf30c, 0xf30d, 0xf32c, 0xf32d, 0xf3c6, 0xf3c7, 0xf3e6, 0xf3e7, 0xf38e, 0xf38f, 0xf3ae, 0xf3af,
    0xf30f, 0xf310, 0xf32f, 0xf330, 0xf312, 0xf313, 0xf332, 0xf333, 0xf3d2, 0xf3d3, 0xf3f2, 0xf3f3, 0xf3d5, 0xf3d6,
    0xf3f5, 0xf3f6, 0xf375, 0xf376, 0xf395, 0xf396, 0xf378, 0xf379, 0xf398, 0xf399, 0xf315, 0xf316, 0xf335, 0xf336,
    0xf318, 0xf319, 0xf338, 0xf339, 0xf3de, 0xf3df, 0xf3fe, 0xf3ff, 0xf37b, 0xf37c, 0xf39b, 0xf39c, 0xf37e, 0xf37f,
    0xf39e, 0xf39f, 0xf31b, 0xf31c, 0xf33b, 0xf33c, 0xf31e, 0xf31f, 0xf33e, 0xf33f, 0xf3d5, 0xf38f, 0xf3f5, 0xf3af,
    0xf38e, 0xf3df, 0xf3ae, 0xf3ff, 0xf240, 0xf241, 0xf260, 0xf261, 0xf243, 0xf244, 0xf263, 0xf264, 0xf2a0, 0xf2a1,
    0xf2c0, 0xf2c1, 0xf2a3, 0xf2a4, 0xf2c3, 0xf2c4};

static inline void func_ov129_0210302c_inline(Camera *p, s32 a, s32 b, s32 c) {
    p->mCamTarget.x = a;
    p->mCamTarget.y = b;
    p->mCamTarget.z = c;
}

static inline void func_ov129_0210302c_inline2(Camera *p, s32 a, s32 b, s32 c) {
    p->mCamPos.x = a;
    p->mCamPos.y = b;
    p->mCamPos.z = c;
}

static inline void func_ov129_021030ec_inline(UnkStruct_020391e8 &a, const UnkStruct_020391e8 &b) {
    a.mUnk_04 += b.mUnk_04;
    a.mUnk_08 += b.mUnk_08;
}

static inline void func_ov129_021030ec_inline2(UnkStruct_020391e8 &a, const UnkStruct_020391e8 &b) {
    a.mUnk_04 -= b.mUnk_04;
    a.mUnk_08 -= b.mUnk_08;
}

void UnkStruct_02105e3c::WriteTileRow(s32 row, s32 half) {
    if (half == 1) {
        s32 rowOffset = row & 15;
        rowOffset <<= 6;
        for (s32 i = 0; i < 16; i++) {
            u16 tileKind = mTileKinds[i][row];
            u16 *entryPtr = &mScreenEntryBuffer[rowOffset + i * 2];
            MIi_CpuClear16(gMultiTileEntries[tileKind][0], entryPtr, 2);
            MIi_CpuClear16(gMultiTileEntries[tileKind][1], entryPtr + 1, 2);
            MIi_CpuClear16(gMultiTileEntries[tileKind][2], entryPtr + 32, 2);
            MIi_CpuClear16(gMultiTileEntries[tileKind][3], entryPtr + 33, 2);
        }
    } else {
        s32 secondRowOffset = row & 15;
        secondRowOffset <<= 6;
        secondRowOffset += 0x400;
        for (s32 i = 0; i < 16; i++) {
            u16 secondTileKind = mTileKinds[i][row];
            u16 *secondEntryPtr = &mScreenEntryBuffer[secondRowOffset + i * 2];
            MIi_CpuClear16(gMultiTileEntries[secondTileKind][0], secondEntryPtr, 2);
            MIi_CpuClear16(gMultiTileEntries[secondTileKind][1], secondEntryPtr + 1, 2);
            MIi_CpuClear16(gMultiTileEntries[secondTileKind][2], secondEntryPtr + 32, 2);
            MIi_CpuClear16(gMultiTileEntries[secondTileKind][3], secondEntryPtr + 33, 2);
        }
    }
}

void UnkStruct_02105e3c::WriteVisibleTileRows() {
    s32 half = 1;
    s32 firstRow = (mScrollPosByPlayer[data_020887f0].mUnk_08 >> 12) / 16 - 2;
    if (firstRow < 0) {
        firstRow = 0;
    }
    for (s32 i = 0; i < 16; i++) {
        WriteTileRow(firstRow, half);
        firstRow++;
    }
    s32 passCount = 0;
    s32 secondRow = ((mScrollPosByPlayer[data_020887f0].mUnk_08 >> 12) + 272) / 16 - 2;
    s32 secondHalf = 0;
    for (; passCount < 16; passCount++) {
        if (secondRow >= mRowCount) {
            return;
        }
        WriteTileRow(secondRow, secondHalf);
        secondRow++;
    }
}

void UnkStruct_02105e3c::WriteScreenEntryBuffer() {
    MIi_CpuCopy16(mScreenEntryBuffer, G2_GetBG2ScrPtr(), 0x1000);
}

void UnkStruct_02105e3c::ResolvePlayerContacts() {
    for (s32 i = 0; i < 4; i++) {
        Unk02105e3cB *ballPtr = mPlayers[i];
        if (ballPtr != 0) {
            if (ballPtr->mContactTimer > 0) {
                ballPtr->mContactTimer--;
            }
        }
    }
    s32 b = 0;
    s32 c = 0;
    s32 d = 0x800;
    s32 collisionCooldown = 10;
    for (s32 i = 0; i < 4; i++) {
        if ((data_02088854[i] & 2) != 0) {
            Unk02105e3cB *pairFirstPtr = mPlayers[i];
            if (pairFirstPtr->mContactTimer <= 0 && pairFirstPtr->mIsFinished == 0) {
                s32 firstReach = pairFirstPtr->mRadius * 5 / 4;
                s32 firstReachSquared = (s32) (((s64) firstReach * firstReach + 0x800) >> 12);
                for (s32 otherIndex = i + 1; otherIndex < 4; otherIndex++) {
                    if ((data_02088854[otherIndex] & 2) != 0) {
                        if (mPlayers[otherIndex]->mContactTimer <= 0 && mPlayers[otherIndex]->mIsFinished == 0) {
                            s32 secondReach = mPlayers[otherIndex]->mRadius * 5 / 4;
                            s32 secondReachSquared = (s32) (((s64) secondReach * secondReach + 0x800) >> 12);
                            UnkStruct_020391e8 offset;
                            Unk02105e3cB *pairSecondPtr = mPlayers[otherIndex];
                            Unk02105e3cB *firstBallPtr = mPlayers[i];
                            offset.func_ov000_020a8de8_inline(firstBallPtr->mPos.mUnk_04 - pairSecondPtr->mPos.mUnk_04,
                                                              firstBallPtr->mPos.mUnk_08 - pairSecondPtr->mPos.mUnk_08);
                            if (offset.func_02045dbc() < firstReachSquared + secondReachSquared) {
                                UnkStruct_020391e8 firstVelocity;
                                UnkStruct_020391e8 secondVelocity;
                                firstVelocity = mPlayers[i]->mVelocity;
                                secondVelocity = mPlayers[otherIndex]->mVelocity;
                                s32 firstSpeed = firstVelocity.func_02045e10();
                                s32 secondSpeed = secondVelocity.func_02045e10();
                                if (firstVelocity.func_02045cd0() == 0) {
                                    firstVelocity.mUnk_04 = b;
                                    firstVelocity.mUnk_08 = b;
                                } else {
                                    firstVelocity.func_02045f14(FX_Div(firstReachSquared, secondReachSquared));
                                    firstVelocity.func_02045f14(firstSpeed);
                                }
                                if (secondVelocity.func_02045cd0() == 0) {
                                    secondVelocity.mUnk_04 = c;
                                    secondVelocity.mUnk_08 = c;
                                } else {
                                    secondVelocity.func_02045f14(FX_Div(secondReachSquared, firstReachSquared));
                                    secondVelocity.func_02045f14(secondSpeed);
                                }
                                s16 angle = func_02043b6c(offset.mUnk_08, offset.mUnk_04);
                                s32 negatedAngle = -angle;
                                firstVelocity.func_02045c28(negatedAngle);
                                secondVelocity.func_02045c28(negatedAngle);
                                s32 pairSecondPtr = firstVelocity.mUnk_04;
                                firstVelocity.mUnk_04 = secondVelocity.mUnk_04;
                                secondVelocity.mUnk_04 = pairSecondPtr;
                                firstVelocity.func_02045c28(angle);
                                secondVelocity.func_02045c28(angle);
                                if (offset.func_02045cd0() != 0) {
                                    offset.func_02045f14(d);
                                    func_ov129_021030ec_inline(firstVelocity, offset);
                                    func_ov129_021030ec_inline2(secondVelocity, offset);
                                }
                                if (mPlayers[i]->mPos.mUnk_08 < mPlayers[otherIndex]->mPos.mUnk_08) {
                                    if (mPlayers[i]->mPos.mUnk_04 < mPlayers[otherIndex]->mPos.mUnk_04) {
                                        firstVelocity.mUnk_04 -= 0x1000;
                                    } else {
                                        firstVelocity.mUnk_04 += 0x1000;
                                    }
                                    secondVelocity.mUnk_08 -= 0x1000;
                                } else {
                                    if (mPlayers[otherIndex]->mPos.mUnk_04 < mPlayers[i]->mPos.mUnk_04) {
                                        secondVelocity.mUnk_04 -= 0x1000;
                                    } else {
                                        secondVelocity.mUnk_04 += 0x1000;
                                    }
                                    firstVelocity.mUnk_08 -= 0x1000;
                                }
                                Unk02105e3cB *ballToUpdate = mPlayers[i];
                                ballToUpdate->mVelocity.mUnk_04 = firstVelocity.mUnk_04;
                                ballToUpdate->mVelocity.mUnk_08 = firstVelocity.mUnk_08;
                                ballToUpdate->mContactTimer = collisionCooldown;
                                ballToUpdate = mPlayers[otherIndex];
                                ballToUpdate->mVelocity.mUnk_04 = secondVelocity.mUnk_04;
                                ballToUpdate->mVelocity.mUnk_08 = secondVelocity.mUnk_08;
                                ballToUpdate->mContactTimer = collisionCooldown;
                                mPlayers[i]->ShrinkRadiusWithBurst(secondSpeed, &mPlayers[i]->mPos);
                                mPlayers[otherIndex]->ShrinkRadiusWithBurst(firstSpeed, &mPlayers[otherIndex]->mPos);
                            }
                        }
                    }
                }
            }
        }
    }
}

void UnkStruct_02105e3c::RefreshCamerasAndModelMatrices() {
    s32 cameraDepth = FX_Div(0xc0000, data_02080304[0x80]);
    func_ov129_0210302c_inline(gFirstCamera, 0, -0x60000, 0);
    func_ov129_0210302c_inline2(gFirstCamera, 0, 0, cameraDepth);
    gFirstCamera->mFovAngle = 0x200;
    func_ov129_0210302c_inline(gSecondCamera, 0, 0xb0000, 0);
    func_ov129_0210302c_inline2(gSecondCamera, 0, 0, cameraDepth);
    gSecondCamera->mFovAngle = 0x200;
    for (s32 i = 0; i < 4; i++) {
        if (mPlayers[i] != 0) {
            mPlayers[i]->RefreshModelMatrix();
        }
    }
}

void UnkStruct_02105e3c::StartSoundByVerticalDistance(s32 soundId, s32 *positionPtr) {
    UnkStruct_020391e8 offset = func_02045fb8(&mPlayers[data_020887f0]->mPos, positionPtr + 1);
    offset.mUnk_04 = 0;
    s32 volume = 127 - offset.func_02045e10() / 16384;
    if (volume <= 0) {
        return;
    }
    func_ov130_02123230(soundId, positionPtr[1], volume);
}
