// Source exposure: mixed (CrashLogger PDB name; the pinned image listing).
// Code origin: reconstruction from the pinned image listing, following our sibling unit 0x39ab20 (unmapped/support/FreeFunction_39ab20).
// SPDX-License-Identifier: CC0-1.0
// ArrayAllocate_ce0cd0: CRASHLOGGER_PDB(59818@2026.10.24)
// Resize_4c0f60, Array4c0f60, Entry4c0f60, ArrayRealloc_ce0d50, Construct_4c07c0, ConstructInPlace, data, capacity, unk0C, size, x, y, z: GUESS(low) STANDIN
// The owner is not identified: code of the navigation mesh obstacles calls this function, and the image has no name for it.
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

// guess: a point; twelve bytes that start as zero.
struct Entry4c0f60
{
    Entry4c0f60() : x(0.0f), y(0.0f), z(0.0f) {}

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(Entry4c0f60) == 0xC, "entry size");

// An array as the game's containers keep it: storage with its capacity, then the size.
struct Array4c0f60
{
    // Default-constructs a_count entries from index a_start; the growing path calls this copy.
    void Construct_4c07c0(std::uint32_t a_start, std::uint32_t a_count);  // callee at 0x4c07c0

    // The same work, for storage that is already large enough.
    void ConstructInPlace(std::uint32_t a_start, std::uint32_t a_count)
    {
        Entry4c0f60* entry = &data[a_start];
        for (std::uint32_t i = 0; i < a_count; ++i, ++entry) {
            new (entry) Entry4c0f60();
        }
    }

    Entry4c0f60*  data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
    std::uint32_t size;      // 10
};
static_assert(offsetof(Array4c0f60, capacity) == 0x8, "capacity offset");
static_assert(offsetof(Array4c0f60, size) == 0x10, "size offset");

bool ArrayAllocate_ce0cd0(Array4c0f60* a_array, std::uint32_t a_capacity, std::uint32_t a_entrySize);
bool ArrayRealloc_ce0d50(Array4c0f60* a_array, std::uint32_t a_capacity, std::uint32_t a_oldSize,
    std::uint32_t a_frontCount, std::uint32_t a_shiftCount, std::uint32_t a_entrySize);

// Returns false, leaving the size alone, only when the storage could not grow.
bool Resize_4c0f60(Array4c0f60* a_array, std::uint32_t a_newSize);  // compared: 0x4c0f60
