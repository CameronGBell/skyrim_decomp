// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xd2c910 Functiond2c910
// Adapted bodies: none
#include "FreeFunction_d2c910.h"

// Copies the last entry from array148 into a_out, shrinks array148 via Functiond2dc40, and returns a_out.
Pair_d2c910* Functiond2c910(Holder_d2c910* a_holder, Pair_d2c910* a_out)
{
    std::size_t count = a_holder->array148.count08;
    *a_out = a_holder->array148.items00[count - 1];
    Functiond2dc40(&a_holder->array148, count - 1);
    return a_out;
}
