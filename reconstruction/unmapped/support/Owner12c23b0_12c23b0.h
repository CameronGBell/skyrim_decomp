// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Owner12c23b0, Owner12c23b0::DestroyRange, Elem12c23b0, Array12c23b0, data, unk08: GUESS(low) STANDIN; partial views, only what the code uses is declared
// a_array, a_count, a_start: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstddef>
#include <cstdint>

// One element of the array; only its virtual destructor is used.
class Elem12c23b0
{
public:
    // Not reconstructed here; run in place on each element of a range.
    virtual ~Elem12c23b0();

    std::uint64_t unk08[84];  // 08
};
static_assert(sizeof(Elem12c23b0) == 0x2A8, "element size");

// The array whose elements are destroyed; only the pointer to the first element is used.
struct Array12c23b0
{
    Elem12c23b0* data;  // 00
};

// guess: placeholder for the helper that owns the range destruction.
class Owner12c23b0
{
public:
    // Runs the destructor in place on a_count elements of the array, starting at element a_start.
    static void DestroyRange(Array12c23b0* a_array, std::uint32_t a_start, std::uint32_t a_count);
};
