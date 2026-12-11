#pragma once

#include "types.h"

class ReadPtrStack {
public:
    void Init();
    void NopAfterClearReadPtrs();
    BOOL IsEmpty();
    void Push(u8 **readPtrAddress);
    u8 **GetTop();
    void Pop();
    void PopAll();

    /* 00 */ u8 *mReadPtrs[3];
    /* 0c */ u32 mCount;
};

#define TEXT_CODE_LINE_BREAK 10
#define TEXT_CODE_COMMAND 26

struct DecodedCharacter {
    /* 00 */ u16 *mText;
    /* 04 */ u32 mCode;
    /* 08 */ u32 mByteSize;
    /* 0c */ u8 mInvalid;
};

struct TextCommand {
    /* 00 */ s32 mCommandType;
    /* 04 */ s32 mCommandId;
    /* 08 */ s32 mPayloadSize;
    /* 0c */ u8 *mPayload;
    /* 10 */ u8 *mCommandBytes;
};

class TextBuffer;

// EntryParser: reads one entry of a file made of a header, an entry table part and an entry data part.
class EntryParser {
public:
    EntryParser();
    virtual ~EntryParser();
    u8 CopyEntryToBuffer(TextBuffer *textBuffer);
    s32 ReadEntryOffsetAndSize();
    BOOL TryReadEntryData();
    BOOL TryReadEntryTable();
    bool TryReadHeader();
    void SetupFileData(void *fileData, s32 *entryIndexPtr);
    bool ParseEntry(TextBuffer *textBuffer, void *fileData, s32 *entryIndexPtr);

    /* 04 */ s32 mEntryIndex;
    /* 08 */ u32 mUnk_08;
    /* 0c */ u32 mEntryOffset;
    /* 10 */ u32 mEntrySize;
    /* 14 */ u32 mHeaderTag;
    /* 18 */ u32 mHeaderSecondTag;
    /* 1c */ u32 mUnk_1c;
    /* 20 */ u32 mUnk_20;
    /* 24 */ u8 mUnk_24;
    /* 25 */ u8 pad_25[0xb];
    /* 30 */ u32 mUnk_30;
    /* 34 */ u32 mEntryTableTag;
    /* 38 */ u32 mEntryTableSize;
    /* 3c */ u16 mEntryCount;
    /* 3e */ u16 mUnk_3e;
    /* 40 */ u16 mUnk_40;
    /* 42 */ u8 mUnk_42;
    /* 43 */ u8 mUnk_43[5];
    /* 48 */ u32 mEntryDataTag;
    /* 4c */ u32 mEntryDataSize;
    /* 50 */ u32 mUnk_50;
    /* 54 */ u8 *mFileData;
};

class TextReader {
public:
    TextReader();
    virtual ~TextReader();
    virtual void ResetForNewText();
    virtual void FinishText();
    virtual void ProcessCharacter(DecodedCharacter *decodedCharacter);
    virtual void ProcessCommand(TextCommand *command);
    void PopReadPtr();
    void PushAndReplaceReadPtr(u8 *newReadPtr);
    void ResetToReaderState(TextReader *reader);
    void ResetToText(u8 *text);
    BOOL ProcessNextCode(BOOL stopAtLineBreak);
    void ClearReadPtrs();

    /* 04 */ u8 *mReadPtr;
    /* 08 */ ReadPtrStack mReadPtrStack;
};

class TextBuffer : public TextReader {
public:
    TextBuffer();
    virtual ~TextBuffer();
    virtual void FinishText();
    virtual u32 GetTextBufferSize() = 0;
    virtual u8 *GetTextBuffer() = 0;
    void CopyTextWithFlag(u32 copyFlag, u8 *text);
    u8 CopyTextFromBuffer(TextBuffer *sourceBuffer);
    u8 CopyText(u8 *text);

    /* 18 */ u32 mCopyFlag;
    /* 1c */ u8 *mCopyStart;
    /* 20 */ u8 mIsCopyComplete;
    /* 21 */ u8 pad_21[3];
};

class CanvasText : public TextBuffer {
public:
    CanvasText();
    virtual ~CanvasText();
    virtual u32 GetTextBufferSize();
    virtual u8 *GetTextBuffer();

    /* 24 */ u8 mTextBuffer[0x100];
};

class NicknameText : public TextBuffer {
public:
    NicknameText();
    virtual ~NicknameText();
    virtual u32 GetTextBufferSize();
    virtual u8 *GetTextBuffer();

    /* 24 */ u8 mTextBuffer[0x16];
};

class ArgumentText : public TextBuffer {
public:
    ArgumentText();
    virtual ~ArgumentText();
    virtual u32 GetTextBufferSize();
    virtual u8 *GetTextBuffer();

    /* 24 */ u8 mTextBuffer[0x40];
};

class HalfwordTextBuffer : public TextBuffer {
public:
    HalfwordTextBuffer();
    virtual ~HalfwordTextBuffer();
    virtual u32 GetTextBufferSize();
    virtual u8 *GetTextBuffer();
    void WriteDecimal(u32 number);

    /* 24 */ u16 mTextBuffer[11];
};

extern const u16 gAsciiDigits[10];

extern "C" {}

u8 ReadByte(void *source);
u16 ReadHalfword(void *source);
u32 ReadWord(void *source);
u32 ReadWordReversed(void *source);

void WriteText(void *destination, void *source, u32 length);
void WriteOwnerNickname(void *destination);
u16 ReadPayloadHalfwordWrapper(TextCommand *command);
void ReadPayloadHalfword(TextCommand *command, u16 *output);
void ReadCommand(TextCommand *command, u8 *commandBytes);
TextCommand *InitCommand(TextCommand *command, u8 *commandBytes);
u16 ReadHalfwordAt(u8 *bytes, s32 index);
u8 ReadByteAt(u8 *bytes, s32 index);
void ReadCharacter(DecodedCharacter *decodedCharacter);
DecodedCharacter *InitCharacterAt(DecodedCharacter *decodedCharacter, u16 *text);
