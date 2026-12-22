// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis.
// Code origin: original reconstruction from the pinned image listing.
// 0x58b080 Function58b080
// Adapted bodies: none
#include "FreeFunction_58b080.h"

bool Function58b080(Obj58b080 a_obj)
{
    bool result = false;
    Data58b080* data = a_obj.Get5869a0();
    if (data != nullptr) {
        result = data->flag88;
    }
    return result;
}
