// Source exposure: mixed (community and sibling declarations through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// LodList43fca0, LimitCount, SelectLevel, holders, distance, g_maxCount20b0a50, unk00, unk50, a_lod, lastLevel, baseLevel, maxLevel, scaledDistance, count: GUESS(low) STANDIN
// LodHolder_43fc20, LodData_43fc20, g_flagA_43fc20, g_flagB_43fc20: from FreeFunction_43fc20.h, labelled there
// BSTArray, BSTArrayHeapAllocator: from bscore/BSTArray_ce0a20.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray_ce0a20.h"
#include "FreeFunction_43fc20.h"

extern std::uint32_t g_maxCount20b0a50;       // rva: 0x20b0a50, a setting

// Chooses the level of detail: the base level, or the last level when the second setting asks for it.
inline void SelectLevel(LodData_43fc20* a_lod)
{
    const std::int32_t  lastLevel = static_cast<std::int32_t>(a_lod->count124) - 1;
    const std::uint32_t baseLevel = (!g_flagA_43fc20 && lastLevel != 0) ? 1u : 0u;
    const std::uint32_t maxLevel = a_lod->maxLevel122;
    if (baseLevel < maxLevel) {
        a_lod->currentLevel12C = static_cast<std::int32_t>(baseLevel);
    }
    if (g_flagB_43fc20 && lastLevel >= -1 && lastLevel < static_cast<std::int32_t>(maxLevel)) {
        a_lod->currentLevel12C = lastLevel;
    }
}

// Objects whose level of detail is controlled by their place in a list.
class LodList43fca0
{
public:
    // Keeps no more objects than the setting allows, and gives the near ones among the rest their usual level again.
    void LimitCount();  // compared: 0x43fca0

    std::uint8_t                                       unk00[0x38];  // 00
    BSTArray<LodHolder_43fc20*, BSTArrayHeapAllocator> holders;      // 38
    std::uint8_t                                       unk50[0x30];  // 50
    float                                              distance;     // 80
};
static_assert(offsetof(LodList43fca0, holders) == 0x38, "holders offset");
static_assert(offsetof(LodList43fca0, distance) == 0x80, "distance offset");
