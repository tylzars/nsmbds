#include "code_01ff8318.h"
#include "code_01ff825c.h"

void OSi_IrqTimer0(void) {
    OSi_IrqCallback(4);
}

void OSi_IrqDma3(void) {
    OSi_IrqCallback(3);
}

void OSi_IrqDma2(void) {
    OSi_IrqCallback(2);
}
