// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function1490360, Node1490360, keys, values, a_begin, a_end: GUESS(low) STANDIN; the owner is not identified, and which array holds keys is an assumption
#pragma once

#include <cstddef>
#include <cstdint>

// A block of paired entries kept in two parallel arrays; the second array's length is assumed equal.
struct Node1490360
{
    std::uint64_t keys[7];    // 00
    std::uint64_t values[7];  // 38
};
static_assert(offsetof(Node1490360, values) == 0x38, "Node1490360::values offset");

// Moves the entries [a_begin, a_end) up by one place in both arrays.
void Function1490360(Node1490360* a_node, std::uint32_t a_begin, std::uint32_t a_end);  // compared: 0x1490360
