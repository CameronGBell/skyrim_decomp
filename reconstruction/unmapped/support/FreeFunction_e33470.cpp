// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe33470 Functione33470
// Adapted bodies: none.
#include "FreeFunction_e33470.h"

// Check whether the current start or a later entry's end fits within the range.
bool Functione33470(const Rangee33470* range, unsigned index, float offset)
{
    const auto* entry = range->entries[index];
    if (index == range->current)
        return entry->position + offset <= range->end - range->start + allowancee33470;
    if (index > range->current) {
        int position = entry->position;
        int length = static_cast<unsigned char>(entry->compact) ? entry->shortLength : entry->length;
        if (position + length + offset <= range->end - range->start + allowancee33470)
            return true;
    }
    return false;
}
