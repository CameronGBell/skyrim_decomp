// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// 0xc5a090 Ownerc5a090::Functionc5a090
// Adapted bodies: none.
// CI hash: 0xc5a090 ?Functionc5a090@Ownerc5a090@@QEAAPEAV1@PEAF@Z
#include "Ownerc5a090_c5a090.h"

// Reads the value from the source, negates it when the flag is set, stores it and returns this object.
Ownerc5a090* Ownerc5a090::Functionc5a090(std::int16_t* a_out)
{
    bool negate;
    std::int16_t value = source->Callee5a740(&negate);
    if (negate) {
        value = -value;
    }
    *a_out = value;
    return this;
}