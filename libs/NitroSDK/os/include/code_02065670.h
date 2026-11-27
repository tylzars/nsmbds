#pragma once

#include "types.h"
#include "code_01ff8378.h"
#include "code_0206f53c.h"

#ifdef __cplusplus
extern "C" {
#endif

#define HW_CHECK_DEBUGGER_SW ((u16 *) 0x027ffc10)

#define HW_CHECK_DEBUGGER_BUF1 ((u16 *) 0x027ff814)

#define HW_CHECK_DEBUGGER_BUF2 ((u16 *) 0x027ffc14)

u32 OSi_IsRunOnDebugger(void);
u32 OSi_GetDeviceType(void);

#ifdef __cplusplus
}
#endif
