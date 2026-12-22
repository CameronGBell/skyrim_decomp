// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd91080 Functiond91080
// Adapted bodies: none.
#include "FreeFunction_d91080.h"


// Check the flag dependency using override settings when available.
bool Functiond91080(const StateD91080* state)
{
    const auto* settings = state->holder->settings;
    unsigned short first = settings ? static_cast<unsigned char>(settings->flags) : state->defaults->flags >> 3;
    if (first & 1) {
        unsigned short second = settings ? settings->flags >> 1 : state->defaults->flags >> 5;
        if (!(second & 1)) {
            return false;
        }
    }
    return true;
}
