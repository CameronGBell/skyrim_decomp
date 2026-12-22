// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// 0x13952b0 Owner13952b0::Function13952b0
// CI hash: 0x13952b0 ?Function13952b0@Owner13952b0@@UEAAEXZ
// Adapted bodies: none.
#include "Owner13952b0_13952b0.h"

#include <intrin.h>

// Atomically sets the flag byte to 1 and returns the value it held before.
std::uint8_t Owner13952b0::Function13952b0()
{
    // volatile: the interlocked intrinsics take a volatile pointer
    return static_cast<std::uint8_t>(_InterlockedExchange8(reinterpret_cast<volatile char*>(&flag19), 1));
}
