#include "power_management_commands_9.h"

// Callback of the blocking commands: stores the result through arg.
void PMi_DummyCallback(u32 result, void *arg) {
    *(u32 *) arg = result;
}
