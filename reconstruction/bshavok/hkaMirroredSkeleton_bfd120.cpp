// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xbfd120 hkaMirroredSkeleton::SwapPairs
// CI hash: 0xbfd120 ?SwapPairs@hkaMirroredSkeleton@@SAXPEAUhkQsTransform@@PEBFH@Z
// Adapted bodies: none
#include "hkaMirroredSkeleton_bfd120.h"

// Swaps each bone with its mirror bone, once per pair.
void hkaMirroredSkeleton::SwapPairs(hkQsTransform* a_pose, const std::int16_t* a_pairs, std::int32_t a_numBones)
{
    for (std::int32_t i = 0; i < a_numBones; i++) {
        const std::int32_t pair = a_pairs[i];
        if (pair >= 0 && pair < i) {
            hkQsTransform&      other = a_pose[pair];
            const hkQsTransform saved = a_pose[i];
            a_pose[i] = other;
            other = saved;
        }
    }
}
