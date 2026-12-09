#include "main/code_02003bf8.h"
#include "main/code_020018ec.h"
#include "main/code_02026014.h"
#include "registers.h"
#include "code_02060d30.h"
#include "code_02063894.h"
#include "code_020689fc.h"
#include "code_02061d7c.h"
#include "autoload_3/data_02085880.h"
#include "main/code_02010094.h"
#include "main/code_02005eb0.h"
#include "main/code_02007f70.h"
#include "main/code_0200bed4.h"
#include "main/code_0200ce10.h"
#include "main/code_020119e8.h"
#include "main/code_02019c88.h"
#include "code_02046644.h"
#include "code_0205582c.h"
#include "main/code_020a0edc.h"

extern OamSourceEntry gFirstMarkerEntry;
extern OamSourceEntry gSecondMarkerFirstEntry;
extern OamSourceEntry gTargetEntry;
extern OamSourceEntry gSecondMarkerSecondEntry;
extern OamSourceEntry gTargetAlternateEntries[2];
extern Unk02039774 gSecondMarkerFrames[2];
extern Unk02039774 gTargetFrames[8];

static inline void (SubScreenAnimation::*func_02003bf8_inline())();
static inline void (SubScreenAnimation::*func_02003b14_inline())();

static inline void (SubScreenAnimation::*func_02003ba0_inline())() {
    return &SubScreenAnimation::DrawFirstMarker;
}

static inline void (SubScreenAnimation::*func_020039ec_inline())() {
    return &SubScreenAnimation::AdvanceSecondPulse;
}

static inline void (SubScreenAnimation::*func_02003904_inline())() {
    return &SubScreenAnimation::DrawSecondMarker;
}

static inline void (SubScreenAnimation::*func_02003d3c_inline())() {
    return &SubScreenAnimation::AdvanceFirstApproach;
}

OamSourceEntry gFirstPartEntries[2] = {{{0x1f840f8}, {0x24}}, {{0x41f800e8}, {0xffff0026}}};
Unk0203974c gAnimationTables = {gTargetFrames, 8, gSecondMarkerFrames, 2};
Unk02039774 gSecondMarkerFrames[2] = {{&gSecondMarkerFirstEntry, 0xc, 0}, {&gSecondMarkerSecondEntry, 0xc, 0}};
OamSourceEntry gSecondPartEntries[3] = {{{0x81d040f8}, {0x0}}, {{0x81f040f8}, {0x8}}, {{0x801040f8}, {0xffff0010}}};
Unk02039774 gTargetFrames[8] = {
    {&gTargetEntry, 6, 0}, {gTargetAlternateEntries, 6, 0}, {&gTargetEntry, 6, 0}, {gTargetAlternateEntries, 6, 0},
    {&gTargetEntry, 6, 0}, {gTargetAlternateEntries, 6, 0}, {&gTargetEntry, 6, 0}, {gTargetAlternateEntries, 6, 0}};
OamSourceEntry gTargetAlternateEntries[2] = {{{0x41f800f0}, {0x1c}}, {{0x41f800e0}, {0xffff0020}}};
OamSourceEntry *gSubScreenEntryLists[7] = {gSecondPartEntries,       &gTargetEntry,      gTargetAlternateEntries,
                                           gFirstPartEntries,        &gFirstMarkerEntry, &gSecondMarkerFirstEntry,
                                           &gSecondMarkerSecondEntry};

void func_02004564(Unk02055978 *a, Unk02003bf8E *b, void *c) {
    data_02085894[1] = a;
    data_0208588c[1] = b;
    data_02085884[1] = (Unk02055a0c *) c;
}

void func_020042d8(Unk02003bf8B *a, Unk02003bf8B *b, s32 c, PlaneVector *d, u16 e, s32 v1, s32 v2, u8 f, s32 g) {
    OamSourceEntry w;
    RotationCenter q;
    s32 i;
    u8 *m;
    Unk02003bf8C *p;
    Unk02003bf8C *r;
    s32 n;
    Unk02055978 *v3;
    s32 z1;
    s32 z2;
    s32 t;
    s32 x;
    s32 y;
    s32 h;
    u32 j;
    u32 k;
    s32 l;
    q.mCenterX = 0;
    q.mCenterY = 0;
    v3 = data_02085894[1];
    x = a->mX;
    y = a->mY;
    m = (u8 *) func_020559a4(v3, a->mUnk_04);
    switch (a->mXMode) {
        case 0:
            x += v1;
            break;

        case 1:
            t = (m[0] + 1) / 2;
            q.mCenterX = t;
            l = x - t;
            x = l + v1;
            break;

        case 2:
            t = m[0];
            q.mCenterX = t;
            j = x - t;
            x = j + v1;
            break;
    }

    switch (a->mYMode) {
        case 0:
            y += v2;
            break;

        case 1:
            t = (m[1] + 1) / 2;
            q.mCenterY = t;
            k = y - t;
            y = k + v2;
            break;

        case 2:
            t = m[1];
            q.mCenterY = t;
            h = y - t;
            y = h + v2;
            break;
    }

    n = func_020559f4(v3, a->mUnk_04);
    p = (Unk02003bf8C *) func_020559cc(v3, a->mUnk_04);
    if (b != 0) {
        r = (Unk02003bf8C *) func_020559cc(v3, b->mUnk_04);
    }
    i = 0;
    if (n <= 0) {
        return;
    }
    z1 = 0;
    z2 = 0;
    do {
        w.mUnk_00 = p->mUnk_00;
        w.mUnk_04 = p->mUnk_04;
        if (b == 0) {
            w.mUnk_04 = w.mUnk_04 & ~0x3ff | p->mUnk_08 & 0x3ff;
        } else {
            w.mUnk_04 = w.mUnk_04 & ~0x3ff | r->mUnk_08 & 0x3ff;
        }
        if (c == 0) {
            AddMainOamEntriesWithScale(&w, x, y, g, f, z1, d, e, &q, 1);
        } else {
            AddSubOamEntriesWithScale(&w, x, y, g, f, z2, (s32 *) d, e, &q, 1);
        }
        p++;
        r++;
        i++;
    } while (i < n);
}

void func_0200429c(Unk02003bf8D *v1, s32 v2) {
    Unk02003bf8B *e = data_0208588c[0]->mEntries;
    v1->x = e[v2].mX;
    v1->y = e[v2].mY;
}

void func_0200421c(s32 v1, void *a, s32 b, u8 c, u8 d, s32 e, u16 f, void *g, u8 h, s32 v2, s32 v3) {
    Unk02003bf8B *p = data_0208588c[0]->mEntries;
    s32 x = p[v1].mX;
    s32 y = p[v1].mY;
    AddMainOamEntriesWithScale((OamSourceEntry *) a, x + v2, y + v3, b, c, d, (PlaneVector *) e, f,
                               (RotationCenter *) g, h);
}

void func_0200419c(s32 v1, void *a, s32 b, u8 c, u8 d, s32 e, u16 f, void *g, u8 h, s32 v2, s32 v3) {
    Unk02003bf8B *p = data_0208588c[1]->mEntries;
    s32 x = p[v1].mX;
    s32 y = p[v1].mY;
    AddSubOamEntriesWithScale((OamSourceEntry *) a, x + v2, y + v3, b, c, d, (s32 *) e, f, (RotationCenter *) g, h);
}

void SubScreenAnimation::LoadSubScreen() {
    Unk02003bf8D secondPartEntry;
    Unk02003bf8D targetEntry;
    Unk02003bf8D firstPartEntry;
    Unk02003bf8E *positionFile;
    void *backgroundPalette;
    void *objectPalette;
    s32 playerIndex;

    GXS_SetGraphicsMode(0);
    reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & 0xffcfffef) | 0x10;
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & 0x43) | 0x100;
    positionFile = (Unk02003bf8E *) LoadFileToHeapAndStoreCache(FILE_MENU_COMMON_USA_UI_O_2P_GAME_DL_BOOT_D_BNCL);
    data_0208588c[0] = positionFile;
    func_0200429c(&secondPartEntry, 0);
    mSecondPartPosX = secondPartEntry.x;
    mSecondPartPosY = secondPartEntry.y;
    func_0200429c(&targetEntry, 1);
    mTargetPosX = targetEntry.x;
    mTargetPosY = targetEntry.y;
    func_0200429c(&firstPartEntry, 3);
    mFirstPartPosX = firstPartEntry.x;
    mFirstPartPosY = firstPartEntry.y;
    data_0208588c[0] = 0;
    FreeBlockIfNotNull(positionFile);
    mTargetPosY += 8;
    mFirstPartPosY += 12;
    mMarkerStartPosX = mFirstPartPosX;
    mMarkerStartPosY = mFirstPartPosY;
    mMarkerStartPosX -= 16;
    mBlinkTimer = 0;
    mTargetScale = 0x1000;
    mUnk_68 = 0x1000;
    mLevel = 0;
    if (ConnectionMB_IsMultiBootChild() != 0) {
        playerIndex = 1;
    } else {
        playerIndex = data_020887f0;
    }
    if (data_0208ae54[playerIndex] == 1) {
        mPaletteOffset = 1;
    } else {
        mPaletteOffset = 0;
    }
    mRoundCount = 0;
    ResetAnimation();
    LoadCompressedFileInto(FILE_MENU_COMMON_USA_UI_O_2P_GAME_DL_BOOT_O_D_NCG_BIN, SUB_OBJ_VRAM_PTR);
    LoadCompressedFileInto(FILE_MENU_COMMON_D_2D_UI_O_2P_GAME_DL_BOOT_B_D_NCG_BIN, G2S_GetBG3CharPtr());
    LoadCompressedFileInto(FILE_MENU_COMMON_D_2D_UI_O_2P_GAME_DL_BOOT_B_D_NSC_BIN, G2S_GetBG3ScrPtr());
    backgroundPalette = LoadCompressedFileToHeap(FILE_MENU_COMMON_D_2D_UI_O_2P_GAME_DL_BOOT_B_D_NCL_BIN);
    objectPalette = LoadCompressedFileToHeap(FILE_MENU_COMMON_D_2D_UI_O_2P_GAME_DL_BOOT_O_D_NCL_BIN);
    GXS_LoadBGPltt(backgroundPalette, 0, 0x200);
    GXS_LoadBGPltt(data_02085880, 0, 2);
    GXS_LoadOBJPltt(objectPalette, 0, 0x40);
    FreeBlockIfNotNull(backgroundPalette);
    FreeBlockIfNotNull(objectPalette);
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & ~3) | 1;
    reg_G2S_DB_BG0OFS = 0;
    reg_G2S_DB_BG1OFS = 0;
    reg_G2S_DB_BG2OFS = 0;
    reg_G2S_DB_BG3OFS = 0;
    reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & ~0x1f00) | 0x1800;
}

void SubScreenAnimation::UpdateSubScreen() {
    (this->*mHandlerFunc)();
    if (ConnectionMB_IsMultiBootChild() != 0) {
        StartSoundIdUnlessRunning(0x1c2, 0);
    } else {
        StartSoundIdUnlessRunning(SE_SYS_PREDOWNLOAD, 0);
    }
}

void SubScreenAnimation::DrawSubScreen() {
    if (mDrawFunc) {
        (this->*mDrawFunc)();
    }
    DrawTarget();
    AddSubOamEntriesWithScale(gSubScreenEntryLists[3], mFirstPartPosX, mFirstPartPosY, 16, 0, 0, 0, 0, 0, 0);
    AddSubOamEntriesWithScale(gSubScreenEntryLists[0], mSecondPartPosX, mSecondPartPosY, 16, 0, 0, 0, 0, 0, 0);
}

OamSourceEntry gFirstMarkerEntry = {{0x41f800f0}, {0xffff002a}};

static inline void (SubScreenAnimation::*func_02003940_inline())() {
    return &SubScreenAnimation::AdvanceLeave;
}

void SubScreenAnimation::ResetAnimation() {
    mIsFirstMarkerShown = 1;
    mFirstMarkerPosX = mMarkerStartPosX;
    mFirstMarkerPosY = mMarkerStartPosY;
    mSecondMarkerAnimation.SetupEntryTable(&gAnimationTables, 1, 1, 0x1000, 0);
    if (mLevel == 0) {
        mTargetAnimation.SetupEntryTable(&gAnimationTables, 0, 2, 0x1000, 0);
    }
    mHandlerFunc = func_02003d3c_inline();
    mDrawFunc = func_02003ba0_inline();
}

void SubScreenAnimation::AdvanceFirstApproach() {
    if (func_0204354c(&mFirstMarkerPosX, (s16) (mTargetPosX + 13), 1)) {
        EnterFirstPulseState();
    }
}

OamSourceEntry gSecondMarkerFirstEntry = {{0x41f800f0}, {0xffff002e}};

void SubScreenAnimation::EnterFirstPulseState() {
    mIsFirstMarkerShown = 0;
    mTimer = 0x2c;
    mPulseCount = 0;
    mPulseFrames = 0;
    func_020434d8(&mLevel, 2, 1);
    if (mLevel == 2) {
        mUnk_68 = 0x2000;
    }
    mHandlerFunc = func_02003bf8_inline();
    mDrawFunc = 0;
}

void SubScreenAnimation::AdvanceFirstPulse() {
    u32 randomValue;

    if (mLevel == 1) {
        mTargetAnimation.AdvanceEntryTable();
    } else if (func_020434d8(&mPulseFrames, 5, 1)) {
        mPulseFrames = 0;
        if (!func_020434d8(&mPulseCount, 8, 1)) {
            if (mPulseCount & 1) {
                mTargetScale = 0x2000;
            } else {
                mTargetScale = 0x1000;
            }
        }
    }
    if (func_020434d8(&mTimer, 0, 1)) {
        randomValue = AdvanceRandomAndCount() >> 20;
        if (mLevel == 1 && mRoundCount != 0 && (mRoundCount == 1 || (s32) randomValue > 0x800)) {
            ResetAnimation();
            return;
        }
        EnterSecondApproachState();
    }
}

void SubScreenAnimation::DrawFirstMarker() {
    if (mIsFirstMarkerShown == 0) {
        return;
    }
    AddSubOamEntriesWithScale(gSubScreenEntryLists[4], mFirstMarkerPosX, mFirstMarkerPosY, 16, 0, 0, 0, 0, NULL, 0);
}

OamSourceEntry gSecondMarkerSecondEntry = {{0x51f800f0}, {0xffff002e}};

OamSourceEntry gTargetEntry = {{0x41f800f0}, {0xffff0018}};

void SubScreenAnimation::EnterSecondApproachState() {
    mIsFirstMarkerShown = 1;
    mSecondMarkerPosX = mMarkerStartPosX;
    mSecondMarkerPosY = mMarkerStartPosY;
    mHandlerFunc = func_02003b14_inline();
    mDrawFunc = func_02003904_inline();
}

void SubScreenAnimation::AdvanceSecondApproach() {
    if (func_0204354c(&mSecondMarkerPosX, (s16) (mTargetPosX + 15), 1) != 0) {
        EnterSecondPulseState();
    }
    mSecondMarkerAnimation.AdvanceEntryTable();
}

static inline void (SubScreenAnimation::*func_02003bf8_inline())() {
    return &SubScreenAnimation::AdvanceFirstPulse;
}

void SubScreenAnimation::EnterSecondPulseState() {
    mIsFirstMarkerShown = 1;
    if (func_020434d8(&mLevel, 0, 1) != 0) {
        mTargetAnimation.SetupEntryTable(&gAnimationTables, 0, 4, 0x1000, 0);
    } else {
        mUnk_68 = 0x1000;
    }
    mHandlerFunc = func_020039ec_inline();
    mTimer = 0x28;
    mBlinkTimer = mTimer + 0x20;
    mPulseCount = 0;
    mPulseFrames = 0;
}

void SubScreenAnimation::AdvanceSecondPulse() {
    if (mLevel == 0) {
        mTargetAnimation.AdvanceEntryTable();
    } else if (func_020434d8(&mPulseFrames, 5, 1) != 0) {
        mPulseFrames = 0;
        if (func_020434d8(&mPulseCount, 8, 1) == 0) {
            if (mPulseCount & 1) {
                mTargetScale = 0x1000;
            } else {
                mTargetScale = 0x2000;
            }
        }
    }
    if (func_020434d8(&mTimer, 0, 1) != 0) {
        EnterLeaveState();
    }
}

static inline void (SubScreenAnimation::*func_02003b14_inline())() {
    return &SubScreenAnimation::AdvanceSecondApproach;
}

void SubScreenAnimation::EnterLeaveState() {
    mIsFirstMarkerShown = 1;
    mHandlerFunc = func_02003940_inline();
}

void SubScreenAnimation::AdvanceLeave() {
    s32 randomValue;

    if (func_0204354c(&mSecondMarkerPosX, -8, 1) == 0) {
        return;
    }
    if (mLevel == 0) {
        func_020434d8(&mRoundCount, 2, 1);
        ResetAnimation();
        return;
    }
    if (mRoundCount == 2) {
        randomValue = (u32) AdvanceRandomAndCount() >> 20;
        if (randomValue > 0x800) {
            ResetAnimation();
            return;
        }
        EnterSecondApproachState();
        return;
    }
    EnterSecondApproachState();
}

void SubScreenAnimation::DrawSecondMarker() {
    mSecondMarkerAnimation.AddCurrentRowSubOamEntries(mSecondMarkerPosX, mSecondMarkerPosY, 0, 0, 0, NULL, 0, 0, 0);
}

void SubScreenAnimation::DrawTarget() {
    func_020434d8(&mBlinkTimer, 0, 1);
    if (mBlinkTimer & 1) {
        return;
    }
    PlaneVector l(mTargetScale, mTargetScale);
    mTargetAnimation.AddCurrentRowSubOamEntries(mTargetPosX, mTargetPosY, 0, mPaletteOffset, 0, &l, 0, 0, 0);
}

UnkStruct_02026014::~UnkStruct_02026014() {}

u8 data_02085880[4];
Unk02055978 *data_02085894[2];
Unk02055a0c *data_02085884[2];
Unk02003bf8E *data_0208588c[2];
