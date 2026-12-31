// Source exposure: mixed (the pinned image listing; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkpShapePairTable, Set, SetEntry, unk00, entries: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

class hkpShapePairTable
{
public:
    void Set(const hkReferencedObject* a_object, std::int32_t a_first, std::int32_t a_second);
    // Replaces one place of the table; both objects keep their counts right.
    void SetEntry(const hkReferencedObject* a_object, std::int32_t a_first, std::int32_t a_second)
    {
        a_object->AddReference();
        entries[a_second][a_first]->RemoveReference();
        entries[a_second][a_first] = a_object;
    }
    std::uint8_t              unk00[0x18];    // 00
    const hkReferencedObject* entries[8][8];  // 18
};
