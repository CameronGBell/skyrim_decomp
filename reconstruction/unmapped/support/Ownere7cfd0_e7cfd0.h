// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0xd06700 (unmapped/support/Ownerd06700_d06700): source copied, names replaced by placeholders, and the values that differ set to this function's.
// Ownere7cfd0, Ownere7cfd0::Functione7cfd0, Entrye7cfd0, Valuee7cfd0, Headere7cfd0, Calleee82200, header, count, mask, entries, next, hash, value, unk00, unk04, unk08, unk0C, kFree, kEnd: GUESS(low) STANDIN; only what the code uses is declared
// a_allocator, a_hash, a_slots, a_table, a_value: GUESS(low) STANDIN; placeholder names
// homeNext: GUESS(low); placeholder name of a local
#pragma once

#include <cstdint>

// The sixteen-byte payload of an entry.
struct Valuee7cfd0
{
    std::uint32_t unk00;
    std::uint32_t unk04;
    std::uint32_t unk08;
    std::uint32_t unk0C;
};

// One slot of the table: the link to the next slot of its chain, the home slot, and the payload.
struct Entrye7cfd0
{
    std::uint64_t next;
    std::uint64_t hash;
    Valuee7cfd0 value;
};

// The table storage: the number of entries used, the index mask, then the slots.
struct Headere7cfd0
{
    std::uint64_t count;
    std::uint64_t mask;
    Entrye7cfd0 entries[1];
};

class Ownere7cfd0;

// Callee at 0xe82200: guess: grows the table to the given number of slots; declared only, not reconstructed here.
void Calleee82200(Ownere7cfd0* a_table, void* a_allocator, std::uint64_t a_slots);

class Ownere7cfd0
{
public:
    void Functione7cfd0(void* a_allocator, const Valuee7cfd0* a_value, std::uint64_t a_hash);  // compared: 0xe7cfd0; inserts a payload under a hash, growing the table when it is missing or too full

    Headere7cfd0* header;
};
