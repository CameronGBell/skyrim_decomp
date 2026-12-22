// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd94ce0 Functiond94ce0
// Adapted bodies: none.
#include "FreeFunction_d94ce0.h"

// Check both local flags and the blocking flag selected by the override.
bool Functiond94ce0(const State_d94ce0* state)
{
    if (static_cast<unsigned char>(state->flags >> 11) & 1)
        return false;

    const auto* flags = state->source->overrideFlags;
    const unsigned char blocked = flags ? flags->blocked :
        static_cast<unsigned short>(state->defaults->flags >> 3);
    if (blocked & 1)
        return false;
    if (static_cast<unsigned char>(state->flags >> 2) & 1)
        return false;
    return true;
}
