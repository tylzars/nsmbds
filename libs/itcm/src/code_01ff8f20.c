#include "code_01ff8f20.h"
#include "code_02066e98.h"

void func_01ff9010(void);
void func_01ff9144(void);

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
            MIi_CpuCopyFast(b, &data_02092bb0->mUnk_04[data_02092bb0->mUnk_00], c * 4);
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
    MIi_CpuSend32(b, (void *) &reg_G3X_GXFIFO, c * 4);
}
