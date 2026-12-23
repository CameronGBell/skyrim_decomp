// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original member swap from the pinned image listing; std::swap is the compiler's own.
// SPDX-License-Identifier: CC0-1.0
// SwapRecord615110, unk00, unk0C, unk10, unk14, unk18, unk20, unk28, unk30, unk3C, unk40, unk44, unk48, unk50, unk58, unk60, Function615110, a_lhs, a_rhs: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <utility>

// The members of this record that change places; the rest stay where they are.
struct SwapRecord615110
{
    std::uint8_t  unk00[0xC];  // 00
    std::uint32_t unk0C;       // 0C
    std::uint32_t unk10;       // 10
    std::uint32_t unk14;       // 14
    std::uint64_t unk18;       // 18
    std::uint64_t unk20;       // 20
    std::uint64_t unk28;       // 28
    std::uint8_t  unk30[0xC];  // 30
    std::uint32_t unk3C;       // 3C
    std::uint32_t unk40;       // 40
    std::uint32_t unk44;       // 44
    std::uint64_t unk48;       // 48
    std::uint64_t unk50;       // 50
    std::uint64_t unk58;       // 58
    std::uint32_t unk60;       // 60
};
static_assert(offsetof(SwapRecord615110, unk60) == 0x60, "SwapRecord615110::unk60 offset");

void Function615110(SwapRecord615110& a_lhs, SwapRecord615110& a_rhs);  // compared: 0x615110
