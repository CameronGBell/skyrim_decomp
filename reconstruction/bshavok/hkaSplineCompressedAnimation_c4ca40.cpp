// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names and layouts; CommonLibSSE-NG declarations; through the included headers, the sources named there).
// Code origin: original reconstruction from the pinned image listing; the choice of frame and block follows the merged bshavok/hkaSplineCompressedAnimation_c4cfe0.cpp (MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xc4ca40 hkaSplineCompressedAnimation::samplePartialTracks
// Adapted bodies: the choice of frame and block in samplePartialTracks, from hkaSplineCompressedAnimation_c4cfe0::SampleIndividualFloatTracks in bshavok/hkaSplineCompressedAnimation_c4cfe0.cpp (MIT)
#include "hkaSplineCompressedAnimation_c4ca40.h"

// Samples the first transform tracks and float tracks of the block that holds the time.
void hkaSplineCompressedAnimation::samplePartialTracks(float a_time, std::uint32_t a_maxNumTransformTracks,
    hkQsTransform* a_transformTracksOut, std::uint32_t a_maxNumFloatTracks, float* a_floatTracksOut, hkaChunkCache*) const
{
    AddTimerCommand(g_timerSamplePartialSpline1a16018);
    const std::uint32_t numIntervals = static_cast<std::uint32_t>(GetNumOriginalFrames() - 1);
    float               scaled = (a_time / duration) * static_cast<float>(numIntervals);
    const std::uint32_t maxFrame = numIntervals - 1;
    std::uint32_t       frame = static_cast<std::uint32_t>(scaled);
    float               delta;

    if (frame > maxFrame) {
        delta = 1.0f;
        frame = maxFrame;
    } else {
        scaled -= static_cast<float>(frame);
        delta = 0.0f;
        if (scaled >= 0.0f) {
            delta = (scaled < 1.0f) ? scaled : 1.0f;
        }
    }

    const std::int32_t rawBlock = static_cast<std::int32_t>(frame / static_cast<std::uint32_t>(maxFramesPerBlock - 1));
    const std::int32_t nonNegBlock = (rawBlock > 0) ? rawBlock : 0;
    const std::int32_t lastBlock = numBlocks - 1;
    const std::int32_t block = (nonNegBlock < lastBlock) ? nonNegBlock : lastBlock;

    frame -= static_cast<std::uint32_t>(block * (maxFramesPerBlock - 1));
    const float        localTime = (static_cast<float>(frame) + delta) * frameDuration;
    const std::uint8_t quantizedTime = static_cast<std::uint8_t>(static_cast<std::uint32_t>(localTime * blockInverseDuration * static_cast<float>(maxFramesPerBlock - 1)));

    constexpr std::uint32_t kStartOfBlock = 0x80000000u;  // guess: asks for the masks, which stand first in a block
    const std::uint8_t* const blockData = static_cast<const std::uint8_t*>(Functionc52bd0(
        reinterpret_cast<char*>(data._data), blockOffsets._data, static_cast<std::uint32_t>(block), static_cast<std::uint32_t>(maskAndQuantizationSize)));
    const std::uint8_t* cursor = blockData;
    const std::uint8_t* masks = static_cast<const std::uint8_t*>(Functionc52bd0(
        reinterpret_cast<char*>(data._data), blockOffsets._data, static_cast<std::uint32_t>(block), kStartOfBlock));
    if (blockData && masks) {
        for (std::uint32_t i = 0; i < a_maxNumTransformTracks; ++i) {
            const std::uint8_t quantization = *masks++;
            Functionc4d780(localTime, quantizedTime, *masks++, quantization & 3, cursor, a_transformTracksOut[i].translation);
            SampleRotation(localTime, quantizedTime, *masks++, (quantization >> 2) & 0xF, cursor, &a_transformTracksOut[i].rotation);
            Functionc4d800(localTime, quantizedTime, *masks++, quantization >> 6, cursor, a_transformTracksOut[i].scale);
        }

        const std::size_t blockOffset = blockOffsets._data[block];
        cursor = data._data + floatBlockOffsets._data[block] + blockOffset;
        const std::uint8_t* floatMasks = data._data + blockOffset + numberOfTransformTracks * 4;
        for (std::uint32_t i = 0; i < a_maxNumFloatTracks; ++i) {
            const std::uint8_t mask = *floatMasks++;
            SampleFloat(localTime, quantizedTime, mask & 0xF9, (mask >> 1) & 3, cursor, a_floatTracksOut[i]);
        }
    }
    AddTimerCommand(g_timerEnd);
}
