// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x579830 (unmapped/support/Owner579830_579830): source copied, names replaced by placeholders, and the values that differ set to this function's.
// 0x5a3060 Owner5a3060::Function5a3060
// CI hash: 0x5a3060 ?Function5a3060@Owner5a3060@@QEAAHXZ
// Adapted bodies: none.
#include "Owner5a3060_5a3060.h"

// Reads two bytes, the first being the high one, and returns them as a 16-bit value.
int Owner5a3060::Function5a3060()
{
    const int high = ReadByte();
    const int low = ReadByte();
    return (high << 8) + low;
}