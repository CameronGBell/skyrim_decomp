// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0xd69880 (unmapped/support/Ownerd69880_d69880): source copied, names replaced by placeholders, and the names it refers to set to this function's own (Functiond0b5b0, Functiond0fee0).
// Ownerd69a30, Ownerd69a30::Functiond69a30, Ownerd69a30::Functiond0fee0, Itemd69a30, Itemd69a30::Functiond0b5b0, unk00, items, count, a_argument: GUESS(low) STANDIN; original owner is unknown, only what the code uses is declared
#pragma once

#include <cstddef>
#include <cstdint>

// Element of the list; only the call made on it is declared.
class Itemd69a30
{
public:
    // Called for each element; not reconstructed here.
    void Functiond0b5b0(void* a_argument);
};

class Ownerd69a30
{
public:
    // Runs the preparation call, then passes the argument to every element that is set.
    void Functiond69a30(void* a_argument);

    // Called first; not reconstructed here.
    void Functiond0fee0();

    std::uint8_t unk00[112];  // 00
    Itemd69a30** items;        // 70
    std::size_t count;         // 78
};
static_assert(offsetof(Ownerd69a30, items) == 0x70, "items offset");
static_assert(offsetof(Ownerd69a30, count) == 0x78, "count offset");
