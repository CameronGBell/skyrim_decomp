// Source exposure: binary-analysis (the pinned image listing).
// Code origin: reconstruction from the pinned image listing; a twin of 0xac5000 (unmapped/support/PointerMapac5000.cpp, pull request 3682)
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xaa6820 PointerMapaa6820::Functionaa6820
// CI hash: 0xaa6820 ?Functionaa6820@PointerMapaa6820@@QEBA?AW4Resultaa6820@@_KPEA_K@Z
// Adapted bodies: the compared body, the same as that of its twin 0xac5000 (unmapped/support/PointerMapac5000.cpp, pull request 3682)
#include "PointerMapaa6820.h"

// Reads the value stored for a key; leaves a_value alone when the key is missing.
Resultaa6820 PointerMapaa6820::Functionaa6820(std::uint64_t a_key, std::uint64_t* a_value) const
{
    const int slot = FindKey_aa6700(a_key);
    if (slot <= hashMod) {
        *a_value = entries[slot].value;
        return kSuccessaa6820;
    }
    return kFailureaa6820;
}
