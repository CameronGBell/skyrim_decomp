// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0x1018ae0 Owner1018ae0::Function1018ae0
// Adapted bodies: none.
// CI hash: 0x1018ae0 ?Function1018ae0@Owner1018ae0@@QEBAXPEAII@Z
#include "Owner1018ae0_1018ae0.h"

namespace {
constexpr std::uint32_t kDestSize = 0xC;
constexpr std::uint32_t kSrcSize = 8;
}

// guess: unpacks the three values into three consecutive 32-bit slots of the destination.
void Owner1018ae0::Function1018ae0(std::uint32_t* a_dest, std::uint32_t a_count) const
{
    Callee101c0e0(a_dest, kDestSize, &first, kSrcSize, a_count);
    Callee101c0e0(a_dest + 1, kDestSize, &second, kSrcSize, a_count);
    Callee101c0e0(a_dest + 2, kDestSize, &third, kSrcSize, a_count);
}
