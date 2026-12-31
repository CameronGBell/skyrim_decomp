// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Buffer_e2b240, Allocator_e2b240, Contains, Functione2b240, unk00, size, data, buf, tail, a_ptr, a_oldSize, a_newSize: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Buffer_e2b240
{
    // Returns whether the pointer lies before the end of this buffer's payload.
    bool Contains(const char* a_ptr) const { return (a_ptr - data) < size; }

    std::uint64_t unk00;    // 00
    std::int32_t  size;     // 08
    char          data[1];  // 0C
};
static_assert(offsetof(Buffer_e2b240, size) == 0x08, "Buffer_e2b240::size offset");
static_assert(offsetof(Buffer_e2b240, data) == 0x0C, "Buffer_e2b240::data offset");

class Allocator_e2b240
{
public:
    bool Functione2b240(const char* a_ptr, std::uint32_t a_oldSize, std::uint32_t a_newSize);  // compared: 0xe2b240

    std::uint64_t  unk00;  // 00
    Buffer_e2b240* buf;    // 08
    std::uint16_t  tail;   // 10
};
static_assert(offsetof(Allocator_e2b240, buf) == 0x08, "Allocator_e2b240::buf offset");
static_assert(offsetof(Allocator_e2b240, tail) == 0x10, "Allocator_e2b240::tail offset");
