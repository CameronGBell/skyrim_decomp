// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xad7910 hkbCharacter::GetNearbyCharacters
// CI hash: 0xad7910 ?GetNearbyCharacters@hkbCharacter@@UEBAXMAEAU?$hkArray@PEAVhkbCharacter@@@@@Z
// Adapted bodies: none
#include "hkbCharacter_ad7910.h"

// The characters whose origin is within the radius.
void hkbCharacter::GetNearbyCharacters(float a_radius, hkArray<hkbCharacter*>& a_charactersOut) const
{
    const hkVector4&   origin = worldFromModel->translation;
    const std::int32_t numCharacters = nearbyCharacters._size;
    for (std::int32_t i = 0; i < numCharacters; i++) {
        hkbCharacter* const& character = nearbyCharacters._data[i];
        const float distance = Length3(_mm_sub_ps(character->worldFromModel->translation.quad, origin.quad));  // from one origin to the other
        if (!(distance > a_radius)) {
            a_charactersOut.PushBack(g_containerHeapAllocator, character);
        }
    }
}
