// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x14edaa0 Function14edaa0
// Adapted bodies: none.
#include "FreeFunction_14edaa0.h"

// Replace a slot and update the extent and occupied count.
void Function14edaa0(Slots14edaa0* slots, unsigned index, void* value)
{
    if (index >= slots->extent) {
        slots->extent = static_cast<unsigned short>(index + 1);
        if (value)
            ++slots->occupied;
    } else {
        void* previous = slots->entries[index];
        if (value) {
            if (!previous)
                ++slots->occupied;
        } else if (previous) {
            --slots->occupied;
        }
    }
    slots->entries[index] = value;
}
