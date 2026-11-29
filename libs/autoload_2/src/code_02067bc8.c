#include "code_02067bc8.h"
#include "code_01ffa438.h"

extern SNDCommand *data_02094610;
extern SNDCommand *data_02094620;

SNDCommand *AllocCommand(void) {
    u32 s = OS_DisableInterrupts();
    SNDCommand *c = data_02094610;
    SNDCommand *n;

    if (c == 0) {
        OS_RestoreInterrupts(s);
        return 0;
    }
    n = c->mNext;
    data_02094610 = n;
    if (n == 0) {
        data_02094620 = 0;
    }
    OS_RestoreInterrupts(s);
    return c;
}
