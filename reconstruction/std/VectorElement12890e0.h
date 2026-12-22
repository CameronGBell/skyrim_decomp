// Source exposure: binary-analysis (the pinned image listing).
// Code origin: the functions are the compiler's own standard library templates; the instantiation and the element type are ours.
// SPDX-License-Identifier: CC0-1.0
// VectorElement12890e0, unk00: STANDIN GUESS(low); the destructor is the callee at 0x12895e0
#pragma once

#include <cstdint>
#include <vector>

// The element type is not known; its size is the vector's stride in the image.
struct VectorElement12890e0
{
    VectorElement12890e0();
    VectorElement12890e0(const VectorElement12890e0&);
    ~VectorElement12890e0();

    std::uint64_t unk00[0x8];  // 00
};
static_assert(sizeof(VectorElement12890e0) == 0x40, "VectorElement12890e0 size");
