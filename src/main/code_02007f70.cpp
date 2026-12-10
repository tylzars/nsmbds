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
#include "main/code_020a0edc.h"

char gOpenFileFunctionName[] = "dFS_OpenFile";
char gReadFileFunctionName[] = "dFS_ReadFile";
char gOpenFileFastFunctionName[] = "dFS_OpenFileFast";
char gConvertPathToFileIdFunctionName[] = "dFS_ConvertPathToFileID";

inline Vector::Vector() {}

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
        c = GetUncompressedSize(PTR_AT(u32, d, 4));
        e = func_02044a6c(c);
        UncompressToHalfwords(PTR_AT(u8, d, 4), e);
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
    return gOpenFileLoadFuncs[gFileLoadLevel](a, b);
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
            UncompressToHalfwords(f, d);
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
    UncompressToHalfwords(block, destination);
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
        UncompressToHalfwords(c, d);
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
        UncompressToHalfwords(c, d);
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
        ExitThreadWithFunctionName(gConvertPathToFileIdFunctionName);
        HaltWithRegisters();
    }
    return c;
}

u32 OpenFileFastOrHalt(FSFile *a, FSFileID b) {
    u32 c;

    c = FS_OpenFileFast(a, b);
    if (c == 0) {
        ExitThreadWithFunctionName(gOpenFileFastFunctionName);
        HaltWithRegisters();
    }
    return c;
}

u32 OpenFileOrHalt(FSFile *a, const u8 *b) {
    u32 c;

    c = FS_OpenFile(a, b);
    if (c == 0) {
        ExitThreadWithFunctionName(gOpenFileFunctionName);
        HaltWithRegisters();
    }
    return c;
}

s32 ReadFileOrHalt(FSFile *a, void *b, s32 c) {
    s32 d;

    d = FS_ReadFile(a, b, c);
    if (d != c) {
        ExitThreadWithFunctionName(gReadFileFunctionName);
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

ScreenTransitionHolder::ScreenTransitionHolder() {
    s32 i;

    for (i = 0; i < 2; i++) {
        mScreenTransition.mScreenFlags[i] =
            SCREEN_TRANSITION_SCREEN_FLAG_MAIN_SCREEN | SCREEN_TRANSITION_SCREEN_FLAG_SUB_SCREEN;
    }
}

void ScreenTransition::SetupTransition(u8 mode, s32 isPositiveBrightness, s32 setsAlphaBlend) {
    s32 i;
    s32 currentSlot;
    u8 *screenFlagsPtr;

    currentSlot = gCurrentSlot;
    if (isPositiveBrightness != 0) {
        mFullLevelBrightness = 16;
    } else {
        mFullLevelBrightness = -16;
    }
    for (i = 0; i < 2; i++) {
        mLevelFlags[i] = 5;
        mLevelPerFrame[i] = 0;
    }
    mMode = mode;
    mDisplayRestoreTimer = 4;
    gTransitionFrameCountOverride = 0;
    mSkipLevelStep = 0;
    mPlacementKind = 1;
    screenFlagsPtr = &mScreenFlags[currentSlot];
    if ((u8) (*screenFlagsPtr & 1) != 0) {
        switch (mMode) {
            case 1:
                SetupHBlankWindows(1, currentSlot);
                if (setsAlphaBlend != 0) {
                    G2x_SetBlendAlpha_(&reg_G2_BLDCNT, 1, 62, 15, 15);
                }
                break;
            case 2:
                if (TryInitModelSlotsWrapper(this) != 0) {
                    gTransitionModelSlotBits = 3;
                    G2x_SetBlendAlpha_(&reg_G2_BLDCNT, 1, 62, 15, 15);
                    break;
                }
                mMode = 0;
            default:
                G2x_SetBlendBrightness_(&reg_G2_BLDCNT, 63, mFullLevelBrightness);
                reg_GX_DISPCNT &= ~0xe000;
                break;
        }
    }
    if ((u8) (*screenFlagsPtr & 2) != 0) {
        G2x_SetBlendBrightness_(&reg_G2S_DB_BLDCNT, 63, mFullLevelBrightness);
        reg_GXS_DB_DISPCNT &= ~0xe000;
    }
}

void ScreenTransition::UpdateTransition() {
    s32 i;
    s32 alpha;
    u8 *shapeIndexPtr;
    s32 isCurrentSlotActive;
    s32 currentSlot;
    Vector scaleVector;

    currentSlot = gCurrentSlot;
    isCurrentSlotActive = 0;
    for (i = 0; i < 2; i++) {
        if (mLevelFlags[i] == 0) {
            continue;
        }
        if (i == currentSlot) {
            isCurrentSlotActive = 1;
        }
        if (mSkipLevelStep != 0) {
            continue;
        }
        if (mLevelFlags[i] & 2) {
            mLevel[i] += mLevelPerFrame[i];
            if (mLevel[i] > 0) {
                continue;
            }
            mLevel[i] = 0;
            mLevelFlags[i] = 0;
            gTransitionModelSlotBits &= ~(1 << i);
            if (i != currentSlot) {
                continue;
            }
            isCurrentSlotActive = 0;
            if ((u8) (mScreenFlags[i] & SCREEN_TRANSITION_SCREEN_FLAG_MAIN_SCREEN) == 0) {
                continue;
            }
            if (mMode == 1) {
                reg_GX_DISPCNT &= ~0xe000;
                reg_OS_IME;
                reg_OS_IME = 0;
                OS_DisableIrqMask(2);
                GX_HBlankIntr(0);
                reg_OS_IME;
                reg_OS_IME = 1;
            }
            G2x_SetBlendAlpha_(&reg_G2_BLDCNT, gFadeInBlendPlane1, gFadeInBlendPlane2, gFadeInBlendEv1,
                               gFadeInBlendEv2);
        } else if (mLevelFlags[i] & 0x10) {
            mLevel[i] += mLevelPerFrame[i];
            if (mLevel[i] < 0x1000) {
                continue;
            }
            mLevel[i] = 0x1000;
            mLevelFlags[i] = 0x40;
            gTransitionModelSlotBits &= ~(1 << i);
            if (i != currentSlot) {
                continue;
            }
            isCurrentSlotActive = 0;
            if ((u8) (mScreenFlags[i] & SCREEN_TRANSITION_SCREEN_FLAG_MAIN_SCREEN) != 0) {
                reg_GX_DISPCNT &= ~0x1f00;
                if (mMode == 1) {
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
                    G2x_SetBlendBrightness_(&reg_G2_BLDCNT, 63, mFullLevelBrightness);
                }
            }
            if ((u8) (mScreenFlags[i] & SCREEN_TRANSITION_SCREEN_FLAG_SUB_SCREEN) != 0) {
                G2x_SetBlendBrightness_(&reg_G2S_DB_BLDCNT, 63, mFullLevelBrightness);
            }
        }
    }
    if (isCurrentSlotActive != 0) {
        if ((u8) (mScreenFlags[currentSlot] & SCREEN_TRANSITION_SCREEN_FLAG_MAIN_SCREEN) != 0) {
            switch (mMode) {
                case 1:
                    UpdateWindowShape(currentSlot);
                    break;
                case 2:
                    if (mDisplayRestoreTimer != 0) {
                        mDisplayRestoreTimer--;
                        if (mDisplayRestoreTimer == 0) {
                            reg_GX_DISPCNT = (reg_GX_DISPCNT & ~0x1f00) | (gDispcntLayerBits << 8);
                            G2x_SetBlendAlpha_(&reg_G2_BLDCNT, gFadeInBlendPlane1, gFadeInBlendPlane2, gFadeInBlendEv1,
                                               gFadeInBlendEv2);
                        }
                    }
                    shapeIndexPtr = &mShapeIndex[currentSlot];
                    alpha = 31;
                    if (*shapeIndexPtr >= 8) {
                        scaleVector.x = 0x1000;
                        scaleVector.y = 0x1000;
                        scaleVector.z = mLevel[currentSlot];
                    } else {
                        s32 t = (0x1000 - mLevel[currentSlot]) * 384;
                        if (t < 0x1000) {
                            t = 0x1000;
                        }
                        scaleVector.x = t;
                        scaleVector.y = t;
                        scaleVector.z = t;
                        if (*shapeIndexPtr != 0 && mLevel[currentSlot] < 0x400) {
                            alpha = mLevel[currentSlot] >> 5;
                        }
                    }
                    DrawShapeModelWrapper(this, *shapeIndexPtr, &scaleVector.x, 0, alpha, mPlacementKind);
                    break;
                default:
                    G2x_SetBlendBrightness_(&reg_G2_BLDCNT, 63, (mFullLevelBrightness * mLevel[currentSlot]) >> 12);
                    break;
            }
        }
        if ((u8) (mScreenFlags[currentSlot] & SCREEN_TRANSITION_SCREEN_FLAG_SUB_SCREEN) != 0) {
            G2x_SetBlendBrightness_(&reg_G2S_DB_BLDCNT, 63, (mFullLevelBrightness * mLevel[currentSlot]) >> 12);
        }
    }
}

u32 data_02085cf8;
