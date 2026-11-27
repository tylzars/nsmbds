#include "code_020662d4.h"

extern void func_020662e8(void);
extern void func_02066378(void);

// non-matching: sub sp, sp, #4 and add sp, sp, #4 around the two calls, ldmfd sp!, {pc}, not ldmfd sp!, {lr} then bx lr; size 0x18 vs 0x14
void func_020662d4(void) {
    func_020662e8();
    func_02066378();
}
