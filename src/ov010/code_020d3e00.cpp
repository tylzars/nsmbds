#include "ov010/code_020d3e00.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

void UnkStruct_020d0be4::func_ov010_020d3e00() {
    UnkStruct_02039208 a;
    a.mUnk_04 = mUnk_5c.mUnk_04;
    a.mUnk_08 = mUnk_5c.mUnk_08;
    a.mUnk_0c = mUnk_5c.mUnk_0c;
    a.mUnk_08 += 0x8000;
    a.mUnk_0c = 0x200000;
    func_02022b64(0x76, &a);
    func_02022b64(0x77, &a);
    func_02022b64(0x78, &a);
    func_02012398(0x7c, (Unk02012038 *) &mUnk_5c);
    func_0204d08c((Unk0204ccec *) this);
}

// non-matching: sub sp, sp, #8 at entry and add sp, sp, #8 before the return, not sub sp, sp, #24 and add sp, sp, #24;
// the b at +0xa0 targets +0x244, not +0x260; 3 words differ (first +0x4)
BOOL UnkStruct_020d0be4::func_ov010_020d3e88() {
    if (mUnk_5cd == 0) {
        mUnk_5cd++;
        mUnk_e0 = 0;
        mUnk_e4 = -0x8000;
        mUnk_e8 = 0;
        mUnk_bc = -0x280;
        mUnk_d0 = 0;
        mUnk_d4 = 0;
        mUnk_59e = 0;
        mUnk_5a6 = 0x40;
        mUnk_5a8 = 0;
        mUnk_5c1 = 1;
        mUnk_530[0] = 0xc0000400;
        mUnk_530[1] = 0;
        mUnk_530[2] = 0;
        ((UnkStruct_020abcfc *) &mUnk_1d0)
            ->func_ov000_020ab010((s32) this, (Unk020abcfcB *) mUnk_530, (Unk020abcfcB *) data_ov010_02121508,
                                  (Unk020abcfcB *) data_ov010_0212152c, 0);
        mUnk_238 = mUnk_5c.mUnk_04;
    } else if (mUnk_59e == 0) {
        if (mUnk_58c == 0) {
            mUnk_5c.mUnk_04 = func_02020608(mUnk_578)->mUnk_5c.mUnk_04;
            mUnk_5c.mUnk_08 = -0x20000 - data_ov000_020cad94[mUnk_578];
        } else {
            mUnk_5c.mUnk_04 = mUnk_570 + data_ov000_020cae1c[mUnk_578];
        }
        if (mUnk_5a8 == 0) {
            if (mUnk_5a0 == 4) {
                mUnk_f0 += 0x80;
                if (mUnk_f0 >= 0xa00) {
                    mUnk_f0 = 0xa00;
                    mUnk_5a8 = 1;
                }
            } else {
                mUnk_f0 += 0x100;
                if (mUnk_f0 >= 0x1800) {
                    mUnk_f0 = 0x1800;
                    mUnk_5a8 = 1;
                }
            }
        } else {
            if (mUnk_5a0 == 4) {
                mUnk_f0 -= 0x80;
                if (mUnk_f0 <= 0x700) {
                    mUnk_f0 = 0x700;
                    mUnk_5a8 = 0;
                }
            } else {
                mUnk_f0 -= 0x100;
                if (mUnk_f0 <= 0x1000) {
                    mUnk_f0 = 0x1000;
                    mUnk_5a8 = 0;
                }
            }
        }
        mUnk_f4 = mUnk_f0;
        if (mUnk_5a6 != 0) {
            mUnk_5a6--;
        } else {
            if (mUnk_5a0 == 4) {
                mUnk_f0 = 0x700;
                mUnk_f4 = 0x700;
            } else {
                mUnk_f0 = 0x1000;
                mUnk_f4 = 0x1000;
            }
            mUnk_59e = 1;
            func_ov000_020a46bc((UnkStruct_020a4820 *) &mUnk_120);
        }
    } else {
        func_ov010_020d475c();
        ((UnkStruct_020986e0 *) this)->func_ov000_020a08a4();
        ((UnkStruct_020986e0 *) this)->func_ov000_0209c85c();
        func_ov010_020d410c();
        func_ov010_020d4b3c();
    }
    if (mUnk_5a0 == 4) {
        mUnk_3f8.mUnk_90.func_0201feb8();
    }
    return 1;
}

void UnkStruct_020d0be4::func_ov010_020d410c() {
    if (mUnk_5c1 == 0) {
        if (mUnk_5c.mUnk_08 - 0x10000 <= -data_ov000_020cad94[mUnk_578]) {
            mUnk_5c1 = 1;
        }
        return;
    }
    if (mUnk_5c1 == 1) {
        u32 v1 = mUnk_1d0.func_ov000_020a917c();
        if (((UnkStruct_020986e0 *) this)->func_ov000_0209c6d4(&mUnk_5c, -0x280) == 0) {
            mUnk_e4 = -0x8000;
        }
        BOOL v2;
        if (v1 & 0x400) {
            v2 = 0;
        } else {
            if (v1 != 0) {
                v2 = 0;
            } else {
                v2 = 1;
            }
        }
        if (v2) {
            mUnk_5c1 = 3;
            mUnk_530[0] = 0;
        } else {
            mUnk_5c1 = 2;
        }
        return;
    }
    if (mUnk_5c1 == 2) {
        u32 v1 = mUnk_1d0.func_ov000_020a917c();
        if (((UnkStruct_020986e0 *) this)->func_ov000_0209c6d4(&mUnk_5c, -0x280) == 0) {
            mUnk_e4 = -0x8000;
        }
        BOOL v2 = 0;
        if (v1 & 0x400) {
            v2 = 1;
        }
        if (v1 == 0) {
            v2 = 1;
        }
        if (v2) {
            mUnk_5c1 = 3;
            mUnk_530[0] = 0;
        }
        return;
    }
    if (mUnk_1d0.func_ov000_020a917c() != 0) {
        mUnk_d4 = 0;
        mUnk_bc = -0x300;
        func_ov010_020d4db4();
        u16 v3 = mUnk_5a0;
        if (v3 == 0 || v3 == 6 || v3 == 13) {
            func_ov010_020d4eb8(data_ov010_02124310);
        } else if (v3 == 2) {
            func_ov010_020d4eb8(data_ov010_021242d8);
        } else if (v3 == 4) {
            func_ov010_020d4eb8(data_ov010_021242f0);
            mUnk_59e = 2;
            mUnk_3f8.func_02019440(1, 0, 0x1000, 0);
            func_ov000_020a46bc((UnkStruct_020a4820 *) &mUnk_120);
        } else {
            func_ov010_020d4eb8(data_ov010_021242f8);
        }
    }
    if (((UnkStruct_020986e0 *) this)->func_ov000_0209c6d4(&mUnk_5c, -0x280) == 0) {
        mUnk_e4 = -0x8000;
    }
}

BOOL UnkStruct_020d0be4::func_ov010_020d4340() {
    ((UnkStruct_020986e0 *) this)->func_ov000_020a0a70();
    if (mUnk_5c.mUnk_08 <= mUnk_568) {
        mUnk_5c.mUnk_08 = mUnk_568;
        func_ov010_020d43f4();
        if (mUnk_57c != 3) {
            func_ov000_020a46bc((UnkStruct_020a4820 *) &mUnk_120);
        }
    }
    func_ov010_020d4b3c();
    return 1;
}

// non-matching: ldr r0, [r4, #1384], sub r0, r0, #32768 and ldr r1, [r4, #100], cmp r1, r0, not ldr r1, [r4, #1384],
// sub r1, r1, #32768 and ldr r0, [r4, #100], cmp r0, r1; 4 words differ (first +0xc)
BOOL UnkStruct_020d0be4::func_ov010_020d438c() {
    ((UnkStruct_020986e0 *) this)->func_ov000_020a0a70();
    if (mUnk_5c.mUnk_08 >= mUnk_568 - 0x8000) {
        if (mUnk_57c != 3) {
            func_ov000_020a46bc((UnkStruct_020a4820 *) &mUnk_120);
        }
        func_ov010_020d475c();
    }
    if (mUnk_5c.mUnk_08 >= mUnk_568) {
        mUnk_5c.mUnk_08 = mUnk_568;
        func_ov010_020d43f4();
    }
    func_ov010_020d4b3c();
    return 1;
}

void UnkStruct_020d0be4::func_ov010_020d43f4() {
    mUnk_e0 = 0x1000;
    mUnk_e4 = -0x8000;
    mUnk_e8 = 0;
    mUnk_bc = -0x300;
    mUnk_d4 = 0;
    mUnk_5c0 = 0;
    mUnk_5c9 = func_ov010_020d4504();
    func_ov010_020d4db4();
    u16 v1 = mUnk_5a0;
    if (v1 == 0 || v1 == 6 || v1 == 13) {
        func_ov010_020d4eb8(data_ov010_02124330);
    } else if (v1 == 2) {
        func_ov010_020d4eb8(data_ov010_02124328);
    } else if (v1 == 4) {
        func_ov010_020d4eb8(data_ov010_02124320);
        mUnk_59e = 2;
        mUnk_3f8.func_02019440(1, 0, 0x1000, 0);
    } else {
        func_ov010_020d4eb8(data_ov010_02124318);
    }
}

u8 UnkStruct_020d0be4::func_ov010_020d4504() {
    if (func_ov010_020d4530(0) == 5) {
        return 0;
    }
    return ((UnkStruct_020986e0 *) this)->func_ov000_02098798(0);
}

u16 func_ov010_020d4530(s32 a) {
    return data_ov000_020cad24[a];
}

void UnkStruct_020d0be4::func_ov010_020d4544() {
    if (mUnk_5a0 != 8) {
        return;
    }
    if (mUnk_584 == 0) {
        return;
    }
    if (mUnk_5b0 != 0) {
        mUnk_5b0--;
    }
    if (mUnk_5b0 != 0) {
        return;
    }
    mUnk_5b0 = 4;
    UnkStruct_02039208 a;
    u32 v1 = ((func_0200e6f4() & 0x7fff) * 14) >> 15;
    a.mUnk_04 = mUnk_5c.mUnk_04;
    a.mUnk_08 = mUnk_5c.mUnk_08;
    a.mUnk_0c = mUnk_5c.mUnk_0c;
    a.mUnk_04 += data_ov010_021215b0[v1];
    a.mUnk_08 += data_ov010_021215ec[v1] + 0x8000;
    func_ov010_020e657c(19, &a, -1);
}

void UnkStruct_020d0be4::func_ov010_020d462c() {
    if (mUnk_5ac == 0) {
        return;
    }
    if (mUnk_5aa != 0) {
        mUnk_5aa--;
    }
    if (mUnk_5aa == 0) {
        mUnk_5ac = 0;
    }
}

void UnkStruct_020d0be4::func_ov010_020d4664() {
    UnkStruct_02039208 v1 =
        ((UnkStruct_02039208(*)(UnkStruct_02039208 *, Vec3 *)) func_02045bdc)(&mUnk_5c, &mUnk_8c.mUnk_04);
    if (func_ov000_020a75cc(v1.mUnk_04, v1.mUnk_08) != 0) {
        UnkStruct_02039208 v2;
        v2.mUnk_04 = mUnk_5c.mUnk_04;
        v2.mUnk_08 = mUnk_5c.mUnk_08;
        v2.mUnk_0c = mUnk_5c.mUnk_0c;
        Unk020986e0B *v3 = &mUnk_8c;
        func_ov000_020a4658(&mUnk_120);
        mUnk_3e4 = 1;
        s32 v4 = 0;
        while (v4 < func_020202a0()) {
            Unk02020608 *v5 = func_02020608(v4);
            if (v5 != 0 && v5->mUnk_688 == (UnkStruct_020986e0 *) this) {
                func_ov011_0212bde0(v5, (UnkStruct_020986e0 *) this);
            }
            v4++;
        }
        VEC_Add((Vec3 *) ((u8 *) &v2 + 4), &v3->mUnk_04, (Vec3 *) ((u8 *) &v2 + 4));
        func_02022220(v2);
        func_02012398(0x7c, (Unk02012038 *) &mUnk_5c);
        ((UnkStruct_020986e0 *) this)->func_ov000_02099884(1);
    }
}

// non-matching: ldrsb [r0, #172] in r5 and mov r4, #0 in r4, not r4 and r5; first word of data_ov010_02124590 in r3 and
// ldr [r7, #2432] in r0, not r2 and r3; add r2, sp, #0 and mov r4, #1, not add r5, sp, #0 and mov ip, #1; ldr r1, [r7]
// before mov r0, r7 at +0x110, not after it; 42 words differ (first +0x34)
BOOL UnkStruct_020d0be4::func_ov010_020d475c() {
    Unk02020608 *v1 = mUnk_544;
    if (v1 != 0) {
        s8 v2 = mUnk_5cc;
        if (v2 != -1) {
            s8 v3 = v1->mUnk_7ac;
            Unk020d0be4Fn v4 = data_ov010_02124590;
            s32 v5 = 0;
            BOOL v8 = v4 == *(Unk020d0be4Fn *) ((u8 *) v1 + 0x980);
            if (v8) {
                v5 = 1;
            }
            if (*((u8 *) v1 + 0x7c2) != 0) {
                v5 = 1;
            }
            if (v3 != v1->mUnk_7ab) {
                v5 = 1;
            }
            if (v5 != 0) {
                mUnk_544 = 0;
                mUnk_5cc = -1;
                return 0;
            }
            s32 v7 = 0;
            u32 v6 = func_02020240(v2);
            if (mUnk_574 == 1) {
                func_ov011_0212b878(v1, 600);
                func_02012398(0x163, (Unk02012038 *) &mUnk_5c);
                v7 = 1;
            } else if (mUnk_574 == 7) {
                ((void (**)(Unk02020608 *)) v1->mUnk_00)[70](v1);
                v7 = 2;
            } else if (mUnk_574 == 5) {
                if (v3 == 3) {
                    func_ov010_020d4a70(v2, 5, v6);
                    v7 = 3;
                } else if (func_ov011_0212b9f8(v1, 3) != 0) {
                    v7 = 3;
                }
            } else if (mUnk_574 == 11) {
                if (v3 == 3 || v3 == 5) {
                    func_ov010_020d4a70(v2, 3, v6);
                    v7 = 3;
                } else if (func_ov011_0212b9f8(v1, 5) != 0) {
                    v7 = 1;
                }
            } else if (mUnk_5a0 == 1) {
                if (v3 == 3 || v3 == 5 || v3 == 2) {
                    func_ov010_020d4a70(v2, 2, v6);
                    v7 = 3;
                } else if (func_ov011_0212b9f8(v1, 2) != 0) {
                    v7 = 1;
                }
            } else if (mUnk_5a0 == 0) {
                if (v3 == 3 || v3 == 2 || v3 == 1 || v3 == 5) {
                    func_ov010_020d4a70(v2, 1, v6);
                    v7 = 3;
                } else if (func_ov011_0212b9f8(v1, 1) != 0) {
                    v7 = 1;
                }
            } else if (mUnk_574 == 25) {
                if ((u8) (s8) (v3 - 3) <= 1) {
                    func_ov010_020d4a70(v2, 4, v6);
                    v7 = 3;
                } else if (func_ov011_0212b9f8(v1, 4) != 0) {
                    func_ov011_0212bac8(v1);
                    v7 = 1;
                }
            }
            if (v7 != 0) {
                if (v7 != 3) {
                    if (v7 == 1) {
                        func_ov000_0209ab04(4, v2);
                    } else {
                        func_ov000_0209ab04(8, v2);
                    }
                }
                func_0204d08c((Unk0204ccec *) this);
                return 1;
            }
        }
    }
    return 0;
}

void UnkStruct_020d0be4::func_ov010_020d4a70(s32 a, u8 b, u32 c) {
    BOOL v1 = 0;
    if (c == 0) {
        v1 = 1;
    } else if (c == 3) {
        if ((u8) (b + 252) <= 1) {
            v1 = 1;
        }
    } else if (c == 4) {
        if (b == 3 || b == 5) {
            v1 = 1;
        }
    } else if (c == 2) {
        if ((u8) (b + 253) <= 2) {
            v1 = 1;
        }
    } else if (c == 1) {
        if (b != 1) {
            v1 = 1;
        }
    }
    if (v1) {
        func_ov000_020bffdc(a, b);
        return;
    }
    if (a == data_02085a7c) {
        func_02012398(0x17d, 0);
    }
    func_ov000_0209ab04(4, a);
}

void UnkStruct_020d0be4::func_ov010_020d4b3c() {
    if (mUnk_5a0 != 1) {
        return;
    }
    if (mUnk_598 != 0) {
        mUnk_598--;
    }
    if (mUnk_59a == 0) {
        if (mUnk_598 == 0) {
            mUnk_59a++;
        }
        return;
    }
    if (mUnk_59a == 1 || mUnk_59a == 5) {
        mUnk_f0 -= 164;
        mUnk_f4 += 164;
        if (mUnk_f4 >= 0x1333) {
            mUnk_f0 = 0xccc;
            mUnk_f4 = 0x1333;
            mUnk_59a++;
        }
    } else if (mUnk_59a == 2 || mUnk_59a == 6) {
        mUnk_f0 += 164;
        mUnk_f4 -= 164;
        if (mUnk_f0 >= 0x1000) {
            mUnk_f0 = 0x1000;
            mUnk_f4 = 0x1000;
            mUnk_59a++;
        }
    } else if (mUnk_59a == 3 || mUnk_59a == 7) {
        mUnk_f0 += 164;
        mUnk_f4 -= 164;
        if (mUnk_f0 >= 0x1333) {
            mUnk_f0 = 0x1333;
            mUnk_f4 = 0xccc;
            mUnk_59a++;
        }
    } else if (mUnk_59a == 4 || mUnk_59a == 8) {
        mUnk_f0 -= 164;
        mUnk_f4 += 164;
        if (mUnk_f4 >= 0x1000) {
            mUnk_f0 = 0x1000;
            mUnk_f4 = 0x1000;
            if (mUnk_59a == 8) {
                mUnk_59a = 0;
                mUnk_598 = 100;
            } else {
                mUnk_59a++;
            }
        }
    }
}

void UnkStruct_020d0be4::func_ov010_020d4cf4() {
    if ((mUnk_24c & 0x1f40) == 0) {
        return;
    }
    if ((s32) data_02088b94[2] > 0) {
        mUnk_d4 = 0x2000;
    }
}

void UnkStruct_020d0be4::func_ov010_020d4d1c() {
    if (func_020202a0() == 1) {
        return;
    }
    if (mUnk_5b2 == 0) {
        return;
    }
    if (mUnk_5b2 != 0) {
        mUnk_5b2--;
    }
    if (mUnk_5b2 >= 0x78) {
        return;
    }
    if (mUnk_5b2 == 0) {
        func_0204d08c((Unk0204ccec *) this);
        return;
    }
    if (mUnk_5b4 != 0) {
        mUnk_5b4--;
        return;
    }
    mUnk_5b4 = 4;
    mUnk_5b6 ^= 1;
    if (mUnk_5b6 == 0) {
        mUnk_11d = 1;
    } else {
        mUnk_11d = 0;
    }
}

void UnkStruct_020d0be4::func_ov010_020d4db4() {
    if (func_020202a0() != 2) {
        return;
    }
    mUnk_5b2 = 600;
    mUnk_5b4 = 4;
    mUnk_5b6 = 0;
}

void UnkStruct_020d0be4::func_ov010_020d4de8() {
    if (mUnk_5ac != 0) {
        return;
    }
    mUnk_d4 = 0x2800;
    u16 v1 = mUnk_5a0;
    if (v1 == 0 || v1 == 6 || v1 == 13) {
        mUnk_d0 = data_ov010_021214dc[mUnk_3e2];
        mUnk_2bd = mUnk_3e2;
    } else if (v1 == 2) {
        mUnk_d0 = data_ov010_021214c4[mUnk_3e2];
        mUnk_2bd = mUnk_3e2;
    }
}

void UnkStruct_020d0be4::func_ov010_020d4e64() {
    if (mUnk_53c == 0) {
        func_ov010_020d4eb8(data_ov010_02124340);
    }
    (this->*mUnk_53c)();
}

BOOL UnkStruct_020d0be4::func_ov010_020d4eb8(Unk020d0be4Fn a) {
    if (mUnk_53c != a) {
        mUnk_53c = a;
        mUnk_5cd = 0;
        (this->*mUnk_53c)();
    }
    return 1;
}

// non-matching: ldr r2, [r1, #4] and ldr r0, [r0, #4], not ldr r1, [r1, #4] and ldr r2, [r0, #4]; ldrb r1, [r2, #284]
// and cmp r1, #2, not ldrb r0, [r1, #284] and cmp r0, #2; 27 words differ (first +0x0)
void func_ov010_020d4f50(UnkStruct_02098c78 *a, UnkStruct_02098c78 *b) {
    UnkStruct_020986e0 *v1 = b->mUnk_04;
    UnkStruct_020d0be4 *v2 = (UnkStruct_020d0be4 *) a->mUnk_04;
    s8 v3 = -1;
    UnkStruct_020986e0 *v4 = 0;
    if (v1->mUnk_11c == 2) {
        if (v1->mUnk_0c != 0xf0) {
            return;
        }
        v2->mUnk_5bf = 1;
        s32 v5 = *(s32 *) ((u8 *) v2 + 0x194);
        s32 v6 = *(s32 *) ((u8 *) v2 + 0x16c);
        if (v5 >= 0) {
            return;
        }
        v2->mUnk_5c.mUnk_04 += v6 << 1;
        v2->mUnk_d0 = -v2->mUnk_d0;
        return;
    }
    if (v1->mUnk_11c == 1) {
        v3 = v1->mUnk_11e;
        v4 = v1;
    }
    v2->mUnk_5cc = v3;
    if (v3 == -1) {
        v2->mUnk_544 = 0;
    } else {
        v2->mUnk_544 = (Unk02020608 *) v4;
    }
}

BOOL func_ov010_020d4fd8(void) {
    Unk02022cb4 *v1 = func_02009c64(0xc50b0528, 0);
    if (v1 != 0) {
        NNSG3dResMdlSet *v2 = NNS_G3dGetMdlSet((NNSG3dResFileHeader *) v1);
        NNSG3dResMdl *v3 = OFFSET_PTR(NNSG3dResMdl, v2, *(u32 *) ((u8 *) v2 + v2->mDict.mOfsEntry + 12));
        Unk020207f4A *v4 = OFFSET_PTR(Unk020207f4A, v3, v3->mOfsMat);
        Unk020207f4B *v5 = OFFSET_PTR(Unk020207f4B, v4, *(u32 *) ((u8 *) v4 + v4->mUnk_04.mOfsEntry + 8));
        data_ov010_02129368 = v5->mUnk_1c;
    }
    func_02009c64(0xc50b0528, 0);
    func_02009c64(0xc52f05a2, 0);
    func_02009c64(0xc52e05a1, 0);
    return 1;
}

// non-matching: one str r0, [r4] after the bl at +0x14, with no add r0, r4, #1016 or add r0, r4, #1184 before a bl and
// no str to [r4, #1352] or [r4, #1368]; size 0x2c vs 0x60
UnkStruct_020d5120 *func_ov010_020d506c(void) {
    return new UnkStruct_020d5120();
}

// non-matching: bl after each of add r0, r4, #780, #796, #860, #876, #888, #900, #912, #924, #1016 and #1184, and two
// more bl after add r0, r4, r0, with no str to [r4, #1352] or [r4, #1368]; size 0x9c vs 0x54
UnkStruct_020d0be4 *func_ov010_020d50cc(void) {
    return new UnkStruct_020d0be4();
}

// non-matching: str r1, [r4] then one bl to the base destructor, with no str to [r4, #1368] or [r4, #1352], no bl for
// the members at [r4, #1184] or [r4, #1016], no str from [r4, #924] to [r4, #780]; size 0x1c vs 0x8c (D1), 0x24 vs 0x94
// (D0)
UnkStruct_020d5120::~UnkStruct_020d5120() {}

// non-matching: bl _ZN18UnkStruct_020cee6cD2Ev after bl _ZN11Unk020abcfcD1Ev, not bl 0x20a11a8, with no str to [r4,
// #1012], no second or third str to [r4] and no str from [r4, #924] to [r4, #780]; size 0x3c vs 0x88 (D1), 0x44 vs 0x90
// (D0)
UnkStruct_020d5240::~UnkStruct_020d5240() {}
