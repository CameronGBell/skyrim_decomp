// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xec68f0 Functionec68f0
// CI hash: 0xec68f0 ?Functionec68f0@@YAPEADPEAX@Z
// Adapted bodies: none.
#include "FreeFunction_ec68f0.h"

// Return the payload address after dropping the temporary reference.
char* Functionec68f0(void* source)
{
    Referenceec68f0 result{};
    Acquireec68f0(source, &result);
    // NOTE: The payload address is formed even for a null block and may outlive the last reference.
    return result.block->data;
}
