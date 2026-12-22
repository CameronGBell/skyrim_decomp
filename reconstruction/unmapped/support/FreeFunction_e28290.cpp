// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe28290 Functione28290
// Adapted bodies: none.
#include "FreeFunction_e28290.h"

// Return both counts and use null pointers for empty buffers.
void Functione28290(const Buffers_e28290* buffers, void** first, unsigned* firstCount,
                    void** second, unsigned* secondCount)
{
    *firstCount = buffers->firstCount;
    *secondCount = buffers->secondCount;
    *first = buffers->firstCount > 0 ? buffers->first : nullptr;
    *second = buffers->secondCount > 0 ? buffers->second : nullptr;
}
