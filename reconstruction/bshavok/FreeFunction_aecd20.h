// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing and community, CrashLogger PDB, sibling symbol map and sibling decompilation declarations through hkReferencedObject_af3a50.h).
// Code origin: original reconstruction from the pinned image listing.
// hkBitField, hkQsTransform, g_vector19ba510: declared and labelled in hkBitField_aecca0.h and hkReferencedObject_af3a50.h
// BlendPose, a_count, a_pose, a_weights, a_other: GUESS(low); from the call in hkbPoseUtil_ad8720.h
// IsSet, a_bits, a_index, i, weights: GUESS(low)
#pragma once

#include "bshavok/hkBitField_aecca0.h"
#include "bshavok/hkReferencedObject_af3a50.h"

// Read the selected bit of the corresponding word.
inline bool IsSet(const hkBitField& a_bits, std::int32_t a_index)
{
    return ((a_bits.words[static_cast<std::ptrdiff_t>(a_index) >> 5] >> (a_index & 31)) & 1) != 0;
}

void BlendPose(std::int32_t a_count, hkQsTransform* a_pose, const void* a_weights, const hkQsTransform* a_other);
