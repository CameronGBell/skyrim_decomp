// Source exposure: mixed (CrashLogger PDB class name; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; class name from the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// BSTableCurve: CRASHLOGGER_PDB(59818@2026.10.24)
// Function1007700, unk00, table, count, unk1C, a_position, FloorOf, ClampTo, a_value, a_low, a_high: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// A curve sampled at evenly spaced points over the range zero to one.
class BSTableCurve
{
public:
    // Returns the curve value at a position, interpolating between samples.
    float Function1007700(float a_position) const;  // compared: 0x1007700

    std::uint8_t  unk00[0x10];  // 00
    float*        table;        // 10
    std::uint32_t count;        // 18
    std::uint32_t unk1C;        // 1C
};
static_assert(offsetof(BSTableCurve, table) == 0x10, "BSTableCurve::table offset");
static_assert(offsetof(BSTableCurve, count) == 0x18, "BSTableCurve::count offset");

// Rounds a value down to a whole number.
inline float FloorOf(float a_value)
{
    const float whole = static_cast<float>(static_cast<std::int32_t>(a_value));
    return a_value - whole < 0.0f ? whole - 1.0f : whole;
}

// Limits a value to a range.
inline float ClampTo(float a_value, float a_low, float a_high)
{
    const float raised = a_value > a_low ? a_value : a_low;
    return raised < a_high ? raised : a_high;
}
