// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x579830 (unmapped/support/Owner579830_579830): source copied, names replaced by placeholders, and the values that differ set to this function's.
// 0x15de200 Owner15de200::Function15de200
// CI hash: 0x15de200 ?Function15de200@Owner15de200@@QEAAHXZ
// Adapted bodies: none.
#include "Owner15de200_15de200.h"

// Reads two bytes, the first being the high one, and returns them as a 16-bit value.
int Owner15de200::Function15de200()
{
    const int high = ReadByte();
    const int low = ReadByte();
    return (high << 8) + low;
}