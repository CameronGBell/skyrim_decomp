// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// Ownerd69880, Ownerd69880::Functiond69880, Ownerd69880::Functiond0fbb0, Itemd69880, Itemd69880::Functiond0b530, unk00, items, count, a_argument: GUESS(low) STANDIN; original owner is unknown, only what the code uses is declared
#pragma once

#include <cstddef>
#include <cstdint>

// Element of the list; only the call made on it is declared.
class Itemd69880
{
public:
    // Called for each element; not reconstructed here.
    void Functiond0b530(void* a_argument);
};

class Ownerd69880
{
public:
    // Runs the preparation call, then passes the argument to every element that is set.
    void Functiond69880(void* a_argument);

    // Called first; not reconstructed here.
    void Functiond0fbb0();

    std::uint8_t unk00[112];  // 00
    Itemd69880** items;        // 70
    std::size_t count;         // 78
};
static_assert(offsetof(Ownerd69880, items) == 0x70, "items offset");
static_assert(offsetof(Ownerd69880, count) == 0x78, "count offset");
