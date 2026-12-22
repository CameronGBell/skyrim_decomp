// Source exposure: binary-analysis (the pinned image listing).
// Code origin: the functions are the compiler's own standard library templates; the instantiation and the element type are ours.
// SPDX-License-Identifier: CC0-1.0
// VectorElement1288fc0, unk00: STANDIN GUESS(low); the destructor is the callee at 0x12893f0
#pragma once

#include <cstdint>
#include <vector>

// The element type is not known; its size is the vector's stride in the image.
struct VectorElement1288fc0
{
    VectorElement1288fc0();
    VectorElement1288fc0(const VectorElement1288fc0&);
    ~VectorElement1288fc0();

    std::uint64_t unk00[0x2A];  // 00
};
static_assert(sizeof(VectorElement1288fc0) == 0x150, "VectorElement1288fc0 size");
