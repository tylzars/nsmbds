#pragma once

#include "types.h"

class Process;

struct NNSG3dResDict;

struct NNSG3dResMdl;
class ChoicePanel;
class StaffrollAndEnd;

typedef struct QueuedUpload {
    /* 00 */ s32 mVramOffset;
    /* 04 */ u8 *mData;
    /* 08 */ s32 mSize;
    /* 0c */ u8 mKind;
    /* 0d */ u8 pad_0d[3];
} QueuedUpload;

extern u32 data_ov008_020ee32c[5];
extern s32 data_ov008_020f15bc;
extern QueuedUpload gQueuedUploads[10];
extern ChoicePanel data_ov008_020f15d0;

s32 GetMaterialIndexByName(NNSG3dResMdl *model, const char *name);
s32 GetDictionaryIndexByName(NNSG3dResDict *dict, const u8 *name);
void UploadTexturePalette(const void *src, u32 offset, u32 size);
void UploadTexture(const void *src, u32 offset, u32 size);
BOOL QueueUpload(u8 *data, s32 vramOffset, s32 size, u8 kind);
BOOL IsTextureEntryFlagged(s32 rowIndex);
void SetTextureEntryFlag(s32 rowIndex, s32 isSet);
void SetTextureEntryFlagOn(s32 rowIndex);
void SetTextureCountAndFrameCount(s32 count);
void RefreshTextureCountsFromFlags(void);
void CreateLinesCanvasWithLayout(s32 layoutId, s32 useOptionsLayout);
void StartLinesWithTimer(void);
void StartLinesWithTimerAndFlag(void);
void StartOptionsWithSecondSelected(void);
void StartOptionsWithFirstSelected(void);
BOOL LoadEndKpjrFiles(void);
BOOL LoadEndKpFiles(void);
BOOL LoadStaffrollFiles(void);
Process *CreateStaffrollAndEnd(void);
