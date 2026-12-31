// Source exposure: binary-analysis (the pinned image listing).
// Code origin: the functions are the compiler's own standard library templates; the instantiation and the element type are ours.
// SPDX-License-Identifier: CC0-1.0
// VectorElement11cb40: STANDIN GUESS(low); the copy constructor is the callee at 0x11e4b0, the destructor the one at 0x15bdb80
// text, contentId, length, unk8C, unkB0, unkB8, fieldsC0, flagsD4, unkE4, unk100, unk108, unk110: GUESS(low)
#pragma once

#include <cstdint>
#include <string>
#include <vector>

// The element type is not known; its size is the vector's stride in the image.
struct VectorElement11cb40
{
    VectorElement11cb40();
    VectorElement11cb40(const VectorElement11cb40&);
    ~VectorElement11cb40();

    // Partial layout inferred from the copy at 0x11e4b0 and destruction at 0x15bdb80.
    std::string text[4];
    char* contentId;
    std::uint32_t length;
    std::uint8_t unk8C[0x24];
    std::uint64_t unkB0;
    std::uint64_t unkB8;
    std::uint32_t fieldsC0[5];
    std::uint8_t flagsD4[0x10];
    std::uint8_t unkE4[0x1C];
    std::uint64_t unk100;
    std::uint64_t unk108;
    std::uint8_t unk110[0x60];
};
static_assert(sizeof(VectorElement11cb40) == 0x170, "VectorElement11cb40 size");
