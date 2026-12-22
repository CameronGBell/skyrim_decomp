// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x12a1b50 Function12a1b50
// Adapted bodies: none
#include "FreeFunction_12a1b50.h"

// Releases three owned fields on every entry in the [begin, end) range.
void Function12a1b50(Range_12a1b50* a_range)
{
    Item_12a1b50* const end = a_range->end08;
    for (Item_12a1b50* it = a_range->begin00; it != end; ++it) {
        Release_12a1b50(&it->field50);
        Release_12a1b50(&it->field40);
        Release_12a1b50(&it->field08);
    }
}
