// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/o2-os.json
// 0x15ab678 Function15ab678
// Adapted bodies: none.
#include "FreeFunction_15ab678.h"

// Format arguments into a caller-supplied buffer with no size limit.
int Function15ab678(char* destination, const char* format, char* arguments)
{
    return Format15ab678(*Options15ab678() | 1, destination, UINT64_MAX, format, nullptr, arguments);
}
