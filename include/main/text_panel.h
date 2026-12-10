#pragma once

#include "main/code_02016e98.h"
#include "types.h"
#include "main/code_02016268.h"
#include "main/code_020148b4.h"

class CharacterText : public TextBuffer {
public:
    CharacterText();
    virtual ~CharacterText();
    virtual u32 GetTextBufferSize();
    virtual u8 *GetTextBuffer();
    void WriteCharacter(u32 characterCode);

    /* 24 */ u16 mText[2];
};

extern const TileRecord gCycleTileRecords[1];
extern const TileRecord gSubCanvasTileRecords[4];
extern const TileRecord gTwoMainCanvasTileRecords[5];
extern const TileRecord gTwoSubCanvasTileRecords[4];
extern NicknameText gArgumentSourceText;
