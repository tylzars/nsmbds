#include "code_0207ff0c.h"
#include "code_0207ffb4.h"
#include "code_0204baf0.h"

void __cxa_vec_delete(void *a, u32 b, u32 c, void (*d)(void *)) {
    if (a == NULL) {
        return;
    }
    if (d != NULL) {
        CallOnArrayElementsReverse(a, ((u32 *) a)[-1], b, d);
    }
    ForwardFreeToCurrentHeap(a - c);
}
