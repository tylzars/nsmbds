#include "code_01ff8348.h"

void OSi_IrqCallback(int index);

void OSi_IrqTimer2(void) {
    OSi_IrqCallback(6);
}

void OSi_IrqTimer1(void) {
    OSi_IrqCallback(5);
}
