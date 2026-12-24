// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xc670b0 PairMapc670b0::Functionc670b0
// CI hash: 0xc670b0 ?Functionc670b0@PairMapc670b0@@QEBAIUKey@1@I@Z
// Adapted bodies: none.
#include "PairMapc670b0.h"

// Reads the value stored for a key, or a_default when the key is missing.
std::uint32_t PairMapc670b0::Functionc670b0(Key a_key, std::uint32_t a_default) const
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
