#pragma once

#include "types.h"

class ReadPtrStack {
public:
    void Init();
    void func_020171c0();
    BOOL IsEmpty();
    void Push(u8 **a);
    u8 **GetTop();
    void Pop();
    void PopAll();

    /* 00 */ u8 *mReadPtrs[3];
    /* 0c */ u32 mCount;
};

struct Unk02016c7c {
    /* 00 */ u16 *mText;
    /* 04 */ u32 mCode;
    /* 08 */ u32 mByteSize;
    /* 0c */ u8 mInvalid;
};

struct Unk02016b34 {
    /* 00 */ s32 mCommandType;
    /* 04 */ s32 mCommandId;
    /* 08 */ s32 mPayloadSize;
    /* 0c */ u8 *mPayload;
    /* 10 */ u8 *mUnk_10;
};

class UnkStruct_02016614;

// EntryParser: reads one entry of a file made of a header, an entry table part and an entry data part.
class EntryParser {
public:
    EntryParser();
    virtual ~EntryParser();
    u8 CopyEntryToBuffer(UnkStruct_02016614 *a);
    s32 ReadEntryOffsetAndSize();
    BOOL TryReadEntryData();
    BOOL TryReadEntryTable();
    bool TryReadHeader();
    void SetupFileData(void *a, s32 *b);
    bool ParseEntry(UnkStruct_02016614 *a, void *b, s32 *c);

    /* 04 */ s32 mEntryIndex;
    /* 08 */ u32 mUnk_08;
    /* 0c */ u32 mEntryOffset;
    /* 10 */ u32 mEntrySize;
    /* 14 */ u32 mUnk_14;
    /* 18 */ u32 mUnk_18;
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
    virtual void ProcessCharacter(Unk02016c7c *a);
    virtual void ProcessCommand(Unk02016b34 *a);
    void PopReadPtr();
    void PushAndReplaceReadPtr(u8 *a);
    void ResetToReaderState(TextReader *a);
    void ResetToText(u8 *a);
    BOOL ProcessNextCode(BOOL a);
    void ClearReadPtrs();

    /* 04 */ u8 *mReadPtr;
    /* 08 */ ReadPtrStack mReadPtrStack;
};

class UnkStruct_02016614 : public TextReader {
public:
    UnkStruct_02016614();
    virtual ~UnkStruct_02016614();
    virtual void FinishText();
    virtual u32 GetTextBufferSize() = 0;
    virtual u8 *GetTextBuffer() = 0;
    void CopyTextWithFlag(u32 a, u8 *b);
    u8 CopyTextFromBuffer(UnkStruct_02016614 *a);
    u8 CopyText(u8 *a);

    /* 18 */ u32 mCopyFlag;
    /* 1c */ u8 *mCopyStart;
    /* 20 */ u8 mIsCopyComplete;
    /* 21 */ u8 pad_21[3];
};

class UnkStruct_0201659c : public UnkStruct_02016614 {
public:
    UnkStruct_0201659c();
    virtual ~UnkStruct_0201659c();
    virtual u32 GetTextBufferSize();
    virtual u8 *GetTextBuffer();

    /* 24 */ u8 mUnk_24[0x100];
};

class UnkStruct_02016428 : public UnkStruct_02016614 {
public:
    UnkStruct_02016428();
    virtual ~UnkStruct_02016428();
    virtual u32 GetTextBufferSize();
    virtual u8 *GetTextBuffer();

    /* 24 */ u8 mTextBuffer[0x16];
};

class UnkStruct_020163b0 : public UnkStruct_02016614 {
public:
    UnkStruct_020163b0();
    virtual ~UnkStruct_020163b0();
    virtual u32 GetTextBufferSize();
    virtual u8 *GetTextBuffer();

    /* 24 */ u8 mUnk_24[0x40];
};

class UnkStruct_02016258 : public UnkStruct_02016614 {
public:
    UnkStruct_02016258();
    virtual ~UnkStruct_02016258();
    virtual u32 GetTextBufferSize();
    virtual u8 *GetTextBuffer();
    void WriteDecimal(u32 a);

    /* 24 */ u16 mUnk_24[11];
};

extern const u16 gAsciiDigits[10];

extern "C" {}

u8 ReadByte(void *a);
u16 ReadHalfword(void *a);
u32 ReadWord(void *a);
u32 func_02017134(void *a);

void WriteText(void *destination, void *source, u32 length);
void WriteOwnerNickname(void *destination);
u16 ReadPayloadHalfwordWrapper(Unk02016b34 *a);
void ReadPayloadHalfword(Unk02016b34 *a, u16 *b);
void ReadCommand(Unk02016b34 *a, u8 *b);
Unk02016b34 *InitCommand(Unk02016b34 *a, u8 *b);
u16 ReadHalfwordAt(u8 *a, s32 b);
u8 ReadByteAt(u8 *a, s32 b);
void ReadCharacter(Unk02016c7c *a);
Unk02016c7c *InitCharacterAt(Unk02016c7c *a, u16 *b);
