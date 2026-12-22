// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd39e30 Functiond39e30
// Adapted bodies: none.
#include "FreeFunction_d39e30.h"

// Set the second flag only when both magnitudes fall below their limits.
void Functiond39e30(Stated39e30* state)
{
    if (std::fabs(static_cast<double>(state->x)) < g_xLimitd39e30 &&
        std::fabs(static_cast<double>(state->y)) < g_yLimitd39e30)
        state->flags |= 2u;
    else
        state->flags &= ~2u;
}
