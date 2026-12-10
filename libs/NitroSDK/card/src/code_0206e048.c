#include "code_0206e048.h"
#include "code_0206e074.h"

void HaltWithRegisters(void);

// Ends in HaltWithRegisters unless card access is enabled.
void CARD_CheckEnabled(void) {
    if (CARD_IsEnabled() != 0) {
        return;
    }
    HaltWithRegisters();
}
