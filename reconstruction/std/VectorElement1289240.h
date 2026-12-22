// Source exposure: binary-analysis (the pinned image listing).
// Code origin: the functions are the compiler's own standard library templates; the instantiation and the element type are ours.
// SPDX-License-Identifier: CC0-1.0
// VectorElement1289240, unk00: STANDIN GUESS(low); it needs no destructor
#pragma once

#include <cstdint>
#include <vector>

// The element type is not known; its size is the vector's stride in the image.
struct VectorElement1289240
{
    std::uint64_t unk00[0x4];  // 00
};
static_assert(sizeof(VectorElement1289240) == 0x20, "VectorElement1289240 size");
