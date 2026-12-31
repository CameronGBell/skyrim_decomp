// Source exposure: mixed (the pinned image listing and its run-time type information; the public Fallout 4 sibling decompilation; CrashLogger PDB names; through the included header, CommonLibSSE-NG declarations).
// Code origin: member names follow the cited sibling; offsets and the body come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh-reconstruction.json
// 0xb0fe90 hkbGetUpModifier::isValid
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141ed0000_e_f2.cpp:9
// hasRoot, hasOther, hasAnother, hasNormal: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// a_errorString, bindings, hasDuration: GUESS(low); names chosen here
// Adapted bodies: isValid follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "hkbGetUpModifier_b0fe90.h"

// Reports the first setting that is missing or contradicts another one.
// The CrashLogger PDB has only a name made from the slot, Func10_140A33EF0.
bool hkbGetUpModifier::isValid(hkStringPtr& a_errorString) const
{
    // the merged node class holds its bindings as a plain referenced object
    hkbVariableBindingSet* const bindings = reinterpret_cast<hkbVariableBindingSet*>(variableBindingSet._ptr);
    const bool hasRoot = rootBoneIndex >= 0 || IsMemberBound(bindings, g_rootBoneIndexPath19dd2e0);
    const bool hasOther = otherBoneIndex >= 0 || IsMemberBound(bindings, g_otherBoneIndexPath19d0958);
    const bool hasAnother = anotherBoneIndex >= 0 || IsMemberBound(bindings, g_anotherBoneIndexPath19d0968);

    if (hasAnother + hasOther + hasRoot < 3) {
        a_errorString = g_missingBoneIndicesError19e47f8;
        return false;
    }

    if (rootBoneIndex >= 0 && otherBoneIndex >= 0 && anotherBoneIndex >= 0) {
        if (rootBoneIndex == otherBoneIndex || rootBoneIndex == anotherBoneIndex || otherBoneIndex == anotherBoneIndex) {
            a_errorString = g_repeatedBoneIndicesError19e4400;
            return false;
        }
    }

    const bool hasDuration = 0.0f < alignWithGroundDuration || IsMemberBound(bindings, g_alignDurationPath19dc558);
    const bool hasNormal = !IsWithinTolerance(groundNormal, g_vector19ba670) || IsMemberBound(bindings, g_groundNormalPath19dc460);
    if (hasDuration && !hasNormal) {
        a_errorString = g_missingGroundNormalError19e4830;
        return false;
    }
    return true;
}
