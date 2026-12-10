#include "ov054/code_02152840_ov054.h"
#include "main/code_020119e8.h"
#include "ov000/code_020986e0.h"
#include "ov010/code_02108bec.h"
#include "ov054/code_0216ee54_ov054.h"
#include "autoload_3/data_02085880.h"
#include "autoload_3/data_02088b4c.h"
#include "autoload_3/data_0208af3c.h"
#include "autoload_3/data_0208b6e8.h"
#include "autoload_3/data_02085c24.h"
#include "autoload_3/data_0208596c.h"
#include "main/code_02025a44.h"
#include "autoload_2/code_0204c568.h"
#include "main/code_02003bf8.h"
#include "main/code_020046d8.h"
#include "main/code_02006b64.h"
#include "main/code_020076ac.h"
#include "main/code_02007f70.h"
#include "main/code_02008a6c.h"
#include "main/code_0200aed8.h"
#include "main/code_020204d0.h"
#include "registers.h"
#include "code_02063894.h"
#include "code_0204430c.h"
#include "code_02044cc8.h"
#include "code_02056c7c.h"
#include "code_02060d78.h"
#include "code_02060f04.h"
#include "code_02061ac4.h"
#include "code_02066e98.h"
#include "code_01ffa9a0.h"

ProcessKind gCourseIntroScreenKind = {CreateCourseIntroScreen, 0xd, 0x14};
OamSourceEntry *gDigitEntries[10] = {
    &data_ov054_0216ee9c, &data_ov054_0216ee5c, &data_ov054_0216ee7c, &data_ov054_0216ee6c, &data_ov054_0216ee74,
    &data_ov054_0216ee84, &data_ov054_0216ee64, &data_ov054_0216ee94, &data_ov054_0216ee8c, &data_ov054_0216ee54};

void *data_ov054_0216cd20[24] = {data_ov054_0216eea4, data_ov054_0216eee4, data_ov054_0216eef4, data_ov054_0216ef14,
                                 data_ov054_0216ef24, data_ov054_0216ef44, data_ov054_0216ef64, data_ov054_0216ef84,
                                 data_ov054_0216ef94, data_ov054_0216eec4, data_ov054_0216eed4, data_ov054_0216ef74,
                                 data_ov054_0216eeb4, data_ov054_0216ef04, data_ov054_0216ef34, data_ov054_0216eea4,
                                 data_ov054_0216ef54, data_ov054_0216eea4, data_ov054_0216eea4, data_ov054_0216eea4,
                                 data_ov054_0216eea4, data_ov054_0216efc4, data_ov054_0216efa4, data_ov054_0216eea4};
u16 gCourseIntroSubBgPalette[2];
u16 gCourseIntroMainBgPalette[2];

void RunCourseLoadThread(CourseIntroScreen *courseIntroScreen) {
    courseIntroScreen->LoadCourseFiles();
    SetupCourseEntries(courseIntroScreen->mCreationParam);
}

Process *CreateCourseIntroScreen(void) {
    return new CourseIntroScreen();
}

CourseIntroScreen::CourseIntroScreen() {}

CourseIntroScreen::~CourseIntroScreen() {}

s32 CourseIntroScreen::TryInitOnCreate() {
    gSleepFlags |= 0x20;
    data_02088b54 |= 1;
    reg_GX_POWCNT = (reg_GX_POWCNT & ~0x20e) | 0x20e;
    GX_ResetBankForBG();
    GX_ResetBankForOBJ();
    GX_ResetBankForBGExtPltt();
    GX_ResetBankForOBJExtPltt();
    GX_ResetBankForTex();
    GX_ResetBankForTexPltt();
    GX_ResetBankForClearImage();
    GX_ResetBankForSubBG();
    GX_ResetBankForSubOBJ();
    GX_ResetBankForSubBGExtPltt();
    GX_ResetBankForSubOBJExtPltt();
    GX_SetBankForTex(6);
    GX_SetBankForBG(8);
    GX_SetBankForTexPltt(0x10);
    GX_SetBankForOBJ(1);
    GX_SetBankForBGExtPltt(0x40);
    GX_SetBankForOBJExtPltt(0x20);
    reg_G2_BG0CNT = reg_G2_BG0CNT & ~0x40;
    reg_G2_BG1CNT = reg_G2_BG1CNT & ~0x40;
    reg_G2_BG2CNT = reg_G2_BG2CNT & ~0x40;
    reg_G2_BG3CNT = reg_G2_BG3CNT & ~0x40;
    reg_GX_DISPCNT = (reg_GX_DISPCNT & 0xffcfffef) | 0x200010;
    reg_GX_DISPCNT = (reg_GX_DISPCNT & 0xffbfff9f) | 0x20;
    NNS_GfdInitFrmTexVramManager(2, 1);
    NNS_GfdInitFrmPlttVramManager(0x10000, 1);
    GX_SetGraphicsMode(1, 5, 1);
    reg_GX_POWCNT = reg_GX_POWCNT | 0x8000;
    reg_GX_DISPCNT = (reg_GX_DISPCNT & ~0x1f00) | 0x1000;
    gDispcntLayerBits = 0x10;
    reg_G2_BG0CNT = reg_G2_BG0CNT & ~3;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | 3;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | 1;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & ~3) | 2;
    GX_LoadBGPltt(gCourseIntroMainBgPalette, 0, 2);
    void *layoutFile = LoadFileToHeapAndStoreCache(FILE_UISTUDIO_UI_O_1P_COURSE_DEMO_U_BNCL);
    u32 heapBlockSize = GetHeapBlockSize(gMainHeap, (s32) layoutFile);
    mLayoutFileCopy = AllocFromHeapEx(gMainHeap, heapBlockSize, -4);
    MI_CpuCopy8(layoutFile, mLayoutFileCopy, heapBlockSize);
    FreeBlockIfNotNull(layoutFile);
    gLayoutFiles[0] = (LayoutFile *) mLayoutFileCopy;
    ClearFileTableLoadedFlags();
    gObjVramLoadOffset = 0x1c000;
    LoadFileTableToObjVramOnce(2);
    void *paletteBuffer = func_0204c0c4(0x200);
    LoadCompressedFileInto(FILE_UISTUDIO_D_2D_UI_O_1P_COURSE_IN_DEMO_O_U_NCL_BIN, paletteBuffer);
    FlushCacheRangeOrAll(paletteBuffer, 0x200);
    GX_LoadOBJPltt(paletteBuffer, 0, 0x200);
    func_0204c0ac(paletteBuffer);
    GXS_LoadBGPltt(gCourseIntroSubBgPalette, 0, 2);
    mStartTick = OS_GetTick();
    gScreenTransitionHolder.mScreenTransition.DisableSubScreenBothSlots();
    gTransitionFrameCountOverride = 0x10;
    StartThreadOrRunDirectly((void (*)(u32)) RunCourseLoadThread, (u32) this, 0x11, NULL, 0x2000);
    return 1;
}

s32 CourseIntroScreen::Release() {
    if (TryFreeThreadStackIfTerminated() == 0) {
        return 0;
    }
    data_02088b54 &= ~1;
    gSleepFlags &= ~0x20;
    FreeToHeapWrapper(gMainHeap, mLayoutFileCopy);
    if (data_0203bd30 != 3) {
        func_ov054_0215e444();
    }
    gScreenTransitionHolder.mScreenTransition.EnableSubScreenBothSlots();
    return 1;
}

void CourseIntroScreen::NotifyEndRequested() {}

s32 CourseIntroScreen::DrawObject() {
    Unk0216efe4 entryCopy;
    AddMainOamEntriesAtEntryPos(30, data_ov054_0216cd24[gSaveCache.mWorldIndex], 0, 0, 0, 0, 0, NULL, 0, 0, 0);
    AddMainOamEntriesAtEntryPos(31, data_ov054_0216cd20[gNodeKind], 0, 0, 0, 0, 0, NULL, 0, 0, 0);
    AddMainOamEntriesAtEntryPos(29, &data_ov054_0216f054, 0, 0, 0, 0, 0, NULL, 0, 0, 0);
    OamSourceEntry *baseEntry = gCourseIntroEntriesDefault;
    if (GetSlotCharacter(0) == 1) {
        baseEntry = gCourseIntroEntriesCharacterOne;
    }
    s32 number = func_02020570(0);
    s32 tensDigit = number / 10;
    MI_CpuCopy8(baseEntry, &entryCopy, sizeof(Unk0216efe4));
    entryCopy.mUnk_04 = gDigitEntries[number % 10]->mT;
    if (tensDigit > 0) {
        entryCopy.mUnk_0c = gDigitEntries[tensDigit]->mT;
    } else {
        entryCopy.mUnk_0a = 0x100;
    }
    AddMainOamEntriesAtEntryPos(32, &entryCopy, 0, 0, 0, 0, 0, NULL, 0, 0, 0);
    return 1;
}

s32 CourseIntroScreen::AdvanceOnExecute() {
    if (OS_GetTick() - mStartTick > 0xee8f6) {
        RequestObjectAndFadeOut(3, mCreationParam);
    }
    return 1;
}
