#include "code_0207fcd4.h"
#include "code_0207ff00.h"

void (*data_02085864)(void) = func_0207ff00;
Unk0207fec0 *data_020986cc;

BOOL func_0207fcd4(const u8 *a, const u8 *b, u32 *c) {
    const u8 *p;
    u32 n;
    u32 e;
    u32 d;

    p = b;
    *c = 0;
    if (b == NULL) {
        return TRUE;
    }
    if (*p == 'P') {
        p++;
        if (*p == 'V') {
            p++;
        }
        if (*p == 'K') {
            p++;
        }
        if (*p == 'v') {
            if (*a == 'P' || *a == '*') {
                return TRUE;
            }
        }
        p = b;
    }
    switch (*(u8 *) a) {
        case '!':
        case '*':
            e = a[0];
            d = p[0];
            p++;
            a++;
            if (e != d) {
                return FALSE;
            }
            for (;;) {
                if (*a == *p++) {
                    if (*a++ == '!') {
                        for (n = 0; *a != '!';) {
                            n = n * 10 + *a++ - '0';
                        }
                        *c = n;
                        return TRUE;
                    }
                } else {
                    while (*a++ != '!') {
                    }
                    while (*a++ != '!') {
                    }
                    if (*a == 0) {
                        return FALSE;
                    }
                    p = b + 1;
                }
            }
    }
    while ((*a == 'P' || *a == 'R') && *a == *p) {
        a++;
        p++;
        if (*p == 'K') {
            if (*a == 'K') {
                a++;
            }
            p++;
        }
        if (*a == 'K') {
            return FALSE;
        }
        if (*p == 'V') {
            if (*a == 'V') {
                a++;
            }
            p++;
        }
        if (*a == 'V') {
            return FALSE;
        }
    }
    for (; *a == *p; a++, p++) {
        if (*a == 0) {
            return TRUE;
        }
    }
    return FALSE;
}

void __register_global_object(u32 a, u32 b, Unk0207fec0 *c) {
    c->mUnk_00 = data_020986cc;
    c->mUnk_04 = b;
    c->mUnk_08 = a;
    data_020986cc = c;
}

void CTRDG_EraseAgbFlashChip(void) {
    data_02085864();
}
