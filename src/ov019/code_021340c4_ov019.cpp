#include "ov019/code_021340c4_ov019.h"

static inline BOOL func_ov019_0213454c_inline(Unk0213746cFn *a, Unk0213746cFn *b) {
    return *a == *b;
}

inline UnkStruct_02039208::UnkStruct_02039208() {}

void UnkStruct_0213746c::func_ov019_021340c4(s32 a) {
    UnkStruct_02039208 e;
    if (mUnk_934[a] != 0) {
        mUnk_934[a]--;
        {
            UnkStruct_02039208 v = ((UnkStruct_02039208(*)(UnkStruct_02039208 *, Vec3 *)) func_02045bdc)(
                &mUnk_5c, (Vec3 *) &mUnk_d44[a].mUnk_04);
            e = v;
        }
        e.mUnk_0c += 0x5000;
        if ((mUnk_d74[a].mUnk_06 & 0x8000) != 0) {
            e.mUnk_04 -= data_ov019_0213709c[a] << 12;
            mUnk_910[a] = func_02022824(mUnk_910[a], 0x17, e, 0, 0, 0, 0);
            mUnk_91c[a] = func_02022824(mUnk_91c[a], 0x18, e, 0, 0, 0, 0);
        } else {
            e.mUnk_04 += data_ov019_0213709c[a] << 12;
            mUnk_8ec[a] = func_02022824(mUnk_8ec[a], 0x1c, e, 0, 0, 0, 0);
            mUnk_8f8[a] = func_02022824(mUnk_8f8[a], 0x1d, e, 0, 0, 0, 0);
        }
    }
}

void UnkStruct_0213746c::func_ov019_02134240(s32 a) {
    UnkStruct_02039208 e;
    {
        UnkStruct_02039208 v = ((UnkStruct_02039208(*)(UnkStruct_02039208 *, Vec3 *)) func_02045bdc)(
            &mUnk_5c, (Vec3 *) &mUnk_d44[a].mUnk_04);
        e = v;
    }
    e.mUnk_0c += 0x5000;
    if ((mUnk_d74[a].mUnk_06 & 0x8000) != 0) {
        e.mUnk_04 -= data_ov019_0213709c[a] << 12;
        func_02022134(0x16, e);
        func_02022134(0x19, e);
    } else {
        e.mUnk_04 += data_ov019_0213709c[a] << 12;
        func_02022134(0x1b, e);
        func_02022134(0x1e, e);
    }
}

void UnkStruct_0213746c::func_ov019_02134320(s32 a) {
    if (mUnk_940[a] == 0) {
        mUnk_4a4[a].func_02019440(data_ov019_02137084[a], 0x40000000, 0x800, 0);
        mUnk_4a4[a].mUnk_90.mUnk_04 = 0;
        mUnk_950[a] ^= 1;
        func_02012398(0x1bb, (Unk02012038 *) &mUnk_5c);
        mUnk_940[a]++;
    } else if (mUnk_940[a] != -1) {
        mUnk_d74[a].mUnk_06 += data_ov019_02137190[mUnk_8b2 + a][mUnk_950[a]];
        u8 c = mUnk_950[a];
        if ((c != 0 && mUnk_d74[a].mUnk_06 < data_ov019_02137044[c]) ||
            (c == 0 && mUnk_d74[a].mUnk_06 > data_ov019_02137044[c])) {
            mUnk_d74[a].mUnk_06 = data_ov019_02137044[c];
            func_ov019_02136608(a, 0);
        }
    }
}

void UnkStruct_0213746c::func_ov019_02134480(s32 a) {
    if (mUnk_940[a] == 0) {
        mUnk_4a4[a].func_02019440(data_ov019_02137090[a], 0x40000000, 0x800, 0);
        mUnk_4a4[a].mUnk_90.mUnk_04 = 0;
        mUnk_940[a]++;
    } else if (mUnk_940[a] != -1) {
        if (mUnk_8b3 != 0) {
            mUnk_8b3 = 0;
            mUnk_8b2++;
            if (a == mUnk_8b2) {
                func_ov019_02136608(a, 6);
            }
        }
    }
}

void UnkStruct_0213746c::func_ov019_0213454c(s32 a) {
    if (mUnk_940[a] == 0) {
        mUnk_4a4[a].func_02019440(data_ov019_02137084[a], 0x40000000, 0x800, 0);
        mUnk_4a4[a].mUnk_90.mUnk_04 = 0;
        mUnk_8ba |= (u8) (1 << a);
        mUnk_940[a]++;
    } else if (mUnk_940[a] == -1) {
        mUnk_8ba &= (u8) ~(1 << a);
    } else if (mUnk_8b5 != 0 || mUnk_8b7 != 0) {
        Unk0213746cFn t = data_ov019_02137390;
        if (func_ov019_0213454c_inline(&mUnk_744, &t)) {
            func_ov019_02136608(a, 4);
        }
    }
}

void UnkStruct_0213746c::func_ov019_021346ac() {
    if (mUnk_8be != 0) {
        if ((mUnk_3e4 & 0x10) != 0) {
            return;
        }
        if (mUnk_8bf != 0) {
            return;
        }
        mUnk_858.mUnk_08 -= 0x300;
        VEC_Add((Unk0213746cF *) ((u8 *) this + 0x7fc), (Vec3 *) &mUnk_858.mUnk_04,
                (Unk0213746cF *) ((u8 *) this + 0x7fc));
        mUnk_9c.mUnk_04 -= 0x200;
        mUnk_9c.mUnk_08 += 0x400;
        s32 v = -0x40000 - (data_ov000_020cad94[0] + data_ov000_020cad8c[0]);
        if (mUnk_7fc.mUnk_08 < v) {
            mUnk_7fc.mUnk_08 = v;
            mUnk_3e4 |= 0x10;
        }
        return;
    }
    if (mUnk_d0 == 0) {
        if (mUnk_8ab != 0) {
            mUnk_8ab = 0;
            func_020121e4(0x1ba);
            func_020121e4(0x1be);
        }
        return;
    }
    mUnk_ccc[0].mUnk_04 += MUL_FIXED12_ROUNDED(data_02080304[(mUnk_8a0 >> 4) * 2], 0x800);
    mUnk_ccc[1].mUnk_04 += MUL_FIXED12_ROUNDED(data_02080304[((u16) (mUnk_8a0 + 0x2000) >> 4) * 2], 0x800);
    mUnk_ccc[2].mUnk_04 += MUL_FIXED12_ROUNDED(data_02080304[((u16) (mUnk_8a0 + 0x4000) >> 4) * 2], 0x800);
    mUnk_8a0 -= 0x2000;
    mUnk_cf0[0].mUnk_04 += mUnk_d0 >> 1;
    mUnk_cf0[1].mUnk_04 += mUnk_d0 >> 1;
    mUnk_cf0[2].mUnk_04 += mUnk_d0 >> 1;
    if (mUnk_8ab == 0) {
        mUnk_8ab = 1;
        Unk0213746cFn t = data_ov019_02137380;
        if (func_ov019_0213454c_inline(&mUnk_744, &t)) {
            func_02012398(0x1ba, (Unk02012038 *) &mUnk_5c);
        }
        func_02012398(0x1be, (Unk02012038 *) &mUnk_5c);
    }
    if ((mUnk_24c & 0x1f40) == 0) {
        return;
    }
    if (mUnk_d0 > 0) {
        mUnk_878[0] = func_02022824(mUnk_878[0], 0xc, mUnk_5c, 0, 0, 0, 0);
        mUnk_878[1] = func_02022824(mUnk_878[1], 0xd, mUnk_5c, 0, 0, 0, 0);
        mUnk_878[2] = func_02022824(mUnk_878[2], 0xe, mUnk_5c, 0, 0, 0, 0);
        mUnk_878[3] = func_02022824(mUnk_878[3], 0xf, mUnk_5c, 0, &mUnk_86c, 0, 0);
    } else {
        mUnk_888[0] = func_02022824(mUnk_888[0], 8, mUnk_5c, 0, 0, 0, 0);
        mUnk_888[1] = func_02022824(mUnk_888[1], 9, mUnk_5c, 0, 0, 0, 0);
        mUnk_888[2] = func_02022824(mUnk_888[2], 10, mUnk_5c, 0, 0, 0, 0);
        mUnk_888[3] = func_02022824(mUnk_888[3], 11, mUnk_5c, 0, &mUnk_86c, 0, 0);
    }
}
