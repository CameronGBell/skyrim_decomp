// Source exposure: mixed (the pinned image listing; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0x112b220 hkpMoppCodeWriter::Grow
// CI hash: 0x112b220 ?Grow@hkpMoppCodeWriter@@QEAAXXZ
// Adapted bodies: none
#include "hkpMoppCodeWriter_112b220.h"

// Doubles the buffer; the code stays at its end.
void hkpMoppCodeWriter::Grow()
{
    std::uint8_t* grown = static_cast<std::uint8_t*>(AllocateBytes(capacity * 2));
    SetMemory(grown, 0xCD, capacity);
    CopyBytes(grown + capacity, data, capacity);
    capacity *= 2;
    FreeBytes(data);
    data = grown;
}
