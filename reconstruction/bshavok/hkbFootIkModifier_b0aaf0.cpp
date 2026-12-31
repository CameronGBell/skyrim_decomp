// Source exposure: mixed (the pinned image listing, its run-time type information and reflection data; the public Fallout 4 sibling decompilation; through the included headers, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: names and members follow the merged view of the class, the body follows the cited sibling; offsets and the body come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb0aaf0 hkbFootIkModifier_b0aaf0::hkbFootIkModifier_b0aaf0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141ed0000_8_f4.cpp:9
// hkbFootIkModifier_b0aaf0::hkbFootIkModifier_b0aaf0: GUESS(low); the constructor of the view
// a_other: GUESS(low); name chosen here
// Adapted bodies: the constructor follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "hkbFootIkModifier_b0aaf0.h"

// The copy shares the settings; its running state starts over.
// NOTE: original leaves isGroundPositionValid out: it is neither copied nor reset.
hkbFootIkModifier_b0aaf0::hkbFootIkModifier_b0aaf0(const hkbFootIkModifier_b0aaf0& a_other) :
    hkbModifier(a_other),
    // The gains and this rotation first hold what a new modifier holds (the gains by their default constructor, the rotation the
    // identity); the assignment of the gains and the block copy below then replace them with the other modifier's.
    alignWithGroundRotation(g_vector19ba810),
    prevIsFootIkEnabled(0.0f),
    isSetUp(false),
    timeStep(0.0f)
{
    gains = a_other.gains;
    legs.assign(a_other.legs);
    hkString::memCpy(&raycastDistanceUp, &a_other.raycastDistanceUp,
        static_cast<int>(offsetof(hkbFootIkModifier_b0aaf0, internalLegData) - offsetof(hkbFootIkModifier_b0aaf0, raycastDistanceUp)));
}
