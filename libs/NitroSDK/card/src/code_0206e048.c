#include "code_0206e048.h"

void HaltWithRegisters(void);
u32 CARD_IsEnabled(void);

// Ends in HaltWithRegisters unless card access is enabled.
void CARD_CheckEnabled(void) {
    if (CARD_IsEnabled() != 0) {
        return;
    }
    HaltWithRegisters();
}
