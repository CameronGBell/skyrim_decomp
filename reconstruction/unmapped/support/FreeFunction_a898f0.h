// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: Functiona898f0 from matched repository exemplar 0xa89830 (reconstruction/unmapped/support/FreeFunction_a89830.cpp).
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from matched repository exemplar 0xa89830 (reconstruction/unmapped/support/FreeFunction_a89830.cpp); names replaced by placeholders.
// Functiona898f0, SlotIndex_a898f0, Queue_a898f0, Entry_a898f0, Prefix_a898f0, Payload_a898f0, unknown, field00, field08, field10, text, prefix, payload, tag, slots, capacity, first, count, Grow_a898f0, Allocate_a898f0, Copy_a898f0, Start_a898f0, Size_a898f0, Capacity_a898f0: GUESS(low)
#pragma once
#include <cstddef>
#include <cstdint>
#include <string>

struct Prefix_a898f0 {
    std::uint64_t field00;
    std::uint64_t field08;
    std::uint64_t field10;
};

struct Payload_a898f0 {
    std::string text;  // copied at 0x10cbc0
};

struct Entry_a898f0 {
    Prefix_a898f0 prefix;
    Payload_a898f0 payload;
    std::size_t tag;
};

struct Queue_a898f0 {
    void* unknown;
    Entry_a898f0** slots;
    std::size_t capacity;
    std::size_t first;
    std::size_t count;

    // Returns the index of the first live slot.
    std::size_t& Start_a898f0() { return first; }

    // Returns the number of live entries.
    std::size_t& Size_a898f0() { return count; }

    // Returns the number of slots in the ring.
    std::size_t& Capacity_a898f0() { return capacity; }
};

void Grow_a898f0(Queue_a898f0*, std::size_t);

Entry_a898f0* Allocate_a898f0(std::size_t);

void Copy_a898f0(Payload_a898f0*, const Payload_a898f0*);

void Functiona898f0(Queue_a898f0* queue, const Entry_a898f0* source);
