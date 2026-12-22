// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe1a280 Functione1a280
// CI hash: 0xe1a280 ?Functione1a280@@YAHPEBUTablee1a280@@I@Z
// Adapted bodies: none.
#include "FreeFunction_e1a280.h"

// Read the first little-endian word of an eight-byte entry across page boundaries.
int Functione1a280(const Tablee1a280* table, unsigned index)
{
    if (index < table->count) {
        const unsigned offset = table->start + 8 * index;
        const unsigned next = offset + 1;
        auto storage = table->storage;
        const auto low = storage->ReadBytee1a280(offset);
        const auto high = storage->ReadBytee1a280(next);
        return (high << 8) | low;
    }
    return -1;
}
