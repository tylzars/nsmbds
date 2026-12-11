#include "ov010/code_020e8168.h"
#include "main/code_020119e8.h"
#include "ov010/code_02108bec.h"
#include "ov010/code_020e933c_ov010.h"

inline Vector::Vector() {}

inline AngleLine::~AngleLine() {}

ProcessKindRecord data_ov010_02126be0 = {{CreateKind22, 0x16, 0x1d}, 0};

Process *CreateKind22(void) {
    return new BareReactiveObject();
}
