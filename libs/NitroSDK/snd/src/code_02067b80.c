#include "code_02067b80.h"

OSIntrMode OS_DisableInterrupts(void);
OSIntrMode OS_RestoreInterrupts(OSIntrMode state);
u32 func_01ffa6b8(void);

// Returns 1 unless the port at 0x04fff200 does not answer.
u32 IsCommandAvailable(void) {
    u32 enabled;
    u32 value;

    if (func_01ffa6b8() == 0) {
        return 1;
    }
    enabled = OS_DisableInterrupts();
    reg_EMU_PORT = 0x10;
    value = reg_EMU_PORT;
    OS_RestoreInterrupts(enabled);
    return value != 0;
}
