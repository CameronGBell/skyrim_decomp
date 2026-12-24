// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Ownerb810b0, Ownerb810b0::Ownerb810b0, Ownerb810b0::unk18, Ownerb810b0::unk1c, Ownerb810b0::array20, Ownerb810b0::array30, Ownerb810b0::array40, Basec_b810b0, Basec_b810b0::Basec_b810b0, Basec_b810b0::Slot00, Basec_b810b0::unk08, Basec_b810b0::unk0a, Basec_b810b0::unk0c, Basec_b810b0::kInitialMemSize, Basec_b810b0::kInitialRefCount, Second_b810b0, Second_b810b0::Slot00, ArrayHeadb810b0, ArrayHeadb810b0::ArrayHeadb810b0, ArrayHeadb810b0::data, ArrayHeadb810b0::size, ArrayHeadb810b0::capacityAndFlags, ArrayHeadb810b0::kFlagBit: GUESS(low) STANDIN; only what the code uses is declared
#pragma once

#include <cstddef>
#include <cstdint>

// First base: a table pointer, then two 16-bit fields that start out at fixed values.
class Basec_b810b0
{
public:
    // Sets the first 16-bit field to the all-ones value and the second to one.
    Basec_b810b0() : unk08(kInitialMemSize), unk0a(kInitialRefCount) {}
    virtual void Slot00();

    static const std::uint16_t kInitialMemSize = 0xFFFF;  // guess: size field meaning "not sized"
    static const std::int16_t kInitialRefCount = 1;       // guess: starts with one reference

    std::uint16_t unk08;  // 08
    std::int16_t unk0a;   // 0A
    std::uint32_t unk0c;  // 0C (untouched)
};

// Second base: only its table pointer.
class Second_b810b0
{
public:
    virtual void Slot00();
};

// Pointer, count and capacity of an array that starts out empty.
struct ArrayHeadb810b0
{
    // Starts with a null pointer, a zero count and only the flag bit in the capacity field.
    ArrayHeadb810b0() : data(0), size(0), capacityAndFlags(kFlagBit) {}

    static const std::uint32_t kFlagBit = 0x80000000;  // guess: capacity flag meaning "storage is not owned"

    void* data;                      // 00
    std::uint32_t size;              // 08
    std::uint32_t capacityAndFlags;  // 0C
};

// Partial view of the class built by the compared function.
class Ownerb810b0 : public Basec_b810b0, public Second_b810b0
{
public:
    // Builds both bases, clears the two small fields and starts three empty arrays.
    Ownerb810b0();

    std::uint32_t unk18;       // 18
    std::uint8_t unk1c;        // 1C
    ArrayHeadb810b0 array20;   // 20
    ArrayHeadb810b0 array30;   // 30
    ArrayHeadb810b0 array40;   // 40
};
static_assert(offsetof(Ownerb810b0, unk18) == 0x18, "Ownerb810b0::unk18 offset");
static_assert(offsetof(Ownerb810b0, array20) == 0x20, "Ownerb810b0::array20 offset");
static_assert(offsetof(Ownerb810b0, array40) == 0x40, "Ownerb810b0::array40 offset");