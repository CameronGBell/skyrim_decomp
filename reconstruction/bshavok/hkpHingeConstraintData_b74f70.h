// Source exposure: mixed (the pinned image listing and its run-time type information; through SolverResults_b72650.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkpHingeConstraintData: EXE_RTTI STANDIN; only what these functions need is declared
// SetFriction, unk00, friction: GUESS(low); offsets and sizes are from the listing
// Bases left out: hkpHingeConstraintData (hkpConstraintData)
#pragma once

#include <cstddef>
#include <cstdint>

#include "SolverResults_b72650.h"

class hkpHingeConstraintData
{
public:
    void SetFriction(float a_value, ConstraintEntry* const* a_constraints, std::int32_t a_numConstraints);
    std::uint8_t unk00[0xB4];  // 00
    float        friction;     // B4
};
