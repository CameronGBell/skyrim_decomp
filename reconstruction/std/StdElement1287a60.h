// Source exposure: binary-analysis (the pinned image listing).
// Code origin: explicit instantiations of the compiler's standard header template over a stand-in element, as in the merged std/StdVector12896b0.
// SPDX-License-Identifier: CC0-1.0
// StdElement1287a60, unk000, a_other: GUESS(low) STANDIN; the element type is unknown, only its size, its two constructors and its destructor show
// unk00, unk08, unk10, unk14, unk78, unk80, unk84, unkA8, unkAC, unkB0, unkB8, unkBC, unkC0, unkC8, unkCC, unkD0, unkD8, unkDC, unkF0, unkF8, unk128, unk129: GUESS(low); names and scalar types inferred from field use
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

// The field types are inferred from the copy and move constructors.
struct StdElement1287a60
{
    StdElement1287a60(const StdElement1287a60& a_other);  // callee at 0x1288d20, reached through the range copy at 0x1288220
    StdElement1287a60(StdElement1287a60&& a_other);       // callee at 0x1288a20
    ~StdElement1287a60();                                 // callee at 0x12893f0

    // Partial layout from the copy at 0x1288d20 and move at 0x1288a20.
    std::uint64_t   unk00;                 // 00
    std::uint64_t   unk08;                 // 08
    std::uint32_t   unk10;                 // 10
    std::uint8_t    unk14[0x64];           // 14
    std::uint64_t   unk78;                 // 78
    std::uint32_t   unk80;                 // 80
    std::uint8_t    unk84[0x24];           // 84
    std::uint32_t   unkA8;                 // A8
    std::uint8_t    unkAC[0x4];            // AC
    std::uint64_t   unkB0;                 // B0
    std::uint32_t   unkB8;                 // B8
    std::uint8_t    unkBC[0x4];            // BC
    std::uint64_t   unkC0;                 // C0
    std::uint32_t   unkC8;                 // C8
    std::uint8_t    unkCC[0x4];            // CC
    std::uint64_t   unkD0;                 // D0
    std::uint32_t   unkD8;                 // D8
    std::uint8_t    unkDC[0x14];           // DC
    std::uint64_t   unkF0;                 // F0
    std::uint8_t    unkF8[0x30];           // F8
    std::uint8_t    unk128;                // 128
    std::uint8_t    unk129[0x27];          // 129
};
static_assert(sizeof(StdElement1287a60) == 0x150, "StdElement1287a60 size");
