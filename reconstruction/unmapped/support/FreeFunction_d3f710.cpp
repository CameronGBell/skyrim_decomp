// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xd3f710 Objd3f710::~Objd3f710
// Adapted bodies: none
#include "FreeFunction_d3f710.h"

// Release the child if one is present.
Objd3f710::~Objd3f710()
{
    if (child20 != nullptr) {
        Functiond40be0(child20, 1u);
    }
}
