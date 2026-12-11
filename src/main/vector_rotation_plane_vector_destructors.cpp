#include "types.h"

extern "C" {
extern u8 _ZTV6Vector[];
extern u8 _ZTV8Rotation[];
extern u8 _ZTV11PlaneVector[];
void _ZdlPv(void);

asm void _ZN6VectorD0Ev(void) {
    stmfd sp!, {r4, lr}
    ldr r1, =_ZTV6Vector + 8
    mov r4, r0
    str r1, [r4]
    bl _ZdlPv
    mov r0, r4
    ldmfd sp!, {r4, pc}
}

asm void _ZN8RotationD0Ev(void) {
    stmfd sp!, {r4, lr}
    ldr r1, =_ZTV8Rotation + 8
    mov r4, r0
    str r1, [r4]
    bl _ZdlPv
    mov r0, r4
    ldmfd sp!, {r4, pc}
}

asm void _ZN11PlaneVectorD0Ev(void) {
    stmfd sp!, {r4, lr}
    ldr r1, =_ZTV11PlaneVector + 8
    mov r4, r0
    str r1, [r4]
    bl _ZdlPv
    mov r0, r4
    ldmfd sp!, {r4, pc}
}
}
