// Source exposure: mixed (community headers; the sibling decompilation; the pinned image listing and its run-time type information; through the included merged headers, the sources named there).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1418e0050.cpp:1
// hkaDefaultAnimationControl, hkaDefaultAnimationControl::SampleTracks, hkaAnimation::SampleTracks, localTime, binding, mapper, a_transformTracksOut, a_floatTracksOut, a_cache, hkaChunkCache: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkaAnimationbf6460, hkaSkeleton, hkaSkeletonMapper, hkaDefaultAnimationControlMapperData: EXE_RTTI STANDIN; partial views, only what this function reads
// hkaSkeletonMapperData, mapping: CRASHLOGGER_PDB(59818@2026.10.24); as in bshavok/hkbAuxiliaryNodeInfo_b9ca20.h
// masterWeight, playbackSpeed, overflowCount, underflowCount, maxCycles, easeInCurve, easeOutCurve, easeInvDuration, easeT, easeStatus, cropStartAmountLocalTime, cropEndAmountLocalTime: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in bshavok/hkaDefaultAnimationControl_bf61f0.h
// listeners: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in bshavok/hkaDefaultAnimationControl_bf5d80.h
// mapPoseLocalSpace, numTracks, numUnmapped, i: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// skeletonA, skeletonB: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// hkaAnimationControl, hkaAnimationBinding, hkaAnimation, animation, blendHint, numberOfTransformTracks: declared in the included merged headers, labelled there
// referencePose: OBSERVED; as in bshavok/hkaSkeleton_bfb070.h
// name, parentIndices, bones: GUESS(low) STANDIN; the names the merged headers of this class use
// srcBoneToTrackIndices, dstBoneToTrackIndices, dstTrackToBoneIndices: CRASHLOGGER_PDB(59818@2026.10.24); as in bshavok/hkaDefaultAnimationControlMapperData_bf6700.h
// kAdditiveDeprecated: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// GetClassType, CalcContentStatistics, LocalPose, data, size, unk10, unkA4, a_size, a_collector, a_class, a_time, a_poseA, a_poseB, a_partitionA, a_partitionB, a_additive, block, numBytes, temp: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkLifoAllocator_bf6460.h"
#include "hkaAnimationControl_bfd240.h"

class hkaChunkCache;

// The sampling slot of hkaAnimation. It has a name of its own: the merged hkaAnimation_c49ca0.h, which the binding uses,
// declares no such slot, and the merged hkaAnimation_bfba70.h, which does, brings a second hkArray that clashes with this one.
class hkaAnimationbf6460 : public hkaAnimation
{
public:
    virtual const void* GetClassType() const;                                               // 01
    virtual void CalcContentStatistics(void* a_collector, const void* a_class) const;       // 02
    virtual void SampleTracks(float a_time, hkQsTransform* a_transformTracksOut, float* a_floatTracksOut, hkaChunkCache* a_cache) const = 0;  // 03
};

// Partial view of hkaSkeleton.
class hkaSkeleton : public hkReferencedObject
{
public:
    hkStringPtr            name;           // 10
    hkArray<std::int16_t>  parentIndices;  // 18
    hkArray<void*>         bones;          // 28
    hkArray<hkQsTransform> referencePose;  // 38
};
static_assert(offsetof(hkaSkeleton, referencePose) == 0x38, "reference pose offset");

// The part of a skeleton mapper that holds its two skeletons, the start of the mapping.
struct hkaSkeletonMapperData
{
    const hkaSkeleton* skeletonA;    // 00
    const hkaSkeleton* skeletonB;    // 08
    std::uint8_t       unk10[0x70];  // 10
};

// Partial view of hkaSkeletonMapper: carries a pose from one skeleton to another.
class hkaSkeletonMapper : public hkReferencedObject
{
public:
    // callee at 0xbed6a0; the merged header unmapped/support/Objbed670.h declares it as Calleebed6a0 with untyped arguments
    void mapPoseLocalSpace(const hkQsTransform* a_poseA, hkQsTransform* a_poseB, const std::int16_t* a_partitionA, const std::int16_t* a_partitionB,
        bool a_additive) const;

    hkaSkeletonMapperData mapping;  // 10
};
static_assert(sizeof(hkaSkeletonMapper) == 0x90, "hkaSkeletonMapper size");

// Partial view of hkaDefaultAnimationControlMapperData.
class hkaDefaultAnimationControlMapperData : public hkReferencedObject
{
public:
    const hkaSkeletonMapper* mapper;                 // 10
    hkArray<std::int16_t>    srcBoneToTrackIndices;  // 18
    hkArray<std::int16_t>    dstBoneToTrackIndices;  // 28
    hkArray<std::int16_t>    dstTrackToBoneIndices;  // 38
};

// Partial view of hkaDefaultAnimationControl. The merged views of the class declare no sampling function, so it is declared
// again here on a merged base, with the member names of those views. In the image the function is virtual (slot 5 of the
// class's table); it is declared as a plain member because the slots before it are not declared here.
class hkaDefaultAnimationControl : public hkaAnimationControl
{
public:
    void SampleTracks(hkQsTransform* a_transformTracksOut, float* a_floatTracksOut, hkaChunkCache* a_cache) const;  // compared: 0xbf6460

    float                                       masterWeight;              // 58
    float                                       playbackSpeed;             // 5C
    std::uint32_t                               overflowCount;             // 60
    std::uint32_t                               underflowCount;            // 64
    std::int32_t                                maxCycles;                 // 68
    hkVector4                                   easeInCurve;               // 70
    hkVector4                                   easeOutCurve;              // 80
    float                                       easeInvDuration;           // 90
    float                                       easeT;                     // 94
    std::int32_t                                easeStatus;                // 98
    float                                       cropStartAmountLocalTime;  // 9C
    float                                       cropEndAmountLocalTime;    // A0
    std::uint8_t                                unkA4[0x4];                // A4
    hkArray<void*>                              listeners;                 // A8
    const hkaDefaultAnimationControlMapperData* mapper;                    // B8
};
static_assert(offsetof(hkaDefaultAnimationControl, mapper) == 0xB8, "mapper offset");
