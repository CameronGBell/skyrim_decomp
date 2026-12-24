// Source exposure: binary-analysis (the pinned image listing).
// Code origin: reconstruction from the pinned image listing; a twin of 0xac5000 (unmapped/support/PointerMapac5000.cpp, pull request 3682)
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xac5050 PointerMapac5050::Functionac5050
// CI hash: 0xac5050 ?Functionac5050@PointerMapac5050@@QEBA?AW4Resultac5050@@_KPEA_K@Z
// Adapted bodies: the compared body, the same as that of its twin 0xac5000 (unmapped/support/PointerMapac5000.cpp, pull request 3682)
#include "PointerMapac5050.h"

// Reads the value stored for a key; leaves a_value alone when the key is missing.
Resultac5050 PointerMapac5050::Functionac5050(std::uint64_t a_key, std::uint64_t* a_value) const
{
    const int slot = FindKey_ac4c50(a_key);
    if (slot <= hashMod) {
        *a_value = entries[slot].value;
        return kSuccessac5050;
    }
    return kFailureac5050;
}
