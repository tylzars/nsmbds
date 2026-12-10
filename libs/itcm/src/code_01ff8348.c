#include "code_01ff8348.h"
#include "code_01ff825c.h"

void OSi_IrqTimer2(void) {
    OSi_IrqCallback(6);
}

void OSi_IrqTimer1(void) {
    OSi_IrqCallback(5);
}
