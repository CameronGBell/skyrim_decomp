// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownerba8bc0, Ownerba8bc0::Ownerba8bc0: GUESS(low); only what the constructor uses is declared
// Base0ba6a70, Base0ba6a70::Base0ba6a70, Base0ba6a70::Unk_00, unk08: GUESS(low) STANDIN; the base class, only its table and the words nothing here touches are declared
// EntryArrayba8bc0: GUESS(low); an empty pointer, count and capacity triple
// unk38, unk3C, unk40, items48, unk58, unk60, data, size, capacity: GUESS(low) STANDIN; unknown members at their offsets
// kEmptyCapacity, kDefaultCount, kDefaultRate: GUESS(low); the values the members start with
// a_first, a_second: GUESS(low) STANDIN; placeholder names
// unk44: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>

// guess: base class with a table; not reconstructed here.
class Base0ba6a70
{
public:
    // Not reconstructed here; guess: sets up the base part.
    Base0ba6a70();

    // guess: first virtual slot; not reconstructed here.
    virtual void Unk_00();

    std::uint64_t unk08[6];  // 08
};

// A pointer, a count and a capacity that start out empty.
struct EntryArrayba8bc0
{
    // Starts with no data, no items and the empty capacity marker.
    EntryArrayba8bc0() : data(nullptr), size(0), capacity(kEmptyCapacity) {}

    static constexpr std::uint32_t kEmptyCapacity = 0x80000000;

    void* data;              // 00
    std::int32_t size;       // 08
    std::uint32_t capacity;  // 0C
};

class Ownerba8bc0 : public Base0ba6a70
{
public:
    // Builds the base part, then sets the default count, the default rate, a zero value, the empty list and the two arguments.
    Ownerba8bc0(void* a_first, void* a_second);

    static constexpr std::int32_t kDefaultCount = 5;
    static constexpr float kDefaultRate = 0.3f;

    std::int32_t unk38;      // 38
    float unk3C;             // 3C
    float unk40;             // 40
    std::uint32_t unk44;  // 44
    EntryArrayba8bc0 items48;  // 48
    void* unk58;             // 58
    void* unk60;             // 60
};

static_assert(sizeof(Base0ba6a70) == 0x38, "base layout");
