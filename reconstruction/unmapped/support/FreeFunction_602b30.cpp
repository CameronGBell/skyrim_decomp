// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x602b30 Function602b30
// i, target, source: GUESS(low)
// Adapted bodies: none
#include "FreeFunction_602b30.h"

// Writes the point of each change into the element it names.
void Function602b30(const Changes602b30& a_changes, Targets602b30* a_targets)
{
    for (std::uint32_t i = 0; i < a_changes.count; ++i) {
        Point602b30&       target = a_targets->data[a_changes.data[i].index].point;
        const Point602b30& source = a_changes.data[i].point;
        target.x = source.x;
        target.y = source.y;
        target.z = source.z;
    }
}
