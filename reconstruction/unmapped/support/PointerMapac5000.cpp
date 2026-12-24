// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xac5000 PointerMapac5000::Functionac5000
// CI hash: 0xac5000 ?Functionac5000@PointerMapac5000@@QEBA?AW4Resultac5000@@_KPEA_K@Z
// Adapted bodies: none.
#include "PointerMapac5000.h"

// Reads the value stored for a key; leaves a_value alone when the key is missing.
Resultac5000 PointerMapac5000::Functionac5000(std::uint64_t a_key, std::uint64_t* a_value) const
{
    const int slot = FindKey_ac4c00(a_key);
    if (slot <= hashMod) {
        *a_value = entries[slot].value;
        return kSuccessac5000;
    }
    return kFailureac5000;
}
