// Source exposure: mixed (the pinned image listing; the allocator header on main, itself from the listing; names from the included unmapped/support/Allocator3356368.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Owner1319590, Owner1319590::Function1319590, Object1319590, Object1319590::Object1319590, unk00: GUESS(low); placeholder names, no source for them
// g_allocator3356368, acquire, Allocator3356368: from unmapped/support/Allocator3356368.h (included by the .cpp), labelled there
// a_fifth, a_first, a_fourth, a_second, a_sixth, a_third, memory: GUESS(low) STANDIN; placeholder names
// kObjectSize: GUESS(low); a named constant of a value the code uses
#pragma once

#include <cstddef>
#include <cstdint>

// guess: a heap object built from six values; its constructor is not reconstructed here.
// Only what the code uses is declared; the rest of the object is left as unknown words.
class Object1319590 {
public:
    Object1319590(
        std::uint32_t a_first,
        std::uint32_t a_second,
        void* a_third,
        std::uint8_t a_fourth,
        void* a_fifth,
        void* a_sixth);

    std::uint64_t unk00[46];
};
static_assert(sizeof(Object1319590) == 0x170, "Object1319590 size");

// guess: a holder for one free function that builds an Object1319590 on the heap.
class Owner1319590 {
public:
    // guess: allocates an Object1319590 and constructs it from the values the first, second and fourth
    // arguments refer to and the other three arguments; the new object is not returned.
    static void Function1319590(
        const std::uint32_t& a_first,
        const std::uint32_t& a_second,
        void* a_third,
        const std::uint8_t& a_fourth,
        void* a_fifth,
        void* a_sixth);
};
