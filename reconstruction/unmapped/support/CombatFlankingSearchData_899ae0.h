// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// CombatFlankingSearchData, BGSSaveGameBuffer::SaveDataEndian: CRASHLOGGER_PDB(59818@2026.10.24)
// SaveGame, FlankVec3, member offsets: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct FlankVec3 {
    float x;
    float y;
    float z;
};
static_assert(sizeof(FlankVec3) == 0x0C, "");

struct BGSSaveGameBuffer {
    void SaveDataEndian(
        const void* a_data,
        std::uint32_t a_size,
        std::uint32_t a_elemSize,
        std::uint32_t a_flags);
};

struct CombatFlankingSearchData {
    std::uint8_t unk00[0x10];
    FlankVec3 vec10;
    FlankVec3 vec1C;
    FlankVec3 vec28;
    FlankVec3 vec34;
    std::uint32_t field40;
    std::uint32_t field44;
    std::uint32_t field48;
    std::uint32_t field4C;
    std::uint32_t field50;
    std::uint32_t field54;
    std::uint32_t field58;

    void SaveGame(BGSSaveGameBuffer* a_buf) const;
};

static_assert(offsetof(CombatFlankingSearchData, vec10) == 0x10, "");
static_assert(offsetof(CombatFlankingSearchData, vec1C) == 0x1C, "");
static_assert(offsetof(CombatFlankingSearchData, vec28) == 0x28, "");
static_assert(offsetof(CombatFlankingSearchData, vec34) == 0x34, "");
static_assert(offsetof(CombatFlankingSearchData, field40) == 0x40, "");
static_assert(offsetof(CombatFlankingSearchData, field58) == 0x58, "");
