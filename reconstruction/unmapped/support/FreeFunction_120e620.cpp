// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x120e620 Function120e620
// Adapted bodies: none.
#include "FreeFunction_120e620.h"

// Convert a dot product to an angle with saturation at both ends.
float Function120e620(const Vector120e620* a, const Vector120e620* b)
{
    const float dot = a->x * b->x + a->y * b->y + a->z * b->z;
     if (dot > g_lower120e620) {
         if (!(dot >= 1.0f)) {
             return Angle120e620(dot);
         }
         return 0.0f;
     }
     return g_limit120e620;
 }
 
