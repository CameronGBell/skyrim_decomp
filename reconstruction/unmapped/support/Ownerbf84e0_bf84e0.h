// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownerbf84e0, Listbf84e0, data, size, capacityAndFlags, Ownerbf84e0::Fetchab37d0, unk00, unk04, unk08, unk0C, list: GUESS(low); placeholders named by address or offset
// a_out, value: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstddef>
#include <cstdint>

// guess: a growable list header: element pointer, element count, and a capacity word with flag bits.
struct Listbf84e0
{
    void*         data = nullptr;
    std::int32_t  size = 0;
    std::int32_t  capacityAndFlags = static_cast<std::int32_t>(0x80000000u);
};

class Ownerbf84e0
{
public:
    // Sets the first word to 1, stores the value that the helper reports in the word at 0C, clears the word at 08, sets the flag byte at 04 to 1, and starts with an empty list.
    Ownerbf84e0();

    // Not reconstructed here; guess: reports a 32-bit value through the pointer.
    static void Fetchab37d0(std::uint32_t* a_out);

    std::int32_t  unk00;  // 00
    std::uint8_t  unk04;  // 04
    std::int32_t  unk08;  // 08
    std::uint32_t unk0C;  // 0C
    Listbf84e0    list;   // 10
};
static_assert(offsetof(Ownerbf84e0, unk0C) == 0x0C, "Ownerbf84e0::unk0C offset");
static_assert(offsetof(Ownerbf84e0, list) == 0x10, "Ownerbf84e0::list offset");
static_assert(sizeof(Ownerbf84e0) == 0x20, "Ownerbf84e0 size");
