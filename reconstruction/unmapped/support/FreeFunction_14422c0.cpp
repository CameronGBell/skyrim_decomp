// Source exposure: mixed (the pinned image listing; the merged twin unit FreeFunction_126ff30).
// Code origin: adapted from the matched twin FreeFunction_126ff30 (same instruction shape at another address); written from the pinned image listing. Inferred names are guesses.
// SPDX-License-Identifier: CC0-1.0
// 0x14422c0 Function14422c0
// CI hash: 0x14422c0 ?Function14422c0@@YAPEAUOwner14422c0@@PEAU1@I@Z
// Adapted bodies: reconstruction/unmapped/support/FreeFunction_126ff30.cpp (merged in this repository, CC0-1.0; the destructor shape is taken from it).
#include "FreeFunction_14422c0.h"

#include <new>

// Destroys both embedded buffers in reverse order and releases the 0x1F8-byte object if requested by a_flags.
// noexcept: the target's exception data marks the function as noexcept and has a terminate state covering the two release calls.
Owner14422c0* Function14422c0(Owner14422c0* a_self, std::uint32_t a_flags) noexcept
{
    a_self->~Owner14422c0();
    if ((a_flags & 1u) != 0)
    {
        ::operator delete(a_self, sizeof(Owner14422c0));
    }
    return a_self;
}
