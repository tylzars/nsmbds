#include "code_020801c4.h"
#include "code_0207fcd4.h"

extern "C" void CallOnRangeBackwards(u32 a, u32 b, u32 c, void (*d)(u32)) {
    try {
        if (b > a) {
            do {
                b -= c;
                d(b);
            } while (b > a);
        }
    } catch (...) {
        CTRDG_EraseAgbFlashChip();
    }
}
