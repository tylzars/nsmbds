#include "ov119/code_0218dafc_ov119.h"
#include "ov119/unk_types.h"
#include "ov000/code_020986e0.h"
#include "autoload_2/code_02045760.h"
#include "main/code_02009560.h"
#include "main/code_0200da60.h"
#include "ov000/code_020b2408.h"
#include "code_0205a340.h"
#include "code_02044cc8.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

UnkStruct_0201325c *func_ov119_0218df84(void) {
    return new UnkStruct_0218e194;
}

BOOL func_ov119_0218df34(void) {
    s32 i;
    for (i = 0; i < 5; i++) {
        func_02009c64(gSegmentModelFileIds[i], 0);
    }
    func_02009c64(0x5e2, 0);
    func_02009c64(0x5e0, 0);
    return TRUE;
}

s32 UnkStruct_0218e194::TryCreateModelsOrLocateTex() {
    s32 i;
    void *v1 = FindSlotFileData(0x5e3);
    if (mTHeadNsbmdAndTHanachanHeadNsbca.TryInitModelAndAnm((NNSG3dResFileHeader *) v1, FindSlotFileData(0x5e2), 0, 0,
                                                            0) == 0) {
        return FALSE;
    }
    mTHeadNsbmdAndTHanachanHeadNsbca.func_02019440(0, 0, 0x800, 0);
    if (mTHanachanNsbtp.func_02018cf4(&mTHeadNsbmdAndTHanachanHeadNsbca.mUnk_04, FindSlotFileData(0x5e0), 0,
                                      mTHeadNsbmdAndTHanachanHeadNsbca.mUnk_5c) == 0) {
        return FALSE;
    }
    mTHanachanNsbtp.func_02018c74(0, 0x40000000, 0x800, 0);
    mWaitTimer = 0;
    for (i = 0; i < 4; i++) {
        if (mUnk_4e8[i].InitModelRenderObject(FindSlotFileData(gSegmentModelFileIds[i + 1]), 0, 0) == 0) {
            return FALSE;
        }
    }
    return TRUE;
}

s32 UnkStruct_0218e194::GetHomeY(s32 x) {
    return -mUnk_3f4.mPoints->mY << 12;
}

s32 UnkStruct_0218e194::TryInitOnCreate() {
    UnkStruct_02039208 v1;
    s32 i;
    if (func_v13(0xa0, data_0208b720) == 0) {
        return FALSE;
    }
    mUnk_3f4.TryStartOnPath(mUnk_08 & 0xf, &mUnk_424, &mUnk_cc, &mUnk_b4, 0, 0);
    mUnk_5c.x = mUnk_424.x;
    mUnk_5c.y = mUnk_424.y;
    mUnk_5c.z = mUnk_424.z;
    mScale.x = 0x1000;
    mScale.y = 0x1000;
    mScale.z = 0x1000;
    mUnk_9c.mUnk_06 = data_ov000_020c4ec8[0];
    mWaveKind = 3;
    mWaveCount = 0;
    mWaveAnglePerFrame = 0;
    mUnk_2cd = 0;
    mHistoryIndex = 0;
    data_ov000_020cad40->func_ov000_020acf50(((data_ov000_020cae1c[0] + data_ov000_020cada4[0]) << 4) >> 16, 0);
    if ((u16) (mUnk_3f4.mPointBits & 0x100)) {
        mUnk_43e = 1;
    } else if ((u16) (mUnk_3f4.mPointBits & 0x200)) {
        mUnk_43e = 2;
    } else {
        mUnk_43e = 0;
    }
    for (i = 0; i < 232; i++) {
        mHeightHistory[i] = 0;
        mKindHistory[i] = 3;
    }
    for (i = 0; i < 29; i++) {
        mSegmentOutOfBounds[i] = 1;
        if ((i & 3) != 0) {
            mSegmentKind[i] = i & 3;
        } else if (i != 0) {
            if (i == 28) {
                mSegmentKind[i] = 4;
            } else {
                mSegmentKind[i] = 2;
            }
        } else {
            mSegmentKind[i] = 0;
        }
        mUnk_3513[i] = ((AdvanceRandomAndSetCaller() & 0x7fff) * 15) >> 15;
        if (i != 0) {
            mSegmentPos[i].x = mSegmentPos[i - 1].x - gSegmentSpacing[mSegmentKind[i - 1]];
            mSegmentPos[i].y = GetHomeY(mSegmentPos[i].x);
            mSegmentPos[i].z = mUnk_5c.z;
        } else {
            mSegmentPos[i].x = mUnk_5c.x;
            mSegmentPos[i].y = mUnk_5c.y;
            mSegmentPos[i].z = mUnk_5c.z;
            mSegmentPos[i].x += 0x2000;
        }
        mPrevSegmentPos[i].x = mSegmentPos[i].x;
        mPrevSegmentPos[i].y = mSegmentPos[i].y;
        mPrevSegmentPos[i].z = mSegmentPos[i].z;
        UnkStruct_02039208 v2 = ComputeVectorDifference((UnkStruct_02039208 *) &mSegmentPos[i], &mUnk_5c);
        mUnk_3034[i].x = v2.x;
        mUnk_3034[i].y = v2.y;
        mUnk_3034[i].z = v2.z;
    }
    mUnk_3b4 = 1;
    return TRUE;
}
