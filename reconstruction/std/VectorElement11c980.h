// Source exposure: binary-analysis (the pinned image listing).
// Code origin: the functions are the compiler's own standard library templates; the instantiation and the element type are ours.
// SPDX-License-Identifier: CC0-1.0
// VectorElement11c980, unk00: STANDIN GUESS(low); the copy constructor is the callee at 0x11e180, the destructor the one at 0x15bfad0
#pragma once

#include <cstdint>
#include <vector>

// The element type is not known; its size is the vector's stride in the image.
struct VectorElement11c980
{
    VectorElement11c980();
    VectorElement11c980(const VectorElement11c980&);
    ~VectorElement11c980();

    std::uint64_t unk00[0x1F];  // 00
};
static_assert(sizeof(VectorElement11c980) == 0xF8, "VectorElement11c980 size");
