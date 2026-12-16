#pragma once

typedef struct dst_string dst_string;

#ifdef __cplusplus
extern "C" {
#endif

void string_put_string(dst_string *str, const char *src, int len);
void string_fill_char(dst_string *str, char character, int len);
void string_put_char(dst_string *str, char character);

#ifdef __cplusplus
}
#endif
