// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x13952b0 (unmapped/support/Owner13952b0_13952b0): source copied, names replaced by placeholders; declarations added where its code needs them.
// 0x13a5060 Owner13a5060::Function13a5060
// CI hash: 0x13a5060 ?Function13a5060@Owner13a5060@@UEAAEXZ
// Adapted bodies: none.
#include "Owner13a5060_13a5060.h"

#include <intrin.h>

// Atomically sets the flag byte to 1 and returns the value it held before.
std::uint8_t Owner13a5060::Function13a5060()
{
    // volatile: the interlocked intrinsics take a volatile pointer
    return static_cast<std::uint8_t>(_InterlockedExchange8(reinterpret_cast<volatile char*>(&flag45), 1));
}
