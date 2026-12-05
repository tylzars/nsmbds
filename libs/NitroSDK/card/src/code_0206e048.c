#include "code_0206e048.h"

void func_020045ec(void);
u32 CARD_IsEnabled(void);

// Ends in func_020045ec unless card access is enabled.
void CARD_CheckEnabled(void) {
    if (CARD_IsEnabled() != 0) {
        return;
    }
    func_020045ec();
}
