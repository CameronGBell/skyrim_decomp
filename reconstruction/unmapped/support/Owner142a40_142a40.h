// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x1429b0 (unmapped/support/Owner1429b0_1429b0): source copied, names replaced by placeholders.
// Owner142a40, Owner142a40::Function142a40, Type142a40, Type142a40::Type142a40, Type142a40::operator=, Type142a40::~Type142a40, unk00: GUESS(low); placeholder names, no source for them
// a_first, a_other, a_second, temp: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstddef>
#include <cstdint>

// guess: a value type with a copy constructor, an assignment and a destructor that are not reconstructed here.
// Only what the code uses is declared; the rest of the object is left as unknown words.
class Type142a40 {
public:
    Type142a40(const Type142a40& a_other);
    Type142a40& operator=(const Type142a40& a_other);
    ~Type142a40();

    std::uint64_t unk00[46];
};
static_assert(sizeof(Type142a40) == 0x170, "Type142a40 size");

// guess: a holder for one free function that exchanges two values of Type142a40 through a copy.
class Owner142a40 {
public:
    // guess: swaps the two values: copies the first aside, assigns the second to the first, then the copy to the second.
    static void Function142a40(Type142a40& a_first, Type142a40& a_second);
};
