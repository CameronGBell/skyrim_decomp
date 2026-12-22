// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BGSEntryPointPerkEntry, BGSEntryPointPerkEntry::AddRangeToValue: CRASHLOGGER_PDB(59818@2026.10.24)
// PerkRangeData, PerkRangeRng, g_perkRangeArgCount, GetType, Next, minVal08, maxVal0C, state00, unused, mode, argCount, args, data: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct PerkRangeData
{
    virtual ~PerkRangeData();
    virtual std::uint32_t GetType();

    float minVal08;
    float maxVal0C;
};
static_assert(offsetof(PerkRangeData, minVal08) == 0x08, "PerkRangeData::minVal08 offset");
static_assert(offsetof(PerkRangeData, maxVal0C) == 0x0C, "PerkRangeData::maxVal0C offset");

struct PerkRangeRng
{
    PerkRangeRng();
    ~PerkRangeRng();

    std::uint32_t Next(std::uint32_t maxVal);

    std::uint8_t state00[0x10];
};

extern std::uint32_t g_perkRangeArgCount;

class BGSEntryPointPerkEntry
{
public:
    static void AddRangeToValue(void* unused, std::uint32_t mode, std::uint8_t argCount, void** args, PerkRangeData* data);
};
