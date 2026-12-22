// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x10488e0 Function10488e0
// CI hash: 0x10488e0 ?Function10488e0@@YAPEAEPEBUHost10488e0@@@Z
// Adapted bodies: none
// Function10488e0, Host10488e0, Inner10488e0, inner80, delta20, tag28, unk00, unk21: GUESS(low) STANDIN
#include "FreeFunction_10488e0.h"

// Returns the inner address offset by its signed byte delta when non-null and tagged with 1, or null otherwise.
std::uint8_t* Function10488e0(const Host10488e0* a_host)
{
    Inner10488e0* inner = a_host->inner80;
    if (inner && inner->tag28 == 1u)
    {
        return reinterpret_cast<std::uint8_t*>(inner) + inner->delta20;
    }
    return nullptr;
}
