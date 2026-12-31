// Source exposure: mixed (pinned image, community declarations, CrashLogger and Fallout 4 sibling code through BGSAIWorldLocationRefRadius_448940.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: pinned image with the allocation helper from skyrim/ai/BGSAIWorldLocationRefRadius_448940.cpp (MIT) and AutoMemContext.h.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x447f40 Location447f40::Clone
// CI hash: 0x447f40 ?Clone@Location447f40@@UEBAPEAV1@XZ
// Adapted bodies: Max and Allocate447f40 from BGSAIWorldLocationRefRadius_448940.cpp (MIT), allocation steps from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140000000_b_o2.cpp:1700 (CC0-1.0).
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/speedtree/treeengine_ob1_variant.cpp:1728 resembles Max (origin check only, CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00b00000_o2.cpp:7381 resembles Max (origin check only, CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140bc0000_b_o2.cpp:543 resembles Max (origin check only, CC0-1.0)
#include "Location447f40.h"

// Keep the left operand on a tie.
inline float Max(float a_left, float a_right)
{
    return a_left < a_right ? a_right : a_left;
}

// Allocate a location constrained by the minimum radius for this type of reference.
inline Location447f40* Allocate447f40(const NiPointer<Reference447f40>& a_ref, float a_radius, float a_height)
{
    Location447f40* const location = static_cast<Location447f40*>(g_refRadiusCreator31e7770->Create());
    location->hRef = a_ref->CreateRefHandle();
    location->fHeight = Max(a_height, g_minLocationHeight20a0298);
    location->bPreferSoftPathing = true;  // NOTE: a quirk of the original. Every branch below sets it again.
    TESBoundObject* const base = a_ref->objectReference;
    if (base == g_markerBase31df270 || base == g_markerBase31df268) {
        location->fRadius = Max(a_radius, g_markerRadius209f9e0);
        location->fAngleTolerance = g_radiansPerDegree18121c8 * g_markerAngleTolerance20a0e50;
        location->bPreferSoftPathing = a_radius <= g_markerRadius209f9e0;
    } else if (a_ref->IsFurniture()) {
        location->fRadius = Max(a_radius, g_furnitureRadius209f9c8);
        location->fAngleTolerance = g_radiansPerDegree18121c8 * g_furnitureAngleTolerance20a0e38;
        location->bPreferSoftPathing = a_radius <= g_furnitureRadius209f9c8;
    } else {
        location->fRadius = Max(a_radius, g_minLocationRadius20a0280);
        location->fAngleTolerance = g_radiansPerDegree18121c8 * g_defaultAngleTolerance20a0e98;
        location->bPreferSoftPathing = a_radius <= g_minLocationRadius20a0280;
    }
    return location;
}

// Recreate the location if the reference is still available.
Location447f40* Location447f40::Clone() const
{
    constexpr unsigned kLocationContext = 0x73;
    AutoMemContext context(kLocationContext);
    Location447f40* result = nullptr;
    ObjectRefHandlePtr ref(hRef);
    if (ref) {
        result = Allocate447f40(ref, fRadius, fHeight);
    }
    return result;
}
