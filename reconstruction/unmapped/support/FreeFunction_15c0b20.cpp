// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x15c0b20 Function15c0b20
// Adapted bodies: none.
#include "FreeFunction_15c0b20.h"

// Encode a single 16-bit code unit in one to three output bytes.
void Function15c0b20(std::uint16_t unit, Sink15c0b20* sink)
{
    const unsigned value = unit;
    if (value <= 0x7f) {
        Emit15c0b20(sink, static_cast<std::uint8_t>(value));
    } else if (value >= 0x80 && value <= 0x7ff) {
        Emit15c0b20(sink, 0xc0 | (value >> 6));
        Emit15c0b20(sink, 0x80 | (value & 0x3f));
    } else if (value >= 0x800) {
        Emit15c0b20(sink, 0xe0 | (value >> 12));
        Emit15c0b20(sink, 0x80 | ((value >> 6) & 0x3f));
        Emit15c0b20(sink, 0x80 | (value & 0x3f));
    }
}
