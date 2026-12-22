// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x382b20 Function382b20
// Adapted bodies: none.
#include "FreeFunction_382b20.h"

// Visit entries until one stops traversal, then report success.
int Function382b20(Group382b20* group)
{
    if (group) {
        for (unsigned i = 0; i < group->count; ++i) {
            if (Visit382b20(group->entries[i]) != 1)
                i = group->count;
        }
    }
    return 1;
}
