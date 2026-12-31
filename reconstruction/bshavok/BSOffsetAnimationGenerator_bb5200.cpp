// Source exposure: mixed (the pinned image listing and its run-time type information; the public Fallout 4 sibling decompilation; CommonLibSSE-NG declarations; CrashLogger PDB names; names from the 2013 symbol map; through hkQsTransform_aa8470.h, the sources named there).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141f70000_0_o2.cpp:264
// hasOffset, track: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// kNoBone, kTolerance, numMappedTracks: GUESS(low)
// 0xbb5200 BSOffsetAnimationGenerator::SampleOffsetData
// Adapted bodies: SampleOffsetData from momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "BSOffsetAnimationGenerator_bb5200.h"

namespace
{
// The bone index of a track that has no offset.
constexpr std::int16_t kNoBone = -1;
// How far a transform may be from the identity and still count as no offset.
constexpr float kTolerance = 0.001f;
}

// Reads the offsets of all bones from an animation and tells whether any bone has one.
hkBool BSOffsetAnimationGenerator::SampleOffsetData(const hkaAnimationBinding& a_binding, const hkaAnimation& a_animation, float a_time)
{
    a_animation.samplePartialTracks(a_time, m_offsetTransforms._size, m_offsetTransforms._data, 0, nullptr, nullptr);

    // Counts of tracks are unsigned here, as in samplePartialTracks.
    const std::uint32_t numMappedTracks = a_binding.transformTrackToBoneIndices._size;
    hkBool hasOffset(false);
    for (std::int32_t track = 0; track < m_offsetBoneIndices._size; ++track) {
        if (m_offsetTransforms[track].NearlyEqual(hkQsTransform(hkQsTransform::kIdentity), kTolerance)) {
            m_offsetBoneIndices[track] = kNoBone;
        } else {
            hasOffset = true;
            // Without a table of bones, each track drives the bone of its own number.
            m_offsetBoneIndices[track] = numMappedTracks == 0 ? static_cast<std::int16_t>(track) : a_binding.transformTrackToBoneIndices[track];
        }
    }
    return hasOffset;
}
