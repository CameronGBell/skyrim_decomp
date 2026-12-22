// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x13ced80 (unmapped/support/Owner13ced80_13ced80): source copied, names replaced by placeholders, and the values that differ set to this function's.
// Owner14523a0, Owner14523a0::Function14523a0, Owner14523a0::unk00, Owner14523a0::last, Owner14523a0::end, Element14523a0, Element14523a0::unk00, Callee1452b10, Callee1450ad0, a_owner, a_element, a_where: GUESS(low) STANDIN; the owner looks like a vector of large elements, neither class is identified, only what the code uses is declared
#pragma once

#include <cstdint>

// One element of the vector; only its size is known.
struct Element14523a0
{
    std::uint64_t unk00[288];  // 00
};
static_assert(sizeof(Element14523a0) == 2304, "element size");

// A partial view of the class that owns the function; only what the code uses is declared.
class Owner14523a0
{
public:
    // Appends a zeroed element and passes it to a callee when there is room, otherwise hands over to the growing function.
    void Function14523a0();  // compared: 0x14523a0

    Element14523a0* unk00;  // 00
    Element14523a0* last;   // 08
    Element14523a0* end;    // 10
};

void Callee1452b10(Element14523a0* a_element);                    // callee at 0x1452b10, not reconstructed here
void Callee1450ad0(Owner14523a0* a_owner, Element14523a0* a_where);  // callee at 0x1450ad0, not reconstructed here