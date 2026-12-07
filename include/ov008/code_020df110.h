#pragma once

#include "types.h"
#include "main/code_020076ac.h"
#include "main/code_0200a234.h"
#include "main/code_02018b1c.h"
#include "main/code_02018fb8.h"
#include "main/code_020a0edc.h"
#include "ov008/code_020e0634.h"

struct OamSourceEntry;

typedef struct Unk020ea678 {
    /* 00 */ u8 *mUnk_00;
    /* 04 */ u8 mUnk_04;
    /* 05 */ u8 mUnk_05;
    /* 06 */ u8 mUnk_06;
    /* 07 */ u8 mUnk_07;
} Unk020ea678;

class UnkStruct_020e0590 {
public:
    void func_ov008_020e0558();
    BOOL func_ov008_020e0564();
    void func_ov008_020e0590();
    BOOL func_ov008_020e05ec();
    BOOL func_ov008_020e06f4();
    void func_ov008_020e0634();
    BOOL func_ov008_020e0834(s32 a);
    void func_ov008_020e0730();
    BOOL func_ov008_020e0760();
    void func_ov008_020e0768();
    BOOL func_ov008_020e090c();
    BOOL func_ov008_020e0914();
    BOOL func_ov008_020e09ac();
    BOOL func_ov008_020e09c8();
    BOOL TryInitModelAndAnmEntries();

    /* 00 */ UnkStruct_02018fb8 mUnk_00;
    /* c4 */ UnkStruct_02018f28 mUnk_c4;
    /* dc */ u8 pad_dc[0x8];
    /* e4 */ UnkStruct_02039208 mUnk_e4;
    /* f4 */ u8 pad_f4[0x4];
    /* f8 */ s32 mUnk_f8;
};

class UnkStruct_020ee2dc : public UnkStruct_020a0edc {
public:
    virtual ~UnkStruct_020ee2dc() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 AdvanceOnExecute();
    virtual s32 DrawObject();
    virtual s32 TryCreateModelsOrLocateTex();

    /* 120 */ EndKp mEndKp;
    /* 7c4 */ UnkStruct_020e0590 mUnk_7c4;
    /* 8c0 */ UnkStruct_020e1120 mUnk_8c0;
};


extern Unk020ea678 data_ov008_020ea678[115];
extern u8 data_ov008_020ea3a8[0x68];
extern u8 data_ov008_020ea410[0x68];
extern u16 data_ov008_020ea478[0x100];
extern u16 data_ov008_020e9c48[2];
extern OamSourceEntry data_ov008_020e9c68;
extern u8 data_ov008_020eaa10[0x3800];
extern u16 data_ov008_020ee8a0;
extern s32 data_ov008_020ee8b8;
extern u8 data_ov008_020ee9a4[];
extern u16 data_ov008_020eeb64[];
extern s32 data_ov008_020eec64[];
extern s32 data_ov008_020eee64[];
extern s32 data_ov008_020ef064[];
extern s32 data_ov008_020efa64[];
extern u8 data_ov008_020f1468;

void StartSubBlendFade(void);
BOOL func_ov008_020df5f4(void);
BOOL func_ov008_020df638(s32 a);
void func_ov008_020df738(void);
void func_ov008_020df7d0(s32 a, s32 b);
s32 func_ov008_020df81c(s32 a);
BOOL func_ov008_020df8e8(void);
BOOL func_ov008_020df92c(s32 a);
void ResetGlyphState(void);
void func_ov008_020dfa74(s32 a);
void func_ov008_020dfb10(s32 a, s32 b);
BOOL func_ov008_020dfc08(void);
void func_ov008_020dfcc0(s32 a);
void AddLineGlyphs(s32 a, u8 *b, s32 c);
s32 func_ov008_020e035c(u8 *a, s32 b);
s32 func_ov008_020e03b0(u32 a);
s32 func_ov008_020e03d4(u32 a);
