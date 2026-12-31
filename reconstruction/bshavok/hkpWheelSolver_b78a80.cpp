// Source exposure: mixed (the pinned image listing; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb78a80 hkpWheelSolver::BuildRow
// CI hash: 0xb78a80 ?BuildRow@hkpWheelSolver@@SAXPEAXAEAPEBHAEAPEBURuntimeValue@@0AEAUWheelInput@@AEAUWheelOutput@@0@Z
// Adapted bodies: none
#include "hkpWheelSolver_b78a80.h"

// Reads one step of the program and builds its row.
void hkpWheelSolver::BuildRow(void*, const std::int32_t*& a_program, const RuntimeValue*& a_values, void*, WheelInput& a_input, WheelOutput& a_out, void* a_unk7)
{
    WheelRow       row;
    std::uint64_t* solutions = a_out.solutions;
    a_program++;
    row.axis = a_input.axes[*a_program];
    row.offset.quad = _mm_sub_ps(a_input.pivotA.quad, a_input.pivotB.quad);  // subtracts all lanes at once
    row.value = ReadNext(a_values);
    row.solution = solutions + a_input.numRows;
    BuildSolverRow(row, a_out, a_unk7);
    a_input.numRows++;
}
