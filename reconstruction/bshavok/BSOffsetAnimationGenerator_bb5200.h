// Source exposure: mixed (the pinned image listing and its run-time type information; the public Fallout 4 sibling decompilation; CommonLibSSE-NG declarations; CrashLogger PDB names; names from the 2013 symbol map; through hkQsTransform_aa8470.h, the sources named there).
// Code origin: declarations follow the cited sibling, CommonLibSSE-NG and main's views of these classes; offsets come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSOffsetAnimationGenerator: EXE_RTTI STANDIN; only what this function needs is declared
// hkaAnimation, hkaChunkCache, GetClassType, CalcContentStatistics, SampleTracks, a_transformTracksOut, a_floatTracksOut, a_time, a_maxNumTransformTracks, a_maxNumFloatTracks, a_cache: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; the virtual functions after samplePartialTracks and the members are left out
// hkClass, hkStatisticsCollector, a_collector, a_class: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// samplePartialTracks: SYMBOLS(tesv-2013-map); spelled as in main's hkaAnimation_bfba70.h
// hkaAnimationBinding, originalSkeletonName, animation, transformTrackToBoneIndices: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; partial view
// SampleOffsetData, m_offsetTransforms, m_offsetBoneIndices: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// unk48, a_binding, a_animation: GUESS(low)
// hkbGenerator, hkArray, hkRefPtr, hkStringPtr, hkReferencedObject, hkQsTransform, hkQsTransform_aa8470, hkBool: from hkQsTransform_aa8470.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkQsTransform_aa8470.h"

class hkClass;
class hkStatisticsCollector;
class hkaChunkCache;

// The frames of one animation, whatever form they are kept in.
class hkaAnimation : public hkReferencedObject
{
public:
    virtual const hkClass* GetClassType() const;                                                                  // 01
    virtual void CalcContentStatistics(hkStatisticsCollector* a_collector, const hkClass* a_class) const;          // 02
    virtual void SampleTracks(float a_time, hkQsTransform* a_transformTracksOut, float* a_floatTracksOut, hkaChunkCache* a_cache) const = 0;  // 03
    virtual void samplePartialTracks(float a_time, std::uint32_t a_maxNumTransformTracks, hkQsTransform* a_transformTracksOut, std::uint32_t a_maxNumFloatTracks, float* a_floatTracksOut, hkaChunkCache* a_cache) const;  // 04
};

// Tells which bone of a skeleton each track of an animation drives.
class hkaAnimationBinding : public hkReferencedObject
{
public:
    hkStringPtr            originalSkeletonName;         // 10
    hkRefPtr<hkaAnimation> animation;                    // 18
    hkArray<std::int16_t>  transformTrackToBoneIndices;  // 20; empty when each track drives the bone of its own number
};
static_assert(offsetof(hkaAnimationBinding, transformTrackToBoneIndices) == 0x20, "hkaAnimationBinding::transformTrackToBoneIndices offset");

// Adds a stored offset to the animation of its first child.
class BSOffsetAnimationGenerator : public hkbGenerator
{
public:
    // Reads the offsets of all bones from an animation and tells whether any bone has one.
    hkBool SampleOffsetData(const hkaAnimationBinding& a_binding, const hkaAnimation& a_animation, float a_time);  // compared: 0xbb5200

    std::uint8_t                  unk48[0x30];          // 48
    hkArray<hkQsTransform_aa8470> m_offsetTransforms;   // 78
    hkArray<std::int16_t>         m_offsetBoneIndices;  // 88; for each offset the bone that it moves
};
static_assert(offsetof(BSOffsetAnimationGenerator, m_offsetTransforms) == 0x78, "BSOffsetAnimationGenerator::m_offsetTransforms offset");
static_assert(offsetof(BSOffsetAnimationGenerator, m_offsetBoneIndices) == 0x88, "BSOffsetAnimationGenerator::m_offsetBoneIndices offset");
