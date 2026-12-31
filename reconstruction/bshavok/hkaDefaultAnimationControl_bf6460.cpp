// Source exposure: mixed (community headers; the sibling decompilation; the pinned image listing and its run-time type information; through the included merged headers, the sources named there).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1418e0050.cpp:1
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh-reconstruction.json
// 0xbf6460 hkaDefaultAnimationControl::SampleTracks
// Adapted bodies: hkaDefaultAnimationControl::SampleTracks.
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

#include "hkaDefaultAnimationControl_bf6460.h"

namespace
{
    // The blend hint of a binding whose tracks are added on top of another pose.
    constexpr std::int8_t kAdditiveDeprecated = 1;

    // A pose in a temporary block of the calling thread, sized in steps of 128 bytes.
    struct LocalPose
    {
        // Takes the block.
        explicit LocalPose(std::int32_t a_size) :
            data(static_cast<hkQsTransform*>(
                hkLifoAllocator::Get().Allocate((a_size * static_cast<std::int32_t>(sizeof(hkQsTransform)) + 127) & ~127))),
            size(a_size)
        {}
        // Gives the block back.
        ~LocalPose()
        {
            hkQsTransform* block = data;
            const std::int32_t numBytes = (size * static_cast<std::int32_t>(sizeof(hkQsTransform)) + 127) & ~127;
            hkLifoAllocator::Get().Free(block, numBytes);
        }

        hkQsTransform* data;  // 00
        std::int32_t   size;  // 08
    };
}

// Without a mapper the animation writes the result itself; with one it is sampled into a temporary pose and carried over.
// The CrashLogger PDB has only a name made from the slot, Func5_140B17690; this one is that of CommonLibSSE-NG.
void hkaDefaultAnimationControl::SampleTracks(hkQsTransform* a_transformTracksOut, float* a_floatTracksOut, hkaChunkCache* a_cache) const
{
    if (!mapper) {
        static_cast<const hkaAnimationbf6460*>(binding->animation)->SampleTracks(localTime, a_transformTracksOut, a_floatTracksOut, a_cache);
        return;
    }
    const std::int32_t numTracks = binding->animation->numberOfTransformTracks;
    LocalPose temp(numTracks);
    static_cast<const hkaAnimationbf6460*>(binding->animation)->SampleTracks(localTime, temp.data, a_floatTracksOut, a_cache);
    const hkArray<hkQsTransform>& referencePose = mapper->mapper->mapping.skeletonB->referencePose;
    const std::int32_t numUnmapped = mapper->dstTrackToBoneIndices._size;
    for (std::int16_t i = 0; i < numUnmapped; ++i) {
        a_transformTracksOut[i] = referencePose._data[mapper->dstTrackToBoneIndices._data[i]];
    }
    mapper->mapper->mapPoseLocalSpace(temp.data, a_transformTracksOut, mapper->srcBoneToTrackIndices._data, mapper->dstBoneToTrackIndices._data,
        binding->blendHint == kAdditiveDeprecated);
}
