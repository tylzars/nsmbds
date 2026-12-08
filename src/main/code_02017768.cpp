#include "main/code_02017768.h"
#include "main/code_02016e98.h"
#include "main/code_020119e8.h"
#include "main/code_02016268.h"
#include "registers.h"
#include "main/code_02007f70.h"
#include "main/code_0200ce10.h"
#include "main/code_02015590.h"
#include "code_02066e98.h"

TextPanel *gMessageScreenPanel;

static inline u8 *func_02017a90_inline1() {
    return OBJ_VRAM_U8;
}

static inline u8 *func_02017a90_inline2() {
    return SUB_OBJ_VRAM_U8;
}

static inline void *func_02017a90_inline3(u32 a) {
    return func_02017a90_inline1() + a;
}

static inline void *func_02017a90_inline4(u32 a) {
    return func_02017a90_inline2() + a;
}

CharacterText::CharacterText() {}

CharacterText::~CharacterText() {}

void CharacterText::WriteCharacter(u32 a) {
    u32 n = GetTextBufferSize();
    MI_CpuFill8(GetTextBuffer(), 0, n);
    mText[0] = a;
    mText[1] = 0;
}

u32 CharacterText::GetTextBufferSize() {
    return 4;
}

u8 *CharacterText::GetTextBuffer() {
    return (u8 *) mText;
}

TextPanel::TextPanel() {
    mMessages = NULL;
    mDrawFunc = NULL;
    mFirstPositionX = 0;
    mFirstPositionY = 0;
    mSecondPositionX = 0;
    mSecondPositionY = 0;
    mCycleFrames = -1;
    mCycleFrameIndex = -1;
}

TextPanel::~TextPanel() {}

void TextPanel::LoadMessages(s32 a) {
    mMessages = LoadFileToHeapAndStoreCache(GetMessageFileId(a));
    Reset();
}

void TextPanel::ReleaseMessages() {
    FreeBlockIfNotNull(mMessages);
    mMessages = NULL;
}

void TextPanel::Draw() {
    if (mDrawFunc) {
        (this->*mDrawFunc)();
    }
}

void TextPanel::Reset() {
    mDrawFunc = NULL;
    ResetOamEntries();
}

void TextPanel::SetupMainCanvasWithArgument(s32 *a) {
    CopyToArgumentText(GetTextRenderer(), 0, &gArgumentSourceText);
    SetupMainCanvas(a, 0xe34, 1);
}

const Unk020148b4C gTwoSubCanvasTileRecords[4] = {{0x0, 0x0, 0x0, 0x0, 0xc0004000},
                                                  {0x8, 0x0, 0x20, 0x0, 0xc0004000},
                                                  {0x10, 0x0, 0x40, 0x0, 0xc0004000},
                                                  {0x18, 0x0, 0x60, 0x0, 0x80000000}};

void TextPanel::SetupTwoSubCanvases(u32 b, u32 c) {
    s32 firstEntryIndex;
    s32 secondEntryIndex;
    Unk02015258 *canvas;

    mDrawFunc = &TextPanel::AddTwoCanvasSubOamEntrySets;
    ResetOamEntries();
    firstEntryIndex = 0;
    canvas = CreateCanvasFromEntry(GetTextRenderer(), (u32) func_02017a90_inline4(0x2000), 0x1c, 4, mMessages,
                                   &firstEntryIndex);
    if (canvas != NULL) {
        SetCanvasTileRecords(canvas, gTwoSubCanvasTileRecords, 4);
        canvas->mFirstLineRow = ComputeFirstLineRow(0x20, CountCanvasLines(canvas), 0);
        canvas->mAlignment = 1;
        if (b != 0 && c != 0) {
            canvas->mUnk_14c[0] = 0xd;
        } else {
            canvas->mUnk_14c[0] = 0xb;
        }
        WriteSubOamSourceEntries(gTwoSubCanvasTileRecords, 4, (Unk020148b4B *) mOamEntries, 0x100, (u16) b, 0);
    }
    secondEntryIndex = 1;
    canvas = CreateCanvasFromEntry(GetTextRenderer(), (u32) func_02017a90_inline4(0x2e00), 0x1c, 4, mMessages,
                                   &secondEntryIndex);
    if (canvas != NULL) {
        SetCanvasTileRecords(canvas, gTwoSubCanvasTileRecords, 4);
        canvas->mFirstLineRow = ComputeFirstLineRow(0x20, CountCanvasLines(canvas), 0);
        canvas->mAlignment = 1;
        if (b == 0 && c != 0) {
            canvas->mUnk_14c[0] = 0xd;
        } else {
            canvas->mUnk_14c[0] = 0xb;
        }
        WriteSubOamSourceEntries(gTwoSubCanvasTileRecords, 4, (Unk020148b4B *) &mOamEntries[4], 0x170,
                                 (u16) (b ? 0 : 1), 0);
    }
    mFirstPositionX = 0;
    mFirstPositionY = 0;
    mSecondPositionX = 0;
    mSecondPositionY = 0;
}

void TextPanel::SetupMainCanvasWrapper(s32 *a) {
    SetupMainCanvas(a, 0xeb8, 0);
}

UnkStruct_02016428 gArgumentSourceText;

const Unk020148b4C gSubCanvasTileRecords[4] = {{0x0, 0x0, 0x0, 0x0, 0xc0004000},
                                               {0x8, 0x0, 0x20, 0x0, 0xc0004000},
                                               {0x10, 0x0, 0x40, 0x0, 0xc0004000},
                                               {0x18, 0x0, 0x60, 0x0, 0xc0004000}};
const Unk020148b4C gTwoMainCanvasTileRecords[5] = {{0x0, 0x0, 0x0, 0x0, 0x80004000},
                                                   {0x4, 0x0, 0x8, 0x0, 0x80004000},
                                                   {0x8, 0x0, 0x10, 0x0, 0x80004000},
                                                   {0xc, 0x0, 0x18, 0x0, 0x80004000},
                                                   {0x10, 0x0, 0x20, 0x0, 0x40000000}};

void TextPanel::SetupTwoMainCanvases(s32 a, s32 b, s32 c, s32 d) {
    TextRenderer *renderer;
    s32 firstEntryIndex;
    s32 secondEntryIndex;
    Unk02015258 *canvas;

    mDrawFunc = &TextPanel::AddTwoCanvasMainOamEntrySets;
    ResetOamEntries();
    renderer = GetTextRenderer();
    firstEntryIndex = 0x13;
    canvas =
        CreateCanvasFromEntry(renderer, (u32) func_02017a90_inline3(0x1d700), 0x12, 2, mMessages, &firstEntryIndex);
    if (canvas != NULL) {
        SetCanvasTileRecords(canvas, gTwoMainCanvasTileRecords, 5);
        canvas->mFirstLineRow = ComputeFirstLineRow(0x10, CountCanvasLines(canvas), 0);
        canvas->mAlignment = 0;
        WriteMainOamSourceEntries(gTwoMainCanvasTileRecords, 5, (Unk020148b4B *) mOamEntries, 0xeb8, 0, 0);
    }
    secondEntryIndex = 0x14;
    CopyToArgumentText(renderer, 0, &gArgumentSourceText);
    canvas =
        CreateCanvasFromEntry(renderer, (u32) func_02017a90_inline3(0x1db80), 0x12, 2, mMessages, &secondEntryIndex);
    if (canvas != NULL) {
        SetCanvasTileRecords(canvas, gTwoMainCanvasTileRecords, 5);
        canvas->mFirstLineRow = ComputeFirstLineRow(0x10, CountCanvasLines(canvas), 0);
        canvas->mAlignment = 0;
        WriteMainOamSourceEntries(gTwoMainCanvasTileRecords, 5, (Unk020148b4B *) &mOamEntries[5], 0xedc, 0, 0);
    }
    mFirstPositionX = a;
    mFirstPositionY = b;
    mSecondPositionX = c;
    mSecondPositionY = d;
}

const Unk020148b4C gMainCanvasTileRecords[12] = {
    {0x0, 0x0, 0x0, 0x0, 0xc0000000},    {0x8, 0x0, 0x40, 0x0, 0xc0000000},   {0x10, 0x0, 0x80, 0x0, 0xc0000000},
    {0x18, 0x0, 0xc0, 0x0, 0x80008000},  {0x18, 0x4, 0xc8, 0x0, 0x80008000},  {0x0, 0x8, 0xd0, 0x0, 0xc0004000},
    {0x8, 0x8, 0xf0, 0x0, 0xc0004000},   {0x10, 0x8, 0x110, 0x0, 0xc0004000}, {0x18, 0x8, 0x130, 0x0, 0x80008000},
    {0x1a, 0x0, 0x138, 0x0, 0x40008000}, {0x1a, 0x4, 0x13c, 0x0, 0x40008000}, {0x1a, 0x8, 0x140, 0x0, 0x40008000}};

void TextPanel::SetupSubCanvas(s32 *a, s32 b, s32 c) {
    Unk02015258 *canvas;

    mDrawFunc = &TextPanel::AddCanvasSubOamEntrySet;
    ResetOamEntries();
    canvas = CreateCanvasFromEntry(GetTextRenderer(), (u32) func_02017a90_inline4(0x3000), 0x20, 4, mMessages, a);
    if (canvas != NULL) {
        SetCanvasTileRecords(canvas, gSubCanvasTileRecords, 4);
        canvas->mFirstLineRow = ComputeFirstLineRow(0x20, CountCanvasLines(canvas), 0);
        canvas->mAlignment = 1;
        WriteSubOamSourceEntries(gSubCanvasTileRecords, 4, (Unk020148b4B *) mOamEntries, 0x180, 0, 0);
    }
    mFirstPositionX = b;
    mFirstPositionY = c;
}

void TextPanel::SetupMainCanvasAtTileZero(s32 *a) {
    SetupMainCanvas(a, 0, 0);
}

void TextPanel::StartCycle() {
    mCycleFrames = 4;
    mCycleFrameIndex = 8;
    AdvanceCycle();
}

const Unk020148b4C gCycleTileRecords[1] = {{0x0, 0x0, 0x0, 0x0, 0x40000000}};

void TextPanel::AdvanceCycle() {
    if (mCycleFrames < 0) {
        return;
    }
    mCycleFrames++;
    if (mCycleFrames < 4) {
        return;
    }
    mCycleFrames = 0;
    mCycleFrameIndex++;
    if (mCycleFrameIndex >= 8) {
        mCycleFrameIndex = 0;
    }
    u32 characterCode = mCycleFrameIndex + 0xe020;
    CharacterText cycleText;
    cycleText.WriteCharacter(characterCode);
    TextRenderer *renderer = GetTextRenderer();
    Unk02015258 *canvas =
        CreateCanvasFromText(renderer, (u32) func_02017a90_inline3(0x1c600), 2, 2, &cycleText, GetSecondFont());
    if (canvas != NULL) {
        SetCanvasTileRecords(canvas, gCycleTileRecords, 1);
        canvas->mUnk_14c[0] = 0xd;
        canvas->mHasShadow = FALSE;
        WriteMainOamSourceEntries(gCycleTileRecords, 1, (Unk020148b4B *) &mCycleOamEntry, 0xe30, 2, 0);
    }
}

void TextPanel::StopCycle() {
    mCycleFrames = -1;
    mCycleFrameIndex = -1;
}

void TextPanel::SetupMainCanvas(s32 *a, u32 b, u32 c) {
    Unk02015258 *canvas;
    u32 lineCount;

    mDrawFunc = &TextPanel::AddCycleAndCanvasMainOamEntries;
    ResetOamEntries();
    canvas = CreateCanvasFromEntry(GetTextRenderer(), (b << 5) + 0x6400000, 0x1b, 0xc, mMessages, a);
    if (canvas == NULL) {
        return;
    }
    SetCanvasTileRecords(canvas, gMainCanvasTileRecords, 0xc);
    lineCount = CountCanvasLines(canvas);
    canvas->mFirstLineRow = ComputeFirstLineRow(0x60, lineCount, 3);
    canvas->mLineSpacing = 3;
    canvas->mAlignment = 1;
    canvas->mUnk_14c[1] = 0xb;
    canvas->mUnk_14c[2] = 0xb;
    WriteMainOamSourceEntries(gMainCanvasTileRecords, 0xc, (Unk020148b4B *) mOamEntries, (u16) b, (u16) c, 0);
}

void TextPanel::AddCycleAndCanvasMainOamEntries() {
    AddCycleMainOamEntry();
    AddMainOamEntriesWithScale(&mOamEntries[0], 0x14, 0x30, 0, 0, 0, NULL, 0, NULL, 0);
}

void TextPanel::AddTwoCanvasSubOamEntrySets() {
    OamSourceEntry *secondEntries = &mOamEntries[4];
    if (!AddSubOamEntriesWithScale(&mOamEntries[0], mFirstPositionX + 0x10, mFirstPositionY + 0x34, 0x10, 0, 0, NULL, 0,
                                   NULL, 0)) {
        return;
    }
    AddSubOamEntriesWithScale(secondEntries, mSecondPositionX + 0x10, mSecondPositionY + 0x6c, 0x10, 0, 0, NULL, 0,
                              NULL, 0);
}

void TextPanel::AddTwoCanvasMainOamEntrySets() {
    OamSourceEntry *secondEntries = &mOamEntries[5];
    if (!AddMainOamEntriesWithScale(&mOamEntries[0], mFirstPositionX, mFirstPositionY, 0, 0, 0, NULL, 0, NULL, 0)) {
        return;
    }
    AddMainOamEntriesWithScale(secondEntries, mSecondPositionX, mSecondPositionY, 0, 0, 0, NULL, 0, NULL, 0);
}

void TextPanel::AddCanvasSubOamEntrySet() {
    AddSubOamEntriesWithScale(&mOamEntries[0], mFirstPositionX, mFirstPositionY, 0x10, 0, 0, NULL, 0, NULL, 0);
}

void TextPanel::AddCycleMainOamEntry() {
    if (mCycleFrames < 0) {
        return;
    }
    AddMainOamEntriesWithScale(&mCycleOamEntry, 0xd8, 0x83, 0, 0, 0, NULL, 0, NULL, 0);
}

const Unk020877a0 gEmptyOamSourceEntry = {0x0, 0x0, 0x0, 0xffff};

void TextPanel::ResetOamEntries() {
    OamSourceEntry *endEntry = &mCycleOamEntry;
    OamSourceEntry *entry = mOamEntries;

    if (entry >= endEntry) {
        return;
    }
    u16 first = gEmptyOamSourceEntry.mUnk_00;
    u16 second = gEmptyOamSourceEntry.mUnk_02;
    u16 third = gEmptyOamSourceEntry.mUnk_04;
    u16 fourth = gEmptyOamSourceEntry.mUnk_06;
    do {
        entry->mUnk_00h = first;
        entry->mUnk_02 = second;
        entry->mUnk_04h = third;
        entry->mUnk_06 = fourth;
        entry++;
    } while (entry < endEntry);
}
