// Source exposure: binary-analysis (the pinned image listing).
// Code origin: reconstruction from the pinned image listing; a twin of 0xc6bba0 (unmapped/support/Tablec6bba0.cpp, pull request 3682)
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: the compared body, the same as that of its twin 0xc6bba0 (unmapped/support/Tablec6bba0.cpp, pull request 3682)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xc70f70 Tablec70f70::FindOrInsert_c70f70
// CI hash: 0xc70f70 ?FindOrInsert_c70f70@Tablec70f70@@QEAA_KPEAXAEBUKeyc70f70@@H@Z
#include "Tablec70f70.h"

// Returns the slot index of a_key, storing a_value in a free slot when the key is new.
std::uint64_t Tablec70f70::FindOrInsert_c70f70(void* a_allocator, const Keyc70f70& a_key, std::int32_t a_value)
{
    // Keep at least half of the slots free.
    if ((size & 0x7FFFFFFF) * 2 > mask) {
        Grow_c717b0(a_allocator, mask * 2 + 2);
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
