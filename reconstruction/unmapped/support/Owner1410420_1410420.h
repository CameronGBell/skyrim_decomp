// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x13ced80 (unmapped/support/Owner13ced80_13ced80): source copied, names replaced by placeholders, and the values that differ set to this function's.
// Owner1410420, Owner1410420::Function1410420, Owner1410420::unk00, Owner1410420::last, Owner1410420::end, Element1410420, Element1410420::unk00, Callee137cbe0, Callee140f700, a_owner, a_element, a_where: GUESS(low) STANDIN; the owner looks like a vector of large elements, neither class is identified, only what the code uses is declared
#pragma once

#include <cstdint>

// One element of the vector; only its size is known.
struct Element1410420
{
    std::uint64_t unk00[792];  // 00
};
static_assert(sizeof(Element1410420) == 6336, "element size");

// A partial view of the class that owns the function; only what the code uses is declared.
class Owner1410420
{
public:
    // Appends a zeroed element and passes it to a callee when there is room, otherwise hands over to the growing function.
    void Function1410420();  // compared: 0x1410420

    Element1410420* unk00;  // 00
    Element1410420* last;   // 08
    Element1410420* end;    // 10
};

void Callee137cbe0(Element1410420* a_element);                    // callee at 0x137cbe0, not reconstructed here
void Callee140f700(Owner1410420* a_owner, Element1410420* a_where);  // callee at 0x140f700, not reconstructed here