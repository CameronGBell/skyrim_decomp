// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x13ced80 (unmapped/support/Owner13ced80_13ced80): source copied, names replaced by placeholders, and the values that differ set to this function's.
// Owner14104e0, Owner14104e0::Function14104e0, Owner14104e0::unk00, Owner14104e0::last, Owner14104e0::end, Element14104e0, Element14104e0::unk00, Callee1410540, Callee140fb10, a_owner, a_element, a_where: GUESS(low) STANDIN; the owner looks like a vector of large elements, neither class is identified, only what the code uses is declared
#pragma once

#include <cstdint>

// One element of the vector; only its size is known.
struct Element14104e0
{
    std::uint64_t unk00[302];  // 00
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

void Callee1410540(Element14104e0* a_element);                    // callee at 0x1410540, not reconstructed here
void Callee140fb10(Owner14104e0* a_owner, Element14104e0* a_where);  // callee at 0x140fb10, not reconstructed here