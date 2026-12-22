// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x15de1a0 Function15de1a0
// CI hash: 0x15de1a0 ?Function15de1a0@@YAHHHH@Z
// Adapted bodies: none
// Function15de1a0: GUESS(low) STANDIN
#include "FreeFunction_15de1a0.h"

// Computes a weighted sum (77*a + 150*b + 29*c) >> 8.
std::int32_t Function15de1a0(std::int32_t a_c0, std::int32_t a_c1, std::int32_t a_c2)
{
    return (a_c0 * 77 + a_c1 * 150 + a_c2 * 29) >> 8;
}
