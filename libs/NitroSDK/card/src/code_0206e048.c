#include "code_0206e048.h"

void func_020045ec(void);
u32 func_0206e074(void);

// Ends in func_020045ec unless card access is enabled.
void CARD_CheckEnabled(void) {
    if (func_0206e074() != 0) {
        return;
    }
    func_020045ec();
}
