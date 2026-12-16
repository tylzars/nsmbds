#include "code_020442dc.h"
#include "model_texture_bind_3.h"
#include "code_0207cddc.h"

void SetRandomSeed(void *state, u32 seed) {
    *(u32 *) state = seed;
}

u32 ComputeLowEntropySeed(void) {
    LowEntropyData entropy;
    u32 hashWords[5];
    u32 seed;
    u32 i;

    OS_GetLowEntropyData(&entropy);
    ComputeHashDigest(hashWords, &entropy, 32);
    seed = 0;
    for (i = 0; i < 5; i++) {
        seed ^= hashWords[i];
    }
    return seed;
}
