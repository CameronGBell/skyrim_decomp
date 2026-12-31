// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; CommonLibSSE-NG declarations; through the included headers, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkaInterleavedUncompressedAnimation: EXE_RTTI; the table in the image has this function in slot 04
// transforms, floats: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// samplePartialWithDataChunks, a_frame, a_delta, a_dataChunks, a_numDataChunks, g_timerSamplePartialInterleaved1a15d30: GUESS(low)
// SetAll, a_out, a_in: GUESS(low)
// hkaAnimation, DataChunk, hkQsTransform, AddTimerCommand, g_timerEnd and the other names: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkaAnimation_bfba70.h"
#include "bshavok/hkMonitorStream_bb3c80.h"

extern const char g_timerSamplePartialInterleaved1a15d30[];  // data at 0x1a15d30

// An animation that keeps every pose of every track.
class hkaInterleavedUncompressedAnimation : public hkaAnimation
{
public:
    void samplePartialTracks(float a_time, std::uint32_t a_maxNumTransformTracks, hkQsTransform* a_transformTracksOut,
        std::uint32_t a_maxNumFloatTracks, float* a_floatTracksOut, hkaChunkCache* a_cache) const override;  // 04, compared: 0xc4a1b0

    static void samplePartialWithDataChunks(std::uint32_t a_frame, float a_delta, std::uint32_t a_maxNumTransformTracks,
        hkQsTransform* a_transformTracksOut, std::uint32_t a_maxNumFloatTracks, float* a_floatTracksOut, const DataChunk* a_dataChunks,
        std::int32_t a_numDataChunks);  // callee at 0xc4ac00

    hkArray<hkQsTransform> transforms;  // 38
    hkArray<float>         floats;      // 48
};
static_assert(sizeof(hkaInterleavedUncompressedAnimation) == 0x58, "hkaInterleavedUncompressedAnimation size");
