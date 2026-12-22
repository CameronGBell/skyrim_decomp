// Source exposure: mixed (the pinned image listing; through hkArray.h, whose labels there cite CommonLibSSE-NG).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0xc61a40 (unmapped/support/Ownerc61a40_c61a40): source copied, names replaced by placeholders, and the values that differ set to this function's.
// Ownerc61b20, Ownerc61b20::Functionc61b20, Slotc61b20, Slotc61b20::payload, Slotc61b20::link, Slotc61b20::unk0C, Bucketc61b20, Bucketc61b20::unk00, Bucketc61b20::link, Tablec61b20, Tablec61b20::Findaa6700, Tablec61b20::buckets, entries, table, unk18, freeHead: GUESS(low) STANDIN; only what the code uses is declared
// hkArray, _data: from bshavok/hkArray.h, labelled there
// a_index, a_key: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>

#include "../../bshavok/hkArray.h"

// One entry of the main array: a payload and the index of the entry chained to it, or -1.
struct Slotc61b20
{
    std::uint64_t payload;  // 00
    std::int32_t link;      // 08
    std::int32_t unk0C;     // 0C
};

// One bucket of the table: the index of the first entry of its chain, or -1.
struct Bucketc61b20
{
    std::uint64_t unk00;  // 00
    std::int64_t link;    // 08
};

// The bucket table; only the lookup and the bucket array are declared.
class Tablec61b20
{
public:
    // Called here but not reconstructed in this unit: gives the index of the bucket the key falls into.
    std::int32_t Findaa6700(const void* a_key);

    Bucketc61b20* buckets;  // 00
};

class Ownerc61b20
{
public:
    // Takes the entry out of its chain and frees one slot. When the entry has a successor, the successor is moved
    // into its place and the successor's slot is freed. Otherwise: when the entry is the bucket's only entry the bucket
    // is emptied; when it follows the bucket's head, the head's link is cleared; else the head's payload moves into the
    // entry's slot, the head's successor becomes the head and the head's slot is freed. The freed slot goes on the free list.
    std::int32_t Functionc61b20(const void* a_key, std::int32_t a_index);

    hkArray<Slotc61b20> entries;  // 00
    Tablec61b20 table;            // 10
    std::uint64_t unk18;          // 18
    std::int32_t freeHead;        // 20
};
