#include "main/code_0200c7d4.h"
#include "main/code_0200da60.h"
#include "main/code_0200ce10.h"
#include "code_01ffc968.h"
#include "main/code_020a0edc.h"

BOOL func_0200c7d4(OamSourceEntry *a, s32 b, s32 c, s32 d, u8 e, u8 f, s32 *g, s32 q, s32 h, RotationCenter *i, u8 j) {
    s32 x;
    u8 k;
    u32 v9;
    s32 v1;
    u8 n;
    s32 y;
    s32 v2;
    OamSourceEntry o;
    s32 w;
    s16 v7;
    u16 v11;
    s32 v4;
    k = (d & 0x30) >> 4;
    n = (d & 0xc0) >> 6;
    UnkStruct_020030d8 s;
    v1 = data_02080304[(h >> 4) * 2];
    v2 = data_02080304[(h >> 4) * 2 + 1];
    if (q < 0) {
        if (gMainMatrixRecordCount >= 128) {
            return 0;
        }
        s32 prod[4];
        prod[0] = (((s64) v2 * g[0]) + 0x800) >> 12;
        prod[1] = (((s64) v1 * g[0]) + 0x800) >> 12;
        prod[2] = (((s64) -v1 * g[3]) + 0x800) >> 12;
        prod[3] = (((s64) v2 * g[3]) + 0x800) >> 12;
        v11 = gMainMatrixRecordCount / 4;
        Unk02087fe0 *p = &gMainOamRecords[gMainMatrixRecordCount];
        p[0].mMatrixValue = prod[0] >> 4;
        p[1].mMatrixValue = prod[1] >> 4;
        p[2].mMatrixValue = prod[2] >> 4;
        p[3].mMatrixValue = prod[3] >> 4;
        gMainMatrixRecordCount += 4;
        s32 recip = FX_Div(0x1000, g[0]);
        s.mX = recip < 0 ? -recip : recip;
        recip = FX_Div(0x1000, g[3]);
        s.mY = recip < 0 ? -recip : recip;
    } else {
        v11 = q;
        s = gMatrixInverseScales[q];
    }

    do {
        if (gMainRemainingEntryCount == 0) {
            return 0;
        }
        if ((u8) a->mUnk_06 != 1) {
            v9 = a->mSizeIndex + (a->mShapeIndex << 2);
            w = gEntrySizes[v9].mWidth;
            v4 = gEntrySizes[v9].mHeight;
            v7 = a->mX;
            if (v7 & 0x100) {
                v7 = v7 | 0xfe00;
            }
            if (d & 1) {
                s32 halfW = w / 2;
                x = -(s32) ((((s64) s.mX * (v7 + halfW)) + 0x800) >> 12);
            } else {
                s32 halfW = w / 2;
                x = (((s64) s.mX * (v7 + halfW)) + 0x800) >> 12;
            }
            if (d & 2) {
                s32 halfV4 = v4 / 2;
                y = -(s32) ((((s64) s.mY * (a->mUnk_00s + halfV4)) + 0x800) >> 12);
            } else {
                s32 halfV4 = v4 / 2;
                y = (((s64) s.mY * (a->mUnk_00s + halfV4)) + 0x800) >> 12;
            }
            if (h != 0) {
                s16 x0 = i->mCenterX;
                s16 y0 = i->mCenterY;
                x -= x0;
                y -= y0;
                s32 yTimesV2 = func_0200b8c8_inline(y, v2);
                s32 xTimesV1 = func_0200b8c8_inline(x, v1);
                s32 xTimesV2 = func_0200b8c8_inline(x, v2);
                s32 yTimesV1 = func_0200b8c8_inline(y, v1);
                x = xTimesV2 - yTimesV1;
                x += x0;
                y = xTimesV1 + yTimesV2;
                y += y0;
            }
            x -= w;
            x += b;
            y -= v4;
            y += c;
            if (x >= -w * 2 && x < 256 && y >= -v4 * 2 && y < 192) {
                o.mUnk_00 = (a->mUnk_00 & 0xc000fc00) | 0x300;
                o.mUnk_04h = a->mUnk_04h & ~0xf000;
                o.mX = x;
                o.mY = y;
                o.mA = v11;
                o.mL = e + a->mL;
                o.mP = k;
                o.mM = n;
                if (d & 8) {
                    o.mUnk_06 = gMainEntryLists[f].mUnk_02;
                    gMainEntryPool[gMainSecondNextIndex] = o;
                    gMainEntryLists[f].mUnk_02 = gMainSecondNextIndex;
                    gMainEntryLists[f].mUnk_06++;
                    gMainSecondNextIndex--;
                } else {
                    o.mUnk_06 = gMainEntryLists[f].mUnk_00h;
                    gMainEntryPool[gMainFirstNextIndex] = o;
                    gMainEntryLists[f].mUnk_00h = gMainFirstNextIndex;
                    gMainEntryLists[f].mUnk_04h++;
                    gMainFirstNextIndex++;
                }
                gMainRemainingEntryCount--;
            }
        }
        if (a->mUnk_06 & 0x8000) {
            break;
        }
        if (j & 1) {
            break;
        }
        a++;
    } while (1);
    return 1;
}
