// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// CompareText, TaggedText, Get, data: GUESS(low); offsets and sizes are from the listing
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

std::int32_t CompareText(const char* a_first, const char* a_second);  // callee at 0xaa5930
struct TaggedText
{
    const char* Get() const { return reinterpret_cast<const char*>(data & ~1ull); }
    std::uint64_t data;  // 00
};
