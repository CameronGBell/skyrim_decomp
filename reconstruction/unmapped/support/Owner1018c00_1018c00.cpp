// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x1018ae0 (unmapped/support/Owner1018ae0_1018ae0): source copied, names replaced by placeholders, and the values that differ set to this function's; declarations added where its code needs them.
// 0x1018c00 Owner1018c00::Function1018c00
// Adapted bodies: none.
// CI hash: 0x1018c00 ?Function1018c00@Owner1018c00@@QEBAXPEAGI@Z
#include "Owner1018c00_1018c00.h"

namespace {
constexpr std::uint32_t kDestSize = 8;
constexpr std::uint32_t kSrcSize = 0xC;
}

// guess: unpacks the three values into three consecutive 16-bit slots of the destination.
void Owner1018c00::Function1018c00(std::uint16_t* a_dest, std::uint32_t a_count) const
{
    Callee101bd20(a_dest, kDestSize, &first, kSrcSize, a_count);
    Callee101bd20(a_dest + 1, kDestSize, &second, kSrcSize, a_count);
    Callee101bd20(a_dest + 2, kDestSize, &third, kSrcSize, a_count);
}
