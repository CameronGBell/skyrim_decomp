// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xc6bba0 Tablec6bba0::FindOrInsert_c6bba0
// CI hash: 0xc6bba0 ?FindOrInsert_c6bba0@Tablec6bba0@@QEAA_KPEAXAEBUKeyc6bba0@@H@Z
#include "Tablec6bba0.h"

// Returns the slot index of a_key, storing a_value in a free slot when the key is new.
std::uint64_t Tablec6bba0::FindOrInsert_c6bba0(void* a_allocator, const Keyc6bba0& a_key, std::int32_t a_value)
{
    // Keep at least half of the slots free.
    if ((size & 0x7FFFFFFF) * 2 > mask) {
        Grow_c6c360(a_allocator, mask * 2 + 2);
    }

    std::uint32_t probe = Hash(a_key) & mask;
    while (true) {
        const std::uint64_t index = probe;
        if (IsEqual(slots[index].key, a_key)) {
            return index;
        }
        if (IsEmpty(slots[index].key)) {
            break;
        }
        probe = (probe + 1) & mask;
    }

    slots[probe].key = a_key;
    slots[probe].value = a_value;
    ++size;
    return probe;
}
