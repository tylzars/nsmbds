#include "ov000/code_020a6c28.h"
#include "main/code_020119e8.h"
#include "ov000/code_020a5b28.h"
#include "ov000/code_020a9c8c.h"
#include "ov000/code_020adc74.h"
#include "ov000/code_020986e0.h"
#include "itcm/code_01ffef50.h"
#include "ov000/code_020a94c8.h"
#include "ov000/code_020b2408.h"

u32 TileContact::ProbeSideTile(s32 columnOffset, s32 rowOffset, u32 requestFlags, u32 side, u32 wallSide) {
    u32 pushed;
    s32 sampleColumn;
    u16 tileColumn;
    u16 tileRow;
    s32 tileLeft;
    s32 tileTop;
    u32 solidMask;
    s32 sampleRow;
    Vector *positionPtr;
    u32 resultBits;
    s32 column;
    u32 tileValue;
    u32 r;
    s32 s;
    s32 t;

    positionPtr = mPosition;
    resultBits = 0;
    column = positionPtr->x;
    sampleRow = positionPtr->y + rowOffset;
    sampleColumn = column + columnOffset;
    tileColumn = sampleColumn >> 12;
    tileRow = -sampleRow >> 12;
    tileLeft = (tileColumn & 0xfff0) << 12;
    tileTop = -((tileRow & 0xfff0) << 12);
    pushed = 0;
    tileValue = GetTileValueAt(tileColumn, tileRow);
    solidMask = 0x08990000;
    if (mContactFlags & 0x200) {
        solidMask &= ~0x800000;
    }
    if (data_ov000_020cab18 != 0) {
        if (tileValue & 0x40000) {
            tileValue &= ~0x10000;
        }
        tileValue &= ~0x1c0000;
    }
    Vector u(tileLeft + 0x8000, tileTop - 0x8000, 0);
    if (tileValue >= 0x28 && tileValue < 0x2b) {
        if (requestFlags & 0x200000) {
            gTileMapView->QueueTileWriteWithTimer(tileValue, tileColumn, tileRow);
        }
        goto end;
    }
    if (tileValue & 0x20000) {
        if (requestFlags & 0x100000) {
            CollectCoinTile(tileColumn, tileRow, tileValue, &u);
        }
        goto end;
    }
    if ((requestFlags & 0x2000) && (tileValue & 0x1c0000) && !(tileValue & 0x20000000)) {
        s = 1;
        if (tileValue & 0x40000) {
            s = 0;
        }
        if (tileValue & 0x80000) {
            s = 2;
        }
        func_ov000_0209e660(tileLeft, tileTop, tileValue & 0xff, s, side & 0xff, mOwnerSlot, func_ov000_020a6ca8());
        if (func_ov000_020a6ca8() == 1) {
            func_020200d4(mOwnerSlot, 10);
        }
        if (requestFlags & 0x4000000) {
            StartSoundId(0x178, &u);
        }
        resultBits |= 0x10000000;
        goto end;
    }
    if (tileValue & 0x40000) {
        if (tileValue >= 0x20040030) {
            return 0;
        }
        if (requestFlags & 0x400000) {
            func_ov000_0209e7d0(tileLeft, tileTop, tileValue & 0xff, 0, side & 0xff, 0, mOwnerSlot,
                                func_ov000_020a6ca8());
            resultBits |= 0x80000000;
        }
    }
    if (tileValue & solidMask) {
        s = func_01ffe0e4_inline(tileValue, requestFlags);
        if (s != 0) {
            if (func_ov000_0209e7d0(tileLeft, tileTop, tileValue & 0xff, 1, side & 0xff, 0, mOwnerSlot,
                                    func_ov000_020a6ca8()) != 0) {
                resultBits |= 0x80000000;
            }
            if (requestFlags & 0x4000000) {
                StartSoundId(0x178, &u);
            }
            if (requestFlags & 0x10000000) {
                return 0;
            }
            if ((tileValue & 0x100) && (requestFlags & 0x8000000)) {
                return 0;
            }
        } else if ((tileValue & 0x1000000) && (requestFlags & 0x1800) && !(u8) (mUnk_a8 & 2)) {
            u8 v = 0;
            if (mVelocity->x < 0) {
                v = 1;
            }
            t = func_ov000_020a5b28(tileValue, tileColumn, tileRow, v, mOwnerSlot);
            if (t >= 0) {
                mUnk_a8 |= 2;
                if (t == 0) {
                    return 0x200000;
                }
            }
        }
        if (tileValue & 0x8000000) {
            if ((tileValue & 0xf) & (1 << (((tileColumn & 8) >> 3) + ((tileRow & 8) >> 2)))) {
                pushed = 1;
                r = 0x7000;
            }
        } else {
            r = 0xf000;
            pushed = 1;
        }
        if (pushed != 0) {
            column &= ~0xfff;
            if (side != 0) {
                s = mPosDelta.mX;
                t = r - (r & sampleColumn);
                if (s != 0) {
                    s = -s;
                    if (s < 0x2000) {
                        s = 0x2000;
                    }
                    if (t > s) {
                        t = s;
                    }
                }
            } else {
                s = mPosDelta.mX;
                t = -(sampleColumn & r);
                if (s != 0) {
                    s = -s;
                    if (s > -0x2000) {
                        s = -0x2000;
                    }
                    if (t < s) {
                        t = s;
                    }
                }
                column += 0xfffLL;
            }
            column += t;
            if (t != 0 && !(requestFlags & 0xc0000000)) {
                mPosition->x = column;
            }
            if (t != 0) {
                if (side != 0) {
                    resultBits |= 2;
                } else {
                    resultBits |= 1;
                }
            }
            if (side != 0) {
                resultBits |= 8;
            } else {
                resultBits |= 4;
            }
            KeepBestSideTile(tileValue, side);
        }
    }
    s = 0;
    if (tileValue & 0x10000000) {
        if (tileValue & 4) {
            s = 1;
        } else if (side == wallSide && (tileValue & 3) == wallSide) {
            if ((side == 0 && mPosDelta.mX > 0) || (side == 1 && mPosDelta.mX < 0)) {
                s = 1;
            }
        }
    }
    if (s != 0) {
        if (wallSide != 0) {
            mDamageFlags |= 4;
        } else {
            mDamageFlags |= 8;
        }
        if (mDamageKind < (s8) (u8) tileValue) {
            mDamageKind = (u8) tileValue;
        }
    } else if (tileValue & 0x08990000) {
        mDamageFlags |= 0x80;
    }
end:
    return resultBits;
}
