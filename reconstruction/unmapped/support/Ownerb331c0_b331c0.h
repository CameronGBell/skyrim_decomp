// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownerb331c0, Ownerb331c0::Ownerb331c0, Ownerb331c0::Unk_00: GUESS(low); only what the constructor uses is declared
// Handleaa76e0, Handleaa76e0::Handleaa76e0: GUESS(low); a member whose constructor is not reconstructed here
// EntryArrayb331c0: GUESS(low); an empty pointer, count and capacity triple
// unk08, unk0A, unk10, unk18, items20, items30, data, size, capacity, unk00: GUESS(low) STANDIN; unknown members at their offsets
// kEmptyCapacity, kUnsizedHeader: GUESS(low); the values the members start with
// unk0C: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>

// Not reconstructed here; guess: a small handle object that its constructor sets up.
class Handleaa76e0
{
public:
    Handleaa76e0();

    void* unk00;  // 00
};

// A pointer, a count and a capacity that start out empty.
struct EntryArrayb331c0
{
    // Starts with no data, no items and the empty capacity marker.
    EntryArrayb331c0() : data(nullptr), size(0), capacity(kEmptyCapacity) {}

    static constexpr std::uint32_t kEmptyCapacity = 0x80000000;

    void* data;             // 00
    std::int32_t size;      // 08
    std::uint32_t capacity; // 0C
};

class Ownerb331c0
{
public:
    // Sets the two small header fields, builds the handle member and starts the pointer and both item lists empty.
    Ownerb331c0();

    // guess: first virtual slot; not reconstructed here.
    virtual void Unk_00();

    static constexpr std::uint16_t kUnsizedHeader = 0xFFFF;

    std::uint16_t unk08;     // 08
    std::uint16_t unk0A;     // 0A
    std::uint32_t unk0C;  // 0C
    Handleaa76e0 unk10;      // 10
    void* unk18;             // 18
    EntryArrayb331c0 items20;  // 20
    EntryArrayb331c0 items30;  // 30
};

static_assert(sizeof(Ownerb331c0) == 0x40, "layout");
