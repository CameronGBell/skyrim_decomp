// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0xb7a1d0 Functionb7a1d0
// CI hash: 0xb7a1d0 ?Functionb7a1d0@@YAXPEBUOwnerb7a1d0@@_NPEAUSpanOutb7a1d0@@@Z
// Adapted bodies: none
#include "FreeFunction_b7a1d0.h"

// guess: writes a fixed runtime byte size and entry count when requested, otherwise zeroes the output span.
void Functionb7a1d0(const Ownerb7a1d0* a_self, bool a_flag, SpanOutb7a1d0* a_out)
{
    (void)a_self;
    if (a_flag)
    {
        a_out->unk04 = 1u;
        a_out->unk00 = 8u;
        return;
    }
    std::memset(a_out, 0, sizeof(*a_out));
}
