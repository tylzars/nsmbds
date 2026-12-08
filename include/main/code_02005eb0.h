#pragma once

#include "types.h"
#include "main/code_02012638.h"
#include "code_02064dd8.h"

class ScreenTransitionHolder;

struct OSThread;

typedef struct MapTextBits {
    /* 0x00 */ u16 mUnk_00;
    /* 0x02 */ u16 mEntryBits;
} MapTextBits;

typedef struct UnkStruct_02085aa4 {
    /* 0x00 */ u32 mUnk_00;
    /* 0x04 */ s32 mUnk_04;
} UnkStruct_02085aa4;

typedef struct UnkStruct_02085af0 {
    /* 0x00 */ u32 mUnk_00;
    /* 0x04 */ u32 mUnk_04;
    /* 0x08 */ u32 mUnk_08;
    /* 0x0c */ u32 mUnk_0c;
    /* 0x10 */ u32 mUnk_10;
    /* 0x14 */ s8 mUnk_14;
    /* 0x15 */ u8 mUnk_15;
    /* 0x16 */ u8 mUnk_16;
    /* 0x17 */ u8 mUnk_17;
    /* 0x18 */ u8 mUnk_18;
    /* 0x19 */ u8 mUnk_19[2];
    /* 0x1b */ u8 mUnk_1b[2];
} UnkStruct_02085af0;

typedef struct UnkStruct_020131fc {
    /* 0x00 */ u8 mUnk_00;
    /* 0x01 */ u8 mUnk_01;
    /* 0x02 */ u16 mUnk_02;
} UnkStruct_020131fc;

extern ScreenTransitionHolder gScreenTransitionHolder;
extern s32 gLoopProcNumber;
extern u32 OSi_MainExArenaEnabled;
extern u8 data_027e0000[];
extern u32 data_02085aa4;
extern void (*data_02039968)(void *a, s32 b);
extern void (*data_02039970[3])(void *a, s32 b);
extern u8 gCurrentGroup;
extern u8 gCurrentSubgroup;
extern s32 data_02085a84;
extern s32 gCurrentSlot;
extern const char data_02026258[];

#ifdef __cplusplus
extern "C" {
#endif
u32 OS_GetProcMode(void);
u32 OS_GetDTCMAddress(void);
void func_02006444(u32 a);
void func_02006674(s32 a);
u32 AdvanceRandomAndCount(void);
void SetCoinCount(s32 a, u32 b);
void SetScore(s32 a, u32 b);
void func_020201c8(s32 a, s8 b);
void func_02020250(s32 a, u32 b);
u32 GetCoinCount(s32 a);
u32 GetScore(s32 a);
s32 func_020201b8(s32 a);
u32 func_02020240(s32 a);
#ifdef __cplusplus
}
#endif

void SetSlotCount(u32 a);
void func_02020290(u32 a);
void SetSlotCharacter(s32 a, u32 b);

void PrintHaltScreenInfo(void);
void PrintStackDumpToSubMap(void);
void PrintMemoryWordsToMap(u16 *a, u32 b, u32 c);
BOOL IsRangeInRamOrDtcm(u32 a, u32 b);
void PrintFormattedToMapWithBits(MapTextBits *a, u16 *b, const char *c, ...);
void PrintStringToMapWithBits(MapTextBits *a, u16 *b, const char *c);
void PrintFormattedToMap(u16 *a, u16 b, const char *c, char *d);
void PrintStringToMap(u16 *a, u16 b, const char *c);
void WriteMapEntry(u16 *a, u16 b, s8 c);
void func_020064a0(void);
void func_0200658c(void);
void func_02006690(void);
void func_020066f8(void);
void func_02006740(void);
BOOL func_02006790(void);
void func_020067dc(u32 a);
void func_020067f8(UnkStruct_02085aa4 *a, BOOL b);
void func_02006848(UnkStruct_02085aa4 *a);
void func_02006864(void);
s32 func_02006868(u32 a);
void func_020068f0(u32 a);
void func_02006918(void);
void func_0200696c(u32 param_1, s32 param_2, u8 param_3, u8 param_4, u8 param_5, u8 param_6, u8 param_7, u8 param_8,
                   u8 param_9, u8 param_10, u8 param_11, u8 param_12, u32 param_13, u32 param_14, u32 param_15,
                   u32 param_16, u32 param_17);
