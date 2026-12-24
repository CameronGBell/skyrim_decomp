// Source exposure: binary-analysis (the pinned image listing).
// Code origin: reconstruction from the pinned image listing; a twin of 0x147a520 (unmapped/support/Owner147a520_147a520.cpp), here with a first base of 0x40 bytes
// SPDX-License-Identifier: CC0-1.0
// 0x1482d00 Owner1482d00::Function1482d00
// CI hash: 0x1482d00 ?Function1482d00@Owner1482d00@@UEAAXXZ
// Adapted bodies: the compared body, from its twin 0x147a520 (unmapped/support/Owner147a520_147a520.cpp)
#include "Owner1482d00.h"

// The value that is passed on; its meaning is not known.
constexpr std::uint64_t kValue1482d00 = 0x200000000000B;

// Passes the fixed value to slot 05 of the first base.
void Owner1482d00::Function1482d00()
{
    Unk_05(kValue1482d00);
}
