// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x1018ae0 (unmapped/support/Owner1018ae0_1018ae0): source copied, names replaced by placeholders, and the values that differ set to this function's; declarations added where its code needs them.
// Owner1018c00, Owner1018c00::Function1018c00, Owner1018c00::Callee101bd20, first, unk02, second, unk06, third: GUESS(low); placeholder names, no source for them
// a_count, a_dest, a_destSize, a_src, a_srcSize: GUESS(low) STANDIN; placeholder names
// kDestSize, kSrcSize: GUESS(low); named constants of the values the code uses
#pragma once

#include <cstddef>
#include <cstdint>

// guess: three packed 16-bit values that are unpacked one by one into three 16-bit slots.
class Owner1018c00 {
public:
    std::uint16_t first;   // 00
    std::uint16_t unk02;   // 02
    std::uint16_t second;  // 04
    std::uint16_t unk06;   // 06
    std::uint16_t third;   // 08

    // guess: the unpacking step for one value, not reconstructed here; takes the destination and its size,
    // the source and its size, and a count.
    static void Callee101bd20(
        void* a_dest,
        std::uint32_t a_destSize,
        const void* a_src,
        std::uint32_t a_srcSize,
        std::size_t a_count);

    // guess: unpacks the three values into three consecutive 16-bit slots of the destination.
    void Function1018c00(std::uint16_t* a_dest, std::uint32_t a_count) const;
};
static_assert(offsetof(Owner1018c00, second) == 0x04, "Owner1018c00::second offset");
static_assert(offsetof(Owner1018c00, third) == 0x08, "Owner1018c00::third offset");
