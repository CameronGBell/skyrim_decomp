// Source exposure: mixed (CrashLogger PDB names; the pinned executable listing).
// Code origin: original reconstruction from the pinned executable listing.
// SPDX-License-Identifier: CC0-1.0
// IntSeenData: CRASHLOGGER_PDB(59818@2026.10.24)
// Func1_1405C12D0, SaveBuf6668f0, Function639c70, SaveDataEndian, Function639de0, data08, field28, field29, next30: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct SaveBuf6668f0
{
    std::uint32_t Function639c70();
    void SaveDataEndian(const void* a_data, std::uint32_t a_size, std::uint32_t a_elemSize, std::uint32_t a_flags);
    void Function639de0(std::uint32_t a_count, std::uint32_t a_start);
};

class IntSeenData
{
public:
    void Func1_1405C12D0(SaveBuf6668f0* a_buf);

    std::uint8_t unk00[0x08];
    std::uint32_t data08[8];
    std::uint8_t field28;
    std::uint8_t field29;
    std::uint8_t unk2A[0x06];
    IntSeenData* next30;
};
static_assert(offsetof(IntSeenData, data08) == 0x08, "IntSeenData::data08 offset");
static_assert(offsetof(IntSeenData, field28) == 0x28, "IntSeenData::field28 offset");
static_assert(offsetof(IntSeenData, field29) == 0x29, "IntSeenData::field29 offset");
static_assert(offsetof(IntSeenData, next30) == 0x30, "IntSeenData::next30 offset");
