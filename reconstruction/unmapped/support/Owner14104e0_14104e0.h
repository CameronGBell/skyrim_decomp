// Source exposure: mixed (the pinned image listing; unmapped/support/Owner1410480_1410480.h for the part of the element that the callee at 0x1410540 sets up).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x13ced80 (unmapped/support/Owner13ced80_13ced80): source copied, names replaced by placeholders, and the values that differ set to this function's; its element holds the part that its twin 0x1410480 declares.
// Owner14104e0, Owner14104e0::Function14104e0, Owner14104e0::unk00, Owner14104e0::last, Owner14104e0::end, Element14104e0, Callee140fb10, a_owner, a_where: GUESS(low) STANDIN; the owner looks like a vector of large elements, neither class is identified, only what the code uses is declared
// Inner1410540, Callee1410540: from unmapped/support/Owner1410480_1410480.h, labelled there
// Element14104e0::inner, Element14104e0::unk928: GUESS(low); placeholder names, by offset
// where: GUESS(low) STANDIN; placeholder names
#pragma once

#include "Owner1410480_1410480.h"

#include <cstdint>

// One element of the vector; the shared part that the setup callee writes comes first, then the tail that differs between the two elements.
struct Element14104e0
{
    Inner1410540 inner;  // 00
    std::uint64_t unk928[9];  // 928
};
static_assert(sizeof(Element14104e0) == 2416, "element size");

// A partial view of the class that owns the function; only what the code uses is declared.
class Owner14104e0
{
public:
    // Appends a zeroed element and passes it to a callee when there is room, otherwise hands over to the growing function.
    void Function14104e0();  // compared: 0x14104e0

    Element14104e0* unk00;  // 00
    Element14104e0* last;   // 08
    Element14104e0* end;    // 10
};

void Callee140fb10(Owner14104e0* a_owner, Element14104e0* a_where);  // callee at 0x140fb10, not reconstructed here