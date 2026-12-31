// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; CommonLibSSE-NG declarations; through the included headers, the sources named there).
// Code origin: original reconstruction from the pinned image listing; the choice of the frame follows the merged bshavok/hkaSplineCompressedAnimation_c4cfe0.cpp (MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xc4a1b0 hkaInterleavedUncompressedAnimation::samplePartialTracks
// Adapted bodies: the choice of the frame in samplePartialTracks, from hkaSplineCompressedAnimation_c4cfe0::SampleIndividualFloatTracks in bshavok/hkaSplineCompressedAnimation_c4cfe0.cpp (MIT)
#include "hkaInterleavedUncompressedAnimation_c4a1b0.h"

#include <intrin.h>

// Copies the four lanes of a vector at once.
inline void SetAll(hkVector4& a_out, const hkVector4& a_in)
{
    reinterpret_cast<__m128&>(a_out) = reinterpret_cast<const __m128&>(a_in);  // as in the merged BSSynchronizedClipGenerator_bbccc0.cpp
}

// Gives the pose at a time for the first tracks; past the end that is the last stored pose.
void hkaInterleavedUncompressedAnimation::samplePartialTracks(float a_time, std::uint32_t a_maxNumTransformTracks,
    hkQsTransform* a_transformTracksOut, std::uint32_t a_maxNumFloatTracks, float* a_floatTracksOut, hkaChunkCache*) const
{
    AddTimerCommand(g_timerSamplePartialInterleaved1a15d30);
    if (a_time >= duration) {
        for (std::uint32_t i = 0; i < a_maxNumTransformTracks; ++i) {
            const hkQsTransform& source = transforms._data[static_cast<std::int32_t>(transforms._size - numberOfTransformTracks + i)];
            SetAll(a_transformTracksOut[i].translation, source.translation);
            SetAll(a_transformTracksOut[i].rotation, source.rotation);
            SetAll(a_transformTracksOut[i].scale, source.scale);
        }
        for (std::uint32_t i = 0; i < a_maxNumFloatTracks; ++i) {
            a_floatTracksOut[i] = floats._data[static_cast<std::int32_t>(floats._size - numberOfFloatTracks + i)];
        }
    } else {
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

        DataChunk chunks[3];
        getDataChunks(frame, delta, chunks, 3);
        samplePartialWithDataChunks(frame, delta, a_maxNumTransformTracks, a_transformTracksOut, a_maxNumFloatTracks, a_floatTracksOut, chunks, 3);
    }
    AddTimerCommand(g_timerEnd);
}
