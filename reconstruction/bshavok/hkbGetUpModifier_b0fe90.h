// Source exposure: mixed (the pinned image listing and its run-time type information; the public Fallout 4 sibling decompilation; CrashLogger PDB names; through the included header, CommonLibSSE-NG declarations).
// Code origin: member names follow the cited sibling; offsets and the body come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbGetUpModifier: CRASHLOGGER_PDB(59818@2026.10.24)
// groundNormal, alignWithGroundDuration, rootBoneIndex, otherBoneIndex, anotherBoneIndex: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// isValid: GUESS(low); as hkbPoseMatchingGenerator::isValid in bshavok/hkbPoseMatchingGenerator_b049b0.cpp
// IsWithinTolerance, duration, a_errorString, a_vector, a_other, difference, magnitude: GUESS(low); names chosen here
// g_rootBoneIndexPath19dd2e0, g_otherBoneIndexPath19d0958, g_anotherBoneIndexPath19d0968, g_repeatedBoneIndicesError19e4400: GUESS(low); as in bshavok/hkbPoseMatchingGenerator_b049b0.cpp
// g_absolute17f3db0, g_tolerance17f4250: GUESS(low); as in bshavok/hkbTwistModifier_b195c0.h
// g_missingBoneIndicesError19e47f8, g_alignDurationPath19dc558, g_groundNormalPath19dc460, g_missingGroundNormalError19e4830: GUESS(low); names chosen here
// hkbVariableBindingSet, IsMemberBound: from unmapped/support/hkbVariableBindingSet_affa70.h, labelled there
// hkbModifier, hkReferencedObject, hkStringPtr, hkVector4, variableBindingSet, g_vector19ba670: from bshavok/hkReferencedObject_af3a50.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bshavok/hkReferencedObject_af3a50.h"
#include "unmapped/support/hkbVariableBindingSet_affa70.h"

extern const char g_rootBoneIndexPath19dd2e0[];        // external: 0x19dd2e0
extern const char g_otherBoneIndexPath19d0958[];       // external: 0x19d0958
extern const char g_anotherBoneIndexPath19d0968[];     // external: 0x19d0968
extern const char g_missingBoneIndicesError19e47f8[];  // external: 0x19e47f8
extern const char g_repeatedBoneIndicesError19e4400[]; // external: 0x19e4400
extern const char g_alignDurationPath19dc558[];        // external: 0x19dc558
extern const char g_groundNormalPath19dc460[];         // external: 0x19dc460
extern const char g_missingGroundNormalError19e4830[]; // external: 0x19e4830
extern const __m128 g_absolute17f3db0;                 // external: 0x17f3db0
extern const __m128 g_tolerance17f4250;                // external: 0x17f4250

// A node that brings a character that lies on the ground back to its feet.
// bshavok/hkbGetUpModifier_b0fd50.h and bshavok/hkbGetUpModifier_b0fdf0.h view the same class for its constructors and destructor
// and name these members by offset, and bshavok/hkbGetUpModifier_ade870.h has a view for the copy; this one has only what the
// check reads.
class hkbGetUpModifier : public hkbModifier
{
public:
    // The name map calls this Func10, so it is probably a virtual of the class; declared plain because the view declares no slots
    // before it.
    bool isValid(hkStringPtr& a_errorString) const;

    hkVector4    groundNormal;              // 50
    float        duration;                  // 60
    float        alignWithGroundDuration;   // 64
    std::int16_t rootBoneIndex;             // 68
    std::int16_t otherBoneIndex;            // 6A
    std::int16_t anotherBoneIndex;          // 6C
};
static_assert(offsetof(hkbGetUpModifier, anotherBoneIndex) == 0x6C, "anotherBoneIndex offset");

// Whether two vectors agree within the tolerance in every one of their four numbers.
inline bool IsWithinTolerance(const hkVector4& a_vector, const hkVector4& a_other)
{
    const __m128 difference = _mm_sub_ps(a_vector.quad, a_other.quad);  // how far apart, lane by lane
    const __m128 magnitude = _mm_and_ps(difference, g_absolute17f3db0);  // the distance without its sign
    // Asks for all of the lanes x, y, z and w: the mask picks them out, as in bshavok/hkQsTransform_aa8470.cpp.
    return (_mm_movemask_ps(_mm_cmple_ps(magnitude, g_tolerance17f4250)) & 0xF) == 0xF;  // true when every lane is inside the tolerance
}
