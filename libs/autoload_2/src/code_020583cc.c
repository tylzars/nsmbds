#include "code_020583cc.h"

BOOL func_020583cc(void *a, NNSG3dAnmObj *b, u32 c) {
    BOOL d;
    u16 e;

    d = 0;
    do {
        e = b->mMapData[c];
        if ((e & 0x100) != 0) {
            b->mFuncAnm(a, b, e & 0xff);
            d = 1;
        }
        b = b->mNext;
    } while (b != 0);
    return d;
}
