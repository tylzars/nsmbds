#include "ov129/code_020b8920_ov129.h"
#include "ov129/unk_types.h"
#include "autoload_2/data_02080304.h"
#include "ov129/data_ov129.h"
#include "ov129/code_020b9e04_ov129.h"
#include "main/code_02025f50.h"
#include "main/code_02010094.h"
#include "autoload_3/data_0208b584.h"
#include "main/code_02005eb0.h"
#include "main/code_02007f70.h"
#include "main/code_02008a6c.h"
#include "main/unk_types.h"
#include "ov127/code_02099c38_ov127.h"
#include "ov130/unk_types.h"
#include "registers.h"
#include "code_02060d30.h"
#include "code_02061d7c.h"
#include "code_020625d8.h"
#include "code_02063894.h"
#include "code_020580c4.h"
#include "code_02060d78.h"
#include "code_02060f04.h"
#include "code_02061ac4.h"
#include "code_0206320c.h"
#include "code_02067258.h"
#include "ov130/code_021226e0_ov130.h"

static inline s32 func_ov129_020b9018_inline(s32 k) {
    s32 r = 3;
    switch (k) {
        case 1:
            r = 5;
            break;
        case 2:
            r = 7;
            break;
    }
    return r;
}

Camera *gCurrentCamera;
UnkStruct_020b9698 *gLiveScene;
Camera *gSecondCamera;
void *gObjCharsFile;
void *gObjPlttFile;
Unk02087fe0 gSubOamCopy[128];
Camera *gFirstCamera;

s32 gPlayerOrder[4] = {0, 1, 2, 3};

UnkStruct_020b9698::UnkStruct_020b9698() {
    mUnk_b4 = 0;
    mUnk_b8 = 0;
    gLiveScene = this;
    mRoundIndex = 0;
    mUnk_7c = 0;
}

UnkStruct_020b9698::~UnkStruct_020b9698() {
    gLiveScene = 0;
}

s32 UnkStruct_020b9698::TryContinueFrameStart() {
    return 1;
}

s32 UnkStruct_020b9698::UpdateBeforeGeometryFlush() {
    return 1;
}

s32 UnkStruct_020b9698::TryContinueVBlankWrite() {
    return 1;
}

s32 UnkStruct_020b9698::UpdateOnVBlank() {
    return 1;
}

void UnkStruct_020b9698::StartNextSceneRequest() {
    RequestObjectIfChangedWithValue(data_ov130_02137de4, 0, 0);
}

void UnkStruct_020b9698::func_v29() {
    RequestObjectIfChangedWithValue(0x14f, 0, 0);
}

s32 UnkStruct_020b9698::GetScreenMode() {
    return 0;
}

s32 UnkStruct_020b9698::TryPassCreateGate() {
    if (!UnkStruct_0203d2d0::TryPassCreateGate()) {
        return 0;
    }
    func_02024ad0(&data_ov130_0213ad08);
    data_ov130_0213ad08.func_ov130_02135230(0);
    data_0208b588 = 0;
    data_0208b58c = 0;
    if (!func_0200e73c()) {
        return 0;
    }
    u8 a = gPresentParticipantCount;
    mFirstPlayer = (s32) GetParticipantRandomSeed(gOwnParticipantIndex) % a;
    if (GetScreenMode() == 0) {
        FlushAndDisableG3x();
    } else {
        FlushAndEnableG3x();
    }
    ResetKindCoordsAndLayer();
    for (s32 i = 0; i < 4; i++) {
        gPlayerOrder[i] = i;
    }
    SetupBanksAndLoadObjFiles();
    mUnk_5c = 600;
    mObjPaletteIndex = 15;
    return 1;
}

void UnkStruct_020b9698::ProcessCreateResult(s32 a) {
    if (a == 2) {
        StopMusicIfKindZeroElseStart();
    }
    UnkStruct_02099be0::ProcessCreateResult(a);
}

void UnkStruct_020b9698::ProcessDeleteResult(s32 a) {
    if (a == 2) {
        RemoveButtonsOfKind(47);
    }
    UnkStruct_02099be0::ProcessDeleteResult(a);
}

s32 UnkStruct_020b9698::TryPassExecuteGate() {
    s32 i;
    if (!UnkStruct_0203d2d0::TryPassExecuteGate()) {
        return 0;
    }
    if (gSeqStartedLatch != 0) {
        if (CountPlayingSeqsOfPlayerOne() == 0) {
            SetLowMusicTargetSmallStepFlagOff();
            gSeqStartedLatch = 0;
        }
    }
    if (mStateMachine.mStopped == 0) {
        AdvanceTouchButtons();
        mStateMachine.AdvanceTimerAndHandlerFunc();
    }
    AdvanceParticlePool();
    if (mIsFadeClearSkipped == 0) {
        if (data_0208b614->IsFadeClear() == 0) {
            return 0;
        }
    }
    mUnk_7c++;
    if (mUnk_7c >= 40) {
        mUnk_7c = 0;
    }
    for (i = 0; i < 4; i++) {
        if (gParticipantFlags[i] & 2) {
            if (ApproachTargetValue(&gPlayerOrder[i], gPresentParticipantCount, 1)) {
                gPlayerOrder[i] = 0;
            }
        }
    }
    return 1;
}

void UnkStruct_020b9698::ProcessExecuteResult(s32 a) {
    UnkStruct_0203d2d0::ProcessExecuteResult(a);
}

s32 UnkStruct_020b9698::TryPassDrawGate() {
    if (!UnkStruct_0203d2d0::TryPassDrawGate()) {
        return 0;
    }
    DrawTouchButtons();
    if (mStateMachine.mStopped == 0) {
        mStateMachine.DrawByDrawFunc();
        DrawTouchButtons();
    }
    DrawParticlePool();
    return 1;
}

void UnkStruct_020b9698::SetupBanksAndLoadObjFiles() {
    gScreenGap = 0;
    reg_GXS_DB_DISPCNT |= 0x10000;
    GX_SetGraphicsMode(1, 0, 0);
    GXS_SetGraphicsMode(0);
    reg_GXS_DB_DISPCNT &= 0xffcfffef;
    reg_GX_POWCNT = reg_GX_POWCNT | 0x8000;
    DisableAllVramBanks();
    ClearBgScrolls();
    reg_GX_DISPCNT = reg_GX_DISPCNT & ~0x7000000;
    reg_GX_DISPCNT = reg_GX_DISPCNT & ~0x38000000;
    GX_SetBankForBG(3);
    GX_SetBankForOBJ(16);
    data_0208b594 = 16;
    GX_SetBankForSubBG(4);
    GX_SetBankForSubOBJ(8);
    void *p = LoadFileToHeapAndStoreCache(FILE_MGVS_COMMON_US_D_2D_MGVS_COMMON_NCG_BIN);
    u8 *q = OBJ_VRAM_U8;
    q += 0x4000;
    func_02067258(p, q);
    q = SUB_OBJ_VRAM_U8;
    q += 0x4000;
    func_02067258(p, q);
    FreeBlockIfNotNull(p);
    p = LoadFileToHeapAndStoreCache(FILE_MGVS_COMMON_D_2D_MGVS_COMMON_NCL_BIN);
    FlushCacheRangeOrAll(p, 0x100);
    GX_LoadOBJPltt(p, 0x100, 0x100);
    GXS_LoadOBJPltt(p, 0x100, 0x100);
    FreeBlockIfNotNull(p);
    data_0208b590 = 16;
    ResetButtonsParticlesAndTileSlots();
    RemoveButtonsOfKind(47);
    func_02006674(1);
}

s32 UnkStruct_020b9698::GetOpenCount() {
    return 0;
}

s32 GetPlayerInOrder(s32 slot) {
    return gPlayerOrder[slot];
}

void func_ov129_020b91cc(s32 a) {
    if (gLiveScene == 0) {
        return;
    }
    gLiveScene->mStateMachine.StartState(a);
}

void func_ov129_020b9194(s32 drawX, s32 drawY, s32 drawMode, s32 drawArg) {
    DrawEntryOnScreenWithNullMatrix(gMultiEntryLists[2], drawX, drawY, drawMode, drawArg);
}

void DrawCenteredTimerAndEntry(s32 value) {
    DrawNumberByDivision(128, 12, value, 1, 0, 0, 0);
    DrawMatrixEntryOnUpperAsIs(gMultiEntryLists[3], 96, 12, 0);
}

void UnkStruct_020b9698::DrawAlternatingEntry(s32 drawX, s32 drawY) {
    s32 entryIndex;
    if (mUnk_7c < 20) {
        entryIndex = 20;
    } else {
        entryIndex = 21;
    }
    DrawEntriesOnLower(gMultiEntryLists[entryIndex], drawX, drawY, -1, -1);
}

void DrawEntryByIndex(s32 entryIndex, s32 drawX, s32 drawY, s32 drawMode, s32 drawArg) {
    DrawEntriesOnScreen(data_ov127_020b6ef0[entryIndex], drawX, drawY, drawMode, drawArg);
}

void DrawNumberPlusOneAndEntry(s32 valueMinusOne, s32 drawX, s32 drawY, s32 drawMode, s32 drawArg) {
    void *entry;
    switch (func_ov129_020b9018_inline(data_ov130_02139600)) {
        case 3:
            entry = data_ov129_0211d2d8[0];
            break;
        case 5:
            entry = data_ov129_0211d2d8[1];
            break;
        case 7:
        default:
            entry = data_ov129_0211d2d8[2];
            break;
    }
    DrawSixDigitNumber(drawX - 12, drawY + 7, valueMinusOne + 1, drawMode, drawArg, 0, 50);
    DrawEntriesOnScreen(entry, drawX, drawY, drawMode, drawArg);
}

void DrawNumberByDivision(s32 drawX, s32 drawY, s32 value, s32 drawMode, s32 drawArg, s32 alignment, s32 glyphBase) {
    u32 rest = value;
    s32 digitCount;
    s32 offset;
    digitCount = 0;
    if (value != 0) {
        do {
            rest /= 10;
            digitCount++;
        } while (rest != 0);
    }
    offset = 0;
    switch (alignment) {
        case 0:
            offset = digitCount * 8 - 8;
            break;
        case 1:
            break;
        case 2:
            offset = digitCount * 16 - 16;
            break;
    }
    if (value == 0) {
        DrawEntryOnScreenWithNullMatrix(gDigitGlyphEntryLists[glyphBase], drawX, drawY, drawMode, drawArg);
        return;
    }
    while (value > 0) {
        DrawEntryOnScreenWithNullMatrix(gDigitGlyphEntryLists[value % 10 + glyphBase], drawX + offset, drawY, drawMode,
                                        drawArg);
        value /= 10;
        offset -= 16;
    }
}

void DrawFourDigitNumberWithMatrix(s32 drawX, s32 drawY, s32 value, s32 drawMode, s32 drawArg, s32 scale, u16 angle,
                                   s32 glyphBase) {
    s32 thousands;
    s32 tens;
    s32 hundreds;
    s32 matrix[4];
    if (value >= 9999) {
        value = 9999;
    }
    thousands = 0;
    hundreds = 0;
    tens = 0;
    while (value >= 1000) {
        value -= 1000;
        thousands++;
    }
    while (value >= 100) {
        value -= 100;
        hundreds++;
    }
    while (value >= 10) {
        value -= 10;
        tens++;
    }
    data_02080304_inline4(matrix, angle, scale);
    if (thousands != 0) {
        DrawMatrixEntryOnScreen(gDigitGlyphEntryLists[thousands + glyphBase], drawX - 48, drawY, drawMode, drawArg,
                                matrix);
        DrawMatrixEntryOnScreen(gDigitGlyphEntryLists[hundreds + glyphBase], drawX - 16, drawY, drawMode, drawArg,
                                matrix);
        DrawMatrixEntryOnScreen(gDigitGlyphEntryLists[tens + glyphBase], drawX + 16, drawY, drawMode, drawArg, matrix);
        drawX += 48;
    } else if (hundreds != 0) {
        DrawMatrixEntryOnScreen(gDigitGlyphEntryLists[hundreds + glyphBase], drawX - 32, drawY, drawMode, drawArg,
                                matrix);
        DrawMatrixEntryOnScreen(gDigitGlyphEntryLists[tens + glyphBase], drawX, drawY, drawMode, drawArg, matrix);
        drawX += 32;
    } else if (tens != 0) {
        DrawMatrixEntryOnScreen(gDigitGlyphEntryLists[tens + glyphBase], drawX - 16, drawY, drawMode, drawArg, matrix);
        drawX += 16;
    }
    DrawMatrixEntryOnScreen(gDigitGlyphEntryLists[value + glyphBase], drawX, drawY, drawMode, drawArg, matrix);
}

void DrawSixDigitNumber(s32 drawX, s32 drawY, s32 value, s32 drawMode, s32 drawArg, s32 alignment, s32 glyphBase) {
    s32 digits[6];
    s32 i;
    s32 j;
    if (value >= 999999) {
        value = 999999;
    }
    for (i = 0; i < 6; i++) {
        digits[i] = 0;
    }
    digits[0] = value;
    while (digits[0] >= 100000) {
        digits[5]++;
        digits[0] -= 100000;
    }
    while (digits[0] >= 10000) {
        digits[4]++;
        digits[0] -= 10000;
    }
    while (digits[0] >= 1000) {
        digits[3]++;
        digits[0] -= 1000;
    }
    while (digits[0] >= 100) {
        digits[2]++;
        digits[0] -= 100;
    }
    while (digits[0] >= 10) {
        digits[1]++;
        digits[0] -= 10;
    }
    if (glyphBase == 0) {
        glyphBase = 10;
    } else if (glyphBase == 0) {
        glyphBase = 10;
    } else if (glyphBase == 20) {
        glyphBase = 30;
    } else if (glyphBase == 10) {
        glyphBase = 10;
    }
    if (digits[5] != 0) {
        if (alignment == 0) {
            drawX -= 20;
        } else if (alignment == 1) {
            drawX -= 40;
        }
        for (j = 5, i = 0; i < 5; i++, j--) {
            DrawEntryOnScreenWithNullMatrix(gDigitGlyphEntryLists[glyphBase + digits[j]], drawX, drawY, drawMode,
                                            drawArg);
            drawX += 8;
        }
    } else if (digits[4] != 0) {
        if (alignment == 0) {
            drawX -= 16;
        } else if (alignment == 1) {
            drawX -= 32;
        }
        for (i = 4, j = 0; j < 4; j++, i--) {
            DrawEntryOnScreenWithNullMatrix(gDigitGlyphEntryLists[glyphBase + digits[i]], drawX, drawY, drawMode,
                                            drawArg);
            drawX += 8;
        }
    } else if (digits[3] != 0) {
        if (alignment == 0) {
            drawX -= 12;
        } else if (alignment == 1) {
            drawX -= 24;
        }
        for (i = 3, j = 0; j < 3; j++, i--) {
            DrawEntryOnScreenWithNullMatrix(gDigitGlyphEntryLists[glyphBase + digits[i]], drawX, drawY, drawMode,
                                            drawArg);
            drawX += 8;
        }
    } else if (digits[2] != 0) {
        if (alignment == 0) {
            drawX -= 8;
        } else if (alignment == 1) {
            drawX -= 16;
        }
        for (i = 2, j = 0; j < 2; j++, i--) {
            DrawEntryOnScreenWithNullMatrix(gDigitGlyphEntryLists[glyphBase + digits[i]], drawX, drawY, drawMode,
                                            drawArg);
            drawX += 8;
        }
    } else if (digits[1] != 0) {
        if (alignment == 0) {
            drawX -= 4;
        } else if (alignment == 1) {
            drawX -= 8;
        }
        DrawEntryOnScreenWithNullMatrix(gDigitGlyphEntryLists[glyphBase + digits[1]], drawX, drawY, drawMode, drawArg);
        drawX += 8;
    }
    DrawEntryOnScreenWithNullMatrix(gDigitGlyphEntryLists[digits[0] + glyphBase], drawX, drawY, drawMode, drawArg);
}

void UnkStruct_020b9698::func_v31() {}
