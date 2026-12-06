#pragma once

#include "types.h"
#include "main/code_020076ac.h"
#include "main/code_0200a234.h"
#include "main/code_02018b1c.h"
#include "main/code_02018fb8.h"

struct Unk0204c9a4W;

class EndKp : public UnkStruct_02018fb8 {
public:
    void func_ov008_020e0a7c();
    BOOL func_ov008_020e0c74();
    void func_ov008_020e0cb0();
    BOOL func_ov008_020e0ce8();
    void func_ov008_020e0d24();
    BOOL func_ov008_020e0d80();
    void func_ov008_020e0dbc();
    BOOL func_ov008_020e0dec();
    void func_ov008_020e0df4();
    BOOL func_ov008_020e0ec0(s32 a);
    BOOL func_ov008_020e0f98();
    BOOL DrawModelAndUpdateTransition();
    BOOL func_ov008_020e1058();
    BOOL func_ov008_020e1070();
    BOOL TryInitModelAndAnmEntries();

    /* c4 */ UnkStruct_02039208 mUnk_c4;
    /* d4 */ u8 mUnk_d4;
    /* d5 */ u8 mUnk_d5;
    /* d6 */ u8 mUnk_d6;
    /* d7 */ u8 pad_d7;
    /* d8 */ s32 mUnk_d8;
    /* dc */ UnkStruct_020076ac mUnk_dc;
};

typedef struct Unk020e4198 {
    /* 00 */ u32 mUnk_00;
    /* 04 */ char mUnk_04[20];
    /* 18 */ u8 mUnk_18;
    /* 19 */ u8 mUnk_19;
    /* 1a */ u8 mUnk_1a;
    /* 1b */ u8 pad_1b;
} Unk020e4198;

class UnkStruct_020e1120 : public UnkStruct_020194e0 {
public:
    void func_ov008_020e1120();
    BOOL func_ov008_020e1124();
    void func_ov008_020e112c();
    BOOL func_ov008_020e1378();
    void func_ov008_020e1488();
    BOOL InitModelTex();
    void func_ov008_020e1560();
    BOOL func_ov008_020e1614(s32 a);
    void func_ov008_020e16d4();
    void func_ov008_020e1768();
    void func_ov008_020e178c();
    u8 *func_ov008_020e17b4();
    void func_ov008_020e17c4();
    void func_ov008_020e17e8(u32 a);
    BOOL func_ov008_020e180c();
    BOOL DrawQuadsOrModels();
    BOOL func_ov008_020e1a4c();
    BOOL func_ov008_020e1a64();
    BOOL TryInitModelsAndAnms();

    /* a8 */ UnkStruct_020194e0 mUnk_a8;
    /* 150 */ UnkStruct_02018c3c mUnk_150;
    /* 17c */ u16 mUnk_17c;
    /* 17e */ s16 mUnk_17e;
    /* 180 */ u16 mUnk_180;
    /* 182 */ u8 pad_182;
    /* 183 */ u8 mUnk_183;
    /* 184 */ u8 mUnk_184;
    /* 185 */ u8 mUnk_185;
    /* 186 */ u8 mUnk_186;
    /* 187 */ u8 pad_187;
    /* 188 */ u8 *mUnk_188;
    /* 18c */ u8 *mUnk_18c;
    /* 190 */ u16 mUnk_190;
    /* 192 */ u16 mUnk_192;
    /* 194 */ u8 mUnk_194;
    /* 195 */ u8 pad_195[3];
    /* 198 */ s32 mUnk_198;
};

extern u8 data_ov008_020f1464;
extern const u32 data_ov008_020e417c[2];
extern const u32 data_ov008_020e4184[2];
extern const char data_ov008_020e418c[11];
extern const Unk020e4198 data_ov008_020e4198[105];
extern Unk0204c9a4W data_ov008_020ee2c8;
extern u8 data_ov008_020f146c;

s32 func_ov008_020e20f4(void);
s32 func_ov008_020e206c(s16 a);
u8 func_ov008_020e20a4(s16 a);
BOOL QueueModelTexAndPalette(NNSG3dResMdl *model, const char *materialName, u8 *textureData, u32 textureSize,
                             u8 *palette, s32 paletteSize, u32 extraTextureOffset, u32 extraPaletteOffset);
void UploadModelTexAndPalette(NNSG3dResMdl *model, const char *materialName, u8 *texData, u32 texSize, u8 *plttData,
                              s32 plttSize);
void DrawQuadWithModelTex(s32 a, NNSG3dResMdl *b, u32 c, u32 d);
void func_ov008_020e2d0c(void);
void func_ov008_020e2550(void);
BOOL IsAnyUploadQueued(void);
