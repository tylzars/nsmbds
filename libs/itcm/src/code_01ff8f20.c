#include "code_01ff8f20.h"

void func_01ff9010(void);
void func_01ff9144(void);
void func_02066ec4(const void *a, void *b, u32 c);
void func_02066f28(const void *a, void *b, u32 c);

// non-matching: d in lr and the data_02092bb4 load in ip kept for the later cmp ip, #0, not d in ip and ldr r0, [r0] repeated before cmp r0, #0; returns are pop {r4, r5, r6, lr} then bx lr, not pop {r4, r5, r6, pc}; size 0xf4 vs 0xf0
void func_01ff8f20(u32 a, const void *b, u32 c) {
    Unk02092bb0 *d;
    u32 e;

    d = data_02092bb0;
    if (d != 0) {
        if (data_02092bb4 != 0 && d->mUnk_0 + 1 + c <= 0xc0) {
            e = d->mUnk_0;
            d->mUnk_0 = e + 1;
            data_02092bb0->mUnk_4[e] = a;
            if (c == 0) {
                return;
            }
            func_02066f28(b, &data_02092bb0->mUnk_4[data_02092bb0->mUnk_0], c * 4);
            data_02092bb0->mUnk_0 += c;
            return;
        }
        if (d->mUnk_0 != 0) {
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
