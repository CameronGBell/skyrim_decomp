// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// DetectionState, BGSLoadGameBuffer: CRASHLOGGER_PDB(59818@2026.10.24)
// DetectionState::LoadFromSaveGame_14071B010: STANDIN GUESS(low)
// DetectionTimestamp, DetectionPoint3: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BGSLoadGameBuffer
{
public:
    void LoadDataEndian(void* a_data, std::uint32_t a_size, std::uint32_t a_elemSize);
};

struct DetectionTimestamp
{
    void LoadFromBuffer(BGSLoadGameBuffer* a_buf);

    std::uint32_t value;
};
static_assert(sizeof(DetectionTimestamp) == 0x04, "DetectionTimestamp size");

struct DetectionPoint3
{
    float x;
    float y;
    float z;
};
static_assert(sizeof(DetectionPoint3) == 0x0C, "DetectionPoint3 size");

class DetectionState
{
public:
    void LoadFromSaveGame_14071B010(BGSLoadGameBuffer* a_buf);  // compared: 0x7c68d0

    std::uint8_t unk00[0x10];
    std::int32_t level;
    bool sighted;
    bool inLos;
    bool inLosPrev;
    std::uint8_t unk17;
    DetectionTimestamp sightedTime;
    DetectionPoint3 sightedPos;
    DetectionTimestamp losTime;
    DetectionPoint3 losPos;
    DetectionTimestamp heardTime;
    DetectionPoint3 heardPos;
};
static_assert(offsetof(DetectionState, level) == 0x10, "DetectionState::level offset");
static_assert(offsetof(DetectionState, sighted) == 0x14, "DetectionState::sighted offset");
static_assert(offsetof(DetectionState, inLos) == 0x15, "DetectionState::inLos offset");
static_assert(offsetof(DetectionState, inLosPrev) == 0x16, "DetectionState::inLosPrev offset");
static_assert(offsetof(DetectionState, sightedTime) == 0x18, "DetectionState::sightedTime offset");
static_assert(offsetof(DetectionState, sightedPos) == 0x1C, "DetectionState::sightedPos offset");
static_assert(offsetof(DetectionState, losTime) == 0x28, "DetectionState::losTime offset");
static_assert(offsetof(DetectionState, losPos) == 0x2C, "DetectionState::losPos offset");
static_assert(offsetof(DetectionState, heardTime) == 0x38, "DetectionState::heardTime offset");
static_assert(offsetof(DetectionState, heardPos) == 0x3C, "DetectionState::heardPos offset");
static_assert(sizeof(DetectionState) == 0x48, "DetectionState size");
