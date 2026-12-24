// Source exposure: mixed (the pinned image listing; the merged twin unit FreeFunction_126ff30).
// Code origin: adapted from the matched twin FreeFunction_126ff30 (same instruction shape at another address); written from the pinned image listing. Inferred names are guesses.
// SPDX-License-Identifier: CC0-1.0
// 0x12fad10 Function12fad10
// CI hash: 0x12fad10 ?Function12fad10@@YAPEAUOwner12fad10@@PEAU1@I@Z
// Adapted bodies: reconstruction/unmapped/support/FreeFunction_126ff30.cpp (merged in this repository, CC0-1.0; the destructor shape is taken from it).
#include "FreeFunction_12fad10.h"

#include <new>

// Destroys both embedded buffers in reverse order and releases the 0xB0-byte object if requested by a_flags.
// noexcept: the target's exception data marks the function as noexcept and has a terminate state covering the two release calls.
Owner12fad10* Function12fad10(Owner12fad10* a_self, std::uint32_t a_flags) noexcept
{
    a_self->~Owner12fad10();
    if ((a_flags & 1u) != 0)
    {
        ::operator delete(a_self, sizeof(Owner12fad10));
    }
    return a_self;
}
