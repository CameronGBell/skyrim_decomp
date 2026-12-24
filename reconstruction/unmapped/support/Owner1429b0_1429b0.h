// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Owner1429b0, Owner1429b0::Function1429b0, Type1429b0, Type1429b0::Type1429b0, Type1429b0::operator=, Type1429b0::~Type1429b0, unk00: GUESS(low); placeholder names, no source for them
// a_first, a_other, a_second, temp: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstddef>
#include <cstdint>

// guess: a value type with a copy constructor, an assignment and a destructor that are not reconstructed here.
// Only what the code uses is declared; the rest of the object is left as unknown words.
class Type1429b0 {
public:
    Type1429b0(const Type1429b0& a_other);
    Type1429b0& operator=(const Type1429b0& a_other);
    ~Type1429b0();

    std::uint64_t unk00[46];
};
static_assert(sizeof(Type1429b0) == 0x170, "Type1429b0 size");

// guess: a holder for one free function that exchanges two values of Type1429b0 through a copy.
class Owner1429b0 {
public:
    // guess: swaps the two values: copies the first aside, assigns the second to the first, then the copy to the second.
    static void Function1429b0(Type1429b0& a_first, Type1429b0& a_second);
};
