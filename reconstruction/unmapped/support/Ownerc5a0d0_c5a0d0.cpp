// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0xc5a090 (unmapped/support/Ownerc5a090_c5a090): source copied, names replaced by placeholders.
// 0xc5a0d0 Ownerc5a0d0::Functionc5a0d0
// Adapted bodies: none.
// CI hash: 0xc5a0d0 ?Functionc5a0d0@Ownerc5a0d0@@QEAAPEAV1@PEAF@Z
#include "Ownerc5a0d0_c5a0d0.h"

// Reads the value from the source, negates it when the flag is set, stores it and returns this object.
Ownerc5a0d0* Ownerc5a0d0::Functionc5a0d0(std::int16_t* a_out)
{
    bool negate;
    std::int16_t value = source->Callee5a740(&negate);
    if (negate) {
        value = -value;
    }
    *a_out = value;
    return this;
}