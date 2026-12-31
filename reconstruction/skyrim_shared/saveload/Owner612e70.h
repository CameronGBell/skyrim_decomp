// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Entry612f20, EntryArray, Owner612e70: GUESS(low) STANDIN; only what these functions need is declared
// unk00, Function612f20, begin, end, data, capacity, unk0C, size, kActiveFlag, Function612e70, Function1fbec0, entries: GUESS(low); offsets and sizes are from the listing
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

extern __declspec(thread) std::uint32_t g_flags_tls_0x670;

struct Entry612f20
{
    std::uint8_t unk00[0x10];  // 00
};

std::uint32_t Function612f20(Entry612f20* a_entry);  // callee at 0x612f20

// An array of entries.
class EntryArray
{
public:
    Entry612f20* begin() const { return size ? data : nullptr; }
    Entry612f20* end() const { return size ? data + size : nullptr; }

    Entry612f20*  data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
    std::uint32_t size;      // 10
};

class Owner612e70
{
public:
    static constexpr std::uint32_t kActiveFlag = 4;

    void Function612e70(void* a_buffer);
    void Function1fbec0(void* a_buffer);  // callee at 0x1fbec0

    std::uint8_t unk00[0x30];  // 00
    EntryArray   entries[3];   // 30
};
