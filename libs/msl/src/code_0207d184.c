#include "code_0207d184.h"

void FileResetBuffer(FILE *stream) {
    stream->mBufferNext = stream->mBuffer;
    stream->mBufferRemaining = stream->mBufferSize;
    stream->mBufferRemaining = stream->mBufferRemaining - (stream->mPosition & stream->mPositionMask);
    stream->mBufferStartPosition = stream->mPosition;
}
