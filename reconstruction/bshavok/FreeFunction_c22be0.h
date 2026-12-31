// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing, community declarations, CrashLogger PDB names and sibling sources through VelocityExport_10d9270.h and hkpMalleableConstraintData_b79c20.h).
// Code origin: original reconstruction from the pinned image listing.
// Accumulator_10d9270, Rotate, rotation, weight: declared and labelled in VelocityExport_10d9270.h
// JacobianInput, unk30, unk38: declared and labelled in hkpMalleableConstraintData_b79c20.h
// hkVector4, quad: declared and labelled in hkpCdBody_b3fce0.h
// g_signBits1864da0: GUESS(low); the sign mask declared in hkpBroadPhase_c0cfe0.h
// BuildAngularPair, a_axis, a_input, a_pair, a_scale, first, second, opposite, left, right, total, sum, value: GUESS(low)
#pragma once

#include <cfloat>

#include "VelocityExport_10d9270.h"
#include "hkpMalleableConstraintData_b79c20.h"

extern const hkVector4 g_signBits1864da0;

void BuildAngularPair(const hkVector4& a_axis, const JacobianInput& a_input, hkVector4* a_pair, float& a_scale);
