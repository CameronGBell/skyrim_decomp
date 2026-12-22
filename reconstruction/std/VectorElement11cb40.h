// Source exposure: binary-analysis (the pinned image listing).
// Code origin: the functions are the compiler's own standard library templates; the instantiation and the element type are ours.
// SPDX-License-Identifier: CC0-1.0
// VectorElement11cb40, unk00: STANDIN GUESS(low); the copy constructor is the callee at 0x11e4b0, the destructor the one at 0x15bdb80
#pragma once

#include <cstdint>
#include <vector>

// The element type is not known; its size is the vector's stride in the image.
struct VectorElement11cb40
{
    VectorElement11cb40();
    VectorElement11cb40(const VectorElement11cb40&);
    ~VectorElement11cb40();

    std::uint64_t unk00[0x2E];  // 00
};
static_assert(sizeof(VectorElement11cb40) == 0x170, "VectorElement11cb40 size");
