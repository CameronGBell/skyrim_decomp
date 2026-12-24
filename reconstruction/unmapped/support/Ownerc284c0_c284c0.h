// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Ownerc284c0, Ownerc284c0::Ownerc284c0, Ownerc284c0::array, ArrayHeadc284c0, ArrayHeadc284c0::ArrayHeadc284c0, ArrayHeadc284c0::data, ArrayHeadc284c0::size, ArrayHeadc284c0::capacityAndFlags, ArrayHeadc284c0::kFlagBit, Basec55f10, Basec55f10::Basec55f10, Basec55f10::Slot00, Basec55f10::unk08, Basec55f10::unk10, Basec55f10::unk18, Secondc284c0, Secondc284c0::Slot00, Secondc284c0::unk28: GUESS(low) STANDIN; only what the code uses is declared
#pragma once

#include <cstddef>
#include <cstdint>

// Base class whose constructor the compared function calls first.
// Not reconstructed here; guess: it sets up the base part of the object.
class Basec55f10
{
public:
    Basec55f10();  // callee at 0xc55f10, declared only
    virtual void Slot00();

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
};

// Second base at offset 0x20; only its table pointer is set by the compared function.
class Secondc284c0
{
public:
    virtual void Slot00();

    std::uint64_t unk28[11];  // 28 (untouched gap up to the first member of the derived class)
};

// Pointer, count and capacity of an array that starts out empty.
struct ArrayHeadc284c0
{
    // Starts with a null pointer, a zero count and only the flag bit in the capacity field.
    ArrayHeadc284c0() : data(0), size(0), capacityAndFlags(kFlagBit) {}

    static const std::uint32_t kFlagBit = 0x80000000;  // guess: capacity flag meaning "storage is not owned"

    void* data;                       // 00
    std::uint32_t size;               // 08
    std::uint32_t capacityAndFlags;   // 0C
};

// Partial view of the class built by the compared function.
class Ownerc284c0 : public Basec55f10, public Secondc284c0
{
public:
    // Runs the base constructor; the trailing array member starts empty.
    Ownerc284c0();

    ArrayHeadc284c0 array;  // 80
};
static_assert(offsetof(Ownerc284c0, array) == 0x80, "Ownerc284c0::array offset");
