#include "code_0206d66c.h"

// Callback of the blocking commands: stores the result through arg.
void PMi_DummyCallback(u32 result, void *arg) {
    *(u32 *) arg = result;
}
