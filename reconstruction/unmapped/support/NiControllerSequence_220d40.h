// Source exposure: mixed (CrashLogger PDB names; compared function from the pinned image).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// NiControllerSequence: CRASHLOGGER_PDB(59818@2026.10.24)
// SequenceLoadBuffer, LoadDataEndian, LoadSequenceState, Update, weight, frequency, state, offset, lastTime, weightedLastTime, destFrame, unk00, unk58: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class SequenceLoadBuffer
{
public:
    void LoadDataEndian(void* a_dest, std::uint32_t a_bytes, std::uint32_t a_elementSize);
};

class NiControllerSequence
{
public:
    void Update(float a_time, bool a_updateInterpolators);
    void LoadSequenceState(SequenceLoadBuffer* a_buf, float a_baseTime);  // compared: 0x220d40

    std::uint8_t unk00[0x50];  // 00
    float weight;              // 50
    float frequency;           // 54
    std::uint8_t unk58[0x10];  // 58
    std::uint32_t state;       // 68
    float offset;              // 6C
    float lastTime;            // 70
    float weightedLastTime;    // 74
    float destFrame;           // 78
};
static_assert(offsetof(NiControllerSequence, weight) == 0x50, "NiControllerSequence::weight offset");
static_assert(offsetof(NiControllerSequence, frequency) == 0x54, "NiControllerSequence::frequency offset");
static_assert(offsetof(NiControllerSequence, state) == 0x68, "NiControllerSequence::state offset");
static_assert(offsetof(NiControllerSequence, offset) == 0x6C, "NiControllerSequence::offset offset");
static_assert(offsetof(NiControllerSequence, lastTime) == 0x70, "NiControllerSequence::lastTime offset");
static_assert(offsetof(NiControllerSequence, weightedLastTime) == 0x74, "NiControllerSequence::weightedLastTime offset");
static_assert(offsetof(NiControllerSequence, destFrame) == 0x78, "NiControllerSequence::destFrame offset");
