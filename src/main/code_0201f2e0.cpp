#include "main/code_0201f2e0.h"
#include "main/code_0201da28.h"
#include "autoload_3/data_0208b0f4.h"
#include "autoload_3/data_0208fb98.h"
#include "main/code_0201f624.h"
#include "autoload_3/data_02085a04.h"
#include "main/code_02025a44.h"
#include "ov000/code_020986e0.h"
#include "main/code_02009560.h"
#include "main/code_0201e64c.h"
#include "main/code_0201fb30.h"
#include "main/file_ids.h"
#include "main/code_02006b64.h"

u16 data_0203c83c[2] = {0x45, 0x105};
char gWorldFiveTag[8] = "E W5-";
char gWorldEightTag[8] = "H W8-";
char gWorldTwoTag[8] = "B W2-";
char gWorldSixTag[8] = "F W6-";
char gVersusTag[8] = "J VS";
char gWorldOneTag[8] = "A W1-";
char gWorldFourTag[8] = "D W4-";
char gWorldThreeTag[8] = "C W3-";
char gWorldSevenTag[8] = "G W7-";
char gMushroomTag[12] = "I KINOKO-";
u8 gSubgroupCounts[12] = {9, 10, 10, 11, 11, 12, 11, 12, 4, 5, 0, 0};
char *gGroupTags[10] = {gWorldOneTag, gWorldTwoTag,   gWorldThreeTag, gWorldFourTag, gWorldFiveTag,
                        gWorldSixTag, gWorldSevenTag, gWorldEightTag, gMushroomTag,  gVersusTag};
u32 gTableRecordSizes[14] = {32, 24, 20, 20, 20, 20, 12, 16, 12, 8, 8, 16, 16, 16};
u8 gItemCounts[96] = {
    3, 3, 1, 3, 2, 2, 3, 3, 1, 3, 2, 2, 2, 2, 2, 3, 3, 3, 1, 2, 2, 3, 3, 2, 2, 3, 2, 2, 1, 1, 2, 2,
    2, 3, 2, 2, 3, 2, 2, 1, 1, 2, 2, 1, 2, 1, 2, 3, 2, 2, 1, 2, 2, 2, 1, 2, 3, 2, 1, 2, 2, 2, 1, 1,
    2, 2, 1, 3, 3, 1, 2, 3, 2, 2, 2, 3, 2, 2, 2, 2, 1, 2, 2, 2, 2, 3, 1, 1, 1, 1, 1, 1, 1, 1, 1, 0,
};
u32 gIndexedFileIds[185] = {
    FILE_COURSE_A01_1_BGDAT_BIN,
    FILE_COURSE_A01_2_BGDAT_BIN,
    FILE_COURSE_A01_3_BGDAT_BIN,
    FILE_COURSE_A02_1_BGDAT_BIN,
    FILE_COURSE_A02_2_BGDAT_BIN,
    FILE_COURSE_A02_3_BGDAT_BIN,
    FILE_COURSE_A03_1_BGDAT_BIN,
    FILE_COURSE_A04_1_BGDAT_BIN,
    FILE_COURSE_A04_2_BGDAT_BIN,
    FILE_COURSE_A04_3_BGDAT_BIN,
    FILE_COURSE_A05_1_BGDAT_BIN,
    FILE_COURSE_A05_2_BGDAT_BIN,
    FILE_COURSE_A06_1_BGDAT_BIN,
    FILE_COURSE_A06_2_BGDAT_BIN,
    FILE_COURSE_A07_1_BGDAT_BIN,
    FILE_COURSE_A07_2_BGDAT_BIN,
    FILE_COURSE_A07_3_BGDAT_BIN,
    FILE_COURSE_A08_1_BGDAT_BIN,
    FILE_COURSE_A08_2_BGDAT_BIN,
    FILE_COURSE_A08_3_BGDAT_BIN,
    FILE_COURSE_A09_1_BGDAT_BIN,
    FILE_COURSE_B01_1_BGDAT_BIN,
    FILE_COURSE_B01_2_BGDAT_BIN,
    FILE_COURSE_B01_3_BGDAT_BIN,
    FILE_COURSE_B02_1_BGDAT_BIN,
    FILE_COURSE_B02_2_BGDAT_BIN,
    FILE_COURSE_B03_1_BGDAT_BIN,
    FILE_COURSE_B03_2_BGDAT_BIN,
    FILE_COURSE_B04_1_BGDAT_BIN,
    FILE_COURSE_B04_2_BGDAT_BIN,
    FILE_COURSE_B05_1_BGDAT_BIN,
    FILE_COURSE_B05_2_BGDAT_BIN,
    FILE_COURSE_B06_1_BGDAT_BIN,
    FILE_COURSE_B06_2_BGDAT_BIN,
    FILE_COURSE_B07_1_BGDAT_BIN,
    FILE_COURSE_B07_2_BGDAT_BIN,
    FILE_COURSE_B07_3_BGDAT_BIN,
    FILE_COURSE_B08_1_BGDAT_BIN,
    FILE_COURSE_B08_2_BGDAT_BIN,
    FILE_COURSE_B08_3_BGDAT_BIN,
    FILE_COURSE_B09_1_BGDAT_BIN,
    FILE_COURSE_B09_2_BGDAT_BIN,
    FILE_COURSE_B09_3_BGDAT_BIN,
    FILE_COURSE_B10_1_BGDAT_BIN,
    FILE_COURSE_C01_1_BGDAT_BIN,
    FILE_COURSE_C01_2_BGDAT_BIN,
    FILE_COURSE_C02_1_BGDAT_BIN,
    FILE_COURSE_C02_2_BGDAT_BIN,
    FILE_COURSE_C03_1_BGDAT_BIN,
    FILE_COURSE_C03_2_BGDAT_BIN,
    FILE_COURSE_C03_3_BGDAT_BIN,
    FILE_COURSE_C04_1_BGDAT_BIN,
    FILE_COURSE_C04_2_BGDAT_BIN,
    FILE_COURSE_C04_3_BGDAT_BIN,
    FILE_COURSE_C05_1_BGDAT_BIN,
    FILE_COURSE_C05_2_BGDAT_BIN,
    FILE_COURSE_C06_1_BGDAT_BIN,
    FILE_COURSE_C06_2_BGDAT_BIN,
    FILE_COURSE_C07_1_BGDAT_BIN,
    FILE_COURSE_C07_2_BGDAT_BIN,
    FILE_COURSE_C07_3_BGDAT_BIN,
    FILE_COURSE_C08_1_BGDAT_BIN,
    FILE_COURSE_C08_2_BGDAT_BIN,
    FILE_COURSE_C09_1_BGDAT_BIN,
    FILE_COURSE_C09_2_BGDAT_BIN,
    FILE_COURSE_C10_1_BGDAT_BIN,
    FILE_COURSE_D01_1_BGDAT_BIN,
    FILE_COURSE_D02_1_BGDAT_BIN,
    FILE_COURSE_D02_2_BGDAT_BIN,
    FILE_COURSE_D03_1_BGDAT_BIN,
    FILE_COURSE_D03_2_BGDAT_BIN,
    FILE_COURSE_D04_1_BGDAT_BIN,
    FILE_COURSE_D04_2_BGDAT_BIN,
    FILE_COURSE_D05_1_BGDAT_BIN,
    FILE_COURSE_D05_2_BGDAT_BIN,
    FILE_COURSE_D05_3_BGDAT_BIN,
    FILE_COURSE_D06_1_BGDAT_BIN,
    FILE_COURSE_D06_2_BGDAT_BIN,
    FILE_COURSE_D07_1_BGDAT_BIN,
    FILE_COURSE_D07_2_BGDAT_BIN,
    FILE_COURSE_D08_1_BGDAT_BIN,
    FILE_COURSE_D08_2_BGDAT_BIN,
    FILE_COURSE_D08_3_BGDAT_BIN,
    FILE_COURSE_D09_1_BGDAT_BIN,
    FILE_COURSE_D09_2_BGDAT_BIN,
    FILE_COURSE_D10_1_BGDAT_BIN,
    FILE_COURSE_D10_2_BGDAT_BIN,
    FILE_COURSE_D11_1_BGDAT_BIN,
    FILE_COURSE_E01_1_BGDAT_BIN,
    FILE_COURSE_E02_1_BGDAT_BIN,
    FILE_COURSE_E02_2_BGDAT_BIN,
    FILE_COURSE_E03_1_BGDAT_BIN,
    FILE_COURSE_E03_2_BGDAT_BIN,
    FILE_COURSE_E04_1_BGDAT_BIN,
    FILE_COURSE_E05_1_BGDAT_BIN,
    FILE_COURSE_E05_2_BGDAT_BIN,
    FILE_COURSE_E06_1_BGDAT_BIN,
    FILE_COURSE_E07_1_BGDAT_BIN,
    FILE_COURSE_E07_2_BGDAT_BIN,
    FILE_COURSE_E08_1_BGDAT_BIN,
    FILE_COURSE_E08_2_BGDAT_BIN,
    FILE_COURSE_E08_3_BGDAT_BIN,
    FILE_COURSE_E09_1_BGDAT_BIN,
    FILE_COURSE_E09_2_BGDAT_BIN,
    FILE_COURSE_E10_1_BGDAT_BIN,
    FILE_COURSE_E10_2_BGDAT_BIN,
    FILE_COURSE_E11_1_BGDAT_BIN,
    FILE_COURSE_F01_1_BGDAT_BIN,
    FILE_COURSE_F01_2_BGDAT_BIN,
    FILE_COURSE_F02_1_BGDAT_BIN,
    FILE_COURSE_F02_2_BGDAT_BIN,
    FILE_COURSE_F03_1_BGDAT_BIN,
    FILE_COURSE_F03_2_BGDAT_BIN,
    FILE_COURSE_F04_1_BGDAT_BIN,
    FILE_COURSE_F05_1_BGDAT_BIN,
    FILE_COURSE_F05_2_BGDAT_BIN,
    FILE_COURSE_F06_1_BGDAT_BIN,
    FILE_COURSE_F06_2_BGDAT_BIN,
    FILE_COURSE_F06_3_BGDAT_BIN,
    FILE_COURSE_F07_1_BGDAT_BIN,
    FILE_COURSE_F07_2_BGDAT_BIN,
    FILE_COURSE_F08_1_BGDAT_BIN,
    FILE_COURSE_F09_1_BGDAT_BIN,
    FILE_COURSE_F09_2_BGDAT_BIN,
    FILE_COURSE_F10_1_BGDAT_BIN,
    FILE_COURSE_F10_2_BGDAT_BIN,
    FILE_COURSE_F11_1_BGDAT_BIN,
    FILE_COURSE_F11_2_BGDAT_BIN,
    FILE_COURSE_F12_1_BGDAT_BIN,
    FILE_COURSE_G01_1_BGDAT_BIN,
    FILE_COURSE_G02_1_BGDAT_BIN,
    FILE_COURSE_G02_2_BGDAT_BIN,
    FILE_COURSE_G03_1_BGDAT_BIN,
    FILE_COURSE_G03_2_BGDAT_BIN,
    FILE_COURSE_G04_1_BGDAT_BIN,
    FILE_COURSE_G05_1_BGDAT_BIN,
    FILE_COURSE_G05_2_BGDAT_BIN,
    FILE_COURSE_G05_3_BGDAT_BIN,
    FILE_COURSE_G06_1_BGDAT_BIN,
    FILE_COURSE_G06_2_BGDAT_BIN,
    FILE_COURSE_G06_3_BGDAT_BIN,
    FILE_COURSE_G07_1_BGDAT_BIN,
    FILE_COURSE_G08_1_BGDAT_BIN,
    FILE_COURSE_G08_2_BGDAT_BIN,
    FILE_COURSE_G09_1_BGDAT_BIN,
    FILE_COURSE_G09_2_BGDAT_BIN,
    FILE_COURSE_G09_3_BGDAT_BIN,
    FILE_COURSE_G10_1_BGDAT_BIN,
    FILE_COURSE_G10_2_BGDAT_BIN,
    FILE_COURSE_G11_1_BGDAT_BIN,
    FILE_COURSE_G11_2_BGDAT_BIN,
    FILE_COURSE_H01_1_BGDAT_BIN,
    FILE_COURSE_H01_2_BGDAT_BIN,
    FILE_COURSE_H02_1_BGDAT_BIN,
    FILE_COURSE_H02_2_BGDAT_BIN,
    FILE_COURSE_H02_3_BGDAT_BIN,
    FILE_COURSE_H03_1_BGDAT_BIN,
    FILE_COURSE_H03_2_BGDAT_BIN,
    FILE_COURSE_H04_1_BGDAT_BIN,
    FILE_COURSE_H04_2_BGDAT_BIN,
    FILE_COURSE_H05_1_BGDAT_BIN,
    FILE_COURSE_H05_2_BGDAT_BIN,
    FILE_COURSE_H06_1_BGDAT_BIN,
    FILE_COURSE_H06_2_BGDAT_BIN,
    FILE_COURSE_H07_1_BGDAT_BIN,
    FILE_COURSE_H08_1_BGDAT_BIN,
    FILE_COURSE_H08_2_BGDAT_BIN,
    FILE_COURSE_H09_1_BGDAT_BIN,
    FILE_COURSE_H09_2_BGDAT_BIN,
    FILE_COURSE_H10_1_BGDAT_BIN,
    FILE_COURSE_H10_2_BGDAT_BIN,
    FILE_COURSE_H11_1_BGDAT_BIN,
    FILE_COURSE_H11_2_BGDAT_BIN,
    FILE_COURSE_H12_1_BGDAT_BIN,
    FILE_COURSE_H12_2_BGDAT_BIN,
    FILE_COURSE_H12_3_BGDAT_BIN,
    FILE_COURSE_I01_1_BGDAT_BIN,
    FILE_COURSE_I02_1_BGDAT_BIN,
    FILE_COURSE_I03_1_BGDAT_BIN,
    FILE_COURSE_I04_1_BGDAT_BIN,
    0xc203041d,
    0xc104041f,
    0xc4030421,
    0xc6020423,
    0xc3030425,
};
u32 gCourseTableFileIds[185] = {
    0x2b3,      0x2b5,      0x2b7,      0x2b9, 0x2bb, 0x2bd, 0x2bf, 0x2c1, 0x2c3, 0x2c5, 0x2c7, 0x2c9,      0x2cb,
    0x2cd,      0x2d0,      0x2d2,      0x2d4, 0x2d6, 0x2d8, 0x2da, 0x2dc, 0x2de, 0x2e0, 0x2e2, 0x2e4,      0x2e6,
    0x2e8,      0x2ea,      0x2ec,      0x2ee, 0x2f0, 0x2f2, 0x2f4, 0x2f6, 0x2f8, 0x2fa, 0x2fc, 0x2fe,      0x300,
    0x302,      0x304,      0x306,      0x308, 0x30a, 0x30c, 0x30e, 0x310, 0x312, 0x314, 0x316, 0x318,      0x31a,
    0x31c,      0x31e,      0x320,      0x322, 0x324, 0x326, 0x328, 0x32a, 0x32c, 0x32e, 0x330, 0x332,      0x334,
    0x336,      0x338,      0x33a,      0x33c, 0x33e, 0x340, 0x342, 0x344, 0x346, 0x348, 0x34a, 0x34c,      0x34e,
    0x350,      0x352,      0x354,      0x356, 0x358, 0x35a, 0x35c, 0x35e, 0x360, 0x362, 0x364, 0x366,      0x368,
    0x36a,      0x36c,      0x36e,      0x370, 0x372, 0x374, 0x376, 0x378, 0x37a, 0x37c, 0x37e, 0x380,      0x382,
    0x384,      0x386,      0x388,      0x38a, 0x38c, 0x38e, 0x390, 0x392, 0x394, 0x396, 0x398, 0x39a,      0x39c,
    0x39e,      0x3a0,      0x3a2,      0x3a4, 0x3a6, 0x3a8, 0x3aa, 0x3ac, 0x3ae, 0x3b0, 0x3b2, 0x3b4,      0x3b6,
    0x3b8,      0x3ba,      0x3bc,      0x3be, 0x3c0, 0x3c2, 0x3c4, 0x3c6, 0x3c8, 0x3ca, 0x3cc, 0x3ce,      0x3d0,
    0x3d2,      0x3d4,      0x3d6,      0x3d8, 0x3da, 0x3dc, 0x3de, 0x3e0, 0x3e2, 0x3e4, 0x3e6, 0x3e8,      0x3ea,
    0x3ec,      0x3ee,      0x3f0,      0x3f2, 0x3f4, 0x3f6, 0x3f8, 0x3fa, 0x3fc, 0x3fe, 0x400, 0x402,      0x404,
    0x406,      0x408,      0x40a,      0x40c, 0x40e, 0x410, 0x412, 0x414, 0x416, 0x418, 0x41a, 0xc202041c, 0xc103041e,
    0xc4020420, 0xc6010422, 0xc3020424,
};

static inline s32 func_0201f624_inline(void) {
    return gLinkSessionKind != 0 ? 1 : 0;
}

inline Vector::Vector() {}

void LoadAndSetupCourseTables(s32 a, s32 b) {
    u16 w[2];
    s32 i;
    u8 *r;
    u32 u;
    u32 n;
    ObjectEntry *p;
    u8 *q;
    s32 c;
    Unk0201f518 *d;
    s32 k;
    s32 v1;
    u8 g;
    s32 j;
    s32 left;
    u32 m;
    s32 pos;
    ObjectEntry *sortP;
    u8 *sortQ;
    u32 pass;
    u16 save00;
    u16 save02;
    u16 save04;
    u16 save06;
    u8 saveQ;
    u32 save08;
    s32 bucket;
    ObjectEntry *o;
    u32 s;
    u32 size;
    u32 total;
    s32 slot;
    Path *h;
    s32 cnt;
    u32 add;
    s32 entry;

    for (i = 0; i < 2; i++) {
        w[i] = 0;
    }
    if (func_0201f624_inline() == 0) {
        for (i = 0; i < 2; i++) {
            if ((gSaveCache.mCourseIndex & 0xff) == gSaveCache.mRoamingEntries.mEntries[gSaveCache.mWorldIndex][i][0]) {
                w[i] = data_0203c83c[gSaveCache.mRoamingEntries.mEntries[gSaveCache.mWorldIndex][i][1]];
            }
        }
    }
    if (!TryLoadCourseTables(a)) {
        return;
    }
    if (b == 0) {
        return;
    }
    for (i = 0; i < 32; i++) {
        gRectFirstEntry[i] = NULL;
        gRectEntryCount[i] = 0;
        gRectFirstEntryIndex[i] = 0;
    }
    n = gTableRecordCounts[6];
    p = (ObjectEntry *) gCourseTables[6];
    Vector v;
    v.z = 0;
    if (n != 0) {
        r = (u8 *) func_0204c0c4(n);
        q = r;
        c = 0;
        for (u = 0; u < n; p++, q++, u++) {
            d = (Unk0201f518 *) func_ov000_02098788(p->mKindIndex);
            if (d->mUnk_01 != 0 && d->mUnk_01 != ((u8 *) gCourseTables[13])[d->mUnk_00]) {
                *q = 0xff;
                p->mKindIndex = 0xffff;
                continue;
            }
            if (p->mKindIndex == 0xd2) {
                if (c < 32 && p->mCreationParam != 0) {
                    gCoinPositions[c].mPosX = p->mTileX << 16;
                    gCoinPositions[c].mPosY = -p->mTileY << 16;
                    gCoinPositions[c].mSortKey = p->mCreationParam;
                    c++;
                }
                *q = 0xff;
                p->mKindIndex = 0xffff;
                continue;
            }
            if (gKindIndexRows[p->mKindIndex].mExtraFlags & 1) {
                if (func_0201f624_inline() != 0) {
                    *q = 0xff;
                    p->mKindIndex = 0xffff;
                    continue;
                }
            }
            if (gKindIndexRows[p->mKindIndex].mExtraFlags & 2) {
                if (func_0201f624_inline() == 0) {
                    *q = 0xff;
                    p->mKindIndex = 0xffff;
                    continue;
                }
            }
            k = GetProcessKindByKindIndex(p->mKindIndex);
            v1 = 1;
            if (k == 0x45 || k == 0x105) {
                v1 = 0;
                for (j = 0, g = data_02085a1c; j < 2; j++) {
                    if (k == w[j]) {
                        u32 fl = p->mCreationParam;
                        if (g != 0) {
                            if (fl & 0x10) {
                                v1 = 1;
                                break;
                            }
                        } else if ((fl & 0x10) == 0) {
                            v1 = 1;
                            break;
                        }
                    }
                }
            }
            if (v1 == 0) {
                *q = 0xff;
                p->mKindIndex = 0xffff;
                continue;
            }
            if (gKindIndexRows[p->mKindIndex].mExtraFlags & 8) {
                *q = 31;
            } else {
                v.x = p->mTileX << 16;
                v.y = -p->mTileY << 16;
                *q = GetContainingRectId(&v);
            }
            if (*q < 32) {
                gRectEntryCount[*q]++;
            } else {
                p->mKindIndex = 0xffff;
            }
        }
        m = n - 1;
        for (pass = 0; pass < m; pass++) {
            left = m - pass;
            sortQ = r;
            sortP = (ObjectEntry *) gCourseTables[6];
            for (pos = 0; pos < left; pos++, sortP++, sortQ++) {
                if (*(const u8 *) sortQ > *(sortQ + 1)) {
                    save00 = sortP[0].mKindIndex;
                    save02 = sortP[0].mTileX;
                    save04 = sortP[0].mTileY;
                    save06 = sortP[0].mCreationFlagHandles;
                    save08 = sortP[0].mCreationParam;
                    saveQ = sortQ[0];
                    sortP[0].mKindIndex = sortP[1].mKindIndex;
                    sortP[0].mTileX = sortP[1].mTileX;
                    sortP[0].mTileY = sortP[1].mTileY;
                    sortP[0].mCreationFlagHandles = sortP[1].mCreationFlagHandles;
                    sortP[0].mCreationParam = sortP[1].mCreationParam;
                    sortQ[0] = sortQ[1];
                    sortP[1].mKindIndex = save00;
                    sortP[1].mTileX = save02;
                    sortP[1].mTileY = save04;
                    sortP[1].mCreationFlagHandles = save06;
                    sortP[1].mCreationParam = save08;
                    sortQ[1] = saveQ;
                }
            }
        }
        o = (ObjectEntry *) gCourseTables[6];
        s = 0;
        for (bucket = 0; bucket < 32; bucket++) {
            gRectFirstEntry[bucket] = o;
            size = gRectEntryCount[bucket];
            o += size;
            gRectFirstEntryIndex[bucket] = s;
            s += size;
        }
        gTableRecordCounts[6] = 0;
        for (slot = 0, total = 0; slot < 32; slot++) {
            total += gRectEntryCount[slot];
        }
        gTableRecordCounts[6] = total;
        operator delete(r);
    }
    h = (Path *) gCourseTables[10];
    cnt = gTableRecordCounts[10];
    add = gTableRecordCounts[11];
    for (entry = 0; entry < cnt; entry++) {
        h->mFirstPointIndex += add;
        h++;
    }
}

BOOL ReleaseCourseTableFile(s32 a) {
    return ReleaseSlotFileInBothSets(gCourseTableFileIds[a]);
}

s32 GetSubgroupCount(s32 group) {
    return gSubgroupCounts[group];
}

s32 GetGroupTagFirstChar(s32 a) {
    return *gGroupTags[a];
}

s32 GetFirstSubgroupFlatIndex(s32 group) {
    s32 total;
    s32 i;

    total = 0;
    for (i = 0; i < group; i++) {
        total += GetSubgroupCount(i);
    }
    return total;
}

s32 GetItemCount(s32 group, s32 subgroup) {
    return gItemCounts[subgroup + GetFirstSubgroupFlatIndex(group)];
}

u32 ComputeFlatItemIndex(u32 group, u32 subgroup, u32 item) {
    u32 total;
    s32 endIndex;
    s32 i;
    u32 firstSubgroup;
    firstSubgroup = GetFirstSubgroupFlatIndex(group);
    endIndex = firstSubgroup + subgroup;
    endIndex = (s32) endIndex;
    total = 0;
    for (i = 0; i < endIndex; i++) {
        total += gItemCounts[i];
    }

    return total + item;
}

u8 func_0201f518(s32 a) {
    if (a == 0) {
        return gCourseTables[0]->mUnk_00;
    }
    return gCourseTables[0]->mUnk_01;
}

BOOL SplitFlatItemIndex(s32 flatIndex, s32 *group, s32 *subgroup, s32 *item) {
    s32 subgroupCount;
    s32 total;
    s32 previousTotal;
    s32 i;
    s32 j;

    total = 0;
    previousTotal = 0;
    for (i = 0; i < 11; i++) {
        subgroupCount = GetSubgroupCount(i);
        for (j = 0; j < subgroupCount; j++) {
            total += GetItemCount(i, j);
            if (flatIndex < total) {
                if (group != NULL) {
                    *group = i;
                }
                if (subgroup != NULL) {
                    *subgroup = j;
                }
                if (item != NULL) {
                    *item = flatIndex - previousTotal;
                }
                return 1;
            }
            previousTotal = total;
        }
    }
    return 0;
}

void RunObjectKindLoadFuncs(void) {
    u8 f[0x146];
    ObjectEntry *p;
    s32 n;
    s32 k;
    s32 i;
    s32 a;
    s32 b;
    for (i = 0; i < 0x146; i++) {
        f[i] = 0;
    }

    n = gTableRecordCounts[6];
    p = (ObjectEntry *) gCourseTables[6];
    b = n;
    for (i = 0; i < b; i++) {
        f[p->mKindIndex] = 1;
        p++;
    }

    for (a = 0; a < 0x146; a++) {
        if (f[a] != 0) {
            k = GetProcessKindByKindIndex(a);
            if (gKindRecordsByNumber[k]->mLoadFunc != 0) {
                gKindRecordsByNumber[k]->mLoadFunc();
            }
        }
    }
}

Unk0201f340 *func_0201f340(u32 a) {
    Unk0201f340 *e;
    u32 i;
    u32 n;
    Unk0201f340 *b;
    b = (Unk0201f340 *) gCourseTables[1];
    n = gTableRecordCounts[1];
    e = b;
    for (i = 0; i < n; i++, e++) {
        if ((e->mUnk_10 & 0xff) == a) {
            return e;
        }
    }

    return b;
}
// Returns the entry of the third record table with background id a, or its first entry when none matches.

BackgroundEntry *GetBg1EntryOrFirst(u32 a) {
    BackgroundEntry *e;
    u32 i;
    u32 n;
    BackgroundEntry *b;
    b = (BackgroundEntry *) gCourseTables[2];
    n = gTableRecordCounts[2];
    e = b;
    for (i = 0; i < n; i++, e++) {
        if (e->mBackgroundId == a) {
            return e;
        }
    }

    return b;
}
