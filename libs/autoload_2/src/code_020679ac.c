#include "code_020679ac.h"
#include "code_02067510.h"

void SND_SetPlayerGlobalVariable(u32 a, u32 b) {
    PushCommand_impl(11, a, b, 0, 0);
}
