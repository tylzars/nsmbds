#include "main/code_02016e98.h"
#include "main/code_020119e8.h"
#include "autoload_3/data_02087630.h"
#include "autoload_3/data_02087650.h"
#include "main/code_02016268.h"
#include "main/code_020148b4.h"
#include "main/code_02015590.h"
#include "main/code_02013c00.h"
#include "main/code_02025a44.h"
#include "main/code_02012638.h"
#include "ov011/code_0212e6c0.h"
#include "main/code_02005230.h"
#include "main/code_02007f70.h"
#include "main/code_0200ce10.h"
#include "registers.h"
#include "code_02060d30.h"
#include "code_02066e64.h"
#include "code_02065cb0.h"
#include "code_02066804.h"
#include "code_0206f53c.h"
#include "code_02055adc.h"
#include "code_0204430c.h"
#include "code_02060d78.h"
#include "code_02060f04.h"
#include "code_02066e98.h"
#include "main/file_ids.h"
#include "main/code_0200a3d0.h"

u8 ComputeFirstLineRow(s32 a, s32 b, s32 c) {
    u8 row;
    s32 freeHalf = (a - (b << 4) - c * (b - 1)) / 2;
    row = 0;
    if (freeHalf > 0) {
        row = freeHalf;
    }
    return row;
}

void TextPanel::WriteSubOamSourceEntries(const TileRecord *a, s32 b, OamSourceEntry *c, u16 d, u16 e, u16 f) {
    s32 i;
    OamSourceEntry *entry = c;
    u32 g;
    i = 0;
    i = (u8) i;
    i = (u32) i;
    g = (u8) i;
    i = g;
    while (i < b) {
        i++;
        entry->mYh = a->mRow << 3;
        entry->mUnk_08h = 0;
        entry->mMh = 0;
        entry->mUnk_0ch = 0;
        entry->mUnk_0dh = 0;
        entry->mShapeIndexh = (u16) ((s32) a->mShapeSizeBits >> 14 & 3);
        entry->mXh = (u16) (a->mColumn << 3);
        entry->mAh = 0;
        entry->mSizeIndexh = (u16) ((s32) a->mShapeSizeBits >> 30 & 3);
        entry->mTh = (u16) (d + a->mTileIndex);
        entry->mPh = f;
        entry->mLh = e;
        entry->mUnk_06 = g;
        a++;
        entry++;
    }

    c[b - 1].mUnk_06 = 0xffff;
}

void RunMessageScreenWithLcdAndSound(void) {
    TextPanel panel;

    gMessageScreenPanel = &panel;
    SetupMessageScreen();
    EnableLcdPowerAndRestoreBacklight();
    StartSoundId(SE_SYS_WARNING, NULL);
    RunFirstTwoMessageFrames();
    data_02039824 = UpdateMessageScreen;
    func_02005198();
}

void RunMessageScreen(void) {
    TextPanel panel;

    gMessageScreenPanel = &panel;
    SetupMessageScreen();
    RunFirstTwoMessageFrames();
    data_02039824 = UpdateMessageScreen;
    func_02005198();
}

static inline BOOL func_02017274_inline(void) {
    return SYSTEM_WORK_PTR->mWmBootBuf.mBootType == BOOT_INFO_BOOT_TYPE_MULTIBOOT_CHILD;
}

void SetupMessageScreen(void) {
    s32 entryIndex;

    reg_GX_DISPCNT &= ~0x1f00;
    reg_GXS_DB_DISPCNT &= ~0x1f00;
    DisableEachBank();
    GX_SetBankForOBJ(1);
    GX_SetGraphicsMode(1, 0, 0);
    GXS_SetGraphicsMode(0);
    reg_GX_DISPCNT = (reg_GX_DISPCNT & 0xffcfffef) | 0x200010;
    reg_GX_POWCNT |= 0x8000;
    reg_G2_BLDCNT = 0;
    reg_G2S_DB_BLDCNT = 0;
    reg_GX_DISPCNT &= ~0xe000;
    reg_GXS_DB_DISPCNT &= ~0xe000;
    MIi_CpuClear16(0x3def, OBJ_PLTT_U8 + 0x1c, 2);
    MIi_CpuClear16(0x7fff, OBJ_PLTT_U8 + 0x1e, 2);
    MIi_CpuClear16(0, BG_PLTT_PTR, 2);
    MIi_CpuClear16(0, SUB_BG_PLTT_PTR, 2);
    gMessageScreenPanel->LoadMessages(2);
    entryIndex = func_02017274_inline() ? 0x13 : 0x12;
    gMessageScreenPanel->SetupMainCanvasAtTileZero(&entryIndex);
    RenderTextCanvases();
    StopSeqAndClearRequest(0);
}

void RunFirstTwoMessageFrames(void) {
    UpdateInputAndRepeatBits();
    ResetOamBuffersWrapper();
    gMessageScreenPanel->Draw();
    data_0208b668++;
    SuspendUntilIrqCountReached();
    AdvanceConnection();
    UpdateSoundRequest();
    FlushTextCanvases();
    WriteBgScrollThenBuildAndUploadOam();
    reg_GX_DISPCNT = (reg_GX_DISPCNT & ~0x1f00) | 0x1000;
    UpdateInputAndRepeatBits();
    ResetOamBuffersWrapper();
    gMessageScreenPanel->Draw();
    data_0208b668++;
}

s32 UpdateMessageScreen(void) {
    AdvanceConnection();
    UpdateSoundRequest();
    FlushTextCanvases();
    WriteBgScrollThenBuildAndUploadOam();
    UpdateInputAndRepeatBits();
    ResetOamBuffersWrapper();
    gMessageScreenPanel->Draw();
    if (!func_02017274_inline()) {
        if (data_02087650[data_02087634].mDownBits & 1) {
            func_0200514c(0x10100);
        }
    }
    data_0208b668++;
    return 1;
}

TextSystem::~TextSystem() {}

void ReadPtrStack::PopAll() {
    while (!IsEmpty()) {
        Pop();
    }
}

void ReadPtrStack::Pop() {
    if (mCount != 0) {
        mCount--;
        mReadPtrs[mCount] = NULL;
    }
}

u8 **ReadPtrStack::GetTop() {
    return &mReadPtrs[mCount - 1];
}

void ReadPtrStack::Push(u8 **a) {
    u32 n = mCount;
    if (n < 3) {
        mCount = n + 1;
        mReadPtrs[n] = *a;
    }
}

BOOL ReadPtrStack::IsEmpty() {
    return mCount == 0;
}

void ReadPtrStack::func_020171c0() {}

void ReadPtrStack::Init() {
    u32 i;

    mCount = 0;
    for (i = 0; i < 3; i++) {
        mReadPtrs[i] = NULL;
    }
}

u32 GetMessageFileId(u32 a) {
    return gMessageFileIds[a];
}

void LoadFontWrapper(Unk02057268 *a, u32 b) {
    LoadFont(a, b);
}

void LoadFont(Unk02057268 *a, u32 b) {
    NNS_G2dFontInitUTF16(a, LoadFileToHeapAndStoreCache(b));
}

u32 ReadWordReversed(void *a) {
    u8 b[8];
    u8 *s = (u8 *) a + sizeof(u32);
    u8 *d = b;

    while (s != a) {
        *d++ = *--s;
    }
    return *(u32 *) b;
}

u32 ReadWord(void *a) {
    return *(u32 *) a;
}

u16 ReadHalfword(void *a) {
    return *(u16 *) a;
}

u8 ReadByte(void *a) {
    return *(u8 *) a;
}

EntryParser::EntryParser() {
    mEntryIndex = -1;
    mEntryOffset = 0;
    mEntrySize = 0;
    mFileData = 0;
    MI_CpuFill8(&mUnk_08, 0, 4);
    MI_CpuFill8(&mUnk_14, 0, 0x20);
    MI_CpuFill8(&mEntryTableTag, 0, 0x14);
    MI_CpuFill8(&mEntryDataTag, 0, 0xc);
}

EntryParser::~EntryParser() {}

bool EntryParser::ParseEntry(TextBuffer *a, void *b, s32 *c) {
    bool r;

    SetupFileData(b, c);
    r = TryReadHeader() & 1;
    if (r) {
        r = r & TryReadEntryTable();
    }
    if (r) {
        r = r & TryReadEntryData();
    }
    if (r) {
        r = r & ReadEntryOffsetAndSize();
    }
    if (r) {
        r = r & CopyEntryToBuffer(a);
    }
    return r;
}

void EntryParser::SetupFileData(void *a, s32 *b) {
    mEntryIndex = *b;
    MI_CpuFill8(&mUnk_08, 0, 4);
    mEntryOffset = 0;
    mEntrySize = 0;
    MI_CpuFill8(&mUnk_14, 0, 0x20);
    MI_CpuFill8(&mEntryTableTag, 0, 0x14);
    MI_CpuFill8(&mEntryDataTag, 0, 0xc);
    mFileData = (u8 *) a;
}

bool EntryParser::TryReadHeader() {
    BOOL a, b, c;

    MI_CpuCopy8(mFileData, &mUnk_14, 0x20);
    mUnk_14 = ReadWordReversed(&mUnk_14);
    mUnk_18 = ReadWordReversed(&mUnk_18);
    mUnk_1c = ReadWord(&mUnk_1c);
    mUnk_20 = ReadWord(&mUnk_20);
    mUnk_24 = ReadByte(&mUnk_24);
    mUnk_30 = ReadWord(&mUnk_30);
    a = mUnk_18 == 0x626d6731;
    b = mUnk_1c != 0;
    c = mUnk_20 == 2;
    if (mUnk_14 == 0x4d455347 && a && b && c) {
        return true;
    }
    return false;
}

BOOL EntryParser::TryReadEntryTable() {
    u32 a;
    u32 b;
    u32 c;
    MI_CpuCopy8(mFileData + 32, &mEntryTableTag, 20);
    mEntryTableTag = ReadWordReversed(&mEntryTableTag);
    mEntryTableSize = ReadWord(&mEntryTableSize);
    mEntryCount = ReadHalfword(&mEntryCount);
    mUnk_3e = ReadHalfword(&mUnk_3e);
    mUnk_40 = ReadHalfword(&mUnk_40);
    mUnk_42 = ReadByte(&mUnk_42);
    a = mEntryIndex < mEntryCount;
    b = mUnk_3e == 4;
    c = mUnk_40 == 0;
    if (mEntryTableTag == 0x494e4631 && a && b && c) {
        return 1;
    }
    return 0;
}

BOOL EntryParser::TryReadEntryData() {
    MI_CpuCopy8(mFileData + 32 + mEntryTableSize, &mEntryDataTag, 12);
    mEntryDataTag = ReadWordReversed(&mEntryDataTag);
    mEntryDataSize = ReadWord(&mEntryDataSize);
    return mEntryDataTag == 0x44415431;
}

s32 EntryParser::ReadEntryOffsetAndSize() {
    u32 v[2];
    s32 i = mEntryIndex;
    u32 o = i * 4 + 16;
    u32 a = mEntryCount - 1 == i;
    MI_CpuCopy8(mFileData + 32 + o, v, a ? 4 : 8);
    mEntryOffset = ReadWord(&v[0]);
    if (a) {
        mEntrySize = mEntryDataSize - (mEntryOffset + 8);
    } else {
        mEntrySize = ReadWord(&v[1]) - mEntryOffset;
    }
    mUnk_08 = mEntryOffset;
    return 1;
}

u8 EntryParser::CopyEntryToBuffer(TextBuffer *a) {
    return a->CopyText(mFileData + 32 + mEntryTableSize + (mEntryOffset + 8));
}

Unk02016c7c *InitCharacterAt(Unk02016c7c *a, u16 *b) {
    a->mText = b;
    a->mCode = 0;
    a->mByteSize = 0;
    a->mInvalid = 0;
    ReadCharacter(a);
    return a;
}

void ReadCharacter(Unk02016c7c *a) {
    u32 code = *a->mText;
    u32 n = 2;
    if (code <= 0xd7ff) {
    } else if (code >= 0xe000 && code <= 0xfffd) {
    } else if (code == 0xfffe) {
        a->mInvalid = 1;
    } else if (code == 0xffff) {
        a->mInvalid = 1;
    } else if (code >= 0xd800 && code <= 0xdfff) {
        a->mInvalid = 1;
    } else {
        code = *(u32 *) a->mText;
        n = 4;
        if (code >= 0x10000 && code <= 0x10ffff) {
            u32 t = code - 0x10000;
            code = (((t >> 10) & 0x3ff) | 0xd800) | (((t & 0x3ff) | 0xdc00) << 16);
        } else {
            a->mInvalid = 1;
        }
    }
    a->mCode = code;
    a->mByteSize = n;
}

u8 ReadByteAt(u8 *a, s32 b) {
    return a[b];
}

u16 ReadHalfwordAt(u8 *a, s32 b) {
    u8 *p = a + b;
    u16 v = p[0] | (p[1] << 8);
    return ReadHalfword(&v);
}

Unk02016b34 *InitCommand(Unk02016b34 *a, u8 *b) {
    a->mCommandType = -1;
    a->mCommandId = -1;
    a->mPayloadSize = 0;
    a->mPayload = 0;
    a->mUnk_10 = 0;
    if (b != NULL) {
        ReadCommand(a, b);
    }
    return a;
}

// A command record: size at byte 2, type at byte 3, id at halfword 4, payload from byte 6.
void ReadCommand(Unk02016b34 *a, u8 *b) {
    s32 c;
    s32 d;
    u16 e;
    ReadByteAt(b, 0);
    c = ReadByteAt(b, 2);
    d = ReadByteAt(b, 3);
    e = ReadHalfwordAt(b, 4);
    a->mCommandType = d;
    a->mCommandId = e;
    a->mPayloadSize = c - 6;
    a->mPayload = b + 6;
    a->mUnk_10 = b;
}

void ReadPayloadHalfword(Unk02016b34 *a, u16 *b) {
    *b = ReadHalfwordAt(a->mPayload, 0);
}

u16 ReadPayloadHalfwordWrapper(Unk02016b34 *a) {
    u16 v;
    ReadPayloadHalfword(a, &v);
    return v;
}

void TextReader::ClearReadPtrs() {
    mReadPtr = NULL;
    mReadPtrStack.PopAll();
}

TextReader::TextReader() {
    mReadPtr = NULL;
    mReadPtrStack.Init();
}

TextReader::~TextReader() {
    ClearReadPtrs();
    mReadPtrStack.func_020171c0();
}

void TextReader::ResetForNewText() {}

void TextReader::FinishText() {}

void TextReader::ProcessCharacter(Unk02016c7c *a) {}

void TextReader::ProcessCommand(Unk02016b34 *a) {}

// One code at the read address: 0 ends or pops a saved address, 10 ends when a is nonzero, 26 reads a command.
BOOL TextReader::ProcessNextCode(BOOL a) {
    BOOL r = 1;
    Unk02016c7c character;
    Unk02016b34 d;
    InitCharacterAt(&character, (u16 *) mReadPtr);
    if (character.mInvalid == 0) {
        if (character.mCode == 0) {
            if (mReadPtrStack.IsEmpty() != 0) {
                FinishText();
                r = 0;
            } else {
                PopReadPtr();
            }
        } else if (a != 0 && character.mCode == 10) {
            mReadPtrStack.PopAll();
            FinishText();
            r = 0;
        } else if (character.mCode == 26) {
            InitCommand(&d, mReadPtr);
            mReadPtr += d.mPayloadSize + 6;
            ProcessCommand(&d);
        } else {
            mReadPtr += character.mByteSize;
            ProcessCharacter(&character);
        }
    }
    return r;
}

void TextReader::ResetToText(u8 *a) {
    mReadPtr = a;
    ResetForNewText();
}

void TextReader::ResetToReaderState(TextReader *a) {
    mReadPtr = a->mReadPtr;
    mReadPtrStack = a->mReadPtrStack;
    ResetForNewText();
}

void TextReader::PushAndReplaceReadPtr(u8 *a) {
    if (a == NULL) {
        return;
    }
    mReadPtrStack.Push(&mReadPtr);
    mReadPtr = a;
}

void TextReader::PopReadPtr() {
    mReadPtr = *mReadPtrStack.GetTop();
    mReadPtrStack.Pop();
}

TextBuffer::TextBuffer() {
    mCopyFlag = 0;
    mIsCopyComplete = 0;
}

TextBuffer::~TextBuffer() {}

u8 TextBuffer::CopyText(u8 *a) {
    CopyTextWithFlag(1, a);
    return mIsCopyComplete;
}

u8 TextBuffer::CopyTextFromBuffer(TextBuffer *a) {
    CopyTextWithFlag(1, a->GetTextBuffer());
    return mIsCopyComplete;
}

void TextBuffer::CopyTextWithFlag(u32 a, u8 *b) {
    ClearReadPtrs();
    ResetToText(b);
    mIsCopyComplete = 1;
    mCopyStart = b;
    mCopyFlag = a;
    while (ProcessNextCode(0) != 0) {
    }
    mCopyFlag = 0;
    mCopyStart = 0;
}

void TextBuffer::FinishText() {
    if (mCopyFlag != 1) {
        return;
    }
    u8 *p = GetTextBuffer();
    u32 n = GetTextBufferSize();
    s32 d = mReadPtr - mCopyStart;
    u32 ok = d + 2 <= n;
    s32 e = ok ? d : n - 1;
    u32 s = GetTextBufferSize();
    MI_CpuFill8(GetTextBuffer(), 0, s);
    MI_CpuCopy8(mCopyStart, p, e);
    if (ok == 0) {
        mIsCopyComplete = 0;
    }
}

CanvasText::CanvasText() {}

CanvasText::~CanvasText() {}

u32 CanvasText::GetTextBufferSize() {
    return 0x100;
}

u8 *CanvasText::GetTextBuffer() {
    return mTextBuffer;
}

UnkStruct_02016428::UnkStruct_02016428() {}

UnkStruct_02016428::~UnkStruct_02016428() {}

void WriteOwnerNickname(void *destination) {
    UnkStruct_02016258 *o = (UnkStruct_02016258 *) destination;
    OwnerInfo info;
    u16 *p;
    u32 n, bufferSize, i;
    OS_GetOwnerInfo(&info);
    n = info.mNickNameLength;
    p = (u16 *) info.mNickName;
    bufferSize = o->GetTextBufferSize();
    MI_CpuFill8(o->GetTextBuffer(), 0, bufferSize);
    for (i = 0; i < n; i++) {
        o->mTextBuffer[i] = p[i];
    }
}

void WriteText(void *destination, void *source, u32 length) {
    UnkStruct_02016258 *o = (UnkStruct_02016258 *) destination;
    u32 count, bufferSize, i;
    bufferSize = o->GetTextBufferSize();
    MI_CpuFill8(o->GetTextBuffer(), 0, bufferSize);
    count = length;
    if (count > 10) {
        count = 10;
    }
    for (i = 0; i < count; i++) {
        o->mTextBuffer[i] = ((u16 *) source)[i];
    }
}

u32 UnkStruct_02016428::GetTextBufferSize() {
    return 22;
}

u8 *UnkStruct_02016428::GetTextBuffer() {
    return mTextBuffer;
}

ArgumentText::ArgumentText() {}

ArgumentText::~ArgumentText() {}

u32 ArgumentText::GetTextBufferSize() {
    return 0x40;
}

u8 *ArgumentText::GetTextBuffer() {
    return mTextBuffer;
}

UnkStruct_02016258::UnkStruct_02016258() {}

UnkStruct_02016258::~UnkStruct_02016258() {}

void UnkStruct_02016258::WriteDecimal(u32 a) {
    u16 v[10];
    u32 n = GetTextBufferSize();
    MI_CpuFill8(GetTextBuffer(), 0, n);
    if (a == 0) {
        mTextBuffer[0] = gAsciiDigits[0];
        return;
    }
    u32 i = 0;
    s32 j;
    do {
        u32 q = a / 10;
        v[i] = gAsciiDigits[a - q * 10];
        a = q;
        if (a == 0) {
            break;
        }
        i++;
    } while (i < 10);
    j = i;
    u16 *e = &mTextBuffer[10];
    u16 *d = &mTextBuffer[0];
    for (; d < e && j >= 0; j--) {
        *d++ = v[j];
    }
}

u32 UnkStruct_02016258::GetTextBufferSize() {
    return 22;
}

u8 *UnkStruct_02016258::GetTextBuffer() {
    return (u8 *) mTextBuffer;
}

u32 ReadEntryIntoBuffer(EntryParser *a, TextBuffer *b, void *c, s32 *d) {
    u32 r = 0;
    u32 n = b->GetTextBufferSize();
    MI_CpuFill8(b->GetTextBuffer(), r, n);
    if (a->ParseEntry(b, c, d) != 0) {
        r = 1;
    }
    return r;
}

void SetCanvasTileRecords(Unk02015258 *a, const TileRecord *b, s32 c) {
    a->mTileRecords = b;
    a->mTileRecordCount = c;
}

u32 CountCanvasLines(Unk02015258 *a) {
    return a->mMeasurer->CountLines(a->mText.GetTextBuffer());
}

s32 MeasureCanvasLineWidth(Unk02015258 *a, s32 b) {
    return a->mMeasurer->MeasureLineWidth(a->mText.GetTextBuffer(), a->mFont, a->mLetterSpacing, b);
}

Unk02015258::Unk02015258()
    : mMeasurer(0), mPixelBuffer(0), mTileBuffer(0), mBufferSize(0), mDestination(0), mWidthInTiles(0),
      mHeightInTiles(0), mFont(0), mAlignment(0), mLetterSpacing(0), mLineSpacing(0), mFirstLineRow(0), mHasShadow(1),
      mTileRecords(0), mTileRecordCount(0) {}

Unk02015258::~Unk02015258() {
    CloseCanvas();
}

void ResetCanvas(Unk02015258 *a, u32 b, s32 c, s32 d, Unk02057268 *e) {
    u32 i;

    a->mPixelBuffer = 0;
    a->mTileBuffer = 0;
    a->mBufferSize = 0;
    a->mDestination = b;
    a->mWidthInTiles = c;
    a->mHeightInTiles = d;
    u32 n = a->mText.GetTextBufferSize();
    MI_CpuFill8(a->mText.GetTextBuffer(), 0, n);
    a->mFont = e;
    a->mAlignment = 0;
    for (i = 0; i < 3; i++) {
        a->mColorPaletteIndices[i] = 13;
    }
    a->mColorPaletteIndices[3] = 0;
    a->mLetterSpacing = 1;
    a->mLineSpacing = 0;
    a->mFirstLineRow = 0;
    a->mHasShadow = 1;
    a->mTileRecords = 0;
    a->mTileRecordCount = 0;
}

void Unk02015258::CloseCanvas() {
    FreeCanvasBuffers(this);
    mDestination = 0;
}

u32 TryInitCanvasBuffers(Unk02015258 *a) {
    u32 n = (a->mWidthInTiles * a->mHeightInTiles) << 5;
    u8 *p = (u8 *) func_02044a8c(n, -4);
    u8 *q = (u8 *) func_02044a8c(n, -4);
    a->mPixelBuffer = p;
    a->mTileBuffer = q;
    a->mBufferSize = n;
    if (p != 0 && q != 0) {
        return 1;
    }
    return 0;
}

void FreeCanvasBuffers(Unk02015258 *a) {
    if (a->mPixelBuffer != 0) {
        func_02044a50(a->mPixelBuffer);
        a->mPixelBuffer = 0;
    }
    if (a->mTileBuffer != 0) {
        func_02044a50(a->mTileBuffer);
        a->mTileBuffer = 0;
    }
    a->mBufferSize = 0;
}

void Unk02015258::FillBackground() {
    u8 background = mColorPaletteIndices[3];
    u8 fillByte = background | (background << 4);
    MI_CpuFill8(mPixelBuffer, fillByte, mBufferSize);
    MI_CpuFill8(mTileBuffer, fillByte, mBufferSize);
}

TextMeasurer::TextMeasurer(TextRenderer *b) : mRenderer(b), mResult(0), mFont(0), mLetterSpacing(0), mMeasureKind(3) {}

TextMeasurer::~TextMeasurer() {}

u32 TextMeasurer::MeasureCurrentLineWidth(TextRenderer *b, Unk02057268 *c, u32 d) {
    mMeasureKind = 0;
    mResult = 0;
    mFont = c;
    mLetterSpacing = d;
    ClearReadPtrs();
    ResetToReaderState(b);
    while (ProcessNextCode(1) != 0) {
    }
    mMeasureKind = 3;
    return mResult;
}

s32 TextMeasurer::MeasureLineWidth(u8 *a, Unk02057268 *b, u32 c, u32 d) {
    mMeasureKind = 1;
    mResult = 0;
    mFont = b;
    mLetterSpacing = c;
    mLineIndex = d;
    mLinesSeen = 0;
    ClearReadPtrs();
    ResetToText(a);
    while (ProcessNextCode(0) != 0) {
    }
    mMeasureKind = 3;
    if (mLinesSeen >= mLineIndex) {
        return mResult;
    }
    return -1;
}

u32 TextMeasurer::CountLines(u8 *a) {
    mMeasureKind = 2;
    mResult = 1;
    ClearReadPtrs();
    ResetToText(a);
    while (ProcessNextCode(0) != 0) {
    }
    mMeasureKind = 3;
    return mResult;
}

u32 TextMeasurer::GetCharacterAdvance(u32 a) {
    Unk02057268 *font = mFont;
    u32 glyphIndex = NNS_G2dFontFindGlyphIndex(font, (u16) a);
    if (glyphIndex == 0xffff) {
        glyphIndex = font->mUnk_00->mUnk_02;
    }
    Unk02014dbcA *glyphWidths = (Unk02014dbcA *) NNS_G2dFontGetCharWidthsFromIndex(font, glyphIndex);
    return glyphWidths->mAdvance + mLetterSpacing;
}

void TextMeasurer::ProcessCharacter(Unk02016c7c *a) {
    s32 measureKind = mMeasureKind;
    u32 character = a->mCode;
    if (measureKind == 0) {
        mResult += GetCharacterAdvance(character);
    } else if (measureKind == 1) {
        if (character == 10) {
            mLinesSeen++;
        } else if (mLineIndex == mLinesSeen) {
            mResult += GetCharacterAdvance(character);
        }
    } else if (measureKind == 2) {
        if (character == 10) {
            mResult++;
        }
    }
}

static inline Unk020148b4A data_0203bfbc_inline();
static inline Unk020148b4A data_0203bfc4_inline();
static inline Unk02015ec0Fn data_0203bfcc_inline();
static inline Unk020148b4A data_0203bfd4_inline();
static inline Unk020148b4A data_0203bfdc_inline();
static inline Unk02015ec0Fn data_0203bfe4_inline();
static inline Unk02015ec0Fn data_0203bfec_inline();
static inline Unk02015ec0Fn data_0203bff4_inline();
static inline Unk020148b4A data_0203bffc_inline();
static inline Unk020148b4A data_0203c004_inline();
static inline Unk02015ec0Fn data_0203c00c_inline();
static inline Unk02015ec0Fn data_0203c014_inline();
static inline Unk020148b4A data_0203c01c_inline();

static inline Unk020148b4A data_0203bfdc_inline() {
    return &TextRenderer::InsertNicknameText;
}

static inline Unk020148b4A data_0203bfbc_inline() {
    return &TextRenderer::InsertThirdArgumentText;
}

static inline Unk020148b4A data_0203bffc_inline() {
    return &TextRenderer::InsertNumberText;
}

static inline Unk02015ec0Fn data_0203bfec_inline() {
    return &TextMeasurer::InsertNicknameText;
}

static inline Unk02015ec0Fn data_0203bfe4_inline() {
    return &TextMeasurer::InsertFourthArgumentText;
}

static inline Unk020148b4A data_0203bfd4_inline() {
    return &TextRenderer::InsertFourthArgumentText;
}

void TextMeasurer::ProcessCommand(Unk02016b34 *a) {
    static MeasurerCommandEntry v2[6] = {
        {1, 0, data_0203bfec_inline()}, {1, 1, data_0203c014_inline()}, {1, 2, data_0203bfcc_inline()},
        {1, 3, data_0203c00c_inline()}, {1, 4, data_0203bff4_inline()}, {1, 5, data_0203bfe4_inline()},
    };
    u32 k0 = a->mCommandType;
    u32 k1 = a->mCommandId;
    MeasurerCommandEntry *e = v2 + 6;
    MeasurerCommandEntry *p;
    for (p = v2; p < e; p++) {
        if (p->mCommandType == k0 && p->mCommandId == k1) {
            Unk02015ec0Fn *f = &p->mHandlerFunc;
            (this->**f)(a);
            return;
        }
    }
}

void TextMeasurer::InsertNicknameText(Unk02016b34 *) {
    PushAndReplaceReadPtr(mRenderer->mNicknameText.GetTextBuffer());
}

void TextMeasurer::InsertNumberText(Unk02016b34 *) {
    PushAndReplaceReadPtr(mRenderer->mNumberText.GetTextBuffer());
}

void TextMeasurer::InsertFirstArgumentText(Unk02016b34 *) {
    PushAndReplaceReadPtr(mRenderer->mArgumentTexts[0].GetTextBuffer());
}

void TextMeasurer::InsertSecondArgumentText(Unk02016b34 *) {
    PushAndReplaceReadPtr(mRenderer->mArgumentTexts[1].GetTextBuffer());
}

void TextMeasurer::InsertThirdArgumentText(Unk02016b34 *) {
    PushAndReplaceReadPtr(mRenderer->mArgumentTexts[2].GetTextBuffer());
}

void TextMeasurer::InsertFourthArgumentText(Unk02016b34 *) {
    PushAndReplaceReadPtr(mRenderer->mArgumentTexts[3].GetTextBuffer());
}

Unk02015258 *CreateCanvasFromEntry(TextRenderer *a, u32 b, s32 c, s32 d, void *e, s32 *f) {
    Unk02015258 *p = a->FindFreeCanvas();
    if (p != 0) {
        u32 r = 0;
        ResetCanvas(p, b, c, d, GetFirstFont());
        if (TryInitCanvasBuffers(p) != 0) {
            if (ReadEntryIntoBuffer(GetEntryParser(), &p->mText, e, f) == 0) {
                r = 1;
            }
        } else {
            r = 1;
        }
        if (r != 0) {
            p->CloseCanvas();
            p = 0;
        }
    }
    return p;
}

Unk02015258 *CreateCanvasFromText(TextRenderer *a, u32 b, s32 c, s32 d, TextBuffer *e, Unk02057268 *f) {
    Unk02015258 *p = a->FindFreeCanvas();
    if (p != 0) {
        u32 r = 0;
        ResetCanvas(p, b, c, d, f);
        if (TryInitCanvasBuffers(p) != 0) {
            if (p->mText.CopyTextFromBuffer(e) == 0) {
                r = 1;
            }
        } else {
            r = 1;
        }
        if (r != 0) {
            p->CloseCanvas();
            p = 0;
        }
    }
    return p;
}

u32 ReadEntryToArgumentText(TextRenderer *a, s32 b, void *c, s32 *d) {
    return ReadEntryIntoBuffer(GetEntryParser(), a->mArgumentTexts + b, c, d);
}

u32 CopyToArgumentText(TextRenderer *a, s32 b, TextBuffer *c) {
    return (a->mArgumentTexts + b)->CopyTextFromBuffer(c);
}

void TextRenderer::ClearArgumentTexts(s32 a) {
    if (a < 4) {
        ArgumentText *p = mArgumentTexts + a;
        u32 n = p->GetTextBufferSize();
        MI_CpuFill8(p->GetTextBuffer(), 0, n);
    } else {
        ArgumentText *e = &mArgumentTexts[4];
        ArgumentText *p = mArgumentTexts;
        for (; p < e; p++) {
            u32 n = p->GetTextBufferSize();
            MI_CpuFill8(p->GetTextBuffer(), 0, n);
        }
    }
}

TextRenderer::TextRenderer()
    : mCurrentCanvas(0), mCursorColumn(0), mCursorRow(0), mPassColumnOffset(0), mPassRowOffset(0), mPassPixelValue(0),
      mColorIndex(0), mMeasurer(this) {
    Unk02015258 *e = PTR_AT(Unk02015258, this, 0x15d8);
    Unk02015258 *p = mCanvases;
    for (; p < e; p++) {
        p->mMeasurer = &mMeasurer;
    }
}

TextRenderer::~TextRenderer() {}

void TextRenderer::ResetTextSources() {
    WriteOwnerNickname(&mNicknameText);
    u32 bufferSize = mNumberText.GetTextBufferSize();
    MI_CpuFill8(mNumberText.GetTextBuffer(), 0, bufferSize);
    ClearArgumentTexts(4);
}

void TextRenderer::RenderBusyCanvases() {
    Unk02015258 *canvasEnd = &mCanvases[16];
    Unk02015258 *canvas = mCanvases;
    for (; canvas < canvasEnd; canvas++) {
        if (canvas->mDestination != 0) {
            RenderCanvas(canvas);
        }
    }
}

void TextRenderer::FlushCanvasesToDestination() {
    Unk02015258 *canvasEnd = &mCanvases[16];
    Unk02015258 *canvas = mCanvases;
    for (; canvas < canvasEnd; canvas++) {
        if (canvas->mDestination != 0) {
            DC_FlushRange(canvas->mTileBuffer, canvas->mBufferSize);
            MIi_CpuCopyFast(canvas->mTileBuffer, (void *) canvas->mDestination, canvas->mBufferSize);
            canvas->CloseCanvas();
        }
    }
}

void TextRenderer::ResetForNewText() {
    mCursorColumn = mPassColumnOffset;
    mCursorRow = mCurrentCanvas->mFirstLineRow + mPassRowOffset;
    mColorIndex = 0;
    RefreshCursorColumn();
}

void TextRenderer::FinishText() {
    const TileRecord *p = mCurrentCanvas->mTileRecords;
    if (p == 0) {
        return;
    }
    const TileRecord *v1 = p + mCurrentCanvas->mTileRecordCount;
    for (; p < v1; p++) {
        ConvertRecordToTiles(p);
    }
}

void TextRenderer::ProcessCharacter(Unk02016c7c *a) {
    DrawCharacter(a);
}

void TextRenderer::ProcessCommand(Unk02016b34 *a) {
    static RendererCommandEntry v2[7] = {
        {1, 0, data_0203bfdc_inline()},    {1, 1, data_0203bffc_inline()}, {1, 2, data_0203bfc4_inline()},
        {1, 3, data_0203c01c_inline()},    {1, 4, data_0203bfbc_inline()}, {1, 5, data_0203bfd4_inline()},
        {0xff, 0, data_0203c004_inline()},
    };
    u32 k0 = a->mCommandType;
    u32 k1 = a->mCommandId;
    RendererCommandEntry *e = v2 + 7;
    RendererCommandEntry *p;
    for (p = v2; p < e; p++) {
        if (p->mCommandType == k0 && p->mCommandId == k1) {
            Unk020148b4A *f = &p->mHandlerFunc;
            (this->**f)(a);
            return;
        }
    }
}

Unk02015258 *TextRenderer::FindFreeCanvas() {
    Unk02015258 *canvasEnd = &mCanvases[16];
    Unk02015258 *canvas = mCanvases;
    Unk02015258 *freeCanvas = 0;
    for (; canvas < canvasEnd; canvas++) {
        if (canvas->mDestination == 0) {
            freeCanvas = canvas;
            break;
        }
    }
    return freeCanvas;
}

static inline Unk02057268 *func_0201518c_inline(Unk02015258 *s) {
    return s->mFont;
}

void TextRenderer::DrawCharacter(Unk02016c7c *a) {
    Unk02015258 *canvas = mCurrentCanvas;
    Unk02057268 *font = func_0201518c_inline(canvas);
    u32 character = a->mCode;
    if (character == 10) {
        mCursorRow += canvas->mLineSpacing + 16;
        RefreshCursorColumn();
        return;
    }
    u32 glyphIndex = NNS_G2dFontFindGlyphIndex(font, (u16) character);
    if (glyphIndex == 0xffff) {
        glyphIndex = font->mUnk_00->mUnk_02;
    }
    GlyphSource v1;
    v1.mWidths = (Unk02014dbcA *) NNS_G2dFontGetCharWidthsFromIndex(font, glyphIndex);
    GlyphBitmapInfo *glyphTable = font->mUnk_00->mUnk_08;
    v1.mBitmap = (u8 *) glyphTable + 8 + glyphIndex * glyphTable->mGlyphByteSize;
    BlitGlyph(&v1);
    mCursorColumn += v1.mWidths->mAdvance + mCurrentCanvas->mLetterSpacing;
}

void TextRenderer::BlitGlyph(GlyphSource *a) {
    Unk02015258 *info;
    u32 bits;
    u32 colInside;
    u32 yCount;
    u32 index = mColorIndex;
    u32 xCount;
    u32 value;
    u8 *bytes;
    u32 xLimit;
    u32 shift;
    u32 colPos;
    u32 belowLimit;
    u32 rowPos;
    u32 x;
    u32 xOffset;
    u32 height;
    u32 width;
    u32 pixelIndex;
    u8 *bytePtr;
    u32 base;
    u32 flag;
    u32 y;
    u32 byteVal;
    u8 *pixels;
    u32 rowInside;
    GlyphBitmapInfo *entry;
    info = mCurrentCanvas;
    entry = info->mFont->mUnk_00->mUnk_08;
    shift = 6;
    xCount = entry->mCellWidth;
    width = info->mWidthInTiles << 3;
    xLimit = (s8) a->mWidths->mAdvance;
    yCount = entry->mCellHeight;
    xOffset = (s8) a->mWidths->mLeftOffset;
    bytes = a->mBitmap;
    height = info->mHeightInTiles << 3;
    base = info->mColorPaletteIndices[index];
    flag = info->mHasShadow;
    for (y = 0; y < yCount; y++) {
        rowPos = mCursorRow + y;
        rowInside = rowPos < height;
        for (x = 0; x < xCount; x++) {
            bits = *bytes;
            bits >>= shift;
            colPos = (mCursorColumn + x) + xOffset;
            colInside = colPos < width;
            bits &= 3;
            belowLimit = x < xLimit;
            if (bits && belowLimit && colInside && rowInside) {
                pixels = mCurrentCanvas->mPixelBuffer;
                pixelIndex = colPos + rowPos * width;
                bytePtr = &pixels[pixelIndex >> 1];
                byteVal = *bytePtr;
                bits = flag != 0 ? mPassPixelValue : bits;
                value = base + bits - 1;
                if (pixelIndex & 1) {
                    byteVal &= 0xf;
                    byteVal |= value << 4;
                } else {
                    byteVal &= 0xf0;
                    byteVal |= value;
                }
                *bytePtr = byteVal;
            }
            shift = (shift - 2) & 7;
            if (shift == 6) {
                bytes++;
            }
        }
    }
}

void TextRenderer::ConvertRecordToTiles(const TileRecord *a) {
    u32 w;
    u32 h;
    u32 v1 = mCurrentCanvas->mWidthInTiles;
    GetBlockDimensions(&w, &h, a->mShapeSizeBits);
    u8 *v2 = mCurrentCanvas->mTileBuffer + a->mTileIndex * 32;
    u32 ye = a->mRow + h;
    for (u32 y = a->mRow; y < ye; y++) {
        u32 v4y = y * 8;
        u32 xe = a->mColumn + w;
        for (u32 x = a->mColumn; x < xe; x++, v2 += 32) {
            s32 x4 = x * 4;
            u8 *q = v2;
            for (u32 j = 0; j < 8; j++) {
                s32 v7 = (v4y + j) * (v1 * 4);
                for (u32 d = 0; d < 4; d++) {
                    *q++ = mCurrentCanvas->mPixelBuffer[v7 + (x4 + d)];
                }
            }
        }
    }
}

void GetBlockDimensions(u32 *a, u32 *b, u32 c) {
    u32 x = 0;
    u32 y = 0;
    if (c == 0) {
        x = 1;
        y = 1;
    } else if (c == 0x40000000) {
        x = 2;
        y = 2;
    } else if (c == 0x80000000) {
        x = 4;
        y = 4;
    } else if (c == 0xc0000000) {
        x = 8;
        y = 8;
    } else if (c == 0x4000) {
        x = 2;
        y = 1;
    } else if (c == 0x40004000) {
        x = 4;
        y = 1;
    } else if (c == 0x80004000) {
        x = 4;
        y = 2;
    } else if (c == 0xc0004000) {
        x = 8;
        y = 4;
    } else if (c == 0x8000) {
        x = 1;
        y = 2;
    } else if (c == 0x40008000) {
        x = 1;
        y = 4;
    } else if (c == 0x80008000) {
        x = 2;
        y = 4;
    } else if (c == 0xc0008000) {
        x = 4;
        y = 8;
    }
    *a = x;
    *b = y;
}

void TextRenderer::RefreshCursorColumn() {
    Unk02015258 *canvas = mCurrentCanvas;
    u32 alignment = canvas->mAlignment;
    if (alignment == 0) {
        mCursorColumn = 0;
    } else {
        u32 width = mMeasurer.MeasureCurrentLineWidth(this, canvas->mFont, canvas->mLetterSpacing);
        u32 canvasWidth = mCurrentCanvas->mWidthInTiles << 3;
        if (width >= canvasWidth) {
            mCursorColumn = 0;
        } else {
            width = canvasWidth - width;
            if (alignment == 1) {
                mCursorColumn = (width + 1) >> 1;
            } else {
                mCursorColumn = width;
            }
        }
    }
    mCursorColumn += mPassColumnOffset;
}

void TextRenderer::RenderCanvas(Unk02015258 *a) {
    mCurrentCanvas = a;
    mCurrentCanvas->FillBackground();
    u8 *r = a->mText.GetTextBuffer();
    if (a->mHasShadow != 0) {
        mPassColumnOffset = 0;
        mPassRowOffset = 1;
        mPassPixelValue = 2;
        ClearReadPtrs();
        ResetToText(r);
        while (ProcessNextCode(0) != 0) {
        }
        mPassColumnOffset = 1;
        mPassRowOffset = 1;
        mPassPixelValue = 2;
        ClearReadPtrs();
        ResetToText(r);
        while (ProcessNextCode(0) != 0) {
        }
    }
    mPassColumnOffset = 0;
    mPassRowOffset = 0;
    mPassPixelValue = 3;
    ClearReadPtrs();
    ResetToText(r);
    while (ProcessNextCode(0) != 0) {
    }
    mCurrentCanvas = 0;
}

void TextRenderer::InsertNicknameText(Unk02016b34 *) {
    PushAndReplaceReadPtr(mNicknameText.GetTextBuffer());
}

void TextRenderer::InsertNumberText(Unk02016b34 *) {
    PushAndReplaceReadPtr(mNumberText.GetTextBuffer());
}

void TextRenderer::InsertFirstArgumentText(Unk02016b34 *) {
    PushAndReplaceReadPtr(mArgumentTexts[0].GetTextBuffer());
}

void TextRenderer::InsertSecondArgumentText(Unk02016b34 *) {
    PushAndReplaceReadPtr(mArgumentTexts[1].GetTextBuffer());
}

void TextRenderer::InsertThirdArgumentText(Unk02016b34 *) {
    PushAndReplaceReadPtr(mArgumentTexts[2].GetTextBuffer());
}

void TextRenderer::InsertFourthArgumentText(Unk02016b34 *) {
    PushAndReplaceReadPtr(mArgumentTexts[3].GetTextBuffer());
}

void TextRenderer::SetColorIndex(Unk02016b34 *a) {
    mColorIndex = ReadPayloadHalfwordWrapper(a);
}

Unk02057268 *GetFirstFont(void) {
    return &gTextSystem.mFonts[0];
}

Unk02057268 *GetSecondFont(void) {
    return &gTextSystem.mFonts[1];
}

EntryParser *GetEntryParser(void) {
    return &gTextSystem.mEntryParser;
}

TextRenderer *GetTextRenderer(void) {
    return &gTextSystem.mTextRenderer;
}

void LoadFontsAndResetTextSources(void) {
    LoadFontWrapper(&gTextSystem.mFonts[0], 0xca03);
    LoadFontWrapper(&gTextSystem.mFonts[1], 0xca04);
    gTextSystem.mTextRenderer.ResetTextSources();
}

void RenderTextCanvases(void) {
    gTextSystem.mTextRenderer.RenderBusyCanvases();
}

void FlushTextCanvases(void) {
    gTextSystem.mTextRenderer.FlushCanvasesToDestination();
}

void WriteMainOamSourceEntries(const TileRecord *a, s32 b, OamSourceEntry *c, u32 d, u16 e, u16 f) {
    s32 i;
    OamSourceEntry *entry = c;
    for (i = 0; i < b; i++) {
        entry->mYh = a->mRow << 3;
        entry->mUnk_08h = 0;
        entry->mMh = 0;
        entry->mUnk_0ch = 0;
        entry->mUnk_0dh = 0;
        entry->mShapeIndexh = ((s32) a->mShapeSizeBits >> 14) & 3;
        entry->mXh = a->mColumn << 3;
        entry->mAh = 0;
        entry->mSizeIndexh = ((s32) a->mShapeSizeBits >> 30) & 3;
        entry->mTh = (d + a->mTileIndex) >> 2;
        entry->mPh = f;
        entry->mLh = e;
        entry->mUnk_06 = 0;
        a++;
        entry++;
    }
    c[b - 1].mUnk_06 = 0xffff;
}

void func_0201486c(s32 a, s32 b, PlaneVector *c) {
    AddMainOamEntriesWithScale(data_ov011_0212f54c, a + 0x80, b + 0x60, 0, 0, 0, c, 0, NULL, 0);
}

void func_02014824(s32 a, s32 b) {
    AddMainOamEntriesWithScale(&data_ov011_0212e9e8, a + 0xdc, b + 0x87, 0, 0, 0, NULL, 0, NULL, 0);
}

ChoicePanel::ChoicePanel() {}

ChoicePanel::~ChoicePanel() {}

Unk02015258 *ChoicePanel::CreateLinesCanvasAt(void *a, s32 *b, u32 c) {
    u32 i;
    Unk02015258 *canvas;
    u32 tile = (c << 11) >> 16;

    WriteMainOamSourceEntries(gLineTileRecords, 8, mLineEntries, tile, 0, 0);
    canvas = CreateCanvasFromEntry(GetTextRenderer(), (tile << 5) + 0x6400000, 0x1c, 0xc, a, b);
    for (i = 0; i < 6; i++) {
        mLineLeftX[i] = 0x30;
        mLineRightX[i] = 0xd0;
    }
    if (canvas != NULL) {
        SetCanvasTileRecords(canvas, gLineTileRecords, 8);
        mLineCount = CountCanvasLines(canvas);
        RefreshLineOffsetY(mLineCount);
        canvas->mFirstLineRow = 0;
        canvas->mLineSpacing = 3;
        canvas->mColorPaletteIndices[0] = 13;
        canvas->mAlignment = 1;
        for (i = 0; i < mLineCount; i++) {
            s32 r = MeasureCanvasLineWidth(canvas, i);
            if (r >= 0) {
                r = (r >> 1) + 4;
                mLineLeftX[i] = 0x80 - r;
                mLineRightX[i] = 0x80 + r;
            }
        }
    }
    mDrawState = CHOICE_PANEL_DRAW_SKIP_ONCE;
    return canvas;
}

Unk02015258 *ChoicePanel::CreateLinesCanvas(void *a, s32 *b) {
    return CreateLinesCanvasAt(a, b, 0x1d580);
}

void ChoicePanel::DrawLinesAndOptions(s32 a, s32 b) {
    if (mDrawState == CHOICE_PANEL_DRAW_HIDDEN) {
        return;
    }
    if (mDrawState == CHOICE_PANEL_DRAW_SKIP_ONCE) {
        mDrawState = CHOICE_PANEL_DRAW_NORMAL;
        return;
    }
    AddMainOamEntriesWithScale(mLineEntries, a + 0x10, b + 0x30 + mLineOffsetY, 0, 0, 0, NULL, 0, NULL, 0);
    if (mOptionsVisible != TRUE) {
        return;
    }
    AddMainOamEntriesWithScale(mRightOptionEntries, a + 0x90, b + 0x7e, 0, 0, 0, NULL, 0, NULL, 0);
    AddMainOamEntriesWithScale(mLeftOptionEntries, a + 0x30, b + 0x7e, 0, 0, 0, NULL, 0, NULL, 0);
}

void ChoicePanel::DrawSelectedEdges(s32 a, s32 b, s32 c) {
    if (mDrawState == CHOICE_PANEL_DRAW_HIDDEN) {
        return;
    }
    if (mOptionsVisible == TRUE) {
        s32 optionEdgeY = c + GetOptionEdgeY();
        AddMainOamEntriesWithScale(&data_ov011_0212ea00, b + GetOptionLeftX(a), optionEdgeY, 0, 0, 0, NULL, 0, NULL, 0);
        AddMainOamEntriesWithScale(&data_ov011_0212e700, b + GetOptionRightX(a), optionEdgeY, 0, 0, 0, NULL, 0, NULL,
                                   0);
    } else {
        s32 lineEdgeY = c + GetLineEdgeY(a);
        AddMainOamEntriesWithScale(&data_ov011_0212ea00, b + GetLineLeftX(a), lineEdgeY, 0, 0, 0, NULL, 0, NULL, 0);
        AddMainOamEntriesWithScale(&data_ov011_0212e700, b + GetLineRightX(a), lineEdgeY, 0, 0, 0, NULL, 0, NULL, 0);
    }
}

void ChoicePanel::func_020144a8() {
    mOptionsVisible = FALSE;
    mDrawState = CHOICE_PANEL_DRAW_HIDDEN;
}

void ChoicePanel::CreateOptionTexts() {
    void *file;
    s32 entryIndices[2];

    file = LoadFileToHeapAndStoreCache(GetMessageFileId(3));
    entryIndices[0] = 0;
    entryIndices[1] = 1;
    CreateLeftOptionText(file, &entryIndices[0], 0x1d380);
    CreateRightOptionText(file, &entryIndices[1], 0x1d180);
    FreeBlockIfNotNull(file);
}

void ChoicePanel::CreateAlternateOptionTexts() {
    void *file;
    s32 entryIndices[2];

    file = LoadFileToHeapAndStoreCache(GetMessageFileId(4));
    entryIndices[0] = 17;
    entryIndices[1] = 18;
    CreateLeftOptionText(file, &entryIndices[0], 0x1d380);
    CreateRightOptionText(file, &entryIndices[1], 0x1d180);
    FreeBlockIfNotNull(file);
}

void ChoicePanel::CreateLeftOptionText(void *a, s32 *b, u32 c) {
    Unk02015258 *canvas = CreateOptionCanvas(this, a, b, c, mLeftOptionEntries);
    s32 extent;

    mOptionLeftX[0] = 0x30;
    mOptionRightX[0] = 0x70;
    if (canvas == NULL) {
        return;
    }
    extent = MeasureCanvasLineWidth(canvas, 0);
    if (extent < 0) {
        return;
    }
    extent = (extent >> 1) + 4;
    mOptionLeftX[0] = 0x50 - extent;
    mOptionRightX[0] = 0x50 + extent;
}

void ChoicePanel::CreateRightOptionText(void *a, s32 *b, u32 c) {
    Unk02015258 *canvas = CreateOptionCanvas(this, a, b, c, mRightOptionEntries);
    s32 extent;

    mOptionLeftX[1] = 0x90;
    mOptionRightX[1] = 0xd0;
    if (canvas == NULL) {
        return;
    }
    extent = MeasureCanvasLineWidth(canvas, 0);
    if (extent < 0) {
        return;
    }
    extent = (extent >> 1) + 4;
    mOptionLeftX[1] = 0xb0 - extent;
    mOptionRightX[1] = 0xb0 + extent;
}

Unk02015258 *CreateOptionCanvas(void *a, void *b, s32 *c, u32 d, OamSourceEntry *e) {
    u32 tile = (d << 11) >> 16;
    Unk02015258 *canvas;

    WriteMainOamSourceEntries(gOptionTileRecords, 2, e, tile, 0, 0);
    canvas = CreateCanvasFromEntry(GetTextRenderer(), (tile << 5) + 0x6400000, 8, 2, b, c);
    if (canvas != NULL) {
        SetCanvasTileRecords(canvas, gOptionTileRecords, 2);
        canvas->mAlignment = 1;
    }
    return canvas;
}

void ChoicePanel::SetupLinesLayout() {
    mOptionsVisible = FALSE;
    mDrawState = CHOICE_PANEL_DRAW_HIDDEN;
}

void ChoicePanel::SetupOptionsLayout() {
    mOptionsVisible = TRUE;
    mDrawState = CHOICE_PANEL_DRAW_HIDDEN;
}

s32 GetOptionEdgeY(void) {
    return 0x86;
}

u8 ChoicePanel::GetOptionLeftX(s32 a) {
    return mOptionLeftX[a];
}

u8 ChoicePanel::GetOptionRightX(s32 a) {
    return mOptionRightX[a];
}

s32 ChoicePanel::GetLineEdgeY(s32 a) {
    return a * 19 + mLineOffsetY + 0x37;
}

u8 ChoicePanel::GetLineLeftX(s32 a) {
    return mLineLeftX[a];
}

u8 ChoicePanel::GetLineRightX(s32 a) {
    return mLineRightX[a];
}

void ChoicePanel::RefreshLineOffsetY(u32 a) {
    if (mOptionsVisible == TRUE) {
        mLineOffsetY = ((0x49 - (a * 19 - 3)) >> 1) + 2;
    } else {
        mLineOffsetY = (0x60 - (a * 19 - 3)) >> 1;
    }
}

u32 ChoicePanel::GetLineCount() {
    return mLineCount;
}

static inline Unk020148b4A data_0203bfc4_inline() {
    return &TextRenderer::InsertFirstArgumentText;
}

static inline Unk02015ec0Fn data_0203bff4_inline() {
    return &TextMeasurer::InsertThirdArgumentText;
}

static inline Unk02015ec0Fn data_0203c00c_inline() {
    return &TextMeasurer::InsertSecondArgumentText;
}

static inline Unk020148b4A data_0203c004_inline() {
    return &TextRenderer::SetColorIndex;
}

static inline Unk02015ec0Fn data_0203c014_inline() {
    return &TextMeasurer::InsertNumberText;
}

static inline Unk02015ec0Fn data_0203bfcc_inline() {
    return &TextMeasurer::InsertFirstArgumentText;
}

TileRecord gLineTileRecords[8] = {
    {0, 0, 0, 0, 0xc0000000},        {8, 0, 0x40, 0, 0xc0000000},     {0x10, 0, 0x80, 0, 0xc0000000},
    {0x18, 0, 0xc0, 0, 0xc0008000},  {0, 8, 0xe0, 0, 0xc0004000},     {8, 8, 0x100, 0, 0xc0004000},
    {0x10, 8, 0x120, 0, 0xc0004000}, {0x18, 8, 0x140, 0, 0x80000000},
};

static inline Unk020148b4A data_0203c01c_inline() {
    return &TextRenderer::InsertSecondArgumentText;
}

TileRecord gOptionTileRecords[2] = {
    {0, 0, 0, 0, 0x80004000},
    {4, 0, 8, 0, 0x80004000},
};

const u32 gMessageFileIds[5] = {FILE_SCRIPT_COURSE_BMG, FILE_SCRIPT_DATA_BMG, FILE_MESSAGE_COMMON_USA_ERROR_BMG,
                                FILE_SCRIPT_GAME_BMG, FILE_MENU_TITLE_USA_VS_BMG};

TextSystem gTextSystem;

const u16 gAsciiDigits[10] = {0x30, 0x31, 0x32, 0x33, 0x34, 0x35, 0x36, 0x37, 0x38, 0x39};
