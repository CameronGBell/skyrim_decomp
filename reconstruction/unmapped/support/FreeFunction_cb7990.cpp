// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xcb7990 Functioncb7990
// Adapted bodies: none
#include "FreeFunction_cb7990.h"

// Computes Factorial_cb7990(a_n) divided by Factorial_cb7990(a_n - a_k) * Factorial_cb7990(a_k).
std::int32_t Functioncb7990(std::int32_t a_n, std::int32_t a_k)
{
    const std::int32_t denom = Factorial_cb7990(a_n - a_k) * Factorial_cb7990(a_k);
    return Factorial_cb7990(a_n) / denom;
}
