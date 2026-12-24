// Source exposure: binary-analysis (the pinned image listing).
// Code origin: reconstruction from the pinned image listing; a twin of 0xc670b0 (unmapped/support/PairMapc670b0.cpp, pull request 3682)
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xc711d0 PairMapc711d0::Functionc711d0
// CI hash: 0xc711d0 ?Functionc711d0@PairMapc711d0@@QEBAIUKey@1@I@Z
// Adapted bodies: the compared body, the same as that of its twin 0xc670b0 (unmapped/support/PairMapc670b0.cpp, pull request 3682)
#include "PairMapc711d0.h"

// Reads the value stored for a key, or a_default when the key is missing.
std::uint32_t PairMapc711d0::Functionc711d0(Key a_key, std::uint32_t a_default) const
{
    if (hashMod > 0) {
        for (std::uint32_t slot = Hash(a_key, hashMod); IsValid(entries[slot].key); slot = (slot + 1) & hashMod) {
            if (IsEqual(entries[slot].key, a_key)) {
                return entries[slot].value;
            }
        }
    }
    return a_default;
}
