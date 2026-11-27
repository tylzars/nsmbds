#include "code_01ff8548.h"
#include "code_01ff8160.h"

u32 OS_DisableInterrupts(void);
void OS_RestoreInterrupts(u32 a);
u32 func_01ffa6a0(void);

void func_01ff8714(Unk01ff85c8 *a) {
    a->mUnk_00 = 0;
}

Unk01ff8548 *func_01ff86e8(void) {
    Unk01ff8548 *a;

    a = data_020942b4.mUnk_08;
    while (a != 0 && a->mUnk_64 != 1) {
        a = a->mUnk_68;
    }
    return a;
}

void func_01ff85fc(void) {
    Unk01ff8548 *a;
    Unk01ff8548 *b;
    Unk020942b4 *c;

    c = &data_020942b4;
    if (data_020942a0 != 0) {
        return;
    }
    if (c->mUnk_02 != 0 || func_01ffa6a0() == 18) {
        c->mUnk_00 = 1;
        return;
    }
    a = data_020942ac->mUnk_0;
    b = func_01ff86e8();
    if (a == b) {
        return;
    }
    if (b == 0) {
        return;
    }
    if (a->mUnk_64 != 2) {
        if (func_01ff81dc((u8 *) a) != 0) {
            return;
        }
    }
    if (data_020942a8 != 0) {
        data_020942a8(a, b);
    }
    if (c->mUnk_0c != 0) {
        c->mUnk_0c(a, b);
    }
    data_020942b4.mUnk_04 = b;
    func_01ff8164((u8 *) b);
}

Unk01ff8548 *func_01ff85c8(Unk01ff85c8 *a) {
    Unk01ff8548 *b;
    Unk01ff8548 *c;

    b = a->mUnk_00;
    if (b != 0) {
        c = b->mUnk_80;
        a->mUnk_00 = c;
        if (c != 0) {
            c->mUnk_7c = 0;
        } else {
            a->mUnk_04 = 0;
            b->mUnk_78 = 0;
        }
    }
    return b;
}

void OS_WakeupThread(Unk01ff85c8 *a) {
    u32 b;
    Unk01ff8548 *c;

    b = OS_DisableInterrupts();
    if (a->mUnk_00 != 0) {
        while (a->mUnk_00 != 0) {
            c = func_01ff85c8(a);
            c->mUnk_64 = 1;
            c->mUnk_78 = 0;
            c->mUnk_7c = c->mUnk_80 = 0;
        }
        a->mUnk_04 = 0;
        a->mUnk_00 = a->mUnk_04;
        func_01ff85fc();
    }
    OS_RestoreInterrupts(b);
}
