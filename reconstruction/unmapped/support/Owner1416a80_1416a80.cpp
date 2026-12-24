// Source exposure: mixed (the pinned image listing; declarations from the included GuardedCallbacks.h).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x13fc890 (unmapped/support/Owner13fc890_13fc890): source copied, names replaced by placeholders, and the values that differ set to this function's.
// 0x1416a80 Owner1416a80::Function1416a80
// Adapted bodies: none.
// CI hash: 0x1416a80 ?Function1416a80@Owner1416a80@@QEAAXXZ
#include "Owner1416a80_1416a80.h"

// Destroys each of the first count elements in order: the second block is destroyed before the first.
void Owner1416a80::Function1416a80()
{
    for (std::uint64_t i = 0; i < count; ++i) {
        elements[i].~Element1416a80();
    }
}