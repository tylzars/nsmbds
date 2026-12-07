#pragma once

#include "types.h"

class Process;

struct NNSG3dResDict;

struct NNSG3dResMdl;
class UnkStruct_020141b8;
class UnkStruct_020ee2dc;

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
extern UnkStruct_020141b8 data_ov008_020f15d0;

s32 GetMaterialIndexByName(NNSG3dResMdl *model, const char *name);
s32 GetDictionaryIndexByName(NNSG3dResDict *dict, const u8 *name);
void UploadTexturePalette(const void *src, u32 offset, u32 size);
void UploadTexture(const void *src, u32 offset, u32 size);
BOOL QueueUpload(u8 *data, s32 vramOffset, s32 size, u8 kind);
BOOL func_ov008_020e22c8(s32 a);
void func_ov008_020e21d0(s32 a, s32 b);
void func_ov008_020e21c0(s32 a);
void func_ov008_020e2184(s32 a);
void func_ov008_020e2124(void);
void func_ov008_020e23fc(s32 a, s32 b);
void func_ov008_020e244c(void);
void func_ov008_020e2488(void);
void func_ov008_020e24d8(void);
void func_ov008_020e2514(void);
BOOL LoadEndKpjrFiles(void);
BOOL LoadEndKpFiles(void);
BOOL LoadStaffrollFiles(void);
Process *func_ov008_020e236c(void);
