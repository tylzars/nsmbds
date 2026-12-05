#pragma once

#include "types.h"
#include "code_02060e68.h"

#ifdef __cplusplus
extern "C" {
#endif

u32 func_02060f04(void);
u32 func_02060f14(void);
u32 GX_GetBankForTex(void);
u32 func_02060f34(void);
u32 func_02060f5c(void);
u32 func_02060f84(void);
u32 func_02060f98(void);
u32 func_02060fac(void);
u32 func_02060fc0(void);
u32 func_02060fd4(void);
u32 func_02060fe8(void);
u32 func_02060ffc(void);
u32 func_02061010(void);
u32 func_02061034(void);
u32 func_02061058(void);
u32 func_0206106c(void);
u32 disableBankForX_(u16 *a);
u32 func_02061164(void);
u32 func_0206118c(void);
u32 func_020611b4(void);
u32 func_020611c8(void);
u32 func_020611dc(void);
u32 func_020611f0(void);
u32 func_02061204(void);
u32 func_02061218(void);
u32 func_0206123c(void);
u32 func_02061260(void);
u32 func_02061274(void);
u32 resetBankForX_(u16 *a);
void GX_SetBankForSubBGExtPltt(s32 a);
void GX_SetBankForSubOBJ(s32 a);
void GX_SetBankForSubBG(s32 a);
void GX_SetBankForLCDC(u32 a);
void GX_SetBankForTexPltt(s32 a);
void GX_SetBankForTex(s32 a);
void GX_SetBankForOBJExtPltt(s32 a);
void GX_SetBankForBGExtPltt(s32 a);
void GX_SetBankForOBJ(s32 a);

#ifdef __cplusplus
}
#endif
