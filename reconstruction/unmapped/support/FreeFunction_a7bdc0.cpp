// Source exposure: binary-analysis.
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xa7bdc0 Functiona7bdc0
// Adapted bodies: none
#include "FreeFunction_a7bdc0.h"

// Sets flags08, zeroes ptr10..ptr20, stores the result of Calla83e70 in ptr00, and returns a_out.
Obja7bdc0* Functiona7bdc0(Obja7bdc0* a_out, const char* a_start, const char* a_end)
{
    a_out->byte08 = 4u;
    a_out->flags08 |= 0x100u;
    a_out->ptr10 = 0u;
    a_out->ptr18 = 0u;
    a_out->ptr20 = 0u;
    a_out->ptr00 = Calla83e70(a_start, static_cast<std::uint32_t>(a_end - a_start));
    return a_out;
}
