// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe4fd20 Functione4fd20
// Adapted bodies: none.
#include "FreeFunction_e4fd20.h"

// Store a twelve-bit value and flag scaled values with a nonzero low nibble.
void Functione4fd20(Packede4fd20* field, float input)
{
    if (input < 256.0f) {
        const auto scaled = static_cast<unsigned>(input * 16.0f);
        if (scaled & 15) {
            field->flags |= 0x10;
            field->value = scaled;
            return;
        }
    }
    field->flags &= ~0x10;
    field->value = static_cast<unsigned>(input);
}
