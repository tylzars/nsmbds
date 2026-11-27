#include "code_02056c38.h"

u32 ArchiveHeaderMatches(NNSiFndArchiveHeader *header) {
    if (header->mSignature != ARCHIVE_SIGNATURE) {
        return 0;
    }
    if (header->mByteOrder != ARCHIVE_BYTE_ORDER) {
        return 0;
    }
    return header->mVersion == ARCHIVE_VERSION ? 1 : 0;
}
