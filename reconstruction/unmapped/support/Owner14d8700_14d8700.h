// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Owner14d8700, Owner14d8700::Function14d8700, Owner14d8700::Callee14d85d0: GUESS(low); only what the function uses is declared
// VisitCallback14d8700: GUESS(low); a polymorphic callback record, only the fields the function sets
// a_first, a_second, a_third, a_visitor, visitor: GUESS(low) STANDIN; placeholder names
// first, flag, second, unk18, unk20: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>

// A callback record handed to the helper: two caller values, an empty pointer, a value that starts at zero and a flag that starts true.
class VisitCallback14d8700
{
public:
    // Sets the two caller values; the pointer and the value at 20 start empty and the flag starts true.
    VisitCallback14d8700(void* a_first, void* a_second) :
        first(a_first),
        second(a_second),
        unk18(nullptr),
        unk20(0),
        flag(1)
    {
    }

    // Does nothing of its own when the record goes out of scope.
    virtual ~VisitCallback14d8700() {}

    void* first;          // 08
    void* second;         // 10
    void* unk18;          // 18
    std::uint32_t unk20;  // 20
    std::uint8_t flag;    // 24
};

class Owner14d8700
{
public:
    // Builds a callback record from two of its arguments, hands it to the helper and returns the record's flag afterwards.
    std::uint8_t Function14d8700(void* a_first, void* a_second, void* a_third);

    // Not reconstructed here; guess: runs the callback record over this object.
    void Callee14d85d0(VisitCallback14d8700& a_visitor, void* a_second, void* a_third);
};
