// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x5f9ea0 Function5f9ea0
// Adapted bodies: none.
#include "FreeFunction_5f9ea0.h"

// Apply the temporary record only when the registry lookup succeeds.
void Function5f9ea0(unsigned id, void* key)
{
    Record5f9ea0 record;
    if (lookup5f9ea0(&manager5f9ea0->registry, key, &record))
        apply5f9ea0(manager5f9ea0, id, &record);
}
