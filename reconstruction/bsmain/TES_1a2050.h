// Source exposure: mixed (the pinned image listing; through the included headers: merged units of this project, CrashLogger PDB names, community declarations, sibling sources).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// TES_1a2050: STANDIN GUESS(low); the class TES of the included header with one more function
// IsInLoadedArea, IsInLoadedRange, RoundDown, GetCellCoordinate, kCellShift, a_position, a_cell, a_first, a_value, whole: GUESS(low)
// unknownLocationConstant1b5be28: GUESS(low); the name already used in bsscript/ConsoleFunctions_3709c0.h
// TES, g_gridsToLoad2079eb0: from bsmain/TES_1a2520.h, labelled there; NiPoint3: from gamebryo/nimain/NiPoint3_675110.h, labelled there
// Adapted bodies: none
#pragma once

#include <cstdint>

#include "bsmain/TES_1a2520.h"
#include "gamebryo/nimain/NiPoint3_675110.h"

extern const float unknownLocationConstant1b5be28;  // rva: 0x1b5be28, the number one

// The next whole number that is not above the value.
inline float RoundDown(float a_value)
{
    float whole = static_cast<float>(static_cast<std::int32_t>(a_value));
    if (a_value - whole < 0.0f) {
        whole -= unknownLocationConstant1b5be28;
    }
    return whole;
}

class TES_1a2050 : public TES
{
public:
    static constexpr std::int32_t kCellShift = 12;  // a cell is 4096 units wide

    // The cell in which a world coordinate lies.
    static std::int32_t GetCellCoordinate(float a_value) { return static_cast<std::int32_t>(RoundDown(a_value)) >> kCellShift; }

    // Whether a cell belongs to the loaded ones along one axis, of which a_first is the first.
    static bool IsInLoadedRange(std::int32_t a_cell, std::int32_t a_first)
    {
        return a_cell >= a_first && a_cell < static_cast<std::int32_t>(g_gridsToLoad2079eb0 + a_first);
    }

    // Whether a position lies in the loaded cells. In an interior every position does.
    bool IsInLoadedArea(const NiPoint3& a_position) const;  // compared: 0x1a2050
};
