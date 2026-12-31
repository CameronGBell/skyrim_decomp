// Source exposure: mixed (image RTTI; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// SpecificItemCollector: EXE_RTTI
// CFilter, filter: CRASHLOGGER_PDB(59818@2026.10.24)
// CFilter404350, SetFilter404350, CollisionFilterTable404350, SetMask, g_collisionFilterTable, minHitFraction, unk00, masks, unk78: GUESS(low)
#pragma once

#include <cstdint>

struct CFilter404350
{
    std::uint32_t filter;
};

struct CollisionFilterTable404350
{
    // 000
    std::uint8_t unk00[0x1D0];
    // 1D0
    std::uint64_t masks[64];

    void SetMask(std::int32_t a_slot, std::uint32_t a_filter) const
    {
        if (a_slot >= 0x27) {
            const_cast<std::uint64_t*>(masks)[a_slot] = 0x22757ULL | (1ULL << (a_filter & 0x7F));
        }
    }
};

extern CollisionFilterTable404350* g_collisionFilterTable;

class SpecificItemCollector
{
public:
    void SetFilter404350(std::int32_t a_layer, const CFilter404350& a_filter);

    // 00
    std::uint8_t unk00[0x70];
    // 70
    CFilter404350 filter;
    // 74
    float minHitFraction;
    // 78
    std::uint64_t unk78;
};
static_assert(0x80 == sizeof(SpecificItemCollector), "SpecificItemCollector layout size");