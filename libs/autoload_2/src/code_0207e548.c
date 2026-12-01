#include "code_0207e548.h"
#include "code_0207e74c.h"

// non-matching: size: blx call through c with no loads from a; 28 bytes smaller (no ldr of r4-fp, sp, ip
// from a and no sub sp, sp, ip, no mov pc, r2)
void func_0207e548(Unk0207e614 *a, Unk0207e614F *b, u32 c) {
    ((void (*)(void)) c)();
}

// non-matching: size, frame: no str of r4-fp, sp and lr into a #112 frame (sub sp, sp, #112) and no b to the callee; the
// store of 0 to three words and the call with the address of the local are present; 36 bytes smaller
void func_0207e578(void) {
    Unk0207e614 s;

    s.mUnk_00 = 0;
    s.mUnk_04 = 0;
    s.mUnk_08 = 0;
    func_0207e954(&s);
}
