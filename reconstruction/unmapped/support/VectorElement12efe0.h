// Source exposure: binary-analysis (the pinned image listing).
// Code origin: the functions are the compiler's own standard library templates; the instantiation and the element type are ours.
// SPDX-License-Identifier: CC0-1.0
// VectorElement12efe0, unk00: STANDIN GUESS(low); the vector's element type is not known, the function at 0x12efc0 works on the same vector type
#pragma once

#include <cstdint>
#include <vector>

// The element type is not known; its size is the vector's stride in the image.
struct VectorElement12efe0
{
    std::uint32_t unk00;  // 00
};
static_assert(sizeof(VectorElement12efe0) == 0x04, "VectorElement12efe0 size");
