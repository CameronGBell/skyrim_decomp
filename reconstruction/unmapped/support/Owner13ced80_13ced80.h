// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// Owner13ced80, Owner13ced80::Function13ced80, Owner13ced80::unk00, Owner13ced80::last, Owner13ced80::end, Element13ced80, Element13ced80::unk00, Callee13ceff0, Callee13ce870, a_owner, a_element, a_where: GUESS(low) STANDIN; the owner looks like a vector of large elements, neither class is identified, only what the code uses is declared
#pragma once

#include <cstdint>

// One element of the vector; only its size is known.
struct Element13ced80
{
    std::uint64_t unk00[236];  // 00
};
static_assert(sizeof(Element13ced80) == 1888, "element size");

// A partial view of the class that owns the function; only what the code uses is declared.
class Owner13ced80
{
public:
    // Appends a zeroed element and passes it to a callee when there is room, otherwise hands over to the growing function.
    void Function13ced80();  // compared: 0x13ced80

    Element13ced80* unk00;  // 00
    Element13ced80* last;   // 08
    Element13ced80* end;    // 10
};

void Callee13ceff0(Element13ced80* a_element);                    // callee at 0x13ceff0, not reconstructed here
void Callee13ce870(Owner13ced80* a_owner, Element13ced80* a_where);  // callee at 0x13ce870, not reconstructed here