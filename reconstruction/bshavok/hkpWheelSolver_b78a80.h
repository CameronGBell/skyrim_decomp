// Source exposure: mixed (the pinned image listing; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// WheelRow, offset, axis, value, solution, WheelInput, pivotA, pivotB, axes, numRows, WheelOutput, unk00, solutions, RuntimeValue, unk04, BuildSolverRow, ReadNext, hkpWheelSolver, BuildRow: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

struct WheelRow
{
    hkVector4 offset;    // 00
    hkVector4 axis;      // 10
    float     value;     // 20
    void*     solution;  // 28
};
struct WheelInput
{
    hkVector4    pivotA;    // 00
    hkVector4    pivotB;    // 10
    hkVector4    axes[10];  // 20
    std::int32_t numRows;   // C0
};
struct WheelOutput
{
    std::uint8_t unk00[0x78];  // 00
    std::uint64_t* solutions;  // 78
};
struct RuntimeValue
{
    float        value;       // 00
    std::uint8_t unk04[0xC];  // 04
};
void BuildSolverRow(const WheelRow& a_row, WheelOutput& a_out, void* a_unk3);  // callee at 0xc23e50
// Reads a value and moves on.
inline float ReadNext(const RuntimeValue*& a_values)
{
    const RuntimeValue* value = a_values;
    a_values = value + 1;
    return value->value;
}
class hkpWheelSolver
{
public:
    static void BuildRow(void* a_unk1, const std::int32_t*& a_program, const RuntimeValue*& a_values, void* a_unk4, WheelInput& a_input, WheelOutput& a_out, void* a_unk7);
};
