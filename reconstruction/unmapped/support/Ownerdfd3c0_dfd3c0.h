// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0xdfd240 (unmapped/support/Ownerdfd240_dfd240): source copied, names replaced by placeholders, and the values that differ set to this function's.
// Ownerdfd3c0, Ownerdfd3c0::Functiondfd3c0, Ownerdfd3c0::Calleee00d10, Ownerdfd3c0::storage, Bucketsdfd3c0, Entrydfd3c0, Counteddfd3c0, Refdfd3c0, Refdfd3c0::Calleedfd6d0, kFreeLinkdfd3c0, kChainEnddfd3c0: GUESS(low) STANDIN; only what the code uses is declared
// a_count, a_hash, a_other, a_second, a_value, count, entries, free, held, home, homeLink, link, mask, next, object, refCount, slot, table, value: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>
#include <new>

// guess: an object with a reference count in its first word.
struct Counteddfd3c0
{
    std::int32_t refCount;  // 00
};

// guess: a counted pointer; copying it adds a reference.
struct Refdfd3c0
{
    // guess: copies the pointer and adds a reference when it is set.
    Refdfd3c0(const Refdfd3c0& a_other)
    {
        if (a_other.object) {
            a_other.object->refCount += 1;
        }
        object = a_other.object;
    }

    // Not reconstructed here; guess: assigns another counted pointer to this one.
    void Calleedfd6d0(const Refdfd3c0& a_other);

    Counteddfd3c0* object;  // 00
};

// guess: link value of a slot that holds no entry.
constexpr std::uint64_t kFreeLinkdfd3c0 = 0xfffffffffffffffe;
// guess: link value that ends a chain.
constexpr std::uint64_t kChainEnddfd3c0 = 0xffffffffffffffff;

// guess: one slot of the table: a link to the next slot in its chain, the main bucket of the key and the value.
struct Entrydfd3c0
{
    std::uint64_t next;  // 00
    std::uint64_t home;  // 08
    Refdfd3c0 value;     // 10
};

// guess: the table's storage: the number of entries, the slot mask and the slots.
struct Bucketsdfd3c0
{
    std::uint64_t count;       // 00
    std::uint64_t mask;        // 08
    Entrydfd3c0 entries[1];    // 10
};

class Ownerdfd3c0
{
public:
    // guess: adds a value to the chained table under the given hash. It grows the table first when its count
    // passes about four fifths of its size, and puts the value in its main bucket when that is free. Otherwise it copies
    // the main bucket's current entry to a free slot and puts the new value in the main bucket: an entry of this bucket
    // is linked after the new value, and the chain of an entry that belongs elsewhere is relinked to the copy.
    void Functiondfd3c0(std::uint64_t a_second, const Refdfd3c0* a_value, std::uint64_t a_hash);  // compared: 0xdfd3c0

    // Not reconstructed here; guess: grows the table to the given number of slots.
    void Calleee00d10(std::uint64_t a_second, std::uint64_t a_count);

    Bucketsdfd3c0* storage;  // 00
};
