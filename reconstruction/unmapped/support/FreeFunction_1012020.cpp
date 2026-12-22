// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1012020 Function1012020
#include "FreeFunction_1012020.h"

// Forwards addresses of the two scalar arguments and a local output slot to the target helper.
void Function1012020(std::uint64_t a_first, std::uint64_t a_second)
{
    std::uint64_t out;
    Dispatch1012020(gTarget1012020, &a_second, &a_first, &out);
}
