#include "code_0205d1b0.h"
#include "code_02067510.h"
#include "code_02067df4.h"

extern s32 data_02092bc4;
extern s8 data_02092bbc;
extern s32 data_02092bc0;
extern Unk02092bc8 data_02092bc8;
extern Unk02092bc8 data_02092bd4;
extern u32 data_02092be0;
extern u32 data_02092be4;
extern u32 data_02092be8;
extern u8 data_02092bf8[];
extern Unk02093044 data_02093044[];

extern void func_0205d1a4(void);
extern void func_0205e318(void);
extern u32 func_02067db4(void);
extern void SND_FlushCommand(u32 a);
extern const void *SND_RecvCommandReply(u32 flags);
extern void func_0205d8d4(void);
extern void func_0205e7bc(void);
extern void func_0206054c(void);
extern void func_02067b34(void);
extern void func_0206cad4(Unk02092bc8 *a);
extern void func_0206cabc(Unk02092bc8 *a);
extern void func_0205e858(void);
extern void func_0205da40(void);
extern void func_02055b08(void *a, void *b);
extern void func_0205d644(void *a, void *b);
extern void func_0205d5e8(void *a);
extern void func_0205f444(s32 a);

void func_0205d460(Unk0205d460 *a) {
    Unk0205d460N *n;

    if (a->mUnk_08 == 0) {
        return;
    }
    func_0205f444(a->mUnk_08);
    n = a->mUnk_0c;
    if (n != NULL) {
        n->mUnk_08 = 0;
        return;
    }
    func_02055b08(data_02093044[a->mUnk_10].mUnk_0c, a);
}

void func_0205d400(Unk0205d400 *a, u32 b) {
    void *p;

    p = a->mUnk_04;
    if (p != NULL) {
        func_02055b08(p, a);
        a->mUnk_04 = NULL;
    }
    func_02055b08(data_02092bf8, a);
    a->mUnk_3d = b;
    if (p != NULL) {
        func_0205d644(p, a);
    }
    func_0205d5e8(a);
}

BOOL func_0205d3b8(u32 a) {
    if (a == 0) {
        return TRUE;
    }
    if (a & data_02092be8) {
        return FALSE;
    }
    SND_LockChannel(a, 0);
    data_02092be8 |= a;
    return TRUE;
}

void func_0205d388(u32 a) {
    if (a == 0) {
        return;
    }
    SND_UnlockChannel(a, 0);
    data_02092be8 &= ~a;
}

BOOL func_0205d364(u32 a) {
    if (a & data_02092be0) {
        return FALSE;
    }
    data_02092be0 |= a;
    return TRUE;
}

void func_0205d348(u32 a) {
    data_02092be0 &= ~a;
}

s32 func_0205d304(void) {
    s32 i;
    u32 m;

    m = 1;
    for (i = 0; i < 8; i++) {
        if (!(data_02092be4 & m)) {
            data_02092be4 |= m;
            return i;
        }
        m <<= 1;
    }
    return -1;
}

void func_0205d2e4(s32 a) {
    data_02092be4 &= ~(1 << a);
}

void func_0205d2b8(void) {
    data_02092be8 = 0;
    data_02092be0 = 0;
    data_02092be4 = 0;
}

void func_0205d218(void) {
    if (data_02092bc4 != 0) {
        return;
    }
    data_02092bc4 = 1;
    func_02067b34();
    data_02092bc8.mUnk_00 = func_0205d1b0;
    data_02092bc8.mUnk_04 = 0;
    data_02092bd4.mUnk_00 = func_0205d1a4;
    data_02092bd4.mUnk_04 = 0;
    func_0206cad4(&data_02092bc8);
    func_0206cabc(&data_02092bd4);
    func_0205d2b8();
    func_0205e858();
    func_0205da40();
    data_02092bbc = -1;
    data_02092bc0 = 1;
}

void func_0205d1e8(void) {
    while (SND_RecvCommandReply(0) != NULL) {
    }
    func_0205d8d4();
    func_0205e7bc();
    func_0206054c();
    SND_FlushCommand(0);
}

void func_0205d1b0(void) {
    u32 t;

    func_0205e318();
    SND_StopTimer(0, 0, 0, 0);
    t = func_02067db4();
    SND_FlushCommand(1);
    SND_WaitForCommandProc(t);
}
