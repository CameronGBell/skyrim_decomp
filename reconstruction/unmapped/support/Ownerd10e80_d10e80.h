// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownerd10e80, Ownerd10e80::operator=, Ownerd10e80::unk00, Ownerd10e80::shared, Ownerd10e80::slot: GUESS(low); the owner is a placeholder class
// SharedCountd10e80, SharedCountd10e80::unk00, SharedCountd10e80::refCount, ValueSlotd0b700, ValueSlotd0b700::AssignFrom, ValueSlotd0b700::operator=, ValueSlotd0b700::unk00, ValueSlotd0b700::unk01: GUESS(low); partial views, only what the code uses is declared
// a_source, counted: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstddef>
#include <cstdint>

// Partial view of the object whose count is raised on assignment.
struct SharedCountd10e80
{
    std::uint64_t unk00[2];  // 00
    std::int32_t  refCount;  // 10
};

// Small value held at 10 of the owner.
struct ValueSlotd0b700
{
    // Not reconstructed here; guess: copies the other value into this one.
    void AssignFrom(const ValueSlotd0b700& a_source);  // callee 0xd0b700

    // Assigns through the callee, then copies the second byte.
    ValueSlotd0b700& operator=(const ValueSlotd0b700& a_source)
    {
        AssignFrom(a_source);
        unk01 = a_source.unk01;
        return *this;
    }

    std::uint8_t unk00;  // 00
    std::uint8_t unk01;  // 01
};

class Ownerd10e80
{
public:
    // Copies the first pointer, copies the shared pointer and raises its count, assigns the value slot and returns this.
    Ownerd10e80& operator=(const Ownerd10e80& a_source);  // compared: 0xd10e80

    void*              unk00;   // 00
    SharedCountd10e80* shared;  // 08
    ValueSlotd0b700    slot;    // 10
};

static_assert(offsetof(Ownerd10e80, slot) == 0x10, "Ownerd10e80::slot offset");
