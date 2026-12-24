// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xef8f90 Functionef8f90
// Adapted bodies: none.
#include "FreeFunction_ef8f90.h"

// Blend two pairs of points and combine the results with a quadratic weight.
void Functionef8f90(Pointef8f90* result, float t, const Pointef8f90* a, const Pointef8f90* b,
                     const Pointef8f90* c, const Pointef8f90* d)
{
    Pointef8f90 first, second;
    Blendef8f90(&first, t, a, d);
    Blendef8f90(&second, t, b, c);
    Blendef8f90(result, (t + t) * (1.0f - t), &first, &second);
}
