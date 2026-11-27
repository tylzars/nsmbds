#include "code_020797ec.h"
#include "code_02077340.h"

extern Unk02098048 *data_02098048;

void func_020797ec(Unk020797ec *a) {
    if (a->mUnk_02 != 0) {
        return;
    }
    switch (a->mUnk_04) {
        case 7:
        case 9:
            break;
        case 21:
            data_02098048->mUnk_51c(9, a);
            break;
        case 25:
        case 26:
            break;
    }
}
