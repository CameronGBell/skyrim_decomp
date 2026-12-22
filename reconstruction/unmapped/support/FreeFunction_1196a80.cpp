// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/o2-os-gs.json
// 0x1196a80 Function1196a80
// Adapted bodies: none.
#include "FreeFunction_1196a80.h"

static inline int CheckPrefix1196a80(const void* data, std::size_t count);

// Check a nonempty prefix against the eight-byte PNG signature.
int Function1196a80(const void* data, int length)
{
    return CheckPrefix1196a80(data, static_cast<std::size_t>(length)) == 0;
}

static inline int CheckPrefix1196a80(const void* data, std::size_t count)
{
    constexpr unsigned char pngMarker1196a80 = 0x89;
    const unsigned char signature[8] = { pngMarker1196a80, 'P', 'N', 'G', '\r', '\n', 0x1a, '\n' };
    if (count > sizeof(signature))
        count = sizeof(signature);
    else if (count < 1)
        return -1;
    return Compare1196a80(data, signature, count);
}
