// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x40b170 Function40b170
// Adapted bodies: none.
#include "FreeFunction_40b170.h"

// Update the high half of the packed flags while preserving the previous low half.
void Function40b170(State_40b170* state, unsigned value)
{
    auto* manager = state->manager;
    auto* current = manager->current;
    auto* flags = current ? &current->flags : nullptr;
    unsigned previous = 0;
    if (current && flags)
        previous = flags->packed;
    state->value = value;
    if (auto* result = get_40b170(manager)) {
        value <<= 16;
        value |= static_cast<unsigned short>(previous);
        result->packed = value;
    }
    apply_40b170(manager);
}
