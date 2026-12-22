// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function101a940, WithAttributeOffset, a_desc, a_source, a_offset, a_streamSizes, a_vertexDesc, a_attribute, a_size, a_dynamicAttributes: GUESS(low)
// kOffsetMask, kOffsetBits, kOffsetShift, kOffsetUnitShift, kAttributeFlag, kDynamicFlagShift: GUESS(low)
#pragma once

#include <cstdint>

constexpr std::uint64_t kOffsetMask = 0xF;
constexpr std::uint32_t kOffsetBits = 4;
constexpr std::uint32_t kOffsetShift = 4;
constexpr std::uint32_t kOffsetUnitShift = 2;
constexpr std::uint64_t kAttributeFlag = 1ull << 44;
constexpr std::uint32_t kDynamicFlagShift = 10;

// Stores an attribute's byte offset in its field of the description; the first attribute has no field.
inline std::uint64_t WithAttributeOffset(std::uint64_t a_desc, std::uint32_t a_attribute, std::uint32_t a_offset)
{
    if (a_attribute != 0)
    {
        return (~(kOffsetMask << (a_attribute * kOffsetBits + kOffsetShift)) & a_desc) |
               (static_cast<std::uint64_t>(a_offset) << (a_attribute * kOffsetBits + kOffsetUnitShift));
    }
    return a_desc;
}

// Adds one vertex attribute to a packed vertex description, if the mesh has it or it is dynamic.
void Function101a940(const void* a_source, std::uint32_t* a_offset, std::uint32_t* a_streamSizes, std::uint64_t* a_vertexDesc,
                     std::uint32_t a_attribute, std::uint32_t a_size, std::uint32_t a_dynamicAttributes);  // compared: 0x101a940
