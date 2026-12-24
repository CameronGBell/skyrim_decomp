// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x15ec840 Function15ec840
// Adapted bodies: none.

#include "FreeFunction_15ec840.h"

// Report the size in KiB through TiB and retain its low 32 bits.
void Function15ec840(void* context, std::uint64_t value)
{
    const float reading = static_cast<float>(value);
    const float kib = 1.0f / bytesPerKiB_15ec840;
    submit_15ec840(context, reading * kib, reading * (kib * kib),
        reading * (kib * kib * kib), static_cast<float>(value * (1.0 / (1ULL << 40))),
        static_cast<unsigned>(value));
}
