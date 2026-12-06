#include "code_0206f37c.h"
#include "code_0206f010.h"
#include "registers.h"

u32 PM_ForceToPowerOff(void);
void HaltWithRegisters(void);

void CARD_TerminateForPulledOut(void) {
    if (((s32) (*HW_BUTTON_XY_BUF & PAD_DETECT_FOLD_MASK)) >> 15 != 0) {
        PM_ForceToPowerOff();
    }
    CARDi_SendtoPxi(1, 1);
    HaltWithRegisters();
}
