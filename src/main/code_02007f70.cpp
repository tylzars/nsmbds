#include "main/code_02007f70.h"
#include "main/code_0200a234.h"
#include "registers.h"
#include "autoload_3/data_02085c24.h"
#include "autoload_3/data_02085cf8.h"
#include "autoload_3/data_02085cfc.h"
#include "autoload_3/data_02085a04.h"
#include "main/code_02025a44.h"
#include "main/code_02006b64.h"
#include "main/code_0200da60.h"
#include "main/code_020132a0.h"
#include "main/code_020076ac.h"
#include "code_0206a300.h"
#include "code_0206ab48.h"
#include "code_0206b1a8.h"
#include "code_02061d7c.h"
#include "code_01ff80e0.h"
#include "code_0204430c.h"
#include "code_02060e68.h"
#include "code_02066e98.h"
#include "code_02067258.h"
#include "code_0206a2f0.h"
#include "code_0206af5c.h"

char data_0203a280[] = "dFS_OpenFile";
char data_0203a290[] = "dFS_ReadFile";
char data_0203a2a0[] = "dFS_OpenFileFast";
char data_0203a2b4[] = "dFS_ConvertPathToFileID";

inline UnkStruct_02039208::UnkStruct_02039208() {}

void *LoadOpenFileViaTemporaryBuffer(FSFile *a, s32 b) {
    void *e;
    s32 c;
    void *d;
    s32 g;

    c = a->mProp.p.mUnk_08 - a->mProp.p.mUnk_04;
    d = func_02044a8c(c, -4);
    FlushCacheRangeOrAll(d, c);
    g = ReadFileOrHalt(a, d, c);
    if (g != c) {
        return 0;
    }
    if (DoesStartWithLz77Signature(d) != 0) {
        c = GetUncompressedSize(OFFSET_PTR(u32, d, 4));
        e = func_02044a6c(c);
        func_02067258(OFFSET_PTR(u8, d, 4), (u16 *) e);
    } else {
        e = func_02044a6c(c);
        MI_CpuCopy8(d, e, c);
    }
    func_02044a50(d);
    FS_CloseFile(a);
    UnloadLookupLoadedArchive();
    if (b != 0) {
        StoreCacheRangeOrAll(e, c);
    }
    return e;
}

void SetFileLoadLevel(u8 a) {
    gFileLoadLevel = a;
}

void SetFileLoadLevelToTemporaryBuffer(void) {
    SetFileLoadLevel(1);
}

void SetFileLoadLevelToStreamed(void) {
    SetFileLoadLevel(0);
}

void *LoadOpenFileByLevel(FSFile *a, s32 b) {
    return data_0203a390[gFileLoadLevel](a, b);
}

s32 ReadFileToBuffer(u32 fileId, void *buffer) {
    return ReadFileToBufferWithLimit(fileId, buffer, -1);
}

s32 ReadFileToBufferWithLimit(u32 fileId, void *buffer, s32 limit) {
    FSFile file;

    OpenFileByIdOrHalt(&file, ComputeFileTableId(fileId));
    return ReadOpenFileToBuffer(&file, buffer, limit);
}

void *LoadFileIdToHeap(u32 a, s32 b) {
    FSFile file;
    FSFile file2;
    void *c;
    u32 e;
    void *d;
    u8 *f;

    c = FindOrLoadArchiveFile(a);
    if (c != 0) {
        if (DoesStartWithLz77Signature(c) != 0) {
            f = (u8 *) c + 4;
            e = GetUncompressedSize((u32 *) f);
            d = func_02044a6c(e);
            func_02067258(f, (u16 *) d);
        } else {
            OpenFileByIdOrHalt(&file, a);
            e = file.mProp.p.mUnk_08 - file.mProp.p.mUnk_04;
            FS_CloseFile(&file);
            d = func_02044a8c(e, 32);
            MI_CpuCopy8(c, d, e);
        }
        UnloadLookupLoadedArchive();
        if (b != 0) {
            StoreCacheRangeOrAll(d, e);
        }
        return d;
    }
    OpenFileByIdOrHalt(&file2, a);
    return LoadOpenFileByLevel(&file2, b);
}

void *LoadFileToHeap(u32 fileId, s32 storeCache) {
    return LoadFileIdToHeap(ComputeFileTableId(fileId), storeCache);
}

void *LoadFileToHeapNoCacheStore(u32 fileId) {
    return LoadFileToHeap(fileId, 0);
}

void *LoadFileToHeapAndStoreCache(u32 fileId) {
    return LoadFileToHeap(fileId, 1);
}

void *LoadFileIdToHeapAndStoreCache(u32 a) {
    return LoadFileIdToHeap(a, 1);
}

void FreeBlockIfNotNull(void *block) {
    if (block != 0) {
        func_02044a50(block);
    }
}

u32 LoadCompressedFileInto(u32 fileId, void *destination) {
    void *block;
    u32 size;

    block = LoadFileToHeapNoCacheStore(fileId);
    if (block == 0) {
        return 0;
    }
    size = GetUncompressedSize((u32 *) block);
    func_02067258(block, (u16 *) destination);
    FreeBlockIfNotNull(block);
    return size;
}

void *LoadCompressedFileToHeap(u32 a) {
    FSFile file;
    u32 b;
    void *c;
    void *d;
    u32 e;
    s32 g;

    b = ComputeFileTableId(a);
    c = FindOrLoadArchiveFile(b);
    if (c != 0) {
        e = GetUncompressedSize((u32 *) c);
        d = func_02044a6c(e);
        func_02067258(c, (u16 *) d);
        UnloadLookupLoadedArchive();
        StoreCacheRangeOrAll(d, e);
    } else {
        OpenFileByIdOrHalt(&file, b);
        e = file.mProp.p.mUnk_08 - file.mProp.p.mUnk_04;
        c = func_02044a8c(e, -4);
        FlushCacheRangeOrAll(c, e);
        g = ReadFileOrHalt(&file, c, e);
        if (g != e) {
            return 0;
        }
        e = GetUncompressedSize((u32 *) c);
        d = func_02044a6c(e);
        func_02067258(c, (u16 *) d);
        func_02044a50(c);
        FS_CloseFile(&file);
        UnloadLookupLoadedArchive();
        StoreCacheRangeOrAll(d, e);
    }
    return d;
}

void ExitThreadWithFunctionName(const char *a) {
    if (func_0200e660(0) == 0) {
        return;
    }
    data_02085cf8 = (u32) a;
    OS_ExitThread();
}

u32 ConvertPathToFileIdOrHalt(FSFileID *a, const u8 *b) {
    u32 c;

    c = FS_ConvertPathToFileID(a, b);
    if (c == 0) {
        ExitThreadWithFunctionName(data_0203a2b4);
        HaltWithRegisters();
    }
    return c;
}

u32 OpenFileFastOrHalt(FSFile *a, FSFileID b) {
    u32 c;

    c = FS_OpenFileFast(a, b);
    if (c == 0) {
        ExitThreadWithFunctionName(data_0203a2a0);
        HaltWithRegisters();
    }
    return c;
}

u32 OpenFileOrHalt(FSFile *a, const u8 *b) {
    u32 c;

    c = FS_OpenFile(a, b);
    if (c == 0) {
        ExitThreadWithFunctionName(data_0203a280);
        HaltWithRegisters();
    }
    return c;
}

s32 ReadFileOrHalt(FSFile *a, void *b, s32 c) {
    s32 d;

    d = FS_ReadFile(a, b, c);
    if (d != c) {
        ExitThreadWithFunctionName(data_0203a290);
        HaltWithRegisters();
    }
    return d;
}

u32 LoadOverlayInfoWrapper(FSOverlayInfo *a, u32 b, u32 c) {
    return FS_LoadOverlayInfo(a, b, c);
}

u32 LoadOverlayWrapper(u32 a, u32 b) {
    return FS_LoadOverlay(a, b);
}

u32 UnloadOverlayWrapper(u32 a, u32 b) {
    return FS_UnloadOverlay(a, b);
}

UnkStruct_02008558::UnkStruct_02008558() {
    s32 i;

    for (i = 0; i < 2; i++) {
        mUnk_00.mUnk_5bc[i] = 3;
    }
}

void UnkStruct_020076ac::SetupTransition(u8 a, s32 b, s32 c) {
    s32 i;
    s32 d;
    u8 *p;

    d = gCurrentSlot;
    if (b != 0) {
        mUnk_5a4 = 16;
    } else {
        mUnk_5a4 = -16;
    }
    for (i = 0; i < 2; i++) {
        mUnk_5be[i] = 5;
        mLevelPerFrame[i] = 0;
    }
    mUnk_5c2 = a;
    mUnk_5c3 = 4;
    data_02085c28 = 0;
    mUnk_5c5 = 0;
    mUnk_5a8 = 1;
    p = &mUnk_5bc[d];
    if ((u8) (*p & 1) != 0) {
        switch (mUnk_5c2) {
            case 1:
                SetupHBlankWindows(1, d);
                if (c != 0) {
                    G2x_SetBlendAlpha_(&reg_G2_BLDCNT, 1, 62, 15, 15);
                }
                break;
            case 2:
                if (func_02013bd0(this) != 0) {
                    data_02085a28 = 3;
                    G2x_SetBlendAlpha_(&reg_G2_BLDCNT, 1, 62, 15, 15);
                    break;
                }
                mUnk_5c2 = 0;
            default:
                G2x_SetBlendBrightness_(&reg_G2_BLDCNT, 63, mUnk_5a4);
                reg_GX_DISPCNT &= ~0xe000;
                break;
        }
    }
    if ((u8) (*p & 2) != 0) {
        G2x_SetBlendBrightness_(&reg_G2S_DB_BLDCNT, 63, mUnk_5a4);
        reg_GXS_DB_DISPCNT &= ~0xe000;
    }
}

void UnkStruct_020076ac::UpdateTransition() {
    s32 i;
    s32 f;
    u8 *q;
    s32 d;
    s32 c;
    UnkStruct_02039208 e;

    c = gCurrentSlot;
    d = 0;
    for (i = 0; i < 2; i++) {
        if (mUnk_5be[i] == 0) {
            continue;
        }
        if (i == c) {
            d = 1;
        }
        if (mUnk_5c5 != 0) {
            continue;
        }
        if (mUnk_5be[i] & 2) {
            mLevel[i] += mLevelPerFrame[i];
            if (mLevel[i] > 0) {
                continue;
            }
            mLevel[i] = 0;
            mUnk_5be[i] = 0;
            data_02085a28 &= ~(1 << i);
            if (i != c) {
                continue;
            }
            d = 0;
            if ((u8) (mUnk_5bc[i] & 1) == 0) {
                continue;
            }
            if (mUnk_5c2 == 1) {
                reg_GX_DISPCNT &= ~0xe000;
                reg_OS_IME;
                reg_OS_IME = 0;
                OS_DisableIrqMask(2);
                GX_HBlankIntr(0);
                reg_OS_IME;
                reg_OS_IME = 1;
            }
            G2x_SetBlendAlpha_(&reg_G2_BLDCNT, data_02085c24, data_02085c34, data_02085c30, data_02085c2c);
        } else if (mUnk_5be[i] & 0x10) {
            mLevel[i] += mLevelPerFrame[i];
            if (mLevel[i] < 0x1000) {
                continue;
            }
            mLevel[i] = 0x1000;
            mUnk_5be[i] = 0x40;
            data_02085a28 &= ~(1 << i);
            if (i != c) {
                continue;
            }
            d = 0;
            if ((u8) (mUnk_5bc[i] & 1) != 0) {
                reg_GX_DISPCNT &= ~0x1f00;
                if (mUnk_5c2 == 1) {
                    reg_G2_WIN0H = 0;
                    reg_G2_WIN0V = 0;
                    reg_G2_WIN1H = 0;
                    reg_G2_WIN1V = 0;
                    reg_OS_IME;
                    reg_OS_IME = 0;
                    OS_DisableIrqMask(2);
                    GX_HBlankIntr(0);
                    reg_OS_IME;
                    reg_OS_IME = 1;
                } else {
                    G2x_SetBlendBrightness_(&reg_G2_BLDCNT, 63, mUnk_5a4);
                }
            }
            if ((u8) (mUnk_5bc[i] & 2) != 0) {
                G2x_SetBlendBrightness_(&reg_G2S_DB_BLDCNT, 63, mUnk_5a4);
            }
        }
    }
    if (d != 0) {
        if ((u8) (mUnk_5bc[c] & 1) != 0) {
            switch (mUnk_5c2) {
                case 1:
                    func_020076ac(c);
                    break;
                case 2:
                    if (mUnk_5c3 != 0) {
                        mUnk_5c3--;
                        if (mUnk_5c3 == 0) {
                            reg_GX_DISPCNT = (reg_GX_DISPCNT & ~0x1f00) | (data_02085a88 << 8);
                            G2x_SetBlendAlpha_(&reg_G2_BLDCNT, data_02085c24, data_02085c34, data_02085c30,
                                               data_02085c2c);
                        }
                    }
                    q = &mUnk_5c0[c];
                    f = 31;
                    if (*q >= 8) {
                        e.x = 0x1000;
                        e.y = 0x1000;
                        e.z = mLevel[c];
                    } else {
                        s32 t = (0x1000 - mLevel[c]) * 384;
                        if (t < 0x1000) {
                            t = 0x1000;
                        }
                        e.x = t;
                        e.y = t;
                        e.z = t;
                        if (*q != 0 && mLevel[c] < 0x400) {
                            f = mLevel[c] >> 5;
                        }
                    }
                    func_02013ba8(this, *q, &e.x, 0, f, mUnk_5a8);
                    break;
                default:
                    G2x_SetBlendBrightness_(&reg_G2_BLDCNT, 63, (mUnk_5a4 * mLevel[c]) >> 12);
                    break;
            }
        }
        if ((u8) (mUnk_5bc[c] & 2) != 0) {
            G2x_SetBlendBrightness_(&reg_G2S_DB_BLDCNT, 63, (mUnk_5a4 * mLevel[c]) >> 12);
        }
    }
}

u32 data_02085cf8;
