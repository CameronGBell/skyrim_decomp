// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x13ced80 (unmapped/support/Owner13ced80_13ced80): source copied, names replaced by placeholders, and the values that differ set to this function's.
// Owner13f9600, Owner13f9600::Function13f9600, Owner13f9600::unk00, Owner13f9600::last, Owner13f9600::end, Element13f9600, Element13f9600::unk00, Callee134ddb0, Callee13f6940, a_owner, a_element, a_where: GUESS(low) STANDIN; the owner looks like a vector of large elements, neither class is identified, only what the code uses is declared
#pragma once

#include <cstdint>

// One element of the vector; only its size is known.
struct Element13f9600
{
    std::uint64_t unk00[181];  // 00
};
static_assert(sizeof(Element13f9600) == 1448, "element size");

// A partial view of the class that owns the function; only what the code uses is declared.
class Owner13f9600
{
public:
    // Appends a zeroed element and passes it to a callee when there is room, otherwise hands over to the growing function.
    void Function13f9600();  // compared: 0x13f9600

    Element13f9600* unk00;  // 00
    Element13f9600* last;   // 08
    Element13f9600* end;    // 10
};

void Callee134ddb0(Element13f9600* a_element);                    // callee at 0x134ddb0, not reconstructed here
void Callee13f6940(Owner13f9600* a_owner, Element13f9600* a_where);  // callee at 0x13f6940, not reconstructed here