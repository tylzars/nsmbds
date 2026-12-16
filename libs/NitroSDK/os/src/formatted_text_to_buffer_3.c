#include "formatted_text_to_buffer_3.h"
#include "formatted_text_to_buffer.h"

// Stores c at dst_string.mCur while dst_string.mLen is nonzero, and always advances dst_string.mCur.
void string_put_char(dst_string *str, char character) {
    if (str->mLen != 0) {
        str->mCur[0] = character;
        str->mLen = str->mLen - 1;
    }
    str->mCur = str->mCur + 1;
}

// Stores len copies of c at dst_string.mCur as far as dst_string.mLen allows, and advances dst_string.mCur by len.
void string_fill_char(dst_string *str, char character, int len) {
    size_t index;
    size_t count;

    if (len <= 0) {
        return;
    }
    count = str->mLen;
    if (count > len) {
        count = len;
    }
    for (index = 0; index < count; index++) {
        str->mCur[index] = character;
    }
    str->mLen = str->mLen - count;
    str->mCur = str->mCur + len;
}

// Copies len bytes of src to dst_string.mCur as far as dst_string.mLen allows, and advances dst_string.mCur by len.
void string_put_string(dst_string *str, const char *src, int len) {
    size_t index;
    size_t count;

    if (len <= 0) {
        return;
    }
    count = str->mLen;
    if (count > len) {
        count = len;
    }
    for (index = 0; index < count; index++) {
        str->mCur[index] = src[index];
    }
    str->mLen = str->mLen - count;
    str->mCur = str->mCur + len;
}
