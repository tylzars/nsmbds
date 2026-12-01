#include "code_01ff8f20.h"
#include "code_02066e98.h"

void func_01ff9010(void);
void func_01ff9144(void);

// non-matching: returns are pop {r4, r5, r6, lr} then bx lr, not pop {r4, r5, r6, pc}; size 0xf4 vs 0xf0
void func_01ff8f20(u32 a, const void *b, u32 c) {
    Unk02092bb0 *d;
    u32 e;

    d = data_02092bb0;
    if (d != 0) {
        if (data_02092bb4 != 0 && d->mUnk_00 + 1 + c <= 0xc0) {
            e = d->mUnk_00;
            d->mUnk_00 = e + 1;
            data_02092bb0->mUnk_04[e] = a;
            if (c == 0) {
                return;
            }
            func_02066f28(b, &data_02092bb0->mUnk_04[data_02092bb0->mUnk_00], c * 4);
            data_02092bb0->mUnk_00 += c;
            return;
        }
        if (d->mUnk_00 != 0) {
            func_01ff9010();
        } else if (data_02092bb4 != 0) {
            func_01ff9144();
        }
    } else if (data_02092bb4 != 0) {
        func_01ff9144();
    }
    reg_G3X_GXFIFO = a;
    func_02066ec4(b, (void *) &reg_G3X_GXFIFO, c * 4);
}
