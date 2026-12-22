// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0x579830 Owner579830::Function579830
// CI hash: 0x579830 ?Function579830@Owner579830@@QEAAHXZ
// Adapted bodies: none.
#include "Owner579830_579830.h"

// Reads two bytes, the first being the high one, and returns them as a 16-bit value.
int Owner579830::Function579830()
{
    const int high = ReadByte();
    const int low = ReadByte();
    return (high << 8) + low;
}