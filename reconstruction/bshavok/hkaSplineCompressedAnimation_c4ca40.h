// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names and layouts; CommonLibSSE-NG declarations; through the included headers, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkaSplineCompressedAnimation: EXE_RTTI; the table in the image has this function in slot 04
// numFrames, numBlocks, maxFramesPerBlock, maskAndQuantizationSize, blockDuration, blockInverseDuration, frameDuration, blockOffsets, floatBlockOffsets, transformOffsets, floatOffsets, data, endian: CRASHLOGGER_PDB(59818@2026.10.24)
// Functionc4d780, Functionc4d800: GUESS(low); as the merged bshavok/hkaSplineCompressedAnimation_c4d780.h names these callees on its placeholder class
// SampleRotation, SampleFloat: GUESS(low); as the merged bshavok/hkaSplineCompressedAnimation_c4d720.h and _c4d880.h name them
// a_localTime, a_quantizedTime, a_mask, a_quantization, a_cursor, a_out, g_timerSamplePartialSpline1a16018: GUESS(low)
// hkaAnimation, hkQsTransform, Functionc52bd0, AddTimerCommand, g_timerEnd and the other names: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkaAnimation_bfba70.h"
#include "bshavok/hkMonitorStream_bb3c80.h"
#include "unmapped/support/FreeFunction_c52bd0.h"

extern const char g_timerSamplePartialSpline1a16018[];  // data at 0x1a16018

// An animation that keeps its tracks as curves, in blocks of frames.
class hkaSplineCompressedAnimation : public hkaAnimation
{
public:
    void samplePartialTracks(float a_time, std::uint32_t a_maxNumTransformTracks, hkQsTransform* a_transformTracksOut,
        std::uint32_t a_maxNumFloatTracks, float* a_floatTracksOut, hkaChunkCache* a_cache) const override;  // 04, compared: 0xc4ca40

    // The readers of one track of a block; each moves the cursor past what it read.
    void Functionc4d780(float a_localTime, std::uint8_t a_quantizedTime, std::uint8_t a_mask, std::int32_t a_quantization, const std::uint8_t*& a_cursor, hkVector4& a_out) const;  // callee at 0xc4d780
    void SampleRotation(float a_localTime, std::uint8_t a_quantizedTime, std::uint8_t a_mask, std::int32_t a_quantization, const std::uint8_t*& a_cursor, void* a_out) const;  // callee at 0xc4d720
    void Functionc4d800(float a_localTime, std::uint8_t a_quantizedTime, std::uint8_t a_mask, std::int32_t a_quantization, const std::uint8_t*& a_cursor, hkVector4& a_out) const;  // callee at 0xc4d800
    void SampleFloat(float a_localTime, std::uint8_t a_quantizedTime, std::uint8_t a_mask, std::int32_t a_quantization, const std::uint8_t*& a_cursor, float& a_out) const;  // callee at 0xc4d880

    std::int32_t           numFrames;                // 38
    std::int32_t           numBlocks;                // 3C
    std::int32_t           maxFramesPerBlock;        // 40
    std::int32_t           maskAndQuantizationSize;  // 44
    float                  blockDuration;            // 48
    float                  blockInverseDuration;     // 4C
    float                  frameDuration;            // 50
    hkArray<std::uint32_t> blockOffsets;             // 58
    hkArray<std::uint32_t> floatBlockOffsets;        // 68
    hkArray<std::uint32_t> transformOffsets;         // 78
    hkArray<std::uint32_t> floatOffsets;             // 88
    hkArray<std::uint8_t>  data;                     // 98
    std::int32_t           endian;                   // A8
};
static_assert(sizeof(hkaSplineCompressedAnimation) == 0xB0, "hkaSplineCompressedAnimation size");
