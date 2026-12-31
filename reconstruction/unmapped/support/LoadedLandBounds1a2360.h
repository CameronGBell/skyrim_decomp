// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// LoadedLandBounds1a2360, LandBounds1a2360 and their members, GetBounds, g_gridsToLoad2079eb0, a_bounds, unk*: GUESS(low) STANDIN; a partial view of TES
// IsLandLowAt, TESWorldSpace, TESObjectCELL, TESObjectLAND: from bsmain/TES_1a2230.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bsmain/TES_1a2230.h"

// A rectangle in world units.
struct LandBounds1a2360
{
    std::int32_t left;    // 00
    std::int32_t top;     // 04
    std::int32_t right;   // 08
    std::int32_t bottom;  // 0C
};

extern std::uint32_t g_gridsToLoad2079eb0;  // data at 0x2079eb0

// The world manager with the members that TES_1a2230.h leaves out.
class LoadedLandBounds1a2360
{
public:
    void GetBounds(LandBounds1a2360& a_bounds) const;  // compared: 0x1a2360

private:
    // True when a cell has land that lies low.
    bool IsLandLowAt(std::int32_t a_gridX, std::int32_t a_gridY) const
    {
        if (worldSpace) {
            if (TESObjectCELL* cell = worldSpace->CellAtCoordinates(a_gridX, a_gridY)) {
                if (TESObjectLAND* land = cell->GetLand()) {
                    return !(land->Function2ad340() >= 1.0f);
                }
            }
        }
        return false;
    }

    std::uint8_t   unk000[0xB0];  // 000
    std::int32_t   centerX;       // 0B0
    std::int32_t   centerY;       // 0B4
    std::uint8_t   unk0B8[0x90];  // 0B8
    TESWorldSpace* worldSpace;    // 148
};
static_assert(sizeof(LoadedLandBounds1a2360) == 0x150, "LoadedLandBounds1a2360 size of the known part");
