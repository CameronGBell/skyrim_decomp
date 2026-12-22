// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// Ownerd06700, Ownerd06700::Functiond06700, Entryd06700, Valued06700, Headerd06700, Calleed08720, header, count, mask, entries, next, hash, value, unk00, unk04, unk08, unk0C, kFree, kEnd: GUESS(low) STANDIN; only what the code uses is declared
// a_allocator, a_hash, a_slots, a_table, a_value: GUESS(low) STANDIN; placeholder names
// homeNext: GUESS(low); placeholder name of a local
#pragma once

#include <cstdint>

// The sixteen-byte payload of an entry.
struct Valued06700
{
    std::uint32_t unk00;
    std::uint32_t unk04;
    std::uint32_t unk08;
    std::uint32_t unk0C;
};

// One slot of the table: the link to the next slot of its chain, the home slot, and the payload.
struct Entryd06700
{
    std::uint64_t next;
    std::uint64_t hash;
    Valued06700 value;
};

// The table storage: the number of entries used, the index mask, then the slots.
struct Headerd06700
{
    std::uint64_t count;
    std::uint64_t mask;
    Entryd06700 entries[1];
};

class Ownerd06700;

// Callee at 0xd08720: guess: grows the table to the given number of slots; declared only, not reconstructed here.
void Calleed08720(Ownerd06700* a_table, void* a_allocator, std::uint64_t a_slots);

class Ownerd06700
{
public:
    void Functiond06700(void* a_allocator, const Valued06700* a_value, std::uint64_t a_hash);  // compared: 0xd06700; inserts a payload under a hash, growing the table when it is missing or too full

    Headerd06700* header;
};
