// Source exposure: mixed (CrashLogger PDB names; compared function from the pinned image).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// DetectionState: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSSaveGameBuffer, DetectionTimeStamp, DetectionVec3, SaveDataEndian, Save, WriteToSaveGame, value, level, flag14, flag15, flag16, time18, pos1C, time28, pos2C, time38, pos3C, x, y, z, unk00, unk17: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BGSSaveGameBuffer
{
public:
    void SaveDataEndian(const void* a_src, std::uint32_t a_bytes, std::uint32_t a_elementSize, std::uint32_t a_flags);
};

struct DetectionTimeStamp
{
    void Save(BGSSaveGameBuffer* a_buf);

    std::uint32_t value;  // 00
};
static_assert(sizeof(DetectionTimeStamp) == 0x04, "DetectionTimeStamp size");

struct DetectionVec3
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(DetectionVec3) == 0x0C, "DetectionVec3 size");

class DetectionState
{
public:
    void WriteToSaveGame(BGSSaveGameBuffer* a_buf);  // compared: 0x7c67d0

    std::uint8_t unk00[0x10];   // 00
    std::int32_t level;         // 10
    std::uint8_t flag14;        // 14
    std::uint8_t flag15;        // 15
    std::uint8_t flag16;        // 16
    std::uint8_t unk17;         // 17
    DetectionTimeStamp time18;  // 18
    DetectionVec3 pos1C;        // 1C
    DetectionTimeStamp time28;  // 28
    DetectionVec3 pos2C;        // 2C
    DetectionTimeStamp time38;  // 38
    DetectionVec3 pos3C;        // 3C
};
static_assert(offsetof(DetectionState, level) == 0x10, "DetectionState::level offset");
static_assert(offsetof(DetectionState, flag14) == 0x14, "DetectionState::flag14 offset");
static_assert(offsetof(DetectionState, time18) == 0x18, "DetectionState::time18 offset");
static_assert(offsetof(DetectionState, pos1C) == 0x1C, "DetectionState::pos1C offset");
static_assert(offsetof(DetectionState, time28) == 0x28, "DetectionState::time28 offset");
static_assert(offsetof(DetectionState, pos2C) == 0x2C, "DetectionState::pos2C offset");
static_assert(offsetof(DetectionState, time38) == 0x38, "DetectionState::time38 offset");
static_assert(offsetof(DetectionState, pos3C) == 0x3C, "DetectionState::pos3C offset");
static_assert(sizeof(DetectionState) == 0x48, "DetectionState size");
