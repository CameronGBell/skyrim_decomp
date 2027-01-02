// Source exposure: mixed (the pinned image listing; its run-time type information through included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0x160f3b0 ElementRow160f3b0::~ElementRow160f3b0
// CI hash: 0x160f3b0 ??1ElementRow160f3b0@@UEAA@XZ
// Adapted bodies: none
#include "FreeFunction_160f3b0.h"

// Clears row entries before releasing its label, entry vector, and base UI element.
ElementRow160f3b0::~ElementRow160f3b0()
{
    ClearElementRow160f280(this);
}
