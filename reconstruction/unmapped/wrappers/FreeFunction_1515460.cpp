// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x1515460 Function1515460
// CI hash: 0x1515460 ?Function1515460@@YAGPEAX@Z
// Adapted bodies: none
// Function1515460, Callee1515460: GUESS(low) STANDIN
#include "FreeFunction_1515460.h"

// Initializes a local 16-bit output to -1, populates it via the helper, and returns it zero-extended.
std::uint16_t Function1515460(void* a_host)
{
    std::int16_t out = -1;
    Callee1515460(a_host, &out);
    return static_cast<std::uint16_t>(out);
}
