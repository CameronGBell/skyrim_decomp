// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x12c23b0 (unmapped/support/Owner12c23b0_12c23b0): source copied, names replaced by placeholders, and the values that differ set to this function's.
// Owner133a030, Owner133a030::DestroyRange, Elem133a030, Array133a030, data, unk08: GUESS(low) STANDIN; partial views, only what the code uses is declared
// a_array, a_count, a_start: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstddef>
#include <cstdint>

// One element of the array; only its virtual destructor is used.
class Elem133a030
{
public:
    // Not reconstructed here; run in place on each element of a range.
    virtual ~Elem133a030();

    std::uint64_t unk08[50];  // 08
};
static_assert(sizeof(Elem133a030) == 0x198, "element size");

// The array whose elements are destroyed; only the pointer to the first element is used.
struct Array133a030
{
    Elem133a030* data;  // 00
};

// guess: placeholder for the helper that owns the range destruction.
class Owner133a030
{
public:
    // Runs the destructor in place on a_count elements of the array, starting at element a_start.
    static void DestroyRange(Array133a030* a_array, std::uint32_t a_start, std::uint32_t a_count);
};
