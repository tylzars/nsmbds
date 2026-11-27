#include "main/code_02023f04.h"

void func_02023f5c(void) {
    u32 a = func_01ffa9a0() << 16;
    a |= func_01ffa9a0();
    func_02044308(data_0208b5e8, a);
}

void func_02023f04(u32 a) {
    data_02088bdc.mUnk_344 = a;
    switch (a) {
    case 0:
        func_02023868(1);
        break;
    case 1:
        func_02023868(2);
        break;
    default:
        func_02023868(0);
        break;
    }
}
