// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0xd69880 (unmapped/support/Ownerd69880_d69880): source copied, names replaced by placeholders, and the names it refers to set to this function's own (Functiond0b670, Functiond10210).
// Ownerd69be0, Ownerd69be0::Functiond69be0, Ownerd69be0::Functiond10210, Itemd69be0, Itemd69be0::Functiond0b670, unk00, items, count, a_argument: GUESS(low) STANDIN; original owner is unknown, only what the code uses is declared
#pragma once

#include <cstddef>
#include <cstdint>

// Element of the list; only the call made on it is declared.
class Itemd69be0
{
public:
    // Called for each element; not reconstructed here.
    void Functiond0b670(void* a_argument);
};

class Ownerd69be0
{
public:
    // Runs the preparation call, then passes the argument to every element that is set.
    void Functiond69be0(void* a_argument);

    // Called first; not reconstructed here.
    void Functiond10210();

    std::uint8_t unk00[112];  // 00
    Itemd69be0** items;        // 70
    std::size_t count;         // 78
};
static_assert(offsetof(Ownerd69be0, items) == 0x70, "items offset");
static_assert(offsetof(Ownerd69be0, count) == 0x78, "count offset");
