// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x131e030 Function131e030
// Adapted bodies: none.
#include "FreeFunction_131e030.h"

// Allocate storage and construct the object with a copy of its parameters.
void* Function131e030(void* const* owner, const unsigned* index, const Parameters131e030* parameters, void* context)
{
    void* storage = Allocate131e030(0x23040);
    return Construct131e030(storage, *owner, *index, *parameters, context);
}
