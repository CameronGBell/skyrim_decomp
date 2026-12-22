// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1348890 Function1348890
// CI hash: 0x1348890 ?Function1348890@@YAXPEAUGroup1348890@@@Z
// Adapted bodies: none.
#include "FreeFunction_1348890.h"

// Mark the group and each of its entries atomically.
void Function1348890(Group1348890* group)
{
    // Publish the group flag atomically.
    _InterlockedExchange8(&group->marked, 1);
    for (unsigned long long i = 0; i < group->count; ++i) {
        // Publish each entry flag atomically.
        _InterlockedExchange8(&group->entries[i].marked, 1);
    }
}
