// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functiona6be10, Entry_a6be10, Destroy: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Entry_a6be10
{
    void Destroy();  // external: 0xa6cb10

    static void operator delete(void* a_ptr, std::size_t a_size);  // external: 0x15a743c

    std::uint8_t unk00[0x130];  // 000
};
static_assert(sizeof(Entry_a6be10) == 0x130, "Entry_a6be10 size");

void Functiona6be10(Entry_a6be10** a_slot);  // compared: 0xa6be10
