// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Owner1018ae0, Owner1018ae0::Function1018ae0, Owner1018ae0::Callee101c0e0, first, second, third: GUESS(low); placeholder names, no source for them
// a_count, a_dest, a_destSize, a_src, a_srcSize: GUESS(low) STANDIN; placeholder names
// kDestSize, kSrcSize: GUESS(low); named constants of the values the code uses
#pragma once

#include <cstddef>
#include <cstdint>

// guess: three packed 16-bit values that are unpacked one by one into three 32-bit slots.
class Owner1018ae0 {
public:
    std::uint16_t first;   // 00
    std::uint16_t second;  // 02
    std::uint16_t third;   // 04

    // guess: the unpacking step for one value, not reconstructed here; takes the destination and its size,
    // the source and its size, and a count.
    static void Callee101c0e0(
        void* a_dest,
        std::uint32_t a_destSize,
        const void* a_src,
        std::uint32_t a_srcSize,
        std::size_t a_count);

    // guess: unpacks the three values into three consecutive 32-bit slots of the destination.
    void Function1018ae0(std::uint32_t* a_dest, std::uint32_t a_count) const;
};
static_assert(offsetof(Owner1018ae0, second) == 0x02, "Owner1018ae0::second offset");
static_assert(offsetof(Owner1018ae0, third) == 0x04, "Owner1018ae0::third offset");
