#include "code_0206f37c.h"

u32 PM_ForceToPowerOff(void);
void func_020045ec(void);
void func_0206f2a8(u32 data, s32 wait);

void CARD_TerminateForPulledOut(void) {
    if (((s32) (*HW_BUTTON_XY_BUF & PAD_DETECT_FOLD_MASK)) >> 15 != 0) {
        PM_ForceToPowerOff();
    }
    func_0206f2a8(1, 1);
    func_020045ec();
}
