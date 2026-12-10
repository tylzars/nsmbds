#pragma once

#include "types.h"

typedef struct OSThread OSThread;
typedef struct OSThreadInfo OSThreadInfo;

extern u32 sSubBGExtPltt;
extern u32 data_020942b0;
extern OSThread **data_020942ac;
extern void (*data_020942a8)(OSThread *, OSThread *);
extern u32 OSi_ThreadIdCount;
extern u32 OSi_RescheduleCount;
extern u8 *OSi_StackForDestructor;
extern u32 data_02094298;
extern s32 data_02094294;
extern u32 sTexLCDCBlk2;
extern u32 sTex;
extern u32 data_02094288;
extern u32 data_02094284;
extern u32 sTexPltt;
extern u32 sTexLCDCBlk1;
extern u32 sBGExtPltt;
extern u32 data_02094274;
extern u32 data_02094270;
extern u32 sOBJExtPltt;
extern u32 data_02094268;
extern OSThreadInfo data_020942b4;
extern OSThread OSi_IdleThread;
