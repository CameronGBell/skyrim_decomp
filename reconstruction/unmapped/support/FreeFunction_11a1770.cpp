// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x11a1770 Function11a1770
// Adapted bodies: none.
#include "FreeFunction_11a1770.h"

// Read the requested bytes from a supplied stream and report a short read.
void Function11a1770(Stream11a1770* stream, void* buffer, std::size_t count)
{
    if (stream && static_cast<unsigned>(Read11a1770(buffer, 1, count, stream->handle)) != count)
        Report11a1770(stream, g_shortRead11a1770);
}
