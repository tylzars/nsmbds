#pragma once

#include "types.h"

struct Unk0201e1d4C;
struct Unk0201ed98A;
struct Unk0201f184;
class UnkStruct_02039208;

struct Unk0201e744A {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u16 mUnk_02;
};

struct Unk0201eef8A {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u8 mUnk_08;
    /* 09 */ u8 pad_09[3];
};

extern u32 data_02085aa4;
extern s32 gCurrentSlot;
extern s32 data_02085a94;
extern u8 gCurrentSubgroup;
extern u8 gCurrentGroup;
extern u8 data_02085a60;
extern u32 gIndexedFileIds[];
extern u8 gEntryId;
extern u8 data_0208b088[];
extern u8 data_0208b090[];
extern s32 gFlatItemIndex;
extern u8 data_0208b098[4];
extern u8 data_ov000_020ca894;
extern s32 data_ov000_020ca8b4;
extern u32 data_ov000_020ca8d0;
extern u8 data_ov000_020cbfc0[];
extern u8 data_ov000_020cbfc4[];

extern "C" {}

u8 func_02013b98(s32 a);
struct Path;
Path *FindPathById(u8 a);
void func_ov000_020a183c(s32 a, u32 b);

u32 func_0201e744(void);
void func_0201e808(u8 a);
void SetFlatItemIndexAndEntryId(u8 a, s32 b);
void SetFlatItemIndexAndEntryIdFromEntry(Unk0201e1d4C *a);
u32 func_0201e944(s32 a, s32 b, s32 c);
u32 SetFlatItemIndexAndEntryIdFromId(u32 a);
u8 func_0201ec88(u32 a);
BOOL func_0201ed0c(u32 a);
u32 func_0201ed38(u32 a);
u32 TryLoadIndexedFile(u32 a, void *b);
BOOL func_0201ed98(Unk0201ed98A *a, Unk0201ed98A *b);
BOOL func_0201ee60(UnkStruct_02039208 *a, Unk0201f184 *b);
Unk0201eef8A *FindZoneRectById(u32 a, s32 *b);
u8 func_0201ef94(Unk0201ed98A *a);
u32 GetRectHeight(u32 a);
u32 GetRectWidth(u32 a);
u32 GetRectPathId(u32 a);
u8 func_0201f0d8(u32 a);
u32 func_0201f0f4(u32 a);
u32 func_0201f118(u32 a);
u32 func_0201f13c(u32 a);
u32 func_0201f160(u32 a);
Unk0201e1d4C *func_0201f220(u32 a);
Unk0201e1d4C *func_0201f280(u32 a);

extern const u8 data_02026bb4[188];
extern const u8 data_02026af8[188];
extern s32 data_0203c6dc[22][4];
