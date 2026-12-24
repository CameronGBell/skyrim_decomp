// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0xad9730 (unmapped/support/Ownerad9730_ad9730): source copied, names replaced by placeholders.
// Ownerad9780, Ownerad9780::Functionad9780, Ownerad9780::items20, Ownerad9780::count28, Ownerad9780::unk00: GUESS(low); an object that holds a list of item pointers
// Itemad9780, Itemad9780::Visitad7a00: STANDIN GUESS(low); only what the code uses is declared; the class of the visited items is not known
// count: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>

// An item of the list; only the function that is called on it is declared.
class Itemad9780
{
public:
    void Visitad7a00();  // callee at 0xad7a00, not reconstructed here
};

// An object that holds a list of item pointers and its count.
class Ownerad9780
{
public:
    // Calls the visit function on every item of the list, in order.
    void Functionad9780();

    std::uint64_t unk00[4];  // 00
    Itemad9780** items20;  // 20
    std::int32_t count28;  // 28
};
