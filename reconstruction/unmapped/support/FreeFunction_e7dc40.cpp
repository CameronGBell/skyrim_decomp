// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe7dc40 Functione7dc40
// Adapted bodies: none.
#include "FreeFunction_e7dc40.h"

// Hash the remaining bytes across page boundaries.
unsigned Functione7dc40(const Source_e7dc40* source, unsigned index)
{
    unsigned hash = 0;
    const unsigned end = Length_e7dc40(source);
    for (; index < end; ++index) {
        const auto page = static_cast<std::size_t>(index) >> 12;
        hash = hash * 33 ^ source->storage->pages[page][index & 0xfff];
    }
    return hash;
}
