// Source exposure: mixed (the pinned image listing; declarations from the included GuardedCallbacks.h).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0x13fc890 Owner13fc890::Function13fc890
// Adapted bodies: none.
// CI hash: 0x13fc890 ?Function13fc890@Owner13fc890@@QEAAXXZ
#include "Owner13fc890_13fc890.h"

// Destroys each of the first count elements in order: the second block is destroyed before the first.
void Owner13fc890::Function13fc890()
{
    for (std::uint64_t i = 0; i < count; ++i) {
        elements[i].~Element13fc890();
    }
}