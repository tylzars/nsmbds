#include "types.h"

#pragma explicit_zero_data on
#pragma define_section ZERO_TEXT ".text"                                                                               \
                                 ".bss" abs32 RWX
#pragma section ZERO_TEXT begin

u8 data_020019c0[0x1640] = {0};

#pragma section ZERO_TEXT end
#pragma explicit_zero_data reset
