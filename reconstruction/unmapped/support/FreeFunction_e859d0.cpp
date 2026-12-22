// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe859d0 Functione859d0
// Adapted bodies: none.
#include "FreeFunction_e859d0.h"

// Report a move in scaled coordinates and store the new position.
void Functione859d0(Positione859d0* position, float x, float y)
{
    const int newX = static_cast<int>(x * 256.0f);
    const int newY = static_cast<int>(y * 256.0f);
    movee859d0(position, position->xe859d0, position->ye859d0, newX, newY);
    position->xe859d0 = newX;
    position->ye859d0 = newY;
}
