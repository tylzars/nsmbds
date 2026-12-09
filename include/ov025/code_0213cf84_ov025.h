#pragma once

#include "types.h"
#include "ov025/unk_types.h"

// CoinTrailPukupuku: the Pukupuku of kind 0x1e; its variant is 4 or 5, so it makes five coins and moves them.
class CoinTrailPukupuku : public Pukupuku {
public:
    CoinTrailPukupuku() {}
    virtual ~CoinTrailPukupuku() {}
};

Process *CreateCoinTrailPukupuku(void);
Process *CreatePukupuku(void);
