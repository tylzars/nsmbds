#include "ov130/code_021226e0_ov130.h"
#include "main/code_02008a6c.h"
#include "main/code_0200da60.h"
#include "main/code_020017bc.h"
#include "main/code_020018ec.h"
#include "main/code_02010094.h"
#include "main/code_02012638.h"
#include "main/code_020132a0.h"
#include "main/code_0201f2e0.h"
#include "main/code_020236bc.h"
#include "main/code_02023f80.h"
#include "main/code_02024f1c.h"
#include "code_0204430c.h"
#include "autoload_2/code_02043380.h"
#include "code_0205d1b0.h"
#include "code_0205f7fc.h"
#include "code_0206054c.h"
#include "code_02067e84.h"
#include "ov130/code_02123944_ov130.h"
#include "ov130/code_02123c78_ov130.h"
#include "main/code_0202509c.h"
#include "main/code_02021108.h"
#include "main/code_02005eb0.h"
#include "main/code_020204d0.h"
#include "main/code_02009560.h"
#include "main/unk_types.h"
#include "autoload_2/code_02043fe0.h"
#include "code_01ff8f20.h"
#include "code_01ffc968.h"
#include "code_02059220.h"
#include "code_0205a050.h"
#include "code_0205a70c.h"
#include "code_02057ba8.h"
#include "code_02057ec0.h"
#include "code_0204baf0.h"
#include "ov130/code_021251b0_ov130.h"
#include "main/code_02018fb8.h"
#include "code_01ff8be0.h"
#include "code_02066e98.h"
#include "code_02057b8c.h"
#include "code_020580c4.h"
#include "main/code_0200bed4.h"
#include "ov000/code_020b16a0.h"
#include "ov000/code_020986e0.h"
#include "main/code_0200a234.h"
#include "code_0207d1b8.h"
#include "ov130/code_02124a70_ov130.h"

inline UnkStruct_0203d2d0::~UnkStruct_0203d2d0() {}

s32 func_ov130_02125b4c(Unk020247c8 *a, s32 *b, s32 *c) {
    u32 *d = (u32 *) c;
    u16 v1 = d[0] >> 4;
    u16 v2 = d[1] >> 4;
    u16 v3 = d[2] >> 4;
    u16 v4 = d[3] >> 4;
    s32 n = *b;
    for (s32 i = 0; i < n; i = (s32) (i + 4)) {
        Unk020247c8 *p = &a[i];
        if (v1 == p[0].mUnk_06 && v2 == p[1].mUnk_06 && v3 == p[2].mUnk_06 && v4 == p[3].mUnk_06) {
            return i >> 2;
        }
    }

    if (n >= 128) {
        return -1;
    }
    Unk020247c8 *p = &a[n];
    p[0].mUnk_06 = c[0] >> 4;
    p[1].mUnk_06 = c[1] >> 4;
    p[2].mUnk_06 = c[2] >> 4;
    p[3].mUnk_06 = c[3] >> 4;
    s32 v5 = *b;
    *b = v5 + 4;
    return v5 >> 2;
}

UnkStruct_02125ae8::UnkStruct_02125ae8() {}

UnkStruct_02125ae8::~UnkStruct_02125ae8() {}
