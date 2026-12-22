// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x13952b0 (unmapped/support/Owner13952b0_13952b0): source copied, names replaced by placeholders.
// 0x14837e0 Owner14837e0::Function14837e0
// CI hash: 0x14837e0 ?Function14837e0@Owner14837e0@@UEAAEXZ
// Adapted bodies: none.
#include "Owner14837e0_14837e0.h"

#include <intrin.h>

// Atomically sets the flag byte to 1 and returns the value it held before.
std::uint8_t Owner14837e0::Function14837e0()
{
    // volatile: the interlocked intrinsics take a volatile pointer
    return static_cast<std::uint8_t>(_InterlockedExchange8(reinterpret_cast<volatile char*>(&flag19), 1));
}
