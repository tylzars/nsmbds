#pragma once

#include "main/code_02016e98.h"
#include "types.h"
#include "main/code_02016268.h"
#include "main/code_020148b4.h"

class CharacterText : public UnkStruct_02016614 {
public:
    CharacterText();
    virtual ~CharacterText();
    virtual u32 GetTextBufferSize();
    virtual u8 *GetTextBuffer();
    void WriteCharacter(u32 a);

    /* 24 */ u16 mText[2];
};

extern const Unk020148b4C gCycleTileRecords[1];
extern const Unk020148b4C gSubCanvasTileRecords[4];
extern const Unk020148b4C gTwoMainCanvasTileRecords[5];
extern const Unk020148b4C gTwoSubCanvasTileRecords[4];
extern UnkStruct_02016428 gArgumentSourceText;
