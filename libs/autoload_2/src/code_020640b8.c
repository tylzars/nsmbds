#include "code_020640b8.h"
#include "code_0206f53c.h"

extern s32 func_020641e0(u16 a, OSLockWord *b, void *c);
extern s32 func_02064280(u16 a, OSLockWord *b, void *c);
extern void OSi_FreeCardBus(void);
extern void OSi_AllocateCardBus(void);

s32 func_020640d4(u16 a) {
    return func_02064280(a, &((OSSystemWork *) 0x027ffc00)->mLockCard, OSi_AllocateCardBus);
}

s32 func_020640b8(u16 a) {
    return func_020641e0(a, &((OSSystemWork *) 0x027ffc00)->mLockCard, OSi_FreeCardBus);
}
