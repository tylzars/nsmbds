#include "card_removal_handling.h"
#include "code_0206f010.h"
#include "registers.h"
#include "power_management_commands_3.h"

#include "main/halt_with_registers.h"

void CARD_TerminateForPulledOut(void) {
    if (((s32) (*HW_BUTTON_XY_BUF & PAD_DETECT_FOLD_MASK)) >> 15 != 0) {
        PM_ForceToPowerOff();
    }
    CARDi_SendtoPxi(1, 1);
    HaltWithRegisters();
}
