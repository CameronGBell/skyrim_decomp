// Source exposure: binary-analysis (the pinned image listing).
// Code origin: the functions are the compiler's own standard library templates; the instantiation and the element type are ours.
// SPDX-License-Identifier: CC0-1.0
// VectorElement139840, unk00: STANDIN GUESS(low); the copy constructor is the callee at 0x15f4b00
#pragma once

#include <cstdint>
#include <vector>

// The element type is not known; its size is the vector's stride in the image.
struct VectorElement139840
{
    VectorElement139840();
    VectorElement139840(const VectorElement139840&);
    ~VectorElement139840();

    std::uint64_t unk00[0x1D];  // 00
};
static_assert(sizeof(VectorElement139840) == 0xE8, "VectorElement139840 size");
